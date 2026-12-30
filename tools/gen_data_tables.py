#!/usr/bin/env python
"""Generate src/generated_data.h (v3) from ripped game-data JSONs:
broncos weapons/heroes, local WEAPON_DATA/CHARACTER_DATA (all heroes +
their starting weapons), ENEMY_DATA (639 entries), POWERUP_DATA,
STAGE_DATA (27 stages). Also writes analysis/hero_order.json and
analysis/weapon_icons.json for tools/convert_ui.py.

Level arrays use additive-delta encoding (resolved cumulatively).
Damage/HP scale: regular enemy HP = maxHp*40, weapon damage = power*40
(DAMAGE_SCALE in main.c), preserving source power:maxHp ratios.
"""
import json, pathlib, re
BASE = pathlib.Path(r"C:\Users\LocalUser\Documents\vid\WarhammerSurvivorsVita\analysis\gamedata")
OUT = pathlib.Path(r"C:\Users\LocalUser\Documents\vid\WarhammerSurvivorsVita\src\generated_data.h")
ANALYSIS = pathlib.Path(r"C:\Users\LocalUser\Documents\vid\WarhammerSurvivorsVita\analysis")

broncos_weapons = json.load(open(BASE / "weaponData_WS_BRONCOS_0_inner.json", encoding="utf-8"))
local_weapons = json.load(open(BASE / "WEAPON_DATA_inner.json", encoding="utf-8"))
broncos_chars = json.load(open(BASE / "characterData_inner.json", encoding="utf-8"))
local_chars = json.load(open(BASE / "CHARACTER_DATA_inner.json", encoding="utf-8"))
# exact per-weapon serialized values from the Unity prefabs (tools/extract_weapon_prefabs.py)
_pref_path = ANALYSIS / "weapon_prefabs.json"
WEAPON_PREFS = json.load(open(_pref_path, encoding="utf-8"))["weapons"] if _pref_path.exists() else {}

def pref_num(wid, *keys, default=0.0):
    rec = WEAPON_PREFS.get(wid)
    if not rec:
        return default
    for k in keys:
        v = rec.get("fields", {}).get(k)
        if v is None:
            continue
        try:
            return float(str(v).split()[0])
        except ValueError:
            continue
    return default
enemies_raw = json.load(open(BASE / "ENEMY_DATA_inner.json", encoding="utf-8"))
powerups_raw = json.load(open(BASE / "POWERUP_DATA_inner.json", encoding="utf-8"))
stages_raw = json.load(open(BASE / "STAGE_DATA_inner.json", encoding="utf-8"))

def first(v):
    return v[0] if isinstance(v, list) and v else v
def fnum(v, d=0.0):
    return float(v) if isinstance(v, (int, float)) else d
def _ascii_punct(s):
    # normalise unicode punctuation/accents to ASCII so the bitmap font renders it
    s = str(s or "")
    for a, b in (("‘", "'"), ("’", "'"), ("“", "'"), ("”", "'"),
                 ("–", "-"), ("—", "-"), ("…", "..."), (" ", " "),
                 ("é", "e"), ("è", "e"), ("ê", "e"), ("ü", "u"),
                 ("ö", "o"), ("ä", "a"), ("â", "a"), ("î", "i")):
        s = s.replace(a, b)
    return s

def clean(s, n=64):
    s = _ascii_punct(s).replace('"', "'").replace("\n", " ").replace("\r", " ")
    s = re.sub(r"\s+", " ", s).strip()
    return s[:n]

def clean_desc(s, n=320):
    # like clean() but trims on a word boundary (no mid-word cut) so the
    # bestiary panel shows complete lore as the real game does.
    s = _ascii_punct(s).replace('"', "'").replace("\n", " ").replace("\r", " ")
    s = re.sub(r"\s+", " ", s).strip()
    if len(s) <= n:
        return s
    cut = s[:n]
    sp = cut.rfind(" ")
    if sp > n - 24:
        cut = cut[:sp]
    return cut.rstrip(" ,;:") + "..."

NUM_KEYS = ["interval", "repeatInterval", "duration", "power", "area", "speed", "amount",
            "critChance", "critMul", "knockback", "chance", "customValue1", "penetrating", "hitBoxDelay"]
def cumulative(levels):
    cur, out = {}, []
    for i, entry in enumerate(levels):
        if i == 0:
            cur = {k: entry.get(k) for k in NUM_KEYS}
        else:
            for k in NUM_KEYS:
                if k in entry and isinstance(entry[k], (int, float)):
                    cur[k] = (cur.get(k) or 0) + entry[k]
        out.append(dict(cur))
    return out

# ---------- weapons: broncos set + chainsword + all hero starters + their evos
BRONCOS_WEP = ["WS_40K_CONDEMNOR_BOLTGUN", "WS_40K_PSYOCULUM", "WS_40K_NARTHECIUM",
               "WS_40K_VIVISPECTRUM", "WS_40K_VORTEX_GRENADE", "WS_AOS_HEARTSEEKER_BOW",
               "WS_AOS_BATTLE_HORN", "WS_AOS_BANNER_OF_APOTHEOSIS", "WS_AOS_WAR_IRON",
               "WS_AOS_BLOOD_ARROWS", "WS_AOS_RUNIC_POWER"]
