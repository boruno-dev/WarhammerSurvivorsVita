#!/usr/bin/env python3
"""Audit source animation frame lists vs what the port plays (exploration)."""
import collections
import json
import os
import sys

import UnityPy

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))


def enemy_audit():
    d = json.load(open(os.path.join(ROOT, "analysis", "gamedata", "ENEMY_DATA_inner.json")))
    hist = collections.Counter()
    used = {}
    for eid, variants in d.items():
        for v in variants:
            n = v.get("idleFrameCount", 0)
            hist[n] += 1
            used.setdefault(n, (eid, v.get("frameNames", [])[:3]))
    print("idleFrameCount histogram (all EnemyData variants):", dict(sorted(hist.items())))
    for n in sorted(used):
        print("  count=%d example %s %s" % (n, used[n][0], used[n][1]))
    # how many distinct frame names total?
    allnames = set()
    for variants in d.values():
        for v in variants:
            allnames.update(v.get("frameNames", []))
    print("distinct frameNames across EnemyData:", len(allnames))


def hero_audit():
    base = os.path.join(ROOT, "analysis", "apk_root", "assets", "aa", "Android")
    for b in ("ws_local_assets_character_malum.bundle",
              "ws_local_assets_character_neave.bundle"):
        p = os.path.join(base, b)
        if not os.path.exists(p):
            continue
        env = UnityPy.load(p)
        names = []
        for o in env.objects:
            if o.type.name == "Sprite":
                names.append(o.read_typetree().get("m_Name", "?"))
        print(b)
        for n in sorted(names):
            print("   ", n)


if __name__ == "__main__":
    enemy_audit()
    hero_audit()
