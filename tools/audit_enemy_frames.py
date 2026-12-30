#!/usr/bin/env python3
"""Map the port's 29 enemy types to their source EnemyData frame lists."""
import json
import os
import re

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))


def main():
    d = json.load(open(os.path.join(ROOT, "analysis", "gamedata", "ENEMY_DATA_inner.json")))
    gen = open(os.path.join(ROOT, "src", "generated_data.h"), encoding="utf-8").read()
    i = gen.find("static const EnemyDef ENEMY_DEFS")
    j = gen.find("};", i)
    ids = re.findall(r'\{ "([^"]+)"', gen[i:j])
    print("%-42s %5s %s" % ("enemy id", "n", "frameNames"))
    for eid in ids:
        variants = d.get(eid) or []
        if not variants:
            print("%-42s  MISSING" % eid)
            continue
        v = variants[0]
        fn = v.get("frameNames", [])
        print("%-42s %5d %s" % (eid, v.get("idleFrameCount", len(fn)), ", ".join(fn[:6]) + ("..." if len(fn) > 6 else "")))


if __name__ == "__main__":
    main()
