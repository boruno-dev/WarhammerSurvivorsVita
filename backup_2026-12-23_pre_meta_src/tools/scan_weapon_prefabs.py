#!/usr/bin/env python
"""Inventory the exported weapon prefabs.

Scans analysis/ar_export/.../GameObject/*.prefab, groups the MonoBehaviour
components by script GUID and reports which prefabs carry weapon-like fields
(firing patterns, projectile prefabs, volley settings).
"""
import collections
import pathlib
import re

ROOT = pathlib.Path(__file__).resolve().parent.parent
PREFABS = ROOT / "analysis/ar_export/ExportedProject/Assets/GameObject"

SCRIPT_RE = re.compile(r"m_Script: \{fileID: (-?\d+), guid: ([0-9a-f]+), type: 3\}")
BLOCK_RE = re.compile(r"^--- !u!114 &(-?\d+)\n(.*?)(?=^--- |\Z)", re.S | re.M)


def main():
    by_guid = collections.defaultdict(lambda: {"n": 0, "names": [], "keys": collections.Counter()})
    total = 0
    for p in sorted(PREFABS.glob("*.prefab")):
        text = p.read_text(encoding="utf-8", errors="replace")
        for _fid, block in BLOCK_RE.findall(text):
            m = SCRIPT_RE.search(block)
            if not m:
                continue
            guid = m.group(2)
            rec = by_guid[guid]
            rec["n"] += 1
            rec["names"].append(p.stem)
            for line in block.splitlines():
                km = re.match(r"^  ([A-Za-z_][A-Za-z0-9_<>]*):", line)
                if km:
                    rec["keys"][km.group(1)] += 1
            total += 1
    print("mono components:", total, "script guids:", len(by_guid))
    for guid, rec in sorted(by_guid.items(), key=lambda kv: -kv[1]["n"]):
        weaponish = any(k in rec["keys"] for k in
                        ("_ProjectilePrefab", "firingPatternAndOffset", "barrelSpacing",
                         "_boltRadius", "_defaultExplosionRadius", "firstFireDelayMS"))
        print("\n%s  components=%d  weaponish=%s" % (guid, rec["n"], weaponish))
        print("  prefabs:", ", ".join(rec["names"][:12]) + (" ..." if len(rec["names"]) > 12 else ""))
        print("  keys:", ", ".join(rec["keys"].keys())[:600])


if __name__ == "__main__":
    main()
