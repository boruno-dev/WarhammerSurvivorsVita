#!/usr/bin/env python3
"""src/generated_stages.h: the sixteen missions of the PC build (2.1.6): waves,
bosses, modes, light sources, relics and rescues. The order is that of
generated_maps.h. Run after gen_meta.py: python tools/gen_stages.py"""
import json, os, re, sys
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, "tools"))
from pc_tables import L, P
A = os.path.join(ROOT, "analysis")
ST, EN = L(P + "STAGE_DATA.txt"), L(P + "ENEMY_DATA.txt")
order = json.load(open(os.path.join(A, "meta_order.json")))
loc = json.load(open(os.path.join(A, "localization.json"), encoding="utf8")); loc = dict(loc.get("terms", loc))
loc.update(json.load(open(os.path.join(A, "localization_pc216.json"), encoding="utf8"))["terms"])
gd = open(os.path.join(ROOT, "src", "generated_data.h"), encoding="utf8").read()
def ids(name): i = gd.index(name + "["); return re.findall(r'\n  \{ "([^"]+)"', gd[i:gd.index("\n};", i)])
ENEMIES, HEROES = ids("ENEMY_DEFS"), ids("HERO_DEFS")
one = lambda v: v[0] if isinstance(v, list) else v
def sprite(k): return re.sub(r"(_[A-Z])?_\d+(\.png)?$", "", (one(EN[k]).get("frameNames") or ["?_0"])[0])
BY_SPRITE = {}
for i, e in enumerate(ENEMIES): BY_SPRITE.setdefault(sprite(e), i)
RULES = [("VIZZIK", 25), ("SKARBRAND", 26), ("TRUGG", 27), ("GREAT_UNCLEAN_ONE", 28), ("NORN", 8), ("GHAZGHKULL", 23), ("HIVETYRANT", 5), ("MORTARION", 24),
  ("STORMVERMIN", 21), ("BLOODLETTER", 20), ("FLESHHOUND", 20), ("BLOODCRUSHER", 20), ("PLAGUEMARINE", 3), ("BLIGHTLORD", 3), ("MYPHITIC", 3), ("HELBRUTE", 3),
  ("PLAGUEBEARER", 11), ("PLAGUE_DRONE", 11), ("MIASMIC", 11), ("BEAST_OF_NURGLE", 11), ("NURGLING", 12), ("POXWALKER", 4), ("RATOGOR", 21), ("CLAWLORD", 21),
  ("RATTLING", 16), ("GREYSEER", 16), ("WARLOCKENGINEER", 16), ("ACOLYTE", 16), ("BELLOFDOOM", 16), ("CLANRAT", 16), ("VERMINTIDE", 17), ("LOON", 18), ("SQUIG", 18),
  ("TROGGOTH", 18), ("MOON", 18), ("MUSHROOM", 18), ("BOINGROT", 18), ("BLOODREAVER", 19), ("BLOODSTOKER", 19), ("SKULLGRINDER", 19), ("WRATHAXE", 19),
  ("MIGHTYSKULLCRUSHER", 19), ("BLOODWARRIOR", 19), ("RIPPER", 9), ("TERMAGANT", 6), ("HORMAGAUNT", 2), ("LEAPER", 13), ("SPOREMINE", 14), ("BIOVORE", 14),
  ("ZOANTHROPE", 15), ("WARRIOR", 15), ("TYRANID_PRIME", 5), ("NOB", 10), ("WARBIKER", 22), ("BOMB_SQUIG", 0), ("GRETCHIN", 0), ("WEIRD_BOY", 7), ("BIG_MEK", 10),
  ("KILLA_KAN", 10), ("LOOTAS", 7), ("ORK_", 1), ("SKA_", 16), ("GLO_", 18), ("BOK_", 19), ("DEA_", 4), ("TYR_", 6)]
def enemy(k): # its own sprite if the rebuild has it, else the nearest one
    if k in ENEMIES: return ENEMIES.index(k)
    i = BY_SPRITE.get(sprite(k)) if k in EN else None
    return i if i is not None else next(i for pat, i in RULES if pat in k)
