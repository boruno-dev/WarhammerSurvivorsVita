# IL2CPP metadata cross-check — game-logic constants vs the Vita rebuild

Source of truth: `analysis/il2cpp_out/dump.cs` (Il2CppDumper output, already present) +
`analysis/apk_root/lib/arm64-v8a/libil2cpp.so` (arm64, disasm via capstone).
Rebuild: `src/main.c` + `src/generated_data.h`.

The real tunable values live in three places: **const fields** (recoverable from dump.cs),
**ScriptableObject data** (the already-extracted `analysis/gamedata/*.json`), and
**method bodies** (need libil2cpp disasm). Most per-weapon/enemy/stage numbers are already
data-driven in the rebuild and match. This doc lists what the const metadata adds.

## A. Confirmed correct in the rebuild
- ~~Player base speed 120 px/s~~ **Wrong, corrected 2026-12-23.** `120` is only the field initialiser of
  `_playerPxSpeed`; at run start it is overwritten with 0.825 units/s x the stage modifier, i.e. **82.5 px/s**.
  The rebuild (`P.speed = 120 * ...`) still moves the player about 45% too fast. See `behaviour_spec.md`.
- ~~Chance → double-damage 0.2 = the crit luck factor~~ **Wrong, corrected 2026-12-23.** That constant belongs to the
  faction double-damage bonus. Crits use `critChance * luck`; the rebuild uses `critChance + 0.2 * (luck - 1)`.
- **Stage-mod baselines** `BASE_GOLD_MULTIPLIER=1`, `BASE_ENEMY_HEALTH_MULTIPLIER=1`,
  `BASE_EXPERIENCE_MULTIPLIER=1`, `BASE_PLAYER_PX_SPEED/ENEMY_SPEED/PROJECTILE_SPEED` — rebuild
  reads the per-stage overrides from STAGE_DATA and defaults match. ✓
- **Coordinate scale** `PPU=100`, `UNITY_SCALE=0.01` — consistent with rebuild world math. ✓

## B. Missing / simplified game logic (real, mostly by design)
1. **Relic & Arcana effects — the largest gap.** dump.cs carries a full constant block of relic
   effects (`SILVER_KEY_*`, `DRACOTHIAN_*`, `GOD_EMPEROR_*`, `TREE_OF_LIFE_*`, `YOUNG_WARRIOR_*`,
   `GHYRAN_*`, `CURSED_SKIES_*`, `ULGU_*`, `ANVIL_OF_APOTHEOSIS_*`, `AZYR_*`, `GATHER_ITEMS_SPIRAL_*`).
   The rebuild treats relics as flavor only ("RELIC FOUND!" popup, main.c:1542) — none of these
   effects are applied. Example concrete values if ever implemented:
   - Silver Key: +20% damage buff, +25% status chance, 10 s.
   - God Emperor: +25% all stats, 10 s frenzy.
   - Cursed Skies: 50% poison chance, 3.2 dmg, 8 s.
   - Young Warrior: +5 rerolls, +10% veterancy / −5% reload per follower.
   - Ulgu: +2 rolls, +40% strength/sustain, crit threshold 0.2.
2. **Urgold (premium coin).** `CHANCE_COIN_IS_URGOLD = 0.1` + `MAX_URGOLD = 50` — 10% of dropped
   coins are "urgold" worth more. Rebuild has a single coin currency; urgold not modeled → run
   economy is slightly low vs PC.
3. **Status-effect system.** poison / haste / battle-shock / blessed durations (all 8–10 s consts)
   imply a status layer the rebuild doesn't have.
4. **Stop-time pickup.** `STOP_TIME_DURATION_DEFAULT_MS = 10000` — freeze-clock effect, not modeled.
5. **Ascension meta-progression.** `FIRST/SECOND/THIRD_ASCENSION_POINT_BONUS = 25` each — not modeled
   (meta layer, out of scope for a single-run rebuild).
6. **On-field pickup caps.** `MAX_GEMS=400`, `MAX_COINS=200`, `MAX_REDCOINBAGS=200`,
   `MAX_FROZENSOULS=200`. Rebuild uses a 512-gem buffer and doesn't enforce the 400 live-gem cap;
   negligible for feel but not identical.

## C. Known-unknowns (not in const metadata — need ScriptableObject data or deeper disasm)
1. **XP-to-level curve (highest value).** Real path: `LevelUpFactory.CalculateXpFactor()` →
   `_currentXpFactor`, seeded by `_defaultXPFactor`, which is **DI-injected config** (a
   GameData/BalanceData ScriptableObject), not an inline constant — disasm bottoms out in a data
   read, and `_defaultXPFactor` is not in the extracted `analysis/gamedata/*.json`. The rebuild
   no longer uses the guess this line used to quote; the recovered formula is in `behaviour_spec.md`. To make XP pacing
   exact, extract the missing balance ScriptableObject (search the datapack / bundles for the
   object holding `_defaultXPFactor`, type `LevelUpFactory` config).
2. **Invulnerability window after a hit.** Rebuild `hurt_timer = 0.4f` (main.c:1240) is a guess;
   the real value is set in `CharacterController` damage handling (method body, not a const).

## How to reproduce / extend
- Const block: `sed -n '177437,177480p' analysis/il2cpp_out/dump.cs` (GameManager), `176050+` (relics).
- Method address: `python tools/find_method.py <0xADDR>` or query `script.json` `ScriptMethod[].Name`.
- Disasm: capstone (`pip install capstone`), file offset == script.json Address (per tools/disasm_anim.py).
