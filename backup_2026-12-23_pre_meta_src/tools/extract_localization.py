#!/usr/bin/env python3
"""Extract the I2 localization term table from the exported I2Languages asset.

Produces analysis/localization.json: { "languages": [...], "terms": { term: english } }
(English is language index 0; other languages are kept only in the source asset.)
"""
import json
import os
import re
import sys

import yaml

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
SRC = os.path.join(ROOT, "analysis", "ar_export", "ExportedProject", "Assets",
                   "Resources", "I2Languages.asset")
OUT = os.path.join(ROOT, "analysis", "localization.json")


def main():
    with open(SRC, "r", encoding="utf-8", errors="replace") as f:
        text = f.read()
    # Unity YAML header uses custom tags; keep the MonoBehaviour body only.
    idx = text.index("MonoBehaviour:")
    doc = yaml.safe_load(text[idx:])
    src = doc["MonoBehaviour"]["mSource"]
    languages = [l.get("Name") for l in src.get("mLanguages", [])]
    terms = {}
    for t in src.get("mTerms", []):
        name = t.get("Term")
        vals = t.get("Languages") or []
        terms[name] = vals[0] if vals else ""
    out = {"languages": languages, "terms": terms}
    with open(OUT, "w", encoding="utf-8") as f:
        json.dump(out, f, ensure_ascii=False, indent=0, sort_keys=True)
    print("languages:", languages)
    print("terms:", len(terms), "->", OUT)


if __name__ == "__main__":
    main()
