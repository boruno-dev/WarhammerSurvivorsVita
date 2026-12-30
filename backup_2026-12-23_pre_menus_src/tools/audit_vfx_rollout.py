#!/usr/bin/env python3
import glob, json, os, re
from collections import Counter
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
GO = os.path.join(ROOT, "analysis", "ar_export", "ExportedProject", "Assets", "GameObject")

def norm(s):
    return re.sub(r"[^a-z0-9]", "", s.lower())

def bullet_norm(b):
    b = re.sub(r"^WS_(40K|AOS|BRONCOS)_", "", b)
    b = re.sub(r"^WS_", "", b)
    return norm(b)

prefabs = {}
for pf in sorted(glob.glob(os.path.join(GO, "*Projectile.prefab"))):
    name = os.path.basename(pf)[:-len("Projectile.prefab")]
    txt = open(pf, encoding="utf-8", errors="replace").read()
    fpsm = re.search(r"fps: (\d+)", txt)
    nframes = len(re.findall(r"- \{fileID: 21300000, guid:", txt))
    loopm = re.search(r"shouldLoop: (\d)", txt)
    prefabs[norm(name)] = (os.path.basename(pf), int(fpsm.group(1)) if fpsm else 0, nframes, loopm.group(1) if loopm else "?")
print("projectile prefabs:", len(prefabs))
print("fps0/no frames:", [(k, v) for k, v in prefabs.items() if v[2] == 0][:10])

w = json.load(open(os.path.join(ROOT, "analysis", "gamedata", "WEAPON_DATA_inner.json")))
bts = sorted({v[0].get("bulletType") for v in w.values() if v and v[0].get("bulletType")})
matched, unmatched = [], []
for b in bts:
    bn = bullet_norm(b)
    hit = prefabs.get(bn)
    if not hit:
        # try prefix matches both ways
        cands = [k for k in prefabs if bn.startswith(k) or k.startswith(bn)]
        hit = prefabs[cands[0]] if cands else None
    (matched if hit else unmatched).append((b, hit))
print(f"bulletTypes {len(bts)} matched {len(matched)} unmatched {len(unmatched)}")
for b, h in matched[:25]:
    print("  MATCH", b, "->", h)
for b, _ in unmatched[:30]:
    print("  MISS ", b)
print("fps distribution matched:", Counter(h[2] for _, h in matched if h))
print("loop distribution matched:", Counter(h[3] for _, h in matched if h))
print("frames distribution sample:", Counter(h[2] for _, h in matched if h).most_common(8))
json.dump({"matched": [(b, h[0]) for b, h in matched], "unmatched": [b for b, _ in unmatched]},
          open(os.path.join(ROOT, "analysis", "vfx_rollout_map.json"), "w"), indent=1)
print("wrote analysis/vfx_rollout_map.json")
