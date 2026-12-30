#!/usr/bin/env python
"""Extract the real weapon parameters from the exported Unity prefabs.

The Weapon MonoBehaviour family lives in assembly guid
2e6c6272e145d04905a0d408e80dcfea; each prefab (Boltgun, StormBolter, ...)
carries the source values for that weapon (firing patterns, bolt radius,
aim assist, volley timing, ...). This tool maps prefab names to the weapon
ids used by the port and dumps everything to analysis/weapon_prefabs.json.

Run from the project root:  python tools/extract_weapon_prefabs.py
"""
import json
import pathlib
import re
import sys

ROOT = pathlib.Path(__file__).resolve().parent.parent
PREFABS = ROOT / "analysis/ar_export/ExportedProject/Assets/GameObject"
GAMEDATA = ROOT / "analysis/gamedata"
OUT = ROOT / "analysis/weapon_prefabs.json"
# Assembly-CSharp guids that carry Weapon-family components (40K/broncos and AoS).
WEAPON_GUIDS = {"2e6c6272e145d04905a0d408e80dcfea", "361d993a59a3ee483fbe6b04a31f86b4"}

SCRIPT_RE = re.compile(r"m_Script: \{fileID: (-?\d+), guid: ([0-9a-f]+), type: 3\}")
BLOCK_RE = re.compile(r"^--- !u!114 &(-?\d+)\n(.*?)(?=^--- |\Z)", re.S | re.M)
FIELD_RE = re.compile(r"^  ([A-Za-z_<][A-Za-z0-9_<>]*):(?: (.*))?$")
INLINE_MAP_RE = re.compile(r"\{([^}]*)\}")


def parse_inline_map(s):
    out = {}
    s = s.strip().strip("{}")
    for part in s.split(","):
        if ":" not in part:
            continue
        k, v = part.split(":", 1)
        k, v = k.strip(), v.strip()
        try:
            v = float(v)
            if v == int(v):
                v = int(v)
        except ValueError:
            pass
        out[k] = v
    return out


def parse_component(block):
    """Return (fileID, fields, firing_pattern)."""
    m = SCRIPT_RE.search(block)
    fid = int(m.group(1))
    fields, pattern = {}, []
    lines = block.splitlines()
    i = 0
    cur = None
    while i < len(lines):
        line = lines[i]
        fm = FIELD_RE.match(line)
        if fm:
            key, val = fm.group(1), (fm.group(2) or "")
            if key.startswith("m_"):
                i += 1
                continue
            cur = key
            if val == "":
                # nested block: collect indented lines (list items start with "- ")
                j = i + 1
                chunk = []
                while j < len(lines):
                    nxt = lines[j]
                    if FIELD_RE.match(nxt) or not nxt.startswith("  "):
                        break
                    chunk.append(nxt.strip())
                    j += 1
                if key == "firingPatternAndOffset":
                    entry = None
                    for c in chunk:
                        em = re.match(r"-?\s*(\w+): (\{.*\})", c)
                        if c.startswith("- "):
                            if entry:
                                pattern.append(entry)
                            entry = {}
                        if em:
                            entry[em.group(1)] = parse_inline_map(em.group(2))
                    if entry:
                        pattern.append(entry)
                fields[key] = chunk
                i = j
                continue
            fields[key] = val
        i += 1
    return fid, fields, pattern


def norm(s):
    return re.sub(r"[^a-z0-9]", "", (s or "").lower())


def load_weapons():
    """id -> aliases, for the weapons the port actually defines (WEAPON_DEFS)."""
    gen = (ROOT / "src/generated_data.h").read_text(encoding="utf-8")
    out = {}
    for m in re.finditer(r'\{ "(WS_[^"]+)", "([^"]*)", "[^"]*", "([^"]*)", (SILO_\w+),', gen):
        wid, name, icon = m.group(1), m.group(2), m.group(3)
        aliases = set()
        for a in (name, wid, wid.replace("WS_40K_", "").replace("WS_AOS_", ""), icon):
            if a:
                aliases.add(norm(a))
                aliases.add(norm(a.replace("W_", "")))
        out[wid] = {"name": name or wid, "aliases": sorted(aliases)}
    return out


