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
RULES = [("BULLET_HELL", 8), ("VERMINTIDE", 17), ("VIZZIK", 25), ("SKARBRAND", 26), ("TRUGG", 27), ("GREAT_UNCLEAN_ONE", 28), ("NORN", 8), ("GHAZGHKULL", 23), ("HIVETYRANT", 5), ("MORTARION", 24),
  ("STORMVERMIN", 21), ("BLOODLETTER", 20), ("FLESHHOUND", 20), ("BLOODCRUSHER", 20), ("PLAGUEMARINE", 3), ("BLIGHTLORD", 3), ("MYPHITIC", 3), ("HELBRUTE", 3),
  ("PLAGUEBEARER", 11), ("PLAGUE_DRONE", 11), ("MIASMIC", 11), ("BEAST_OF_NURGLE", 11), ("NURGLING", 12), ("POXWALKER", 4), ("RATOGOR", 21), ("CLAWLORD", 21),
  ("RATTLING", 16), ("GREYSEER", 16), ("WARLOCKENGINEER", 16), ("ACOLYTE", 16), ("BELLOFDOOM", 16), ("CLANRAT", 16), ("VERMINTIDE", 17), ("LOON", 18), ("SQUIG", 18),
  ("TROGGOTH", 18), ("MOON", 18), ("MUSHROOM", 18), ("BOINGROT", 18), ("BLOODREAVER", 19), ("BLOODSTOKER", 19), ("SKULLGRINDER", 19), ("WRATHAXE", 19),
  ("MIGHTYSKULLCRUSHER", 19), ("BLOODWARRIOR", 19), ("RIPPER", 9), ("TERMAGANT", 6), ("HORMAGAUNT", 2), ("LEAPER", 13), ("SPOREMINE", 14), ("BIOVORE", 14),
  ("ZOANTHROPE", 15), ("WARRIOR", 15), ("TYRANID_PRIME", 5), ("NOB", 10), ("WARBIKER", 22), ("BOMB_SQUIG", 0), ("WARBOSS_SQUIG", 0), ("GRETCHIN", 0), ("WEIRD_BOY", 7), ("BIG_MEK", 10),
  ("KILLA_KAN", 10), ("LOOTAS", 7), ("ORK_", 1), ("SKA_", 16), ("GLO_", 18), ("BOK_", 19), ("DEA_", 4), ("TYR_", 6)]
def enemy(k): # its own sprite if the rebuild has it, else the nearest one
    if k in ENEMIES: return ENEMIES.index(k)
    i = BY_SPRITE.get(sprite(k)) if k in EN else None
    return i if i is not None else next(i for pat, i in RULES if pat in k)
# Every kind of enemy of the tables with its own numbers: the first ones are those of ENEMY_DEFS, in the same order.
BULLETS = ["WS_40K_TYR_WARPBULLET", "WS_40K_ORK_DEFF_GUN_BULLET", "WS_40K_DEA_PLAGUEMARINE_BULLET", "WS_40K_DEA_MYPHITIC_BLIGHT_HAULER_MISSILE_FRAG", "WS_AOS_SKA_WARPBULLET",
  "WS_AOS_BOK_FLAMINGSKULL_A_PROJECTILE", "WS_AOS_GLO_FELLWATERTROGGOTH_BULLET", "WS_40K_WARBOSS_DAKKA", "WS_40K_ORK_WARLORD_DAKKA", "WS_AOS_SKA_ACOLYTE_GLOBADIER_GLOBE", "WS_BULLET_HELL_BULLET_STRONGER", "WS_40K_ORK_EADBANGER", "ROKKIT", "WS_40K_ORK_SHOKK_ATTACK_GUN_BLAST", "WS_40K_TYR_SPOREMINE"]
UPPER = {k.upper(): k for k in EN} # the original reads names without regard to case
VARS = []
def var(k):
    k = UPPER.get(str(k).strip().upper())
    if k is None: return -1
    if k not in VARS: VARS.append(k)
    return VARS.index(k)