BOSS = {5, 8, 23, 24, 25, 26, 27, 28} | set(range(29, len(ENEMIES)))
BIOME = {"WS_40K_IMPERIAL_BASTION": ("40K_DESERT", "40K_TYRANID", "40K_DESERT"), "WS_40K_GALLOWDARK": ("40K_GALLOWDARK",), "WS_40K_ORK_STRONGHOLD": ("40K_ORK",),
  "WS_40K_IMPERIAL_SHIPYARD": ("40K_IMPERIALSHIPYARD",), "WS_40K_DEATH_WORLD": ("40K_DEATHWORLD",), "WS_40K_DESERT_WASTELAND": ("40K_DESERT",), "WS_AOS_GREAT_PARCH": ("AOS_AQSHY",),
  "WS_AOS_SKRAPPA_SPILL": ("AOS_SKRAPPASPILL",), "WS_AOS_BLOODWIND_SPOIL": ("AOS_BLOODWINDSPOIL",), "WS_AOS_UNDER_EMPIRE": ("AOS_SKAVEN",),
  "WS_AOS_HAMMERHAL": ("AOS_HAMMERHAL_AQSHY", "AOS_HAMMERHAL"), "WS_AOS_GNARLWOOD": ("AOS_GNARLWOOD",), "WS_40K_HOBBY_TABLE": ("40K_DESERT",), "WS_40K_THE_WARP": ("40K_GALLOWDARK",),
  "WS_AOS_HOBBY_TABLE": ("AOS_AQSHY",), "WS_AOS_CITADEL_OF_SKULLS": ("AOS_GNARLWOOD",)}
LIGHT = {"WS_40K_INFESTATION_NODE": 0, "WS_40K_HOMING_BEACON": 1, "WS_40K_ORK_FIRE_BARREL": 2, "WS_AOS_SKAVEN_TORCH": 3, "WS_AOS_BOSSLOON_MUSHROOM": 4, "WS_AOS_KHORNE_BANNER": 5}
f = lambda v, d=0.0: float(v if v is not None else d)
def q(s): return '"' + (s or "").replace("\\", "\\\\").replace('"', '\\"').replace("\n", " ").replace("’", "'").replace("‘", "'").replace("–", "-") + '"'
def mods(m, base):
    t = m.get("TimeMods") or {}
    return "{ %d, %.3ff, %.3ff, %.3ff, %.3ff, %.3ff, %.3ff, %.3ff, %.3ff, %.3ff, %.4ff, %d }" % (int(m.get("TimeLimit") or 0), f(m.get("ClockSpeed"), base), f(m.get("PlayerPxSpeed"), base),
        f(m.get("EnemySpeed"), base), f(m.get("ProjectileSpeed"), base), f(m.get("GoldMultiplier"), base), f(m.get("EnemyHealthMultiplier"), base), f(m.get("LuckBonus")),
        f(m.get("XPBonus"), base), f(t.get("hpPerMinute")), f(t.get("speedPerMinute")), int(m.get("StartingSpawns") or 0))
