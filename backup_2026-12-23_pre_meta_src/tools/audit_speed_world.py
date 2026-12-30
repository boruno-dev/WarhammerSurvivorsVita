#!/usr/bin/env python3
import json, os, re
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
c = json.load(open(os.path.join(ROOT, "analysis", "gamedata", "CHARACTER_DATA_inner.json")))
print("=== CHARACTER speed fields (first entries) ===")
for eid, vs in list(c.items())[:6]:
    e = vs[0]
    print(eid, {k: e.get(k) for k in ("moveSpeed", "speed", "maxHp", "price") if k in e})
from collections import Counter
print("moveSpeed dist:", Counter(str(v[0].get("moveSpeed")) for v in c.values()))

e = json.load(open(os.path.join(ROOT, "analysis", "gamedata", "ENEMY_DATA_inner.json")))
print("=== ENEMY speed samples ===")
for eid in ("WS_40K_TYR_TERMAGANT_B", "WS_40K_ORK_BOY_A", "WS_40K_ORK_GRETCHIN", "WS_40K_TYR_HORMAGAUNT"):
    v = e[eid][0]
    print(eid, "speed=", v.get("speed"), "maxSpeed=", v.get("maxSpeed"))

print("=== generated_maps world sizes ===")
g = open(os.path.join(ROOT, "src", "generated_maps.h"), encoding="utf-8").read()
i = g.find("STAGE_MAPS[]")
seg = g[i:i + 3000] if i >= 0 else ""
print(seg[:1500])

print("=== maps json bounds + tile extents ===")
import glob
for p in sorted(glob.glob(os.path.join(ROOT, "analysis", "maps", "*_extras.json"))):
    continue
for p in sorted(glob.glob(os.path.join(ROOT, "analysis", "maps", "*.json"))):
    if "_extras" in p:
        continue
    d = json.load(open(p))
    maxcx = maxcy = mincx = mincy = None
    for lay in d.get("layers", []):
        for t in lay.get("tiles", []) + lay.get("prop_tiles", []):
            cx, cy = t.get("cx", 0), t.get("cy", 0)
            maxcx = cx if maxcx is None else max(maxcx, cx)
            mincx = cx if mincx is None else min(mincx, cx)
            maxcy = cy if maxcy is None else max(maxcy, cy)
            mincy = cy if mincy is None else min(mincy, cy)
    print(os.path.basename(p), "bounds_cells:", d.get("bounds_cells"), "tile extents cx", mincx, maxcx, "cy", mincy, maxcy)