for k in ENEMIES: assert var(k) == ENEMIES.index(k), k
OWN_SKILLS = (2, 4, 5, 6, 7, 9, 10, 13, 16, 17, 19, 21, 22, 23, 24, 25) # those of enemy_skills.h
SKILL = {0: "EV_HP_LEVEL", 1: "EV_FIXED", 3: "EV_MEDUSA", 18: "EV_ERRATIC", 20: "EV_HP_NOW"}
# The circle of an enemy or a bullet, as in EnemyController.OnRecycleEnemy: 0.4 of the shorter side of its picture, resting on its feet, unless
# the table has one of its own (offsets from the picture's upper left corner). -> radius, and how far above the feet its middle is; px
from extract_real_assets import Bundle
RECTS = {s[0].lower(): s[1] for s in Bundle("datapack.unity3d").sprites}
def circle(k):
    e = one(EN[k]); n = re.sub(r"\.png$", "", (e.get("frameNames") or ["?"])[0]).lower(); b = re.sub(r"_\d+$", "", n)
    r = next((RECTS[x] for x in (b + "_i01", n, b + "_1", b + "_01", b) if x in RECTS), None)
    if r is None: print("no picture for the circle of", k); return 20, 20
    w, h, c = r["width"], r["height"], e.get("colliderOverride"); rad = min(w, h) * (c["radius"] if c else 0.4); s = f(e.get("scale"), 1)
    return rad * s, (h - c["offsetY"] - rad if c else rad) * s
# Kinds with a class of their own in the original: src/enemy_specials.h
SPECIAL = [("SP_GRUKK", "ORK_GRUKK"), ("SP_WEIRDBOY", "ORK_WEIRD_BOY"), ("SP_MEK", "ORK_BIG_MEK"), ("SP_CLAWLORD", "SKA_CLAWLORD"), ("SP_STOKER", "BLOODSTOKER"), ("SP_AXE", "WRATHAXE"), ("SP_MOON", "MALEVOLENT_MOON"),
  ("SP_MANGLER", "MANGLER_SQUIG"), ("SP_GUN", "RATTLING_GUN"), ("SP_MUSHROOM", "MORKS_MIGHTY_MUSHROOM"), ("SP_FANATIC", "LOONSMASHA_FANATIC"), ("SP_FURNACE", "PLAGUEFURNACE"), ("SP_CANNON", "BOK_SKULLCANNON"),
  ("SP_BIOVORE", "TYR_BIOVORE"), ("SP_LOOTA", "ORK_LOOTAS"), ("SP_FELLWATER", "FELLWATERTROGGOTH"), ("SP_MAKARI", "ORK_MAKARI"), ("SP_BEAST", "BEAST_OF_NURGLE"), ("SP_SQUIG", "WARBOSS_SQUIG"), ("SP_ASSISTANT", "GRETCHIN_ASSISTANT"), ("SP_BOINGROT", "BOINGROT_BOUNDERZ")]
