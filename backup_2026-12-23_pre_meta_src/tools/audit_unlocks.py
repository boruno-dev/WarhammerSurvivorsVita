#!/usr/bin/env python
"""Audit hero unlock parity against the PC data.

Checks the generated C tables (HERO_DEFS in src/generated_data.h,
ACH_DEFS in src/generated_menus.h) against the ripped PC JSONs:
  - CHARACTER_DATA (+ broncos characterData) price / hidden / secret
  - ACHIEVEMENT_DATA characterToUnlock -> hero index
  - every non-free hero has an unlock route (price > 0 or objective)
Run from the project root:  python tools/audit_unlocks.py
"""
import json
import pathlib
import re

ROOT = pathlib.Path(__file__).resolve().parent.parent


def main():
    chars = json.load(open(ROOT / "analysis/gamedata/CHARACTER_DATA_inner.json", encoding="utf-8"))
    bron = json.load(open(ROOT / "analysis/gamedata/characterData_inner.json", encoding="utf-8"))
    merge = []
    for cid, v in chars.items():
        e = v[0]
        if e.get("alwaysHidden"):
            continue
        merge.append((cid, e))
    for cid, v in bron.items():
        if cid in [c for c, _ in merge]:
            continue
        merge.append((cid, v[0]))
    ids = [c for c, _ in merge]
    print("hero count:", len(ids))

    src = open(ROOT / "src/generated_data.h", encoding="utf-8").read()
    m = re.search(r"static const HeroDef HERO_DEFS\[\] = \{(.*?)\n\};", src, re.S)
    rows = re.findall(
        r'\{ "(.*?)", "(.*?)", "(.*?)", "(.*?)", "(.*?)", (\d+), (SILO_\w+), (\w+), (\d+), (\d+), '
        r'([\d.]+), ([\d.]+), ([\d.]+), ([\d.]+), ([\d.]+), ([\d.]+), ([\d.]+), ([\d.]+), ([\d.]+), '
        r'([\d.]+), ([\d.]+), (\d+), (\d+), (\d+), (\d+), (\d+), (\d+) \}', m.group(1))
    print("parsed hero rows:", len(rows))
    byid = {r[0]: r for r in rows}
    bad = 0
    for cid, e in merge:
        r = byid.get(cid)
        if not r:
            print("MISSING", cid)
            bad += 1
            continue
        price = int(e.get("price") or 0)
        hidden = 1 if e.get("hidden") else 0
        secret = 1 if e.get("secret") else 0
        if int(r[9]) != price or int(r[25]) != hidden or int(r[26]) != secret:
            print("MISMATCH", cid, "price", r[9], price, "hidden", r[25], hidden,
                  "secret", r[26], secret)
            bad += 1
    print("hero mismatches:", bad)

    ach = json.load(open(ROOT / "analysis/ar_export/ExportedProject/Assets/TextAsset/ACHIEVEMENT_DATA.json",
                         encoding="utf-8"))
    cu = {a: e["characterToUnlock"] for a, e in ach.items() if e.get("characterToUnlock")}
    dm = open(ROOT / "src/generated_menus.h", encoding="utf-8").read()
    am = re.search(r"static const AchDef ACH_DEFS\[ACH_COUNT\] = \{(.*?)\n\};", dm, re.S)
    arows = re.findall(
        r'\{ "(.*?)", ".*?", ".*?", ".*?", \d+, \w+, \d+u, -?\d+, -?\d+, -?\d+, -?\d+, (-?\d+), \d+, \d+u \},',
        am.group(1))
    print("parsed ach rows:", len(arows))
    byach = {r[0]: int(r[1]) for r in arows}
    miss = 0
    for a, h in cu.items():
        got = byach.get(a)
        want = ids.index(h) if h in ids else -1
        if got != want:
            print("ACH MISMATCH", a, h, "want", want, "got", got)
            miss += 1
    print("ach unlock mismatches:", miss)

    cu_heroes = set(cu.values())
    for cid, e in merge:
        price = int(e.get("price") or 0)
        free = price == 0 and not e.get("hidden") and not e.get("secret")
        if not free and price == 0 and cid not in cu_heroes:
            print("NO ROUTE (price0, hidden, no objective):", cid)

    print("\nhero-unlock objectives by category:")
    cat_count = {}
    for a, h in cu.items():
        c = (ach[a].get("completionRequirements") or {}).get("category") or "?"
        cat_count[c] = cat_count.get(c, 0) + 1
    for c, n in sorted(cat_count.items()):
        print("  %-28s %d" % (c, n))


if __name__ == "__main__":
    main()