# Explicit overrides where the keyword heuristic misfires (verified against each
# weapon's in-game description): rapid-fire guns that "storm"/"cannon"/"bow" would
# otherwise mis-tag as NOVA/HOMING. These fire bolts, not instant AoE.
ARCH_OVERRIDE = {
    "WS_40K_STORM_BOLTER": "ARCH_PROJECTILE",      # "Fires quickly in four fixed directions."
    "WS_40K_ASSAULT_CANNON": "ARCH_PROJECTILE",    # "Evolved Storm Bolter. Shots fire faster..."
    "WS_AOS_FUSIL_CANNON": "ARCH_PROJECTILE",      # shield + fires bullets
    "WS_AOS_BOLTSTORM_PISTOL": "ARCH_PROJECTILE",  # "Shoots at the nearest enemy."
    "WS_AOS_TYPHOON_CROSSBOW": "ARCH_PROJECTILE",  # "Evolved Boltstorm Pistol. Fires with no delay."
}
def archetype_for(wid, e):
    if wid in ARCH_OVERRIDE:
        return ARCH_OVERRIDE[wid]
    if e.get("damageType") == "HEALING":
        return "ARCH_HEAL"
    if e.get("isMelee"):
        return "ARCH_MELEE"
    low = wid.lower()
    if "blood" in low:
        return "ARCH_RADIAL"
    if any(k in low for k in ("whip", "garlic", "laurel", "thorn", "rosary", "holybook", "aura", "orbit", "water")):
        return "ARCH_ORBIT"
    if any(k in low for k in ("bow", "arrow", "seeker", "homing")):
        return "ARCH_HOMING"
    if any(k in low for k in ("grenade", "bomb", "cannon", "mortar", "missile", "rocket", "pentagram", "storm", "vortex", "blast")):
        return "ARCH_NOVA"
    return "ARCH_PROJECTILE"

weapon_ids = []  # (id, source_dict)
def add_weapon(wid):
    if wid in [w for w, _ in weapon_ids]:
        return
    if wid in broncos_weapons:
        weapon_ids.append((wid, broncos_weapons))
    elif wid in local_weapons:
        weapon_ids.append((wid, local_weapons))
for wid in BRONCOS_WEP:
    add_weapon(wid)
add_weapon("WS_40K_CHAINSWORD")
# hero starters (both data sets) + BFS over evolutions
starters = []
for src in (broncos_chars, local_chars):
    for cid, v in src.items():
        e = first(v)
        if isinstance(e, dict) and e.get("startingWeapon"):
            starters.append(e["startingWeapon"])
for wid in starters:
    add_weapon(wid)
changed = True
while changed:
    changed = False
    for wid, src in list(weapon_ids):
        evo = first(src[wid]).get("evoInto") or first(src[wid]).get("addEvolvedWeapon")
        if evo and evo not in [w for w, _ in weapon_ids]:
            before = len(weapon_ids)
            add_weapon(evo)
            if len(weapon_ids) > before:
                changed = True
print(f"weapons total: {len(weapon_ids)}")
BRONCOS_ENUM = {
    "WS_40K_CONDEMNOR_BOLTGUN": "WEP_CONDEMNOR", "WS_40K_PSYOCULUM": "WEP_PSYOCULUM",
    "WS_40K_NARTHECIUM": "WEP_NARTHECIUM", "WS_40K_VIVISPECTRUM": "WEP_VIVISPECTRUM",
    "WS_40K_VORTEX_GRENADE": "WEP_VORTEX", "WS_AOS_HEARTSEEKER_BOW": "WEP_HEARTSEEKER",
    "WS_AOS_BATTLE_HORN": "WEP_BATTLEHORN", "WS_AOS_BANNER_OF_APOTHEOSIS": "WEP_BANNER",
    "WS_AOS_WAR_IRON": "WEP_WARIRON", "WS_AOS_BLOOD_ARROWS": "WEP_BLOODARROWS",
    "WS_AOS_RUNIC_POWER": "WEP_RUNICPOWER", "WS_40K_CHAINSWORD": "WEP_CHAINSWORD",
}
def wep_enum_name(wid):
    if wid in BRONCOS_ENUM:
        return BRONCOS_ENUM[wid]
    s = wid
    for p in ("WS_40K_", "WS_AOS_", "WS_"):
        if s.startswith(p):
            s = s[len(p):]
            break
    return "WEP_" + re.sub(r"[^A-Za-z0-9]", "_", s)
WEP_ENUM = {wid: wep_enum_name(wid) for wid, _ in weapon_ids}
_names = list(WEP_ENUM.values())
assert len(set(_names)) == len(_names), f"duplicate weapon enum names: {[n for n in _names if _names.count(n) > 1]}"
PASSIVE_IDS = ["STRENGTH", "SAVES", "RELOAD", "WOUNDS", "TOUGHNESS", "SUSTAIN", "RANGE",
               "ATTACKS", "SKILL", "MOVE", "AURA", "CHANCE", "VETERANCY", "CORRUPTION", "REDEPLOYMENT"]
PAS_ENUM = {p: f"PAS_{p}" for p in PASSIVE_IDS}

