#!/usr/bin/env python3
"""analysis/localization_pc216.json: the English text of the PC build, read from
the I2 localisation asset in its resources.assets.
Run: python tools/pc_localization.py <WarhammerSurvivors_Data folder>"""
import json, os, re, struct, sys
import UnityPy
raw = next(d for o in UnityPy.load(os.path.join(sys.argv[1], "resources.assets")).objects if o.type.name == "MonoBehaviour"
           for d in [o.get_raw_data()] if len(d) > 400000 and b"achievementLang" in d)
def string(i):
    n = struct.unpack_from("<i", raw, i)[0]
    if not 0 <= n < 20000 or i + 4 + n > len(raw): raise ValueError
    return raw[i + 4:i + 4 + n].decode("utf8"), (i + 4 + n + 3) & ~3
out = {}
for i in range(0, len(raw) - 12, 4):
    if not 3 < struct.unpack_from("<i", raw, i)[0] < 200: continue
    try:
        term, j = string(i)
        if "/" not in term or not term.isprintable(): continue
        kind, count = struct.unpack_from("<ii", raw, j)
        if kind not in (0, 1, 2, 3) or not 1 <= count <= 30: continue
        out[term] = string(j + 8)[0]
    except (ValueError, UnicodeDecodeError, struct.error): pass
p = os.path.join(os.path.dirname(os.path.dirname(os.path.abspath(__file__))), "analysis", "localization_pc216.json")
json.dump({"terms": out}, open(p, "w", encoding="utf8"), ensure_ascii=False, indent=0)
print(len(out), "terms")
