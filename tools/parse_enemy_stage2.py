import json, pathlib
BASE = pathlib.Path(r"C:\Users\LocalUser\Documents\vid\WarhammerSurvivorsVita\analysis\gamedata")
def load(name):
    return json.load(open(BASE / f"{name}_inner.json", encoding="utf-8"))

enemies = load("ENEMY_DATA")
print("BOYZ keys:", [k for k in enemies if "BOYZ" in k][:6])
print("ORK keys sample:", [k for k in enemies if "ORK" in k][:20])
for eid in ["WS_40K_ORK_GRETCHIN", "WS_40K_TYR_HORMAGAUNT", "WS_40K_DEA_POXWALKER_B",
            "WS_40K_TYR_TERMAGANT_B", "WS_40K_DEA_PLAGUEMARINE", "WS_40K_ORK_LOOTAS",
            "WS_40K_ORK_BOSS_GHAZGHKULL", "WS_40K_DEA_BOSS_MORTARION"]:
    v = enemies.get(eid)
    if v is None:
        print(eid, "MISSING"); continue
    e = v[0] if isinstance(v, list) else v
    keys = ["level", "maxHp", "minHp", "speed", "power", "xp", "scale", "bulletType", "fireDelay",
            "fireAmount", "fireInterval", "onlyFireWhenInRange", "fixedMovementRangeMin", "fixedMovementRangeMax",
            "stopMovingWhenInFixedRange", "idleAnimationFPS", "deathAnimationFPS", "idleFrameCount", "end",
            "textureName", "bName", "knockback", "maxKnockback"]
    print(f"\n{eid}: " + str({k: e.get(k) for k in keys if k in e}))
# ork boyz candidates full
for k in [x for x in enemies if "BOYZ" in x][:3]:
    v = enemies[k]; e = v[0] if isinstance(v, list) else v
    print(f"\n{k}: maxHp={e.get('maxHp')} speed={e.get('speed')} power={e.get('power')} xp={e.get('xp')} bullet={e.get('bulletType')} fireDelay={e.get('fireDelay')}")

print("\n=== STAGE events (Imperial Bastion) ===")
stages = load("STAGE_DATA")
sb = stages["WS_40K_IMPERIAL_BASTION"][0] if isinstance(stages["WS_40K_IMPERIAL_BASTION"], list) else stages["WS_40K_IMPERIAL_BASTION"]
print("top keys:", list(sb.keys()))
for ev in sb.get("events") or []:
    print(" event:", ev)
for k in sb:
    if k not in ("events", "mods", "hyper", "inverse", "tileset", "background", "preload"):
        v = sb[k]
        print(f" {k}: {str(v)[:220]}")

print("\n=== TITUS full ===")
chars = load("CHARACTER_DATA")
t = chars["WS_40K_TITUS"]
print(str(t[0] if isinstance(t, list) else t)[:1400])

print("\n=== POWERUPS full (selected) ===")
pups = load("POWERUP_DATA")
for k in ["STRENGTH", "SAVES", "RELOAD", "WOUNDS", "TOUGHNESS", "SUSTAIN", "RANGE", "ATTACKS", "SKILL", "MOVE", "AURA", "CHANCE", "VETERANCY", "TITHE", "CORRUPTION"]:
    v = pups.get(k)
    e = v[0] if isinstance(v, list) and v else v
    print(k, {kk: e.get(kk) for kk in e if kk not in ("description", "texture", "frameName", "tips")} if isinstance(e, dict) else e)