O, table = [], []
for si, sid in enumerate(order["stages"]):
    rows = ST[sid]; d = rows[0]; mins, bosses = {}, []
    for r in rows:
        m = int(r.get("minute") or 0); b = mins.setdefault(m, [None, 0, []])
        if r.get("frequency"): b[0] = min(b[0] or 1e9, float(r["frequency"]) / 1000)
        b[1] = max(b[1], int(r.get("minimum") or 0))
        for k in r.get("enemies") or []:
            t = enemy(k)
            if t not in b[2] and len(b[2]) < 4: b[2].append(t)
        chest = r.get("treasure")
        for k in r.get("bosses") or []:
            if str(k).strip() in EN: bosses.append((m * 60, k.strip(), 1, chest)); chest = None # The Warp names one that no table defines
        for e in r.get("events") or []: # single big ones among the timed events
            if e["eventType"] == "GENERIC_BOSS_SPAWN" and enemy(e["moreY"]) >= 29:
                bosses.append((m * 60 + round(f(e.get("delay")) / 1000), e["moreY"], min(4, int(e.get("moreX") or 1)), None))
    prev = [1.5, 20, [0]]; out = []
    for m in range(max(mins) + 1): prev = mins.get(m, prev); out.append(prev)
    O += ["static const SpawnMinute SPAWNS_%d[] = {" % si] + ["  { %.2ff, %d, %d, { %s } }," % (b[0] or 1.5, b[1] or 20, len(b[2]), ", ".join(map(str, (b[2] + [0] * 4)[:4]))) for b in out] + ["};"]
    br = []
    for sec, k, n, chest in sorted(bosses, key=lambda b: b[0]):
        t = enemy(k); e = one(EN.get(k) or {})
        if any(x.startswith("  { %d, %d," % (sec, t)) for x in br): continue
        hp = 0 if t in BOSS and t < 29 else f(e.get("minHp")) or f(e.get("maxHp"), 10) * 40
        c = "0, 0, { 0 }"
        if chest: c = "%d, %d, { %s }" % (min(100, chest["chances"][0]), min(100, chest["chances"][1]), ", ".join("CP_" + p for p in (chest["prizeTypes"] + ["EXISTING_ANY"] * 5)[:5]))
        br.append("  { %d, %d, %d, %d, %.0f, %.1f, %.0f, %d, %s }, // %s" % (sec, t, n, round(f(e.get("xp")) * 10), hp, f(e.get("power")), f(e.get("speed")), bool(chest), c, k))
    O += ["static const BossSpawn BOSSES_%d[] = {" % si] + (br or ["  { 0 },"]) + ["};"]
    bio = (BIOME[sid] * 2 + (None,))[:3] if len(BIOME[sid]) < 3 else BIOME[sid]
    name = loc.get("stageLang/{%s}stageName" % sid) or loc.get("stageLang/{%s}name" % sid) or d["stageName"]
    rel = [order["items"].index(x) for x in d.get("relics") or []]; res = [HEROES.index(x) for x in d.get("rescues") or []]
    pad = lambda v, n: ", ".join(map(str, (v + [-1] * n)[:n]))
    table.append("  { %s, %s, %s, %s, %s, %d, %d, %d, %d, BIOME_%s, BIOME_%s, %s, %d, %d, %d, %.2ff, %.1ff, %.1ff, %.2ff, %s, %s, %s, %d, %d, { %s }, { %s }, SPAWNS_%d, %d, BOSSES_%d, %d }," % (
        q(sid), q(name), q(loc.get("stageLang/{%s}description" % sid) or d.get("description")), q(loc.get("stageLang/{%s}tips" % sid) or d.get("tips")), q((d.get("uiFrame") or "").replace(".png", "")),
        "WH_AOS" in d["silos"], bool(d.get("unlocked")), bool(d.get("hidden")), d["order"], bio[0], bio[1], "BIOME_" + bio[2] if bio[2] else "-1",
        int(d.get("startingSpawns") or 0), LIGHT.get(d.get("destructibleType"), 0), int(d.get("maxDestructibles") or 0), f(d.get("destructibleFreq"), 1000) / 1000, f(d.get("destructibleChance")),
        f(d.get("destructibleChanceMax")), f(d.get("zoom"), 1.15), mods(d["mods"], 1), mods(d.get("hyper") or {}, 0), mods(d.get("inverse") or {}, 0), bool((d.get("hyper") or {}).get("unlocked")),
        bool(d.get("randomMinutes")), pad(rel, 4), pad(res, 2), si, len(out), si, len(br)))
H = ["// Generated by tools/gen_stages.py from the tables of the PC build (2.1.6) -- do not edit.", "#pragma once",
     "typedef struct { float freq_s; int cap, ntypes, types[4]; } SpawnMinute;",
     "typedef struct { int sec, type, n, xp10; float hp, power, speed; unsigned char chest, five, three, prize[5]; } BossSpawn; // hp 0: that of ENEMY_DEFS; percent chances of a chest with 5 or 3 prizes",
     "enum { CP_NEW_ANY, CP_EXISTING_WEAPON, CP_EXISTING_ANY, CP_COINS, CP_ARCANA, CP_FIXED, CP_EVOLUTION, CP_EVO_ARCANA }; // what a chest holds (Treasure.PrizeType)",
     "typedef struct { int timelimit; float clock, player_spd, enemy_spd, proj_spd, gold, hp, luck, xp, hp_per_min, speed_per_min; int starting_spawns; } StageMods;",
     "typedef struct {", "  const char *id, *name, *desc, *tips, *banner;", "  int silo, unlocked, secret, order, biome, prop_biome, prop_biome2;",
     "  int starting_spawns, destr_type, destr_max; float destr_freq_s, destr_chance, destr_chance_max, zoom;",
     "  StageMods mods, hyper, inverse;   // the last two are added on top in 'Eavy Metal and Purity mode", "  int hyper_unlocked, random_minutes;", "  short relics[4], rescues[2];",
     "  const SpawnMinute *spawns; int spawn_minutes;", "  const BossSpawn *bosses; int nbosses;", "} StageDef;"]
H += O + ["#define STAGE_COUNT_ALL %d" % len(table), "static const StageDef STAGE_DEFS[STAGE_COUNT_ALL] = {"] + table + ["};"]
open(os.path.join(ROOT, "src", "generated_stages.h"), "w", encoding="utf8", newline="\n").write("\n".join(H) + "\n")
print(len(table), "missions")
