#!/usr/bin/env python3
"""List every atlas sprite name sharing an EnemyData frame-name prefix."""
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, "tools"))
from extract_real_assets import Bundle  # noqa: E402

IDS = ["WS_40K_TYR_HIVETYRANT", "WS_40K_ORK_BOSS_GHAZGHKULL",
       "WS_40K_TYR_BOSS_NORN_EMISSARY", "WS_40K_TYR_SPOREMINE_STATIC",
       "WS_40K_DEA_BOSS_MORTARION", "WS_AOS_BOK_BOSS_SKARBRAND"]


def main():
    d = json.load(open(os.path.join(ROOT, "analysis", "gamedata", "ENEMY_DATA_inner.json")))
    dp = Bundle("datapack.unity3d")
    for eid in IDS:
        v = (d.get(eid) or [{}])[0]
        fn = (v.get("frameNames") or ["?"])[0]
        base = os.path.splitext(fn)[0]
        pre = "_".join(base.split("_")[:-2])
        hits = sorted(s[0] for s in dp.sprites if s[0].startswith(pre))
        print(eid, "idle=", v.get("idleFrameCount"), "prefix=", pre)
        for h in hits[:20]:
            print("   ", h)
        if not hits:
            print("    <none>")


if __name__ == "__main__":
    main()
