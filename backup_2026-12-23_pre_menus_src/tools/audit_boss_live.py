#!/usr/bin/env python3
"""Count the exact in-game ('_iNN') frames for each boss/enemy prefix."""
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, "tools"))
from extract_real_assets import Bundle  # noqa: E402

PREFIXES = [
    ("vizzik", r"^E_Ska_VizzikSkour_i\d+$"),
    ("skarbrand", r"^E_Bok_Skarbrand_A_i\d+$"),
    ("trugg", r"^E_Glo_TruggTheTroggothKing_i\d+$"),
    ("guo", r"^E_Dea_TheGreatUncleanOne_i\d+$"),
    ("tyrant", r"^E_Tyr_HiveTyrant_i\d+$"),
    ("norn", r"^E_Tyr_NornEmissary_i\d+$"),
    ("sporemine", r"^E_Tyr_SporeMine_i\d+$"),
    ("ghaz", r"^E_Ork_GhazghkullThraka_A_i\d+$"),
    ("mortarion", r"^E_Dea_Mortarion_i\d+$"),
]


def main():
    dp = Bundle("datapack.unity3d")
    for key, pat in PREFIXES:
        rx = re.compile(pat)
        hits = sorted([s for s in dp.sprites if rx.search(s[0])], key=lambda s: s[0])
        print("%-10s %2d  %s" % (key, len(hits), ", ".join(s[0] for s in hits[:8])))
        if hits:
            print("           sizes:", [(s[0].rsplit("_", 1)[-1], int(s[1]["width"]), int(s[1]["height"])) for s in hits])


if __name__ == "__main__":
    main()
