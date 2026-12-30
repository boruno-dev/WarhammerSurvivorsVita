import json, re, pathlib
BASE = pathlib.Path(r"C:\Users\LocalUser\Documents\vid\WarhammerSurvivorsVita\analysis\gamedata")

def lenient_loads(s):
    s = re.sub(r"//[^\n]*", "", s)
    s = re.sub(r"/\*.*?\*/", "", s, flags=re.S)
    s = re.sub(r",(\s*[}\]])", r"\1", s)
    return json.loads(s)

# weapons
w = json.load(open(BASE / "weaponData_WS_BRONCOS_0_inner.json", encoding="utf-8"))
print(f"WEAPONS: {len(w)} entries")
for wid, levels in w.items():
    l1 = levels[0] if levels else {}
    print(f"\n{wid}: levels={len(levels)} name={l1.get('name')!r} silos={l1.get('silos')} "
          f"evoInto={l1.get('evoInto')} requires={l1.get('requires')} prefChar={l1.get('preferredCharacter')} "
          f"bullet={l1.get('bulletType')} dmgType={l1.get('damageType')}")
    print(f"  L1: interval={l1.get('interval')} repeat={l1.get('repeatInterval')} power={l1.get('power')} "
          f"amount={l1.get('amount')} duration={l1.get('duration')} area={l1.get('area')} speed={l1.get('speed')} "
          f"crit={l1.get('critChance')}x{l1.get('critMul')} pen={l1.get('penetrating')} knock={l1.get('knockback')} "
          f"chance={l1.get('chance')} custom1={l1.get('customValue1')}")

# characters (lenient parse of m_Script)
outer = json.load(open(BASE / "characterData_0.json", encoding="utf-8"))
script = outer.get("m_Script") or ""
print(f"\n\nCHARACTER m_Script len={len(script)}")
try:
    chars = lenient_loads(script)
    print(f"CHARACTERS: {len(chars)} entries")
    for cid, levels in list(chars.items())[:60]:
        l1 = levels[0] if isinstance(levels, list) and levels else levels
        if not isinstance(l1, dict):
            print(cid, "->", str(l1)[:120]); continue
        keys = [k for k in l1.keys() if k not in ("description", "tips")]
        print(f"\n{cid}: {l1.get('name')!r}")
        print("  ", {k: l1.get(k) for k in keys})
    json.dump(chars, open(BASE / "characterData_inner.json", "w", encoding="utf-8"), indent=1)
    print("\nsaved characterData_inner.json")
except Exception as e:
    print("lenient parse failed:", repr(e)[:300])
    print(script[:1500])