L = []
L.append("// GENERATED by tools/gen_data_tables.py (v3) from ripped game data (AssetRipper).")
L.append("// Sources: weaponData_WS_BRONCOS, WEAPON_DATA, CHARACTER_DATA, characterData_WS_BRONCOS,")
L.append("// ENEMY_DATA, POWERUP_DATA, STAGE_DATA. Level>1 entries are additive deltas (resolved).")
L.append("#pragma once")
L.append("")
L.append("enum { SILO_40K = 0, SILO_AOS = 1 };")
L.append("enum { ARCH_PROJECTILE = 0, ARCH_HOMING, ARCH_MELEE, ARCH_ORBIT, ARCH_NOVA, ARCH_HEAL, ARCH_RADIAL };")
L.append("enum { " + ", ".join(WEP_ENUM[w] for w, _ in weapon_ids) + ", WEP_COUNT };")
L.append("enum { " + ", ".join(PAS_ENUM[p] for p in PASSIVE_IDS) + ", PAS_COUNT };")
L.append("enum { HERO_MALUM = 0 }; // display order: local CHARACTER_DATA file order (Malum first, as in game), broncos heroes appended")
L.append("")
L.append("typedef struct {")
L.append("  float interval_s, repeat_s, duration_s, power, area, speed, crit_chance, crit_mul, knockback, chance;")
L.append("  int amount, penetrating, custom1;")
L.append("} WeaponLevelStats;")
L.append("")
hero_ids_enum = {}  # filled after hero merge below (names only; indices by position)
for wid, src in weapon_ids:
    en = WEP_ENUM[wid]
    cum = cumulative(src[wid])
    L.append(f"static const WeaponLevelStats {en}_LEVELS[] = {{")
    for lv in cum:
        L.append("  {%.3ff, %.3ff, %.3ff, %.3f, %.3f, %.3f, %.3f, %.3f, %.3f, %.3f, %d, %d, %d}," % (
            min(fnum(lv.get("interval"), 2500), 120000.0) / 1000.0, min(fnum(lv.get("repeatInterval")), 120000.0) / 1000.0,
            min(fnum(lv.get("duration"), 1000), 120000.0) / 1000.0, fnum(lv.get("power"), 1.0),
            fnum(lv.get("area"), 1.0), fnum(lv.get("speed"), 1.0), fnum(lv.get("critChance")),
            fnum(lv.get("critMul"), 1.0), fnum(lv.get("knockback")), fnum(lv.get("chance")),
            int(lv.get("amount") or 1), int(lv.get("penetrating") or 0), int(lv.get("customValue1") or 0)))
    L.append("};")
L.append("")
L.append("typedef struct {")
L.append("  const char *id, *name, *desc, *icon; int silo, evo_into, requires_passive, pref_hero, max_level, is_evolution, archetype;")
L.append("  float bolt_radius, first_fire_delay_s;")
L.append("  int pattern_n; float pattern_delay_s, pattern_dx[4], pattern_dy[4];")
L.append("  const WeaponLevelStats *levels;")
L.append("} WeaponDef;")
# heroes merged first (for pref_hero indices).
# ORDER (verified against PC character-select capture): local CHARACTER_DATA
# file order, which is the in-game grid order -- Malum (free) first in 40K,
# Neave (free) first in AoS. alwaysHidden entries (DEBUG_*, Thardun
# placeholder) never appear in the grid and are excluded. The four broncos
# DLC heroes live in a separate data file; they follow the local roster.
hero_merge = []  # (cid, entry)
for cid, v in local_chars.items():
    e = first(v)
    if not isinstance(e, dict):
        continue
    if e.get("alwaysHidden"):
        continue
    hero_merge.append((cid, e))
for cid, v in broncos_chars.items():
    if cid in [c for c, _ in hero_merge]:
        continue
    e = first(v)
    if isinstance(e, dict):
        hero_merge.append((cid, e))
HERO_INDEX = {cid: i for i, (cid, _) in enumerate(hero_merge)}
print(f"heroes total: {len(hero_merge)}")
L.append("static const WeaponDef WEAPON_DEFS[WEP_COUNT] = {")
weapon_icons = {}
for wid, src in weapon_ids:
    e = first(src[wid])
    silo = "SILO_AOS" if "WH_AOS" in (e.get("silos") or []) else "SILO_40K"
    evo = WEP_ENUM.get(e.get("evoInto") or "", "-1")
    if evo == "-1" and e.get("evoInto") and e.get("evoInto") in WEP_ENUM:
        evo = WEP_ENUM[e["evoInto"]]
    req = (e.get("requires") or [None])[0]
    req_en = PAS_ENUM.get(req.replace("WS_", "", 1), "-1") if isinstance(req, str) else "-1"
    pref = str(HERO_INDEX[e["preferredCharacter"]]) if e.get("preferredCharacter") in HERO_INDEX else "-1"
    is_evo = 1 if (e.get("isEvolution") or e.get("evolvesFrom")) else 0
    icon = re.sub(r"\.png$", "", e.get("frameName") or "")
    weapon_icons[wid] = icon
    _wn = e.get("name")
    if not _wn:  # several grenade/support weapons ship with empty name
        _wn = wid
        for _p in ("WS_40K_", "WS_AOS_", "WS_"):
            if _wn.startswith(_p):
                _wn = _wn[len(_p):]
                break
        _wn = " ".join(w.capitalize() for w in _wn.split("_"))
    bolt_r = pref_num(wid, "_boltRadius", "boltRadius", "<BoltRadius>k__BackingField")
    first_delay = pref_num(wid, "firstFireDelayMS") / 1000.0
    pat = (WEAPON_PREFS.get(wid) or {}).get("firing_pattern") or []
    pat = pat[:4]
    pdx, pdy = [0.0] * 4, [0.0] * 4
    for i, pose in enumerate(pat):
        dv = pose.get("projectileDirection") or {}
        dx, dy = float(dv.get("x", 0) or 0), float(dv.get("y", 0) or 0)
        ln = (dx * dx + dy * dy) ** 0.5 or 1.0
        pdx[i], pdy[i] = dx / ln, dy / ln
    pat_delay = pref_num(wid, "directionVolleyCooldownMS") / 1000.0
    L.append('  { "%s", "%s", "%s", "%s", %s, %s, %s, %s, %d, %d, %s, %.1ff, %.2ff, %d, %.3ff, {%.3ff,%.3ff,%.3ff,%.3ff}, {%.3ff,%.3ff,%.3ff,%.3ff}, %s_LEVELS },' % (
        wid, clean(_wn, 40), clean(e.get("description") or "", 64), icon,
        silo, evo, req_en, pref, len(src[wid]), is_evo,
        archetype_for(wid, e), bolt_r, first_delay, len(pat), pat_delay,
        pdx[0], pdx[1], pdx[2], pdx[3], pdy[0], pdy[1], pdy[2], pdy[3], WEP_ENUM[wid]))
