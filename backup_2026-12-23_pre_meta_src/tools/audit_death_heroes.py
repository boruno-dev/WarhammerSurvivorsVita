#!/usr/bin/env python3
"""Death-frame audit (exact base) + hero bundle sprite audit."""
import glob, json, os, re, sys
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, "tools"))
from extract_real_assets import Bundle
import UnityPy

d = json.load(open(os.path.join(ROOT, "analysis", "gamedata", "ENEMY_DATA_inner.json")))

def enemy_ids():
    gen = open(os.path.join(ROOT, "src", "generated_data.h"), encoding="utf-8").read()
    i = gen.find("static const EnemyDef ENEMY_DEFS"); j = gen.find("};", i)
    return re.findall(r'\{ "([^"]+)"', gen[i:j])

def base_of(fn):
    stem = os.path.splitext(fn)[0]
    head, _, tail = stem.rpartition("_")
    return head if tail.isdigit() else stem

dp = Bundle("datapack.unity3d")
print("=== ENEMIES: variants, end, death sprites ===")
for eid in enemy_ids():
    v = (d.get(eid) or [{}])[0]
    fns = v.get("frameNames") or []
    bases = [base_of(f) for f in fns]
    print(f"{eid} idle={v.get('idleFrameCount')} end={v.get('end')} variants={bases}")
    for b in bases[:1]:
        hits = []
        for s in dp.sprites:
            if re.fullmatch(re.escape(b) + r"_\d+", s[0]):
                hits.append((s[0], s[2], int(s[1]["width"]), int(s[1]["height"])))
        hits.sort(key=lambda x: int(re.search(r"(\d+)$", x[0]).group(1)))
        print(f"    death[{b}] n={len(hits)}: " + ", ".join(f"{n}[{t}]" for n, t, w, h in hits))

print("\n=== HEROES ===")
cands = sorted(glob.glob(os.path.join(ROOT, "analysis", "apk_root", "assets", "aa", "Android", "ws_*character_*.bundle")))
for bf in cands:
    env = UnityPy.load(bf)
    names = []
    for o in env.objects:
        if o.type.name == "Sprite":
            names.append(o.read_typetree().get("m_Name", "?"))
    print(os.path.basename(bf), "->", sorted(names))
