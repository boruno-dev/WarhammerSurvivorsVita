#!/usr/bin/env python3
"""Count in-game ('_i') and Death-atlas sprites per enemy base name."""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, "tools"))
from extract_real_assets import Bundle  # noqa: E402


def enemy_ids():
    gen = open(os.path.join(ROOT, "src", "generated_data.h"), encoding="utf-8").read()
    i = gen.find("static const EnemyDef ENEMY_DEFS")
    j = gen.find("};", i)
    return re.findall(r'\{ "([^"]+)"', gen[i:j])


def main():
    d = json.load(open(os.path.join(ROOT, "analysis", "gamedata", "ENEMY_DATA_inner.json")))
    dp = Bundle("datapack.unity3d")
    for eid in enemy_ids():
        v = (d.get(eid) or [{}])[0]
        fn = (v.get("frameNames") or ["?"])[0]
        parts = os.path.splitext(fn)[0].split("_")
        base = "_".join(parts[:-2]) if len(parts) >= 3 else parts[0]
        all_hits = [s for s in dp.sprites if s[0].startswith(base + "_")]
        live = [s for s in all_hits if re.search(r"_i\d+$", s[0])]
        death = [s for s in all_hits if s[2] and "Death" in s[2]]
        print("%-42s base=%-34s all=%2d live=%2d death=%2d" % (eid, base, len(all_hits), len(live), len(death)))


if __name__ == "__main__":
    main()