L.append("};")
L.append("")
# ---- passives
L.append("typedef struct {")
L.append("  const char *name, *desc, *icon; int max_rank, price;")
L.append("  float power, armor, cooldown, maxhp_frac, regen, duration, area, speed, move_speed, magnet, luck, growth, curse;")
L.append("  int amount, revivals;")
L.append("} PassiveDef;")
L.append("static const PassiveDef PASSIVE_DEFS[PAS_COUNT] = {")
for pid in PASSIVE_IDS:
    e = first(powerups_raw[pid])
    desc = PAS_DESC if False else None
    L.append('  { "%s", "%s", "%s", %d, %d, %.3f, %.3f, %.3f, %.3f, %.3f, %.3f, %.3f, %.3f, %.3f, %.3f, %.3f, %.3f, %.3f, %d, %d },' % (
        e.get("name") or pid, clean(e.get("description") or "", 72),
        re.sub(r"\.png$", "", e.get("frameName") or ""),
        int(e.get("unlockedRank") or 4) + 1, int(e.get("price") or 100),
        fnum(e.get("power")), fnum(e.get("armor")), fnum(e.get("cooldown")), fnum(e.get("maxHp")),
        fnum(e.get("regen")), fnum(e.get("duration")), fnum(e.get("area")), fnum(e.get("speed")),
        fnum(e.get("moveSpeed")), fnum(e.get("magnet")), fnum(e.get("luck")), fnum(e.get("growth")),
        fnum(e.get("curse")), int(e.get("amount") or 0), int(e.get("revivals") or 0)))
L.append("};")
L.append("")
# ---- heroes (all)
L.append("typedef struct {")
L.append("  const char *id, *name, *title, *desc, *portrait_tex; int maxhp, silo, starting_weapon, ex_levels, price;")
L.append("  float armor, regen, move_speed, power, cooldown, area, speed, duration, luck, magnet, curse;")
L.append("  int amount_bonus, rerolls, skips, banish, hidden, secret;")
L.append("} HeroDef;")
L.append("static const HeroDef HERO_DEFS[] = {")
hero_order = []
for cid, e in hero_merge:
    silo = "SILO_AOS" if "WH_AOS" in (e.get("silos") or []) else "SILO_40K"
    title = clean(((e.get("prefix") or "") + " " + (e.get("charName") or "") + " " + (e.get("surname") or "")).strip(), 48)
    name = clean(((e.get("charName") or "") + " " + (e.get("surname") or "")).strip(), 40)
    if not name:  # e.g. Arbites Vigilant ships with empty charName/surname
        tex0 = (e.get("textureName") or "").replace("character_", "")
        name = clean(" ".join(w.capitalize() for w in tex0.split("_")), 40)
    hero_order.append(e.get("textureName") or cid)
    L.append('  { "%s", "%s", "%s", "%s", "%s", %d, %s, %s, %d, %d, %.2f, %.2f, %.2f, %.2f, %.2f, %.2f, %.2f, %.2f, %.2f, %.2f, %.2f, %d, %d, %d, %d, %d, %d },' % (
        cid, name, title, clean(e.get("description") or "", 120), e.get("textureName") or cid,
        int(e.get("maxHp") or 100), silo,
        WEP_ENUM.get(e.get("startingWeapon") or "", "WEP_CONDEMNOR"), int(e.get("exLevels") or 0), int(e.get("price") or 0),
        fnum(e.get("armor")), fnum(e.get("regen")), fnum(e.get("moveSpeed"), 1.0),
        fnum(e.get("power"), 1.0), fnum(e.get("cooldown"), 1.0), fnum(e.get("area"), 1.0),
        fnum(e.get("speed"), 1.0), fnum(e.get("duration"), 1.0), fnum(e.get("luck"), 1.0),
        fnum(e.get("magnet")), fnum(e.get("curse"), 1.0), int(e.get("amount") or 0),
        int(e.get("rerolls") or 0), int(e.get("skips") or 0), int(e.get("banish") or 0),
        1 if e.get("hidden") else 0, 1 if e.get("secret") else 0))
L.append("};")
L.append(f"#define HERO_COUNT_ALL {len(hero_merge)}")
L.append("")
# ---- enemies (29 playable types, indexes match E_* enum in main.c;
# 25 Vizzik, 26 Skarbrand, 27 Trugg, 28 Great Unclean One = AoS/Death
# Guard final bosses from STAGE_DATA `bosses` schedules)
L.append("typedef struct {")
L.append("  const char *id, *name, *desc; float maxhp, speed, power; int xp10, ranged; float fire_delay_s;")
L.append("  float range_min, range_max; int fire_amount;")
L.append("} EnemyDef;")
ENEMY_IDS = ["WS_40K_ORK_GRETCHIN", "WS_40K_ORK_BOY_A", "WS_40K_TYR_HORMAGAUNT",
             "WS_40K_DEA_PLAGUEMARINE", "WS_40K_DEA_POXWALKER_B", "WS_40K_TYR_HIVETYRANT",
             "WS_40K_TYR_TERMAGANT_B", "WS_40K_ORK_LOOTAS", "WS_40K_TYR_BOSS_NORN_EMISSARY",
             "WS_40K_TYR_RIPPERSWARM_INTRO", "WS_40K_ORK_NOB_A", "WS_40K_DEA_PLAGUEBEARER",
             "WS_40K_DEA_NURGLING", "WS_40K_TYR_LEAPER", "WS_40K_TYR_SPOREMINE_STATIC",
             "WS_40K_TYR_WARRIOR_B", "WS_AOS_SKA_CLANRAT", "WS_AOS_SKA_VERMINTIDE_GP_VSLOW",
             "WS_AOS_GLO_MOONCLANSTABBAS_LOWXP", "WS_AOS_BOK_BLOODREAVER_BS_A1",
             "WS_AOS_BOK_BLOODLETTER_BS_A1", "WS_AOS_SKA_STORMVERMIN_GP",
             "WS_40K_ORK_WARBIKER", "WS_40K_ORK_BOSS_GHAZGHKULL", "WS_40K_DEA_BOSS_MORTARION",
             "WS_AOS_SKA_BOSS_VIZZIK", "WS_AOS_BOK_BOSS_SKARBRAND",
             "WS_AOS_GLO_TRUGG_THE_TROGGOTH_KING_GW", "WS_40K_DEA_GREAT_UNCLEAN_ONE"]