def special(k): return next((s for s, n in SPECIAL if n in k and not (s == "SP_GUN" and one(EN[k]).get("speed") != 600)), "SP_NONE")
def var_row(k):
    e = one(EN[k]); sk = e.get("skills") or []
    fl = [v for s, v in SKILL.items() if s in sk] + (["EV_GHOST"] if e.get("passThroughWalls") else [])
    b = str(e.get("bulletType") or "").upper(); own = k.startswith(("WS_40K_ORK_BIG_MEK", "WS_40K_ORK_GRUKK", "WS_40K_ORK_LOOTAS")) # these move like the rest
    lo, hi = 0, 0
    if not own and (b or e.get("fixedMovementRangeMin") is not None):
        lo, hi = f(e.get("fixedMovementRangeMin"), 48000), f(e.get("fixedMovementRangeMax"), 50000) # squared pixels
        if e.get("stopMovingWhenInFixedRange") is not False: fl.append("EV_STOP")
    if e.get("onlyFireWhenInRange"): fl.append("EV_NEAR")
    if e.get("doWiggle") is False or "MIASMIC" in k: fl.append("EV_STILL")
    kb = 0 if e.get("immuneToKnockback") else f(e.get("knockback"))
    bi = BULLETS.index(b) if b in BULLETS else -1
    return "  { %d, %s, %g, %g, %g, %g, %g, %g, %d, %.2ff, %.2ff, %.2ff, %d, %.0f, %.0f, { %.2ff, %.2ff, %.2ff }, %.1ff, %.1ff, %d, %d, 0x%x, %.2ff, %d, %d, %d, %d, %d, %.2ff, 0x%s, %d }, // %s" % ((enemy(k), " | ".join(fl) or "0", f(e.get("maxHp")), f(e.get("minHp") or e.get("minHP")),
        f(e.get("speed")), f(e.get("power")), f(e.get("xp")), kb, bi, f(e.get("fireDelay"), 2250 if "LOOTAS" in k else 2000) / 1000, f(e.get("fireDelayRandomness")) / 1000, f(e.get("fireInterval")) / 1000,
        int(e.get("fireAmount") or 1), lo, hi, f(e.get("erraticChangeTimeMin")), f(e.get("erraticChangeTimeMax")), f(e.get("erraticOffsetSpeedMultiplier"))) + circle(k) + tuple((e.get("projectileOriginOffset") or {}).get(c) or 0 for c in "xy") + (sum(1 << s for s in set(sk) if s in OWN_SKILLS) | (1 << 26 if "PLAGUEMONK" in k or "PLAGUE_MONK" in k else 0), float(f(e.get("selfHealingRate"))), f(e.get("moreX")), f(e.get("moreY")), 1 if "SPOREMINE" in k else 2 if "BEAST_OF_NURGLE" in k else 3 if "MIASMIC" in k else 4 if "SKARBRAND" in k else 5 if k.startswith("WS_40K_DEA_MYPHITIC_BLIGHT_HAULER") else 6 if "KILLA_KAN" in k else 0) + looks_of(k) + (f(e.get("scale"), 1), looks.outline(k) or "0", PAGE.get(k.upper(), -1), k))
# What they resist: a chance for each status effect, a part of each kind of damage (EnemyController.TestStatusEffectResistance, GetDamaged); percent
R_STATUS = ["SLOWED", "STUNNED", "STASIS", "VULNERABLE", "BATTLE_SHOCKED", "OILED", "BURNING", "POISONED", "BLEEDING"]
R_DAMAGE = ["DEFAULT", "FIRE", "POISON", "SHOCK", "GRAVITY", "FROST", "WARP", "NULL", "INSTANT_KILL", "HOLY"] # DamageType
RESISTS = [([0] * len(R_STATUS), [0] * len(R_DAMAGE))]
def resist(k):
    e = one(EN[k]); s = dict(e.get("statusEffectResistances") or {}); d = dict(e.get("damageTypeResistances") or {})
    if e.get("res_Freeze") is not None: s.setdefault("STASIS", e["res_Freeze"])
    if e.get("res_InstantKill") is not None: d.setdefault("INSTANT_KILL", e["res_InstantKill"])
    pc = lambda v: max(-100, min(100, round(100 * float(v or 0)))); r = ([pc(s.get(x)) for x in R_STATUS], [pc(d.get(x)) for x in R_DAMAGE])
    if r not in RESISTS: RESISTS.append(r)
    return RESISTS.index(r)
