#!/usr/bin/env python3
import glob, json, os, re
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
d = json.load(open(os.path.join(ROOT, "analysis", "gamedata", "WEAPON_DATA_inner.json")))
for wid in ("WS_40K_CHAINSWORD", "WS_40K_EVISCERATORCHAINSWORD"):
    vs = d.get(wid) or []
    print(wid, "levels:", len(vs))
    for lv in (vs[:1] + vs[-1:]):
        for k, v in lv.items():
            print("   %-28s = %r" % (k, v))

print("\nWEAPON_DATA keys union:")
keys = set()
for vs in d.values():
    for v in vs:
        keys.update(v.keys())
print(sorted(keys))

# hero native facing sheet sources
print("\nhero walk files:", len(glob.glob(os.path.join(ROOT, "assets_real", "walk_*_f0.png"))))
