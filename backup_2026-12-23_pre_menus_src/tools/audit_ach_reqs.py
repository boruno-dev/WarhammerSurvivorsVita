#!/usr/bin/env python3
import json, os
from collections import Counter
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
d = json.load(open(os.path.join(ROOT, "analysis", "ar_export", "ExportedProject", "Assets", "TextAsset", "ACHIEVEMENT_DATA.json")))
cats = Counter()
reqkeys = Counter()
examples = {}
for aid, e in d.items():
    r = e.get("completionRequirements") or {}
    c = r.get("category")
    cats[c] += 1
    for k in r:
        reqkeys[k] += 1
    for key in ("stageType", "characterType", "weaponType", "enemyType"):
        if key in r and c not in examples:
            examples[c] = (aid, r)
    if c in ("TRADE_AGREEMENT", "TRADE", "STATUS_APPLIED", "STATUS", "RETALIATE", "RETALIATION") and c not in examples:
        examples[c] = (aid, e)
print("categories:", cats)
print("requirement keys:", reqkeys)
for c, (aid, v) in examples.items():
    print(c, aid, json.dumps(v)[:500])
# trade/status/retaliate-ish descs
for aid, e in d.items():
    r = e.get("completionRequirements") or {}
    c = str(r.get("category", ""))
    if any(s in c for s in ("TRADE", "STATUS", "RETALIAT")):
        print("CAT", c, aid, "|", e.get("description"), "|", json.dumps(r)[:300], "| unlock:", e.get("characterToUnlock"), e.get("weaponToUnlock"))
# characterToUnlock list
cu = [(a, e["characterToUnlock"]) for a, e in d.items() if e.get("characterToUnlock")]
print("characterToUnlock objectives:", len(cu))
for a, u in cu:
    print("  ", a, "->", u)
