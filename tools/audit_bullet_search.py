#!/usr/bin/env python3
import json, os, re
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
d = json.load(open(os.path.join(ROOT, "analysis", "gamedata", "ENEMY_DATA_inner.json")))
print("total enemy ids:", len(d))
for pat in ("CHAIN", "BOLT", "SWORD", "SLASH", "MELEE"):
    hits = [k for k in d if pat in k]
    print(pat, hits[:15])
# weapons head list
w = json.load(open(os.path.join(ROOT, "analysis", "gamedata", "WEAPON_DATA_inner.json")))
seen = []
for wid, vs in w.items():
    bt = vs[0].get("bulletType") if vs else None
    if bt and bt not in seen:
        seen.append(bt)
print("distinct bulletTypes:", len(seen))
print(seen[:40])