# Their pictures. Built after all kinds are known, so by name: tools/looks.py
import looks
BEST = re.findall(r'\n  \{ "([^"]+)"', gd[gd.index("BESTIARY_DEFS["):gd.index("\n};", gd.index("BESTIARY_DEFS["))])
PAGE = {v.upper(): i for i, b in reversed(list(enumerate(BEST))) for v in (one(EN[b]).get("bVariants") or [])}
PAGE.update({b.upper(): i for i, b in enumerate(BEST)})
LOOKS, LOOK_LIST = [], []
FXS = set(re.findall(r"^  FX_(\w+),", open(os.path.join(ROOT, "src", "generated_fx.h"), encoding="utf8").read(), re.M))
FXN = {"FX_" + n.split("_", 1)[1]: int(c) for n, c in re.findall(r'\{"(\w+)", \d+, (\d+)', open(os.path.join(ROOT, "src", "generated_fx.h"), encoding="utf8").read())} # frames there are: a missing one is left out, as in the original
def fx(n): n = looks.ident(n); return "FX_" + n if n in FXS else "-1"
def look(b, k):
    e = one(EN[k]); old = looks.OLD.get(b.lower()); alt = looks.ALT.get(b, b + "_Synapse") + "_i"
    idle = "-1" if old else fx(b + "_i") if fx(b + "_i") != "-1" else fx(b)
    row = "{ %d, %d, %s, %d, %s, %s, %s, %d }" % ((old or (enemy(k), 0)) + (idle, FXN.get(idle, 99) if e.get("idleFrameCount", 1) > FXN.get(idle, 99) else e.get("idleFrameCount") or 1, "-1" if old or not e.get("end") else fx(b), fx(b + "_o"), fx(alt), e.get("idleAnimationFPS") or 8))
    row = row + ", // " + b
    if row not in LOOKS: LOOKS.append(row)
    return LOOKS.index(row)
def looks_of(k):
    l = [look(b, k) for b in looks.bases(k)][:4]
    for i in range(len(LOOK_LIST) - len(l) + 1):
        if LOOK_LIST[i:i + len(l)] == l: return i, len(l)
    LOOK_LIST.extend(l); return len(LOOK_LIST) - len(l), len(l)
EVENTS = {"WS_GENERIC_SWARM": "SE_SWARM", "GENERIC_SWARM": "SE_SWARM", "SKELETON_SWARM": "SE_SWARM", "WS_GENERIC_WALL_CIRCLE": "SE_CIRCLE", "GENERIC_CIRCLE": "SE_CIRCLE",
  "WS_GENERIC_WALL_CIRCLE_SAFE": "SE_CIRCLE_SAFE", "WS_GENERIC_WALL_MEDUSA": "SE_WALL", "WS_GENERIC_WALL_MEDUSA_SAFE": "SE_WALL_SAFE", "GENERIC_BOSS_SPAWN": "SE_BOSS",
  "MONSTER_DANCE": "SE_DANCE", "GENERIC_CARDINAL_SPAWN": "SE_CARDINAL", "WS_40K_ORK_GRETCHIN_SWARM": "SE_GRETCHIN"}