ENEMY_FIRE_OVERRIDE = {"WS_40K_ORK_LOOTAS": 2.25}
BOSS_IDS = {"WS_40K_TYR_HIVETYRANT", "WS_40K_TYR_BOSS_NORN_EMISSARY",
             "WS_40K_ORK_BOSS_GHAZGHKULL", "WS_40K_DEA_BOSS_MORTARION",
            "WS_AOS_SKA_BOSS_VIZZIK", "WS_AOS_BOK_BOSS_SKARBRAND",
            "WS_AOS_GLO_TRUGG_THE_TROGGOTH_KING_GW", "WS_40K_DEA_GREAT_UNCLEAN_ONE"}
L.append(f"static const EnemyDef ENEMY_DEFS[{len(ENEMY_IDS)}] = {{")
for eid in ENEMY_IDS:
    e = first(enemies_raw[eid])
    is_boss = eid in BOSS_IDS
    if eid in ("WS_40K_TYR_BOSS_NORN_EMISSARY", "WS_40K_ORK_BOSS_GHAZGHKULL",
               "WS_AOS_SKA_BOSS_VIZZIK", "WS_40K_DEA_GREAT_UNCLEAN_ONE"):
        hp = fnum(e.get("minHp"), 10000)
    elif eid == "WS_40K_DEA_BOSS_MORTARION":
        hp = fnum(e.get("maxHp"), 7500)
    elif is_boss:
        hp = fnum(e.get("maxHp"), 200) * 40.0
    else:
        hp = fnum(e.get("maxHp"), 10) * 40.0
    spd = fnum(e.get("speed"))
    if is_boss and spd > 240.0:
        spd = 240.0  # Norn data speed (550) is an attack-charge value, not locomotion
    ranged = 1 if (e.get("bulletType") or eid in ENEMY_FIRE_OVERRIDE) else 0
    fire_s = fnum(e.get("fireDelay")) / 1000.0 or ENEMY_FIRE_OVERRIDE.get(eid, 0.0)
    rmin = fnum(e.get("fixedMovementRangeMin")) / 100.0
    rmax = fnum(e.get("fixedMovementRangeMax")) / 100.0
    name = clean(e.get("bName") or eid, 32).upper()
    if name == "GRETHCHIN":
        name = "GRETCHIN"
    L.append('  { "%s", "%s", "%s", %.0f, %.0f, %.1f, %d, %d, %.2f, %.0f, %.0f, %d },' % (
        eid, name, clean(e.get("bDesc") or "", 64), hp, spd, fnum(e.get("power"), 1.0),
        int(round(fnum(e.get("xp"), 1.0) * 10)), ranged, fire_s, rmin, rmax,
        max(1, int(e.get("fireAmount") or 1))))
L.append("};")
L.append("")
# enemy-id -> playable index (for stage spawn tables)
EIDX = {eid: i for i, eid in enumerate(ENEMY_IDS)}
def map_enemy(eid):
    if eid in EIDX:
        return EIDX[eid]
    rules = [
        # dedicated boss sprites (final bosses + Hive Tyrant/Mortarion)
        ("VIZZIK", 25), ("SKARBRAND", 26), ("TRUGG", 27), ("GREAT_UNCLEAN_ONE", 28),
        ("NORN", 8), ("GHAZGHKULL", 23), ("HIVETYRANT", 5), ("MORTARION", 24),
        # mid-boss variants -> nearest extracted playable sprite
        ("STORMVERMIN", 21), ("BLOODLETTER", 20), ("FLESHHOUND", 20), ("BLOODCRUSHER", 20),
        ("PLAGUEMARINE", 3), ("TYPHUS", 3), ("BLIGHTLORD", 3), ("MYPHITIC", 3), ("HELBRUTE", 3),
        ("PLAGUEFURNACE", 3), ("PLAGUEBEARER", 11), ("PLAGUE_DRONE", 11), ("MIASMIC", 11),
        ("BEAST_OF_NURGLE", 11), ("NURGLING", 12), ("POXWALKER", 4),
        ("RATOGOR", 21), ("CLAWLORD", 21), ("RATTLING", 16), ("GREYSEER", 16),
        ("WARLOCKENGINEER", 16), ("ACOLYTE", 16), ("BELLOFDOOM", 16), ("CLANRAT", 16),
        ("VERMINTIDE", 17),
        ("LOON", 18), ("SQUIG", 18), ("TROGGOTH", 18), ("MOON", 18), ("MUSHROOM", 18),
        ("MOONCLAN", 18), ("BOINGROT", 18),
        ("BLOODREAVER", 19), ("BLOODSTOKER", 19), ("SKULLGRINDER", 19), ("WRATHAXE", 19),
        ("KHORGORATH", 19), ("MIGHTYSKULLCRUSHER", 19), ("BLOODWARRIOR", 19), ("SKULLCANNON", 7),
        ("RIPPERSWARM", 9), ("RIPPER", 9), ("TERMAGANT", 6), ("HORMAGAUNT", 2),
        ("LEAPER", 13), ("SPOREMINE", 14), ("BIOVORE", 14), ("ZOANTHROPE", 15),
        ("CARNIFEX", 15), ("WARRIOR", 15), ("TYRANID_PRIME", 5),
        ("ORK_NOB", 10), ("NOB", 10), ("WARBIKER", 22), ("BOMB_SQUIG", 0), ("GRETCHIN", 0),
        ("WEIRD_BOY", 7), ("BIG_MEK", 10), ("KILLA_KAN", 10), ("GRUKK", 7), ("LOOTAS", 7),
        ("ORK_BOY", 1), ("ORK_", 1),
        ("SKA_", 16), ("GLO_", 18), ("BOK_", 19), ("DEA_", 4), ("TYR_", 6),
    ]
    for pat, idx in rules:
        if pat in eid:
            return idx
    return 6
