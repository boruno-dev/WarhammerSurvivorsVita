#!/usr/bin/env python3
import glob, os, re, sys
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, "tools"))
from extract_real_assets import Bundle
from PIL import Image, ImageDraw

GO = os.path.join(ROOT, "analysis", "ar_export", "ExportedProject", "Assets", "GameObject")
for pf in ("ChainswordProjectile.prefab", "EvisceratorChainswordProjectile.prefab"):
    txt = open(os.path.join(GO, pf), encoding="utf-8", errors="replace").read()
    guids = re.findall(r"guid: ([0-9a-f]{32})", txt)
    size = re.search(r"originalSpriteSize: \{x: (\d+), y: (\d+)\}", txt)
    fps = re.search(r"fps: (\d+)", txt)
    print(pf, "size", size.groups() if size else None, "fps", fps.group(1) if fps else None, "nguids", len(guids))
    fguids = re.findall(r"- \{fileID: 21300000, guid: ([0-9a-f]{32})", txt)
    print("  frame guids:", len(fguids), fguids[:3], "...")

# map guid -> asset basename via .meta files (cache in file)
import subprocess
cache_p = os.path.join(ROOT, "analysis", "guid_map.json")
want = set()
for pf in ("ChainswordProjectile.prefab", "EvisceratorChainswordProjectile.prefab"):
    txt = open(os.path.join(GO, pf), encoding="utf-8", errors="replace").read()
    want.update(re.findall(r"- \{fileID: 21300000, guid: ([0-9a-f]{32})", txt))
print("want guids:", len(want))
found = {}
for root, dirs, files in os.walk(os.path.join(ROOT, "analysis", "ar_export", "ExportedProject", "Assets")):
    for fn in files:
        if fn.endswith(".meta"):
            p = os.path.join(root, fn)
            try:
                t = open(p, encoding="utf-8", errors="replace").read(600)
            except Exception:
                continue
            g = re.search(r"guid: ([0-9a-f]{32})", t)
            if g and g.group(1) in want:
                found[g.group(1)] = fn[:-5]
                if len(found) == len(want):
                    break
    if len(found) == len(want):
        break
print("resolved:", found)

dp = Bundle("datapack.unity3d")
byname = {}
for s in dp.sprites:
    byname.setdefault(s[0], []).append(s)
for g, name in found.items():
    hits = byname.get(name) or byname.get(name + ".png") or []
    print(name, "->", [(h[0], h[2]) for h in hits])