LASTING = {"SE_SWARM": 10, "SE_CIRCLE": 60, "SE_CIRCLE_SAFE": 60, "SE_WALL": 15, "SE_WALL_SAFE": 15, "SE_DANCE": 10, "SE_CARDINAL": 10} # seconds, where the table says nothing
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
O, table, ALL_ROWS = [], [], []
var("WS_40K_TYR_SPOREMINE"); var("WS_40K_ORK_RUNTHERD")
POTS = re.findall(r'^  \{ "([A-Z_]+)", "[^"]*", [01], 0x', open(os.path.join(ROOT, "src", "generated_meta.h"), encoding="utf8").read().split("POT_DEFS[POT_COUNT]")[1].split("};")[0], re.M)
for si, sid in enumerate(order["stages"]):
    rows = ST[sid]; d = rows[0]; mins, bosses, events = {}, [], []
    for r in rows:
        m = int(r.get("minute") or 0); b = mins.setdefault(m, [None, 0, []])
        if r.get("frequency"): b[0] = min(b[0] or 1e9, float(r["frequency"]) / 1000)
        b[1] = max(b[1], int(r.get("minimum") or 0))
        for k in r.get("enemies") or []:
            t = var(k)
            if t >= 0: b[2].append(t) # one named twice comes twice
        chest = r.get("treasure")
        for k in r.get("bosses") or []:
            if str(k).strip() in EN: bosses.append((m * 60, k.strip(), 1, chest)); chest = None # The Warp names one that no table defines
        for e in r.get("events") or []:
            kind = EVENTS.get(e["eventType"])
            if not kind: continue # CYCLE_COMPLETE
            v = var("WS_40K_ORK_GRETCHIN" if kind == "SE_GRETCHIN" else e.get("moreY"))
            if v < 0: print("unknown enemy", sid, m, e); continue
            z = e.get("moreZ")
            events.append("  { %d, %s, %d, %d, %.2ff, %d, %.1ff, %.1ff, %.2ff }," % (m, kind, v, int(e.get("moreX") or (50 if e["eventType"] == "GENERIC_SWARM" else 0)), f(e.get("delay")) / 1000, int(e.get("repeat") or 0),
                f(e.get("duration"), LASTING.get(kind, 0) * 1000) / 1000, f(e.get("angle"), -1), f(z, 1)))
    prev = [1.5, 20, [0]]; out = []; events.sort(key=lambda s: int(s[4:s.index(",")]))
    for m in range(max(mins) + 1): prev = mins.get(m, prev); out.append(prev)
    ALL_ROWS += out
    O += ["static const SpawnMinute SPAWNS_%d[] = {" % si] + ["  { %.2ff, %d, %d, { %s } }," % (b[0] or 1.5, b[1] or 20, len(b[2]), ", ".join(map(str, b[2] or [0]))) for b in out] + ["};"]
    br = []
    for sec, k, n, chest in sorted(bosses, key=lambda b: b[0]):
        t = var(k)
        if any(x.startswith("  { %d, %d," % (sec, t)) for x in br): continue
        c = "0, 0, 0, { 0 }"
        if chest: c = "%d, %d, %d, { %s }" % (*(min(100, v) for v in chest["chances"][:3]), ", ".join("CP_" + p for p in (chest["prizeTypes"] + ["EXISTING_ANY"] * 5)[:5]))
        br.append("  { %d, %d, %d, %s }, // %s" % (sec, t, bool(chest), c, k))
    O += ["static const BossSpawn BOSSES_%d[] = {" % si] + (br or ["  { 0 },"]) + ["};"]
    O += ["static const StageEvent EVENTS_%d[] = {" % si] + (events or ["  { 0 },"]) + ["};"]
    bio = (BIOME[sid] * 2 + (None,))[:3] if len(BIOME[sid]) < 3 else BIOME[sid]
    name = loc.get("stageLang/{%s}stageName" % sid) or loc.get("stageLang/{%s}name" % sid) or d["stageName"]
    rel = [order["items"].index(x) for x in d.get("relics") or []]; res = [HEROES.index(x) for x in d.get("rescues") or []]
    pot = POTS.index(d["paintPots"][0]) if d.get("paintPots") else -1
    pad = lambda v, n: ", ".join(map(str, (v + [-1] * n)[:n]))
    table.append("  { %s, %s, %s, %s, %s, %d, %d, %d, %d, BIOME_%s, BIOME_%s, %s, %d, %d, %d, %.2ff, %.1ff, %.1ff, %.2ff, %s, %s, %s, %d, %d, { %s }, { %s }, %d, SPAWNS_%d, %d, BOSSES_%d, %d, EVENTS_%d, %d }," % (
        q(sid), q(name), q(loc.get("stageLang/{%s}description" % sid) or d.get("description")), q(loc.get("stageLang/{%s}tips" % sid) or d.get("tips")), q((d.get("uiFrame") or "").replace(".png", "")),
        "WH_AOS" in d["silos"], bool(d.get("unlocked")), bool(d.get("hidden")), d["order"], bio[0], bio[1], "BIOME_" + bio[2] if bio[2] else "-1",
        int(d.get("startingSpawns") or 0), LIGHT.get(d.get("destructibleType"), 0), int(d.get("maxDestructibles") or 0), f(d.get("destructibleFreq"), 1000) / 1000, f(d.get("destructibleChance")),
        f(d.get("destructibleChanceMax")), f(d.get("zoom"), 1.15), mods(d["mods"], 1), mods(d.get("hyper") or {}, 0), mods(d.get("inverse") or {}, 0), bool((d.get("hyper") or {}).get("unlocked")),
        bool(d.get("randomMinutes")), pad(rel, 4), pad(res, 2), pot, si, len(out), si, len(br), si, len(events)))
