#!/usr/bin/env python3
import json, os, re
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
d = json.load(open(os.path.join(ROOT, "analysis", "ar_export", "ExportedProject", "Assets", "TextAsset", "ACHIEVEMENT_DATA.json")))
for aid, e in d.items():
    r = e.get("completionRequirements") or {}
    if r.get("category") == "RESCUED":
        print(aid, "| char:", r.get("characterType"), "stage:", r.get("stageType"), "|", e.get("description"))
gen = open(os.path.join(ROOT, "src", "generated_placed.h"), encoding="utf-8").read()
print("placed TRADE_AGREEMENT:", [n for n in re.findall(r'"([^"]+)"', gen) if "TRADE" in n])
it = json.load(open(os.path.join(ROOT, "analysis", "gamedata", "ITEM_DATA_inner.json")))
print("item TRADE_AGREEMENT:", [k for k in it if "TRADE_AGREEMENT" in k])
import glob
for p in sorted(glob.glob(os.path.join(ROOT, "analysis", "maps", "*.json")))[:3]:
    t = open(p, encoding="utf-8", errors="replace").read(4000)
    m = re.search(r"rescue[^}]{0,200}", t)
    print(os.path.basename(p), "->", m.group(0)[:200] if m else "no rescue key in head")
