#!/usr/bin/env python3
import json, os, re
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
d = json.load(open(os.path.join(ROOT, "analysis", "gamedata", "STAGE_DATA_inner.json")))
print("STAGE_DATA type:", type(d), "len:", len(d))
first = d[list(d.keys())[0]][0] if isinstance(d, dict) else d[0]
print("stage keys:", sorted(first.keys()))
for sid, vs in (d.items() if isinstance(d, dict) else []):
    e = vs[0] if isinstance(vs, list) else vs
    r = e.get("rescueCharacter") or e.get("rescue") or e.get("rescuedCharacter") or e.get("characterToRescue")
    if r:
        print("RESCUE", sid, "->", r)
w = json.load(open(os.path.join(ROOT, "analysis", "gamedata", "WEAPON_DATA_inner.json")))
for wid, vs in w.items():
    sts = set()
    for v in vs:
        for s in (v.get("statusEffects") or []):
            sts.add(s)
    if sts:
        print("STATUS", wid, sorted(sts))
gen = open(os.path.join(ROOT, "src", "generated_placed.h"), encoding="utf-8").read()
names = re.findall(r'"([^"]+)"', gen)
trades = [n for n in names if "TRADE" in n]
print("placed TRADE types:", trades[:20], "total placed names:", len(names))