H = ["// Generated by tools/gen_stages.py from the tables of the PC build (2.1.6) -- do not edit.", "#pragma once",
     "enum { EV_HP_LEVEL = 1, EV_HP_NOW = 2, EV_FIXED = 4, EV_MEDUSA = 8, EV_ERRATIC = 16, EV_GHOST = 32, EV_STOP = 64, EV_NEAR = 128, EV_STILL = 256 /* does not rock as it walks */ };",
     "// ENEMY_DATA. Wounds times the hero's level when it comes (HP_LEVEL) or all the time (HP_NOW); keeps the way it first took (FIXED), sways up and down (MEDUSA),",
     "// zigzags (ERRATIC), walks through walls (GHOST); lo, hi: squared distance it keeps, where it stands still (STOP); shoots only there (NEAR)",
     "typedef struct { short type, fl; float hp, min_hp, speed, power, xp, knock; short bullet; float fire_s, fire_rnd, fire_gap; short fire_n; int lo, hi; float erratic[3], r, up; short ox, oy; unsigned sk; float heal; short boom, boom_r, boom_look; short look, looks; float scale; unsigned line; short page, resist, who; } EnemyVar; // r: its circle; up: the middle of it above the feet; ox, oy: where its bullets come from, from the feet, y up; sk: its skills (enemy_skills.h); heal: of its Wounds a second; boom: damage and reach of its self-destruction; looks: how many of LOOK_LIST from look on, one of which it gets; line: the colour around it, 0xRRGGBB, 0 for none; page: in the Bestiarium; who: SP_, for enemy_specials.h",
     "enum { SP_NONE, " + ", ".join(s for s, n in SPECIAL) + " };",
     "typedef struct { signed char type, variant; short idle, n, death, line, alt, fps; } Look; // effects of generated_fx.h; idle -1: the pictures of enemy_frames[type][variant]; alt: near a Synapse leader, in a Rat Ogor's fury",
     "enum { EB_LEVEL = 1 /* Wounds x the hero's level */, EB_DIES = 2 /* gone when it touches the hero */, EB_LOB = 4 /* thrown in an arc, bursts where it lands */, EB_FACES = 8 /* turned the way it flies */, EB_GLOBE = 16 /* leaves a cloud */, EB_HOME = 32 /* follows the hero */, EB_ROKKIT = 64, EB_SHOKK = 128 /* enemy_specials.h */ };",
     "typedef struct { float speed, power, r, up, hp; short fl, type, looks, fx, bursts; } EnemyBullet; // type: the kind of enemy it counts as; looks: that many pictures, two effects apart",
     "typedef struct { float freq_s; short min, ntypes, types[%d]; } SpawnMinute; // types: ENEMY_VARS" % max(len(b[2]) for b in ALL_ROWS),
     "typedef struct { int sec; short var; unsigned char chest, five, three, one, prize[5]; } BossSpawn; // percent chances of a chest with 5, 3 or 1 prizes, tried in that order; else none",
     "enum { SE_SWARM, SE_CIRCLE, SE_CIRCLE_SAFE, SE_WALL, SE_WALL_SAFE, SE_BOSS, SE_DANCE, SE_CARDINAL, SE_GRETCHIN };",
     "typedef struct { short minute, kind, var, n; float delay; short repeat; float dur, angle, z; } StageEvent; // seconds; angle -1: any; z: size of a ring, side of a wall",
     "enum { CP_NEW_ANY, CP_EXISTING_WEAPON, CP_EXISTING_ANY, CP_COINS, CP_ARCANA, CP_FIXED, CP_EVOLUTION, CP_EVO_ARCANA }; // what a chest holds (Treasure.PrizeType)",
     "typedef struct { int timelimit; float clock, player_spd, enemy_spd, proj_spd, gold, hp, luck, xp, hp_per_min, speed_per_min; int starting_spawns; } StageMods;",
     "typedef struct {", "  const char *id, *name, *desc, *tips, *banner;", "  int silo, unlocked, secret, order, biome, prop_biome, prop_biome2;",
     "  int starting_spawns, destr_type, destr_max; float destr_freq_s, destr_chance, destr_chance_max, zoom;",
     "  StageMods mods, hyper, inverse;   // the last two are added on top in 'Eavy Metal and Purity mode", "  int hyper_unlocked, random_minutes;", "  short relics[4], rescues[2], paint; // -1: none",
     "  const SpawnMinute *spawns; int spawn_minutes;", "  const BossSpawn *bosses; int nbosses;", "  const StageEvent *events; int nevents;", "} StageDef;"]