# ---- bestiary (bInclude entries with names)
best = []
for eid, v in enemies_raw.items():
    e = first(v)
    if isinstance(e, dict) and e.get("bInclude") and e.get("bName"):
        best.append((eid, e))
best.sort(key=lambda kv: str(kv[1].get("bName")))
print(f"bestiary entries: {len(best)}")
L.append("typedef struct { const char *id, *name, *desc; int places; } BestiaryDef;")
L.append(f"static const BestiaryDef BESTIARY_DEFS[{len(best)}] = {{")
for eid, e in best:
    L.append('  { "%s", "%s", "%s", %d },' % (
        eid, clean(e.get("bName"), 40), clean_desc(e.get("bDesc") or "", 320), len(e.get("bPlaces") or [])))
L.append("};")
L.append("")
# ---- stages (12 real playable stages: non-hidden, order<90, per silo) ----
STAGE_BIOME = {
    "WS_40K_IMPERIAL_BASTION": ("40K_DESERT", "40K_TYRANID", "40K_DESERT"),
    "WS_40K_GALLOWDARK": ("40K_GALLOWDARK", "40K_GALLOWDARK", None),
    "WS_40K_ORK_STRONGHOLD": ("40K_ORK", "40K_ORK", None),
    "WS_40K_IMPERIAL_SHIPYARD": ("40K_IMPERIALSHIPYARD", "40K_IMPERIALSHIPYARD", None),
    "WS_40K_DEATH_WORLD": ("40K_DEATHWORLD", "40K_DEATHWORLD", None),
    "WS_40K_DESERT_WASTELAND": ("40K_DESERT", "40K_DESERT", None),
    "WS_AOS_GREAT_PARCH": ("AOS_AQSHY", "AOS_AQSHY", None),
    "WS_AOS_SKRAPPA_SPILL": ("AOS_SKRAPPASPILL", "AOS_SKRAPPASPILL", None),
    "WS_AOS_BLOODWIND_SPOIL": ("AOS_BLOODWINDSPOIL", "AOS_BLOODWINDSPOIL", None),
    "WS_AOS_UNDER_EMPIRE": ("AOS_SKAVEN", "AOS_SKAVEN", None),
    "WS_AOS_HAMMERHAL": ("AOS_HAMMERHAL_AQSHY", "AOS_HAMMERHAL", None),
    "WS_AOS_GNARLWOOD": ("AOS_GNARLWOOD", "AOS_GNARLWOOD", None),
}
STAGE_BOSS = {
    "WS_40K_IMPERIAL_BASTION": (5, 8), "WS_40K_GALLOWDARK": (24, 5),
    "WS_40K_ORK_STRONGHOLD": (23, 5), "WS_40K_IMPERIAL_SHIPYARD": (24, 23),
    "WS_40K_DEATH_WORLD": (5, 8), "WS_40K_DESERT_WASTELAND": (5, 8),
}
STAGE_DESC = {
    "WS_40K_IMPERIAL_BASTION": "An Imperial bastion swarmed by Tyranids in a consumed wasteland.",
    "WS_40K_GALLOWDARK": "A drifting space hulk crawling with the Death Guard.",
    "WS_40K_ORK_STRONGHOLD": "Da boyz have dug in. Time to turf 'em out.",
    "WS_40K_IMPERIAL_SHIPYARD": "Nurglings nest in the bowels of a dead starship.",
    "WS_40K_DEATH_WORLD": "A savage jungle world overrun by Tyranids.",
    "WS_40K_DESERT_WASTELAND": "Endless dunes, dead trees and Tyranid swarms.",
    "WS_AOS_GREAT_PARCH": "Vermintide pours across the Great Parch.",
    "WS_AOS_SKRAPPA_SPILL": "Moonclan Gitz ambush in the swamps of Skrappa.",
    "WS_AOS_BLOODWIND_SPOIL": "Khorne's Bloodwind Spoil, reeking of slaughter.",
    "WS_AOS_UNDER_EMPIRE": "Skaven tunnels beneath the city. Watch the dark.",
    "WS_AOS_HAMMERHAL": "Hold the bursting city of Hammerhal.",
    "WS_AOS_GNARLWOOD": "The living Gnarlwood has grown hungry.",
}
# paint pots (PC Paint Pots screen order); stage assignment: data pots for
# Bastion/Great Parch, remaining pots assigned round the other stages.
PAINT_POTS = [
    ("Abaddon Black", 0, 23, 23, 26), ("Agrax Earthshade", 1, 96, 72, 50),
    ("Celestra Grey", 2, 168, 178, 176), ("Drakenhof Nightshade", 3, 44, 74, 116),
    ("Leadbelcher", 6, 128, 132, 136), ("Macragge Blue", 5, 22, 54, 146),
    ("Mechanicus Standard Grey", 7, 122, 126, 130), ("Mephiston Red", 8, 160, 22, 24),
    ("Rakarth Flesh", 9, 176, 152, 130), ("Reikland Fleshshade", 10, 150, 102, 66),
    ("Retributor Armour", 11, 190, 158, 62), ("Runelord Brass", 4, 176, 138, 76),
]
POT_BY_STAGE = {}
for _pi, (_nm, _st, _r, _g, _b) in enumerate(PAINT_POTS):
    POT_BY_STAGE[_st] = _pi