def main():
    weapons = load_weapons()
    alias_to_id = {}
    for wid, rec in weapons.items():
        for a in rec["aliases"]:
            if a:
                alias_to_id.setdefault(a, []).append(wid)

    comps = []
    for p in sorted(PREFABS.glob("*.prefab")):
        text = p.read_text(encoding="utf-8", errors="replace")
        for _fid, block in BLOCK_RE.findall(text):
            m = SCRIPT_RE.search(block)
            if not m or m.group(2) not in WEAPON_GUIDS:
                continue
            fid, fields, pattern = parse_component(block)
            comps.append({"prefab": p.stem, "fileID": fid, "fields": fields,
                          "firing_pattern": pattern})

    print("weapon-family components:", len(comps))

    SUFFIXES = ("vfx", "explosionprojectile", "explosion", "projectile", "weapon", "pickup",
                "retaliation", "ricochet", "burst")

    def resolve(prefab):
        n = norm(prefab)
        for _ in range(3):
            cands = alias_to_id.get(n, [])
            if len(cands) == 1:
                return cands[0], cands
            if len(cands) > 1:
                # prefer the base entry over explosion/blast/rebound variants
                base = [w for w in cands if not re.search(r"EXPLOSION|BLAST|REBOUND|_VFX", w)]
                if len(base) == 1:
                    return base[0], cands
                return None, cands
            cut = next((s for s in SUFFIXES if n.endswith(s)), None)
            if not cut:
                break
            n = n[:-len(cut)]
        return None, []

    groups = {}
    unmatched = []
    for c in comps:
        wid, cands = resolve(c["prefab"])
        if wid:
            c["weapon_id"] = wid
            groups.setdefault(wid, []).append(c)
        elif cands:
            unmatched.append((c["prefab"], cands))

    matched = {}
    for wid, cs in groups.items():
        def score(c):
            n = norm(c["prefab"])
            base = norm(weapons[wid]["name"])
            return (n == base, n == base + "weapon", "_ProjectilePrefab" in c["fields"],
                    "firingPatternAndOffset" in c["fields"], -len(c["prefab"]))
        primary = max(cs, key=score)
        matched[wid] = {"prefab": primary["prefab"], "fields": primary["fields"],
                        "firing_pattern": primary["firing_pattern"],
                        "related": sorted({c["prefab"] for c in cs})}

    print("matched %d / %d port weapons (%d components)"
          % (len(matched), len(weapons), sum(len(v) for v in groups.values())))
    for pref, cands in unmatched:
        print("  UNMATCHED %-32s candidates=%s" % (pref, cands))
    no_prefab = [w for w in weapons if w not in matched]
    print("weapons without a prefab match: %d" % len(no_prefab))
    for w in no_prefab:
        print("  %-40s %s" % (w, weapons[w]["name"]))

    pat = [(w, r["prefab"], len(r["firing_pattern"])) for w, r in matched.items()
           if r["firing_pattern"]]
    print("weapons with firingPatternAndOffset: %d" % len(pat))
    for w, pref, n in pat:
        print("  %-42s %-28s dirs=%d" % (w, pref, n))
    keyn = {}
    for r in matched.values():
        for k in r["fields"]:
            keyn[k] = keyn.get(k, 0) + 1
    print("most common weapon fields:")
    for k, n in sorted(keyn.items(), key=lambda kv: -kv[1])[:25]:
        print("  %-42s %d" % (k, n))

    OUT.write_text(json.dumps({"weapons": matched, "all_components": comps}, indent=1),
                   encoding="utf-8")
    print("wrote", OUT.relative_to(ROOT))
    return 0


if __name__ == "__main__":
    sys.exit(main())