var("WS_40K_ORK_BOY_GHAZGHKULL") # last, so that the others keep their numbers
var("WS_AOS_SKA_VERMINTIDE_VIZZIK")
for k in ("WS_40K_WARBOSS_SQUIG", "WS_40K_ORK_GRETCHIN_ASSISTANT", "WS_40K_ORK_GRETCHIN"): var(k) # sent by the special ones
ROWS = [var_row(k) for k in VARS]
H += ["static const Look LOOKS[] = {"] + ["  " + l for l in LOOKS] + ["};", "static const short LOOK_LIST[] = {%s};" % ", ".join(map(str, LOOK_LIST))]
ROWS = [re.sub(r" \}, // ", ", %d, %s }, // " % (resist(k), special(k)), r, count=1) for k, r in zip(VARS, ROWS)]
HITVFX = "None Default Stasis Fire Warp Holy Frost Gravity Bleed Blocked Shock Null Poison".split()
WHIT = {k: one(v).get("hitVfx") or one(v).get("hitVFX") or "Default" for k, v in L(P + "WEAPON_DATA.txt").items()}
WTYPE = {k: one(v).get("damageType") or "DEFAULT" for k, v in L(P + "WEAPON_DATA.txt").items()}
H += ["enum { " + ", ".join("RS_" + x for x in R_STATUS) + ", RS_COUNT };", "enum { " + ", ".join("DT_" + x for x in R_DAMAGE) + ", DT_COUNT };",
  "static const struct { signed char status[RS_COUNT], damage[DT_COUNT]; } RESISTS[] = { // percent"] + ["  { {%s}, {%s} }," % (", ".join(map(str, a)), ", ".join(map(str, b))) for a, b in RESISTS] + ["};",
  "static const unsigned char WEP_DAMAGE[WEP_COUNT] = { // DT_ of each weapon", "  " + ", ".join(str(R_DAMAGE.index(WTYPE.get(w, "DEFAULT"))) for w in ids("WEAPON_DEFS")), "};",
  "static const unsigned char WEP_HIT[WEP_COUNT] = { // HIT_ of each weapon (hit_fx.h)", "  " + ", ".join(str(HITVFX.index(WHIT.get(w, "Default"))) for w in ids("WEAPON_DEFS")), "};"]
META = open(os.path.join(ROOT, "src", "generated_meta.h"), encoding="utf8").read()
BIT = {p: re.search(r"enum \{ (%s_[^}]*), %s_COUNT" % (p, p), META)[1].replace(p + "_", "").split(", ") for p in ("FAC", "KW")}
def key_row(k): # for objectives: a family counts only what its Bestiary entry lists (bVariants)
    e = one(EN[k]); t = enemy(k); own = k == VARS[t] or k in [x.upper() for x in one(EN[VARS[t]]).get("bVariants") or []]
    return "{0x%x,0x%x,%d,%d}" % (sum(1 << i for i, x in enumerate(BIT["FAC"]) if x in (e.get("factionKeywords") or [])), sum(1 << i for i, x in enumerate(BIT["KW"]) if x in (e.get("keywords") or [])), t if own else -1, "WIZARD" in (e.get("keywords") or []))
H += ["typedef struct { unsigned facs; unsigned char kws; signed char counts; unsigned char wizard; } VarKeys; // counts: as which of the first ENEMY_TYPES kinds",
  "static const VarKeys VAR_KEYS[] = {"] + ["  " + ", ".join(key_row(k) for k in VARS[i:i + 8]) + "," for i in range(0, len(VARS), 8)] + ["};", "#define VAR_COUNT %d" % len(VARS)]