stage_rows = []  # (silo_idx, order, sid, entries)
for sid, v in stages_raw.items():
    entries = v if isinstance(v, list) else [v]
    e0 = entries[0] if entries else {}
    if not isinstance(e0, dict) or not e0.get("stageName"):
        continue
    if e0.get("hidden") or e0.get("alwaysHidden"):
        continue
    order = int(e0.get("order") or 999)
    if order >= 90:
        continue
    silo_idx = 1 if "WH_AOS" in (e0.get("silos") or []) else 0
    stage_rows.append((silo_idx, order, sid, entries, e0))
stage_rows.sort(key=lambda t: (t[0], t[1]))
print(f"stages (real playable): {len(stage_rows)}")
for _si, (_silo, _ord, _sid, _ents, _e0) in enumerate(stage_rows):
    print(f"  [{_si}] {_sid} order={_ord} entries={len(_ents)}")

L.append("typedef struct { float freq_s; int cap; int ntypes; int types[4]; } SpawnMinute;")
L.append("// STAGE_DATA `bosses` schedule: hp=0 -> use ENEMY_DEFS[type] hp (dedicated boss sprites)")
L.append("typedef struct { int minute, type, xp10; float hp, power, speed; } BossSpawn;")
L.append("typedef struct {")
L.append("  const char *id, *name, *desc, *banner, *relic;")
L.append("  int timelimit, silo, unlocked, order, biome, prop_biome, prop_biome2, boss_a, boss_b, pot_idx, starting_spawns, destr_type, destr_max;")
L.append("  float clock_s, player_spd, enemy_spd, proj_spd, gold_mul, hp_mul, luck_bonus, xp_bonus, zoom, destr_freq_s, destr_chance, destr_chance_max;")
L.append("  const SpawnMinute *spawns; int spawn_minutes;")
L.append("  const BossSpawn *bosses; int nbosses;")
L.append("} StageDef;")
DESTR_IDX = {"WS_40K_INFESTATION_NODE": 0, "WS_40K_HOMING_BEACON": 1, "WS_40K_ORK_FIRE_BARREL": 2,
             "WS_AOS_SKAVEN_TORCH": 3, "WS_AOS_BOSSLOON_MUSHROOM": 4, "WS_AOS_KHORNE_BANNER": 5}
DEDICATED_BOSS = {5, 8, 23, 24, 25, 26, 27, 28}
stage_boss_rows = {}  # si -> [(minute,type,xp10,hp,power,speed)]
stage_destr = {}      # si -> (type_idx, max, freq_s, chance, chance_max)
stage_zoom = {}
for si, (silo_idx, order, sid, entries, e0) in enumerate(stage_rows):
    stage_zoom[si] = fnum(e0.get("zoom"), 1.15) or 1.15
    stage_destr[si] = (DESTR_IDX.get(e0.get("destructibleType") or "", 0),
                       int(e0.get("maxDestructibles") or 10),
                       fnum(e0.get("destructibleFreq"), 1000.0) / 1000.0,
                       fnum(e0.get("destructibleChance"), 10.0),
                       fnum(e0.get("destructibleChanceMax"), 50.0))
    rows_b = []  # (minute,type,xp10,hp,power,speed)
    seen_b = set()
    for e in entries:
        if not isinstance(e, dict):
            continue
        m = int(e.get("minute") or 0)
        for bid_raw in (e.get("bosses") or []):
            bid = str(bid_raw).strip()
            if not bid:
                continue
            ti = map_enemy(bid)
            if (m, ti) in seen_b:
                continue
            seen_b.add((m, ti))
            be = first(enemies_raw.get(bid)) if bid in enemies_raw else {}
            if not isinstance(be, dict):
                be = {}
            if ti in DEDICATED_BOSS:
                hp_b = 0.0
            else:
                hp_b = fnum(be.get("minHp")) or (fnum(be.get("maxHp"), 10.0) * 40.0)
            rows_b.append((m, ti, int(round(fnum(be.get("xp")) * 10)), hp_b,
                           fnum(be.get("power")), fnum(be.get("speed"))))
    rows_b.sort(key=lambda r: r[0])
    stage_boss_rows[si] = rows_b
    L.append(f"static const BossSpawn BOSSES_{si}[] = {{")
    for (m, ti, xp10, hp_b, pw_b, sp_b) in rows_b:
        L.append("  { %d, %d, %d, %.0f, %.1f, %.0f }," % (m, ti, xp10, hp_b, pw_b, sp_b))
    if not rows_b:
        L.append("  { 0, 5, 0, 0, 0, 0 },")
    L.append("};")
# spawn minute tables first (referenced by StageDef rows below)
for si, (silo_idx, order, sid, entries, e0) in enumerate(stage_rows):
    buckets = {}
    for e in entries:
        if not isinstance(e, dict):
            continue
        m = int(e.get("minute") or 0)
        b = buckets.setdefault(m, {"freq": None, "cap": 0, "types": []})
        fr = e.get("frequency")
        if fr:
            fr_s = float(fr) / 1000.0
            b["freq"] = fr_s if b["freq"] is None else min(b["freq"], fr_s)
        b["cap"] = max(b["cap"], int(e.get("minimum") or 0))
        for eid in (e.get("enemies") or []):
            ti = map_enemy(eid)
            if ti not in b["types"] and len(b["types"]) < 4:
                b["types"].append(ti)
    maxm = max(buckets.keys()) if buckets else 0
    rows = []
    prev = None
    for m in range(maxm + 1):
        b = buckets.get(m, prev)
        if b is None:
            b = {"freq": 1.5, "cap": 20, "types": [6]}
        rows.append(b)
        prev = b
    L.append(f"static const SpawnMinute SPAWNS_{si}[] = {{")
    for b in rows:
        types = (b["types"] + [6, 6, 6, 6])[:4]
        L.append("  { %.2ff, %d, %d, { %d, %d, %d, %d } }," % (
            b["freq"] or 1.5, b["cap"] or 20, max(1, len(b["types"])), *types))
    L.append("};")
