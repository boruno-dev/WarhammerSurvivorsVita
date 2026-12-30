#!/usr/bin/env python3
"""Generate src/generated_menus.h: the real Objectives (achievements) table
and the Credits content, from the exported game data."""
import json
import os
import re

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
OUT = os.path.join(ROOT, "src", "generated_menus.h")


def load_json(path):
    with open(path, "r", encoding="utf-8") as f:
        return json.load(f)


EXTRA = re.search(r'^EXTRA = "(.*)"', open(os.path.join(ROOT, "tools", "bake_alagard.py"), encoding="utf-8").read(), re.M)[1].encode().decode("unicode_escape")  # letters the font has besides ASCII


def cstr(s):
    if s is None:
        s = ""
    s = s.replace("\\", "\\\\").replace('"', '\\"').replace("\n", "\\n").replace("\r", "")
    for a, b in (("\u2019", "'"), ("\u2018", "'"), ("\u00a0", " ")): s = s.replace(a, b)
    for i, c in enumerate(EXTRA): s = s.replace(c, "\\%o" % (0x80 + i))
    s.encode("ascii")  # anything else would show as "?"
    return '"%s"' % s


def main():
    loc = load_json(os.path.join(ROOT, "analysis", "localization.json"))["terms"]
    ach = load_json(os.path.join(ROOT, "analysis", "ar_export", "ExportedProject",
                                "Assets", "TextAsset", "ACHIEVEMENT_DATA.json"))
    cred = load_json(os.path.join(ROOT, "analysis", "ar_export", "ExportedProject",
                                 "Assets", "TextAsset", "CREDITS_DATA.json"))
    gen = open(os.path.join(ROOT, "src", "generated_data.h"), encoding="utf-8").read()

    def block_names(start_marker, pair_re):
        i = gen.find(start_marker)
        if i < 0:
            return {}
        j = gen.find("};", i)
        return dict(pair_re.findall(gen[i:j]))

    weapon_names = block_names("static const WeaponDef WEAPON_DEFS",
                               re.compile(r'\{ "([^"]+)", "([^"]+)"'))
    hero_names = block_names("static const HeroDef HERO_DEFS",
                             re.compile(r'\{ "([^"]+)", "([^"]+)"'))
    weapon_ids = list(weapon_names.keys())
    hero_ids = list(hero_names.keys())
    stage_ids = list(block_names("static const StageDef STAGE_DEFS",
                                 re.compile(r'\{ "([^"]+)", "([^"]+)"')).keys())
    enemy_ids = list(block_names("static const EnemyDef ENEMY_DEFS",
                                 re.compile(r'\{ "([^"]+)", "([^"]+)"')).keys())
    stage_count = len(stage_ids)

    def first_idx(reqs, key, ids):
        v = reqs.get(key) or []
        if len(v) == 1 and v[0] in ids:
            return ids.index(v[0])
        if v and v[0] in ids:
            return ids.index(v[0])
        return -1
    passive_names = block_names("static const PassiveDef PASSIVE_DEFS",
                                re.compile(r'\{ "([^"]+)", "([^"]+)"'))
    pot_names = {}
    for m in re.finditer(r'\{ "([^"]+)", "[^"]+", \d+, \d+, \d+ \}', gen):
        pot_names[m.group(1)] = m.group(1)

    def l(term, default=""):
        if not term:
            return default
        return loc.get(term, term.replace("lang/", "").replace("_", " "))

    def reward_of(d):
        def pretty(v):
            return v.replace("WS_", "").replace("40K_", "").replace("AOS_", "").replace("_", " ").title()
        parts = []
        if d.get("weaponToUnlock"):
            parts.append(weapon_names.get(d["weaponToUnlock"], pretty(d["weaponToUnlock"])))
        if d.get("characterToUnlock"):
            parts.append(hero_names.get(d["characterToUnlock"], pretty(d["characterToUnlock"])))
        if d.get("stageToUnlock"):
            parts.append(pretty(d["stageToUnlock"]))
        if d.get("powerUpToUnlock"):
            parts.append(passive_names.get(d["powerUpToUnlock"], pretty(d["powerUpToUnlock"])))
        if d.get("pickupToUnlock"):
            parts.append(pretty(d["pickupToUnlock"]))
        if d.get("paintPotToUnlock"):
            parts.append(pot_names.get(d["paintPotToUnlock"], d["paintPotToUnlock"]))
        if d.get("relicToUnlock"):
            parts.append(pretty(d["relicToUnlock"]))
        if d.get("arcanaToUnlock"):
            parts.append(pretty(d["arcanaToUnlock"]))
        if d.get("skinsToUnlock"):
            parts.append("Skin")
        if d.get("hyperToUnlock"):
            parts.append("Hyper Mission")
        if d.get("goldPrize"):
            parts.append("%d coins" % d["goldPrize"])
        return ", ".join(parts)

    CAT = {
        "COLLECTED": "AC_COLLECTED", "REACH_WEAPON_RANK": "AC_WEAPON_RANK",
        "ENEMIES_KILLED": "AC_KILLS", "TIME_SURVIVED": "AC_TIME",
        "REACH_CHARACTER_LEVEL": "AC_LEVEL", "RESCUED": "AC_RESCUED",
        "STAGE_COMPLETED": "AC_STAGE", "TRADE_AGREEMENT": "AC_TRADE",
        "PICKUP_AMOUNT": "AC_PICKUP", "PAINTPOT_AMOUNT": "AC_PAINT",
        "FOLLOWERS": "AC_FOLLOWERS", "DAMAGE_INFLICTED": "AC_DAMAGE",
        "DAMAGE_TAKEN": "AC_DAMAGE_TAKEN", "REQUIRE_ACHIEVEMENTS": "AC_REQUIRES",
        "CURRENCY": "AC_CURRENCY", "APPLY_STATUS": "AC_STATUS",
        "DAMAGE_RETALIATED": "AC_RETALIATE", "DEATHS": "AC_DEATHS",
        "OVERHEALED_AMOUNT": "AC_OVERHEAL", "DAMAGE_NEGATED": "AC_NEGATED",
    }

    ids = list(ach.keys())
    idx = {k: i for i, k in enumerate(ids)}
    entries = []
    for order, key in enumerate(ids):
        d = ach[key]
        reqs = d.get("completionRequirements") or {}
        cat = CAT.get(reqs.get("category", ""), "AC_NONE")
        need = (reqs.get("value") or reqs.get("killCount") or reqs.get("level")
                or reqs.get("damageInflicted") or reqs.get("damageTaken")
                or reqs.get("damageNegated") or reqs.get("playerHealing")
                or reqs.get("weaponCount") or 1)
        silos = d.get("silos") or []
        silo = 0
        if silos and "AOS" in str(silos[0]).upper():
            silo = 1
        title = loc.get("achievementLang/{%s}unlockName" % key, d.get("description", ""))
        desc = d.get("description", "")
        if desc == title:
            desc = ""
        req = idx.get(d.get("requiresAchievement", ""), -1)
        stage_r = first_idx(reqs, "stageType", stage_ids)
        hero_r = first_idx(reqs, "characterType", hero_ids)
        weapon_r = first_idx(reqs, "weaponType", weapon_ids)
        enemy_mask = 0
        for eid in (reqs.get("enemyType") or []):
            if eid in enemy_ids:
                enemy_mask |= 1 << enemy_ids.index(eid)
        if cat == "AC_KILLS" and enemy_mask and reqs.get("killCount"):
            need = int(reqs["killCount"]) * bin(enemy_mask).count("1")
        status_r = 0
        for sfx in (reqs.get("enemyStatusEffect") or []):
            if sfx == "SLOWED":
                status_r = 1
            elif sfx == "BURNING":
                status_r = 2
        unlock_hero = hero_ids.index(d["characterToUnlock"]) if d.get("characterToUnlock") in hero_ids else -1
        entries.append((key, title, desc, reward_of(d), silo, cat, int(need), req,
                        stage_r, hero_r, weapon_r, unlock_hero, status_r, enemy_mask, order))

    with open(OUT, "w", encoding="utf-8", newline="\n") as f:
        f.write("// Generated by tools/gen_menu_data.py -- do not edit.\n")
        f.write("#ifndef GENERATED_MENUS_H\n#define GENERATED_MENUS_H\n\n")
        f.write("enum { AC_NONE = 0, AC_COLLECTED, AC_WEAPON_RANK, AC_KILLS, AC_TIME, AC_LEVEL,\n"
                "       AC_RESCUED, AC_STAGE, AC_TRADE, AC_PICKUP, AC_PAINT, AC_FOLLOWERS,\n"
                "       AC_DAMAGE, AC_DAMAGE_TAKEN, AC_REQUIRES, AC_CURRENCY, AC_STATUS,\n"
                "       AC_RETALIATE, AC_DEATHS, AC_OVERHEAL, AC_NEGATED };\n\n")
        f.write("typedef struct { const char *id, *title, *desc, *reward;\n"
                "  unsigned char silo, cat; unsigned int need; short req;\n"
                "  short stage, hero, weapon, unlock_hero, status; unsigned int enemy_mask; } AchDef;\n")
        f.write("#define ACH_COUNT %d\n" % len(entries))
        f.write("static const AchDef ACH_DEFS[ACH_COUNT] = {\n")
        for (key, title, desc, reward, silo, cat, need, req, stage_r, hero_r, weapon_r,
             unlock_hero, status_r, enemy_mask, order) in entries:
            f.write("  { %s, %s, %s, %s, %d, %s, %du, %d, %d, %d, %d, %d, %d, %du },\n" %
                    (cstr(key), cstr(title), cstr(desc), cstr(reward), silo, cat, need, req,
                     stage_r, hero_r, weapon_r, unlock_hero, status_r, enemy_mask))
        f.write("};\n\n")
        # rescue character per stage point (from RESCUED objective descriptions)
        rescue_map = [
            ("IMPERIAL_BASTION", ["WS_40K_KOZLOWSKI", "WS_40K_CATACHAN_LEGEND"]),
            ("GALLOWDARK", ["WS_40K_K9_MASTIFF"]),
            ("ORK_STRONGHOLD", ["WS_40K_YARRICK"]),
            ("SHIPYARD", ["WS_40K_SAINT_CELESTINE"]),
            ("DEATH", ["WS_40K_CALGAR"]),
            ("GREAT_PARCH", ["WS_AOS_CALLIS", "WS_AOS_TOLL"]),
            ("SKRAPPA", ["WS_AOS_GOTREK"]),
            ("BLOODWIND", ["WS_AOS_ROSTUS"]),
            ("UNDER_EMPIRE", ["WS_AOS_ULGROMTHIER"]),
            ("HAMMERHAL", ["WS_AOS_MISTRESS_VERENTIA"]),
        ]
        f.write("// rescued hero index per stage rescue point [slot0, slot1] (-1 = none)\n")
        f.write("static const short RESCUE_HERO_BY_STAGE[%d][2] = {\n" % stage_count)
        used = set()
        for si, sid in enumerate(stage_ids):
            heroes2 = [-1, -1]
            for sub, hs in rescue_map:
                if sub in sid:
                    used.add(sub)
                    for pi2, hid in enumerate(hs[:2]):
                        heroes2[pi2] = hero_ids.index(hid) if hid in hero_ids else -1
                    break
            f.write("  { %d, %d }, // %s\n" % (heroes2[0], heroes2[1], sid))
        f.write("};\n\n")
        unmatched = [s for s, _ in rescue_map if s not in used]
        if unmatched:
            print("WARN rescue_map unmatched stage substrings:", unmatched)

        # credits
        lines = []
        for k, it in enumerate(cred.get("Items", [])):
            lines.append((5 + k, ""))  # its logo, see CREDIT_LOGO_H in generated_ui.h
            lines.append((0, l(it.get("header"))))
            if it.get("subHeader"):
                lines.append((1, l(it.get("subHeader"))))
            for g in it.get("groups", []):
                if g.get("title"):
                    lines.append((2, l(g["title"])))
                for e in g.get("entries", []):
                    lines.append((3, loc.get(e, e).replace("\\n", "\n").strip()))
                for jt in g.get("jobTitleEntries", []):
                    lines.append((3, "%s - %s" % (jt.get("name", ""), l(jt.get("jobTitle")))))
            lines.append((4, ""))
        f.write("typedef struct { unsigned char style; const char *text; } CreditLine;\n")
        f.write("#define CREDIT_LINE_COUNT %d\n" % len(lines))
        f.write("static const CreditLine CREDIT_LINES[CREDIT_LINE_COUNT] = {\n")
        for st, tx in lines:
            f.write("  { %d, %s },\n" % (st, cstr(tx)))
        f.write("};\n\n#endif\n")
    print("wrote", OUT, "achievements:", len(entries), "credit lines:", len(lines))


if __name__ == "__main__":
    main()