H += ["static const EnemyVar ENEMY_VARS[] = {"] + ROWS + ["};", "enum { BULLET_SPOREMINE = %d, VAR_SPOREMINE = %d, VAR_RUNTHERD = %d, VAR_BOMB_SQUIG = %d, VAR_PLAGUE_DRONE = %d, VAR_BLIGHTLORD = %d, BULLET_GHAZ = %d, VAR_GHAZ = %d, VAR_GHAZ_BOY = %d, BULLET_STRONG = %d, VAR_VIZZIK_RAT = %d, BULLET_EADBANGER = %d, BULLET_ROKKIT = %d, BULLET_SHOKK = %d, VAR_SQUIG = %d, VAR_ASSISTANT = %d, VAR_GRETCHIN = %d };" % (len(BULLETS) - 1, VARS.index("WS_40K_TYR_SPOREMINE"), VARS.index("WS_40K_ORK_RUNTHERD"), VARS.index("WS_40K_ORK_BOMB_SQUIG"), VARS.index("WS_40K_DEA_PLAGUE_DRONE"), VARS.index("WS_40K_DEA_BLIGHTLORD_TERMINATOR"),
  BULLETS.index("WS_40K_ORK_WARLORD_DAKKA"), VARS.index("WS_40K_ORK_BOSS_GHAZGHKULL"), VARS.index("WS_40K_ORK_BOY_GHAZGHKULL"), BULLETS.index("WS_BULLET_HELL_BULLET_STRONGER"), VARS.index("WS_AOS_SKA_VERMINTIDE_VIZZIK"),
  BULLETS.index("WS_40K_ORK_EADBANGER"), BULLETS.index("ROKKIT"), BULLETS.index("WS_40K_ORK_SHOKK_ATTACK_GUN_BLAST"), VARS.index("WS_40K_WARBOSS_SQUIG"), VARS.index("WS_40K_ORK_GRETCHIN_ASSISTANT"), VARS.index("WS_40K_ORK_GRETCHIN"))]
def bullet_row(b):
    if b == "ROKKIT": return "  { 175, 0, 14.0f, 10.0f, 0.1, EB_DIES | EB_FACES | EB_ROKKIT, 1, 1, FX_Warboss_Attack_Rokkit_i, 0 }, // WarbossRokkitProjectile, no row in the tables: it can be shot down"
    k = UPPER[b]; e = one(EN[k]); sk = e.get("skills") or []; r, up = circle(k); n = [re.sub(r"\W+", "_", re.sub(r"^VFX_|_\d+$", "", re.sub(r"\.png$", "", x))) for x in e["frameNames"]]
    fx = "FX_" + n[0] + ("_i" if "FX_" + n[0] + "_i," in FXS else "")
    if fx + "," not in FXS: fx = "0"; print("no picture for the bullet", k)
    fl = [v for c, v in ((0 in sk, "EB_LEVEL"), (13 in sk, "EB_DIES"), (1 not in sk and "SPOREMINE" not in b and "EADBANGER" not in b, "EB_LOB"), ("EADBANGER" in b, "EB_HOME"), ("SHOKK" in b, "EB_SHOKK"), ("GLOBE" in b, "EB_LOB | EB_GLOBE"), (e.get("faceDirectionOfTravel"), "EB_FACES")) if c]
    return "  { %g, %g, %.1ff, %.1ff, %g, %s, %d, %d, %s, %d }, // %s" % (f(e.get("speed")), f(e.get("power")), r, up, f(e.get("maxHp")), " | ".join(fl) or "0",
        enemy(k) if "WARBOSS" not in k else enemy("WS_40K_ORK_BOY"), len(n), fx, "FX_" + n[0] + "," in FXS and fx.endswith("_i"), b)
FXS = open(os.path.join(ROOT, "src", "generated_fx.h"), encoding="utf8").read()
H += ["static const EnemyBullet ENEMY_BULLETS[] = {"] + [bullet_row(b) for b in BULLETS] + ["};"]
H += O + ["#define STAGE_COUNT_ALL %d" % len(table), "static const StageDef STAGE_DEFS[STAGE_COUNT_ALL] = {"] + table + ["};"]
open(os.path.join(ROOT, "src", "generated_stages.h"), "w", encoding="utf8", newline="\n").write("\n".join(H) + "\n")
print(len(table), "missions,", len(VARS), "enemies")
