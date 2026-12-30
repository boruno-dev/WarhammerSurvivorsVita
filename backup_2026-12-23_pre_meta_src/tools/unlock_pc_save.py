#!/usr/bin/env python3
"""Unlock everything in the PC save (GSE Saves/4739500/remote/SaveData).

Sets gold, unlocks all heroes/stages/weapons and marks all achievements
complete in SilosSaveData.WH_40K, and clones a WH_AOS silo save.
Backs up the original first. Tries to discover the checksum algorithm by
testing candidate serialisations against the unmodified save.
"""
import copy
import hashlib
import json
import os
import re
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
SAVE = os.path.join(os.environ.get("APPDATA", ""), "GSE Saves", "4739500", "remote", "SaveData")
if not os.path.exists(SAVE):
    SAVE = "/mnt/c/Users/LocalUser/AppData/Roaming/GSE Saves/4739500/remote/SaveData"
BACKUP = os.path.join(ROOT, "analysis", "pc_save_backup_original.json")


def sha(s):
    return hashlib.sha256(s.encode("utf-8")).hexdigest()


def checksum_candidates(raw_text, data):
    target = data.get("checksum", "")
    cands = {}
    # raw text with hash blanked / field removed
    cands["raw_blank"] = sha(re.sub(r'"checksum":"[^"]*"', '"checksum":""', raw_text))
    cands["raw_removed"] = sha(re.sub(r',?"checksum":"[^"]*"', "", raw_text))
    cands["raw_as_is"] = sha(raw_text)
    d2 = {k: v for k, v in data.items() if k != "checksum"}
    cands["dumps_compact"] = sha(json.dumps(d2, separators=(",", ":"), ensure_ascii=False))
    cands["dumps_sorted"] = sha(json.dumps(d2, separators=(",", ":"), sort_keys=True, ensure_ascii=False))
    d3 = dict(data)
    d3["checksum"] = ""
    cands["dumps_blankfield"] = sha(json.dumps(d3, separators=(",", ":"), ensure_ascii=False))
    # SilosSaveData inner checksums?
    return target, cands


def main():
    raw = open(SAVE, encoding="utf-8").read()
    data = json.loads(raw)
    target, cands = checksum_candidates(raw, data)
    matched = [k for k, v in cands.items() if v == target]
    print("checksum target:", target[:16], "... matched:", matched)

    if not os.path.exists(BACKUP):
        shutil.copy(SAVE, BACKUP)
        print("backup ->", BACKUP)

    gen = open(os.path.join(ROOT, "src", "generated_data.h"), encoding="utf-8").read()

    def ids_of(marker):
        i = gen.find(marker)
        j = gen.find("};", i)
        return re.findall(r'\{ "([^"]+)"', gen[i:j])

    hero_ids = ids_of("static const HeroDef HERO_DEFS")
    stage_ids = ids_of("static const StageDef STAGE_DEFS")
    weapon_ids = ids_of("static const WeaponDef WEAPON_DEFS")
    ach = json.load(open(os.path.join(ROOT, "analysis", "ar_export", "ExportedProject", "Assets", "TextAsset", "ACHIEVEMENT_DATA.json")))
    ach_40k = [a for a, e in ach.items() if "40K" in str(e.get("silos"))]
    ach_aos = [a for a, e in ach.items() if "40K" not in str(e.get("silos")) and str(e.get("silos"))]
    print("heroes", len(hero_ids), "stages", len(stage_ids), "weapons", len(weapon_ids), "ach40k", len(ach_40k), "achAOS", len(ach_aos))

    GOLD = 999999.0

    def unlock_silo(silo_dict, heroes, stages, weapons, achs):
        for k in ("Coins", "LifetimeCoins", "TotalCoins"):
            if k in silo_dict:
                silo_dict[k] = GOLD
        silo_dict["BoughtCharacters"] = list(heroes)
        silo_dict["UnlockedCharacters"] = list(heroes)
        silo_dict["UnlockedStages"] = list(stages)
        silo_dict["UnlockedWeapons"] = list(weapons)
        silo_dict["CollectedWeapons"] = list(weapons)
        silo_dict["Achievements"] = list(achs)
        silo_dict["ShowStageSelect"] = True
        if heroes:
            silo_dict["SelectedCharacter"] = heroes[0]
        if stages:
            silo_dict["SelectedStage"] = stages[0]

    silos = data.setdefault("SilosSaveData", {})
    h40 = [h for h in hero_ids if h.startswith("WS_40K_")]
    s40 = [s for s in stage_ids if s.startswith("WS_40K_")]
    w40 = [w for w in weapon_ids if w.startswith("WS_40K_")]
    haos = [h for h in hero_ids if h.startswith("WS_AOS_")]
    saos = [s for s in stage_ids if s.startswith("WS_AOS_")]
    waos = [w for w in weapon_ids if w.startswith("WS_AOS_")]
    if "WH_40K" in silos:
        unlock_silo(silos["WH_40K"], h40, s40, w40, ach_40k)
    # clone AoS silo from 40K template, clearing per-character stat dicts
    if "WH_40K" in silos:
        aos = copy.deepcopy(silos["WH_40K"])
        for k in ("CharacterStageData", "CharacterEnemiesKilled", "CharacterSurvivedMinutes",
                  "LifetimeDamageWithCharacter", "LifetimeRetaliatoryDamageWithCharacter",
                  "StageCompletionLog", "KillCount", "WeaponsKillCount", "StagesKillCount",
                  "LifetimeDamageWithWeapon", "PickupCount", "DestroyedCount", "UnlockedSkinsV2", "SelectedSkinsV2"):
            if k in aos:
                aos[k] = {}
        aos["SaveTouchedPlatforms"] = []
        unlock_silo(aos, haos, saos, waos, ach_aos)
        silos["WH_AOS"] = aos
    # top-level legacy fields: top up gold only (VS legacy content unused by WS)
    for k in ("Coins", "LifetimeCoins", "TotalCoins"):
        if k in data:
            data[k] = GOLD

    # checksum: recompute with the matched method if any, else dumps_compact
    method = matched[0] if matched else "dumps_compact"
    print("recomputing checksum via:", method)
    if method == "raw_blank":
        data["checksum"] = ""
        newtag = sha(re.sub(r'"checksum":"[^"]*"', '"checksum":""', json.dumps(data, separators=(",", ":"), ensure_ascii=False)))
    elif method == "raw_removed":
        newtag = sha(json.dumps({k: v for k, v in data.items() if k != "checksum"}, separators=(",", ":"), ensure_ascii=False))
    elif method == "dumps_sorted":
        newtag = sha(json.dumps({k: v for k, v in data.items() if k != "checksum"}, separators=(",", ":"), sort_keys=True, ensure_ascii=False))
    elif method == "dumps_blankfield":
        data["checksum"] = ""
        newtag = sha(json.dumps(data, separators=(",", ":"), ensure_ascii=False))
    elif method == "raw_as_is":
        newtag = sha("pending")
    else:
        newtag = sha(json.dumps({k: v for k, v in data.items() if k != "checksum"}, separators=(",", ":"), ensure_ascii=False))
    data["checksum"] = newtag
    print("new checksum:", newtag[:16])
    with open(SAVE, "w", encoding="utf-8", newline="") as f:
        f.write(json.dumps(data, separators=(",", ":"), ensure_ascii=False))
    print("wrote", SAVE)


if __name__ == "__main__":
    main()
