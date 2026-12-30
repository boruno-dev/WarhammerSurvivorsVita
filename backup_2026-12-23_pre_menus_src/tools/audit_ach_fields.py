#!/usr/bin/env python3
import json, os
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
p = os.path.join(ROOT, "analysis", "ar_export", "ExportedProject", "Assets", "TextAsset", "ACHIEVEMENT_DATA.json")
raw = open(p, encoding="utf-8", errors="replace").read()
print("first 400 chars:", raw[:400])
try:
    d = json.loads(raw)
except Exception as e:
    print("json parse fail:", e)
    d = None
if isinstance(d, dict):
    # find entry with Gallowdark survive
    for k, v in d.items():
        if "Gallowdark_Onslaught" in k or "Survive_Novena" in k or "Kozlowski" in k:
            print(k, json.dumps(v)[:600])
elif isinstance(d, list) and d:
    print("list len", len(d), "first keys:", list(d[0].keys()) if isinstance(d[0], dict) else type(d[0]))

c = json.load(open(os.path.join(ROOT, "analysis", "gamedata", "CHARACTER_DATA_inner.json")))
keys = set()
for vs in c.values():
    for v in (vs if isinstance(vs, list) else [vs]):
        keys.update(v.keys())
print("CHARACTER keys:", sorted(keys))
for eid, vs in c.items():
    e = vs[0] if isinstance(vs, list) else vs
    if e.get("secret") or (e.get("price", 1) == 0 and e.get("hidden")):
        print(eid, {k: e.get(k) for k in ("price", "hidden", "secret", "unlock", "unlockAchievement", "achievement") if k in e})