L.append(f"static const StageDef STAGE_DEFS[{len(stage_rows)}] = {{")
for si, (silo_idx, order, sid, entries, e) in enumerate(stage_rows):
    mods = e.get("mods") or {}
    pretty = sid.replace("WS_40K_", "").replace("WS_AOS_", "").replace("WS_", "").replace("_", " ")
    silo = "SILO_AOS" if silo_idx == 1 else "SILO_40K"
    desc = clean(e.get("description") or STAGE_DESC.get(sid, ""), 80)
    banner = "".join(w.capitalize() for w in pretty.split())
    if sid == "WS_40K_DEATH_WORLD":
        banner = "DeathworldInvasion"
    unlocked = 1 if e.get("unlocked") else 0
    gtag, ptag, ptag2 = STAGE_BIOME[sid]
    _brows = stage_boss_rows.get(si, [])
    if _brows:
        _fmax = max(r[0] for r in _brows)
        _finals = [r[1] for r in _brows if r[0] == _fmax]
        ba = _finals[0]
        bb = _finals[1] if len(_finals) > 1 else _finals[0]
    else:
        ba, bb = STAGE_BOSS.get(sid, (24, 23))
    _dti, _dmax, _dfreq, _dchance, _dchancemax = stage_destr.get(si, (0, 10, 1.0, 10.0, 50.0))
    relics = e.get("relics") or []
    relic = clean(relics[0].replace("WS_40K_RELIC_", "").replace("WS_AOS_RELIC_", "").replace("_", " ").title(), 40) if relics else ""
    nmin = 0
    for _e in entries:
        if isinstance(_e, dict):
            nmin = max(nmin, int(_e.get("minute") or 0))
    L.append('  { "%s", "%s", "%s", "%s", "%s", %d, %s, %d, %d, BIOME_%s, BIOME_%s, %s, %d, %d, %d, %d, %d, %d, %.2f, %.2f, %.2f, %.2f, %.2f, %.2f, %.2f, %.2f, %.2f, %.2f, %.2f, %.2f, SPAWNS_%d, %d, BOSSES_%d, %d },' % (
        sid, pretty, desc, banner, relic, int(mods.get("TimeLimit") or 1500), silo, unlocked, order,
        gtag, ptag, f"BIOME_{ptag2}" if ptag2 else "-1", ba, bb,
        POT_BY_STAGE.get(si, -1), int(e.get("startingSpawns") or 10), _dti, _dmax,
        fnum(mods.get("ClockSpeed"), 1.0), fnum(mods.get("PlayerPxSpeed"), 1.0),
        fnum(mods.get("EnemySpeed"), 1.0), fnum(mods.get("ProjectileSpeed"), 1.0),
        fnum(mods.get("GoldMultiplier"), 1.0), fnum(mods.get("EnemyHealthMultiplier"), 1.0),
        fnum(mods.get("LuckBonus")), fnum(mods.get("XPBonus"), 1.0),
        stage_zoom.get(si, 1.15), _dfreq, _dchance, _dchancemax, si, nmin + 1, si, len(_brows)))
L.append("};")
L.append(f"#define STAGE_COUNT_ALL {len(stage_rows)}")
L.append("")
L.append("typedef struct { const char *name, *stage_name; int r, g, b; } PaintPotDef;")
_pretty_by_idx = {i: stage_rows[i][2].replace("WS_40K_", "").replace("WS_AOS_", "").replace("WS_", "").replace("_", " ") for i in range(len(stage_rows))}
L.append(f"static const PaintPotDef PAINT_POTS[{len(PAINT_POTS)}] = {{")
for _nm, _st, _r, _g, _b in PAINT_POTS:
    L.append('  { "%s", "%s", %d, %d, %d },' % (_nm, clean(_pretty_by_idx[_st], 40), _r, _g, _b))
L.append("};")
L.append(f"#define PAINT_POT_COUNT {len(PAINT_POTS)}")
L.append("")
# legacy Bastion shortcuts (retained for any remaining references)
L.append("#define STAGE_TIME_LIMIT 1500")
L.append("#define STAGE_PLAYER_SPEED_MUL 1.35f")
L.append("#define STAGE_ENEMY_SPEED_MUL 1.35f")
L.append("#define STAGE_XP_MUL 1.00f")
L.append("#define STAGE_SPAWN_FREQ_S 1.50f")
L.append("#define STAGE_STARTING_SPAWNS 10")

import sys
if "--overwrite" not in sys.argv:  # later tools patch its output (add_pc_weapons.py, gen_meta.py, prune_old_tables.py, pc_texts.py ...)
    sys.exit("generated_data.h is ahead of this generator now: running it would lose the PC build's weapons. Not written.")
OUT.write_text("\n".join(L) + "\n", encoding="utf-8")
json.dump(hero_order, open(ANALYSIS / "hero_order.json", "w", encoding="utf-8"), indent=1)
json.dump(weapon_icons, open(ANALYSIS / "weapon_icons.json", "w", encoding="utf-8"), indent=1)
print(f"wrote {OUT} ({len(L)} lines), heroes={len(hero_merge)}, weapons={len(weapon_ids)}")
