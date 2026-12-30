# Behaviour specification — eight core systems

Written 2026-12-23 from method bodies recovered with Ghidra (Il2CppDumper supplied names and offsets;
Cpp2IL was not needed). Everything below is a description in our own words plus formulas. No original
code is reproduced here.

## How far to trust this

- **Source.** Method bodies come from the Android build (APK v3.0.1, arm64). The target is the PC version (v2.1.6).
- **PC cross-check.** The installed PC "Warhammer Survivors Demo" was dumped and compared:
  - Every `BASE_*` speed/HP/XP/gold constant and `MAX_GEMS/COINS/REDCOINBAGS/FROZENSOULS` is identical.
  - Constants inside these PC methods match too: XP curve, enemy velocity, knockback, invulnerability cap,
    `PAmount`, `PInterval`, gem homing, hit flash.
  - One difference was found, in the XP dropped per kill (see 6.4).
  - `BASE_FACTION_DOUBLE_DAMAGE_CHANCE` and `MAX_URGOLD` exist only in the Android dump, so they may be newer than the PC game.
- **Not checked.** No formula has been compared with live PC gameplay. How the demo's version relates to v2.1.6 is unknown.
- Labels: **[PC]** = constant also seen in the PC method. **[inferred]** = deduced. **[unread]** = not recovered.

Units: 1 world unit = 100 px. The rebuild works in px, so multiply by 100.

---

## 1. Game loop

- Variable timestep, one step per rendered frame. `position += velocity * dt`, `dt` in seconds. No other scale.
- `PauseSystem.DeltaTime` is 0 while paused, and the physics step is skipped.
- Every frame: timers, player, weapons, projectiles, stage (rectangles, culling, tiling, events), enemies, physics.
- Every 4th update: pending popups, queued gem spawning, pickup spawning.
- Every second: survived-seconds counter, minute check, half-minute check.
- Pickups advance on their own fixed tick (`_frameTimeMS`; value **[unread]**).
- `PerformanceMode` is on while more than 100 enemies are alive. It caps hit VFX at 20 per frame.
- Timers restart from "now", so overshoot is lost: real fire rates drop slightly at low frame rates.

Defaults: `GAME_HASTE = 1`, `GAME_INTENSITY = 1`, `GameIntensityStrengthFactor = 1`, `_enemyHealthMultiplier = 1`,
`_experienceMultiplier = 1`, `GoldMultiplier = 1`.

## 2. Enemy spawning

A repeating timer fires every `_effectiveSpawnFrequency` ms:

1. Stop if permanent enemies >= intensity-scaled maximum (300 x intensity).
2. Spawn one of **each** enabled enemy type for the current minute.
3. `SwarmCheck`: keep spawning until the count reaches `min(minimum * _minMultiplier * intensity, max)`.

So `minimum` is a **floor that is refilled on every tick**, not a cap. Bastion's first minutes (minimum, ms):
(10, 1500), (20, 1250), (20, 1200), (40, 800).

The maximum (`Stage._maximum`), read again on 2026-12-23. The 300 and the 500 were also found in the PC 2.1.6 `GameAssembly.dll`:

- 300 by default, plus the player's Charm (on PC 2.1.6 only the hidden Bait and Da Lucky Stikk give any).
- 500 during a Waaagh (next section). Only Grukk Face-Rippa and Ghazghkull have that skill, both in Ork Stronghold. Two leftovers of Vampire Survivors set 500 too: the Gold Finger
  pickup, which is not in the PC item table, and the event `fnSummonMolise`.
- "Permanent" leaves out the enemies of timed swarms: they come on top, and `GenerateEnemySwarm` checks no maximum.
  No limit on the total was found (swarms and total: Android code only).

### The Waaagh

`WaaaghManager`, `WaaaghSkill`, `WSWaaaghUIManager` (`analysis/decompiled/wg.cc` to `wj.cc`). The rules are from the Android code;
the 3, 500, 20 s, 30 s, 0.2 and 300 s were also found in the PC 2.1.6 `GameAssembly.dll`, and the banner's positions, scales and
times in its `level3`. In the port: `src/waaagh.h` and `waaagh_draw` in `src/panels.h`; checked by `waaaghcheck`.

- It starts 10 s after the boss appears, unless he is dead by then, one is already going on, or the last ended under 300 s ago.
  Once started it goes on without him.
- Phase 1, "ERE WE GO!", 20 s: `BonusFrequencyModifier` 3, `_maximum` 500, wave timer started again. The 3 divides the time between
  waves **and** multiplies the minimum: `min(maximum, minimum * curse modifier * 3 * (curse + end cycles))`.
- Phase 2, "WAAAGH!", 30 s: as before, and every living Ork (keyword ORKS, bosses and swarms too) is Frenzied, as is every one that
  comes: strength, speed and maximum Wounds x1.2; the extra Wounds are added to those left. Bullets are not affected.
- End: all of it is taken back (Wounds: minus what was added, at least 1 left), wave timer started again.
- Sound `WS_40K_ENEM_Skill_Waaagh` at the start of phase 2, and the music at its hyper rate, x1.0625, for 29.5 s.
- Vignette: `d = 2 * distance from the middle of the screen (both axes 0..1), at most 1, + 0.05 * |sin(5 t)|`,
  `alpha * smoothstep(0.55, 1.05, d)`, from the shader's own source (`Shader Graphs/Shader_Vignette` in `datapack.unity3d`);
  alpha 0 to 0.35 over phase 1, then 0.5. Colour (1, 0.0078, 0).

Ghazghkull's own rules (built, see "The last bosses"): his Waaagh starts
again as soon as it ends; each time every hero gets 0.1 Corruption, the minimum becomes 75 and one more entry of
`WS_40K_ORK_BOY_GHAZGHKULL` joins the wave; his death ends it. From 66% Wounds he is frenzied (strength +0.2, speed +0.4), from 33%
berserk (skill 0.5, reload -0.75). He can't be hurt without the Bale Eye (weapon 0x13bb).

### The last bosses

Built 2026-12-24 in `src/ghazghkull.h` and `src/last_bosses.h`; checks `ghazcheck` and `bosscheck`. From the prefabs `Enemy - *.prefab`, their
`*Thresholds.asset` files and `EnemyInvulnerableExtremisBoss` (Android 3.0.1). Speeds and damage of the bosses themselves: PC tables.

- **All:** comes at 25:00 from 300 px outside the view, 4 s, talks, 1 s, fights. Hurt only while the hero owns the needed weapon; without it
  its killing ability starts at 25:10. Death ends the mission as won; a hero who falls after 25:00 has won, too, except in the killing phase.
- **Needed weapon:** Ghazghkull 5051 Bale Eye; Norn Emissary 5023 Gauntlets of Ultramar; Great Unclean One 5054 Weapon of the Matriarch;
  Trugg 6008 Zangrom-Thaz; Vizzik 6018 Anti-Wizard Flintlock; Skarbrand 6032 Uskavar the Sunderer. The last three also fall to 6025 Ghal Maraz.
- **Threshold tables:** the row with the last threshold passed counts, its interval starts over; `fireImmediately` is 0 everywhere.
- **Norn Emissary:** speed 400 while not to be hurt, then 300 / 180 (66%) / 220 (35%, keeps 173 px away). One shot every 2.5 s; from 75% four volleys in
  turn, 10 s each after 2.5 s: 3 x 45 degrees every 0.5 s, 28 all round every 0.8 s (turning 20, shots 12-15 left out), 14 every 0.6 s, 5 x 26 degrees
  every 0.3 s. Lines across the view (28 damage, 0.8 s warning): 40% 2+2 every 8 s, 30% 3+2 every 7 s, 20% 1+2 every 4 s, none from 15%. Ends the hero with the Neurolance.
- **Great Unclean One:** 160 / 200; every 1.25 s Putrid Vomit (30), Bilesword (40) or a swarm (30). Heals 10% over 5 s from 50%, every 45 s, ten times.
- **Trugg:** 400 / 190; first attack after 5 s, then every 7 s: club sweep within 245 px, else ironshell slam (25) or 11-14 magic shots (75). Heals 25% from 65%,
  six times, and grows 6.5% each time.
- **Vizzik:** 400 / 180, keeps 224 px away, does not hurt by touch; 300 s once he can be hurt. Laser, warp fissures (59.5%), rats (50%), claw within 125 px.
- **Skarbrand:** 400; every 5 s stops within 300 px and slashes (40 damage, 0.3 s apart); every 8 s charges from edge to edge. Slashes and charges 2, then 3 / 4 / 6
  from 80 / 40 / 10%, with strength and speed 1.5 / 2 / 3.5.
- **After it:** 40K: Exterminatus. Age of Sigmar (`NagashEndStageEventManager`): dark after 3 s over 9 s, Nagash after 13 s, there in 5.5 s, his beam takes the hero.

### Enemy skills, bullets and looks

Built 2026-12-24 (`src/enemy_skills.h`, `src/bullets.h`, `src/looks.h`); checks `skillcheck`, `bulletcheck`, `look1`-`look3`, `lookdie`.

| Skill | Rule |
|---|---|
| Self-destruct | 4 s, 50 damage, 30 / 60 px |
| Pounce | every 7 s within 200 px: 1.5 s still, 2 s at +3.75 speed, +0.1 strength |
| Charge | 2 s backwards at half speed, then +8 speed, +2 strength for twice the distance or 5 s, 3 s rest |
| Synapse | 200 px, +0.5 / +0.5 / +0.2 strength, Wounds, speed; 2 s stasis when it ends |
| Warp Fury | at 50% Wounds: strength 1.25, speed x 3, 30 s |
| Toll of Doom | every 2 s, 120 px: +0.2 chance to block, up to 0.6 |
| Self-healing | from 66%, every 30 s, speed -0.7 |
| Nurgle's Gift | 5 damage over 2.5 s, speed -0.2 |
| Contagion | 100 / 200 / 300 px: 0.025 / 0.05 / 0.01 |
| Roar | Dankhold 20 damage every 3 s, 90 px; Skarbrand 5 every 10-15 s, 120 px |
| Bouncin' | 300 px, +0.2 each |
| Wandering | another direction every 60 s |
| Thrown in an arc | flight max(distance / speed, 2 s), falls with 4 units/s2 |

- Enemy bullets are enemies: own Wounds (x level or Corruption), a circle of their own, and of the status effects only slowness, stasis and stun work on them.
- Walk: rocks by 5 degrees x s around the feet, back and forth 1.5 times a second, s = 1 - 0.9 x clamp((larger side - 30) / 124).
- Outlines, 1 px: mini-boss #A3E35F, arcana boss #AA35FF, patrol #56CCFE, merchant #FFC747, others their own tint.

### Resistances

`statusEffectResistances`: the chance (percent) that the effect does not take; 1 or more: never does. `damageTypeResistances`: see 6.3; below 0 the damage is higher.
`res_Freeze` counts for Stasis, `res_Defang` for Disarmed (nothing here disarms). Burning hurts as fire, poison as poison, bleeding as plain damage; oil takes 1 off the
resistance to fire. Table `RESISTS` in `src/generated_stages.h`, check `rescheck`.

Rectangles, centred on a camera view of W x H units:

| Rectangle | Width | Height |
|---|---|---|
| Inner (no spawn inside) | (W + 0.75) * 1.2 | (H + 0.75) * 1.2 |
| Outer (spawn up to here) | (W + 1.5) * 1.25 | (H + 1.5) * 1.25 |
| Despawn | 1.75 W | 2.0 H |

- Culling is round-robin: 20 enemies checked per frame (100 on tiled spawns). Outside: teleport or despawn.
- Bosses teleport on cull. The first may carry a treasure, by chance.
- Treasure level, three independent rolls: 3 if `rand*100 <= luck*chances[0]`, else 2 with `chances[1]`, else 1 with `chances[2]`, else none.
- Growth over time comes from per-minute stage `TimeMods` (Desert and Gnarlwood: +0.15 HP, +0.025 speed per minute). There is no elapsed-time term in the HP formula.

## 3. Projectile system

- One pool per weapon. Initial size 20 by default. `UpperLimit` defaults to 50; weapon data `poolLimit` ranges from 0 to 150, most often 100.
- Hard cap `UpperLimit * 1.5`: refuse the shot, or recycle the oldest live one if the weapon is uncapped.
- Fire: shot 0 at once, shot *i* on its own timer at `i * repeatInterval`. `repeatInterval` is **not** scaled by cooldown.
- Speed = `PSpeed * 1.65 * projectileMod * prefab _speed` units/s. Scale = `PArea * multiplier`.
- Each projectile keeps a set of objects already hit. Penetration and bounces come from weapon data. Where penetration is decremented is **[unread]**.
- Despawn on walls and, if cullable, as soon as the centre leaves the camera rectangle.

Weapon stats:

| Stat | Formula |
|---|---|
| PPower | `data.power * min(10, (Power + SilentMight) * sine) * intensityFactor * meleeMod * hellfire + BloodlineDamage` |
| PArea | `data.area * min(10, playerArea) * meleeMod` |
| PAmount [PC] | `data.amount + min(10, playerAmount) + arcana` |
| PSpeed | `data.speed * min(5, playerSpeed) * sine` |
| PDuration | `data.duration * min(5, playerDuration * sine)` |
| PInterval [PC] | `data.interval * max(0.1, (Cooldown * k + SilentCooldown) * sine)`, `k = max(0.05, 2 - GAME_INTENSITY)` = 1 |

Defaults: hit-box delay 1000 ms, knockback 5.

Critical hit: `critChance * PLuck > chances[critIndex++ % n]`, where `chances` is a shuffled array of `i/n`. Damage then `* critMul * arcanaCritMul`.
Luck **multiplies** the chance.

## 4. Player controller

Velocity = `0.825 * stagePlayerMod * PMoveSpeed * slow * dir` + external velocity + knockback while it lasts. [PC constant]

- Analog input is kept; it is normalised only when its length exceeds 1. No acceleration curve.
- **Dodge:** no dodge or dash gameplay class was found by class-name search, so the workflow's "dodge" section very likely has no counterpart here. Individual fields were not searched.
- `RecoverHp` clamps to max HP and doubles with certain arcanas. The caller of `Regenerate` is **[unread]** (no direct call found).
- Pickup magnet = a circle of `MagnetZone.Radius`, 0.12 units below the player's origin. Its base radius is 30 px (set in the constructor; the prefab stores none), times Magnet; pickups are circles of 10 px.

Pulled pickups [PC constants]:
- `Speed` starts at 250 and rises by 1 per pickup tick.
- `Time` tweens from -1 to +1 over 500 ms, so a pickup first drifts **away**, then flies in.
- Velocity = `dir * Speed * 0.01 * Time` units/s, aimed 0.08 units above the player's origin.

## 5. Collision detection

Physics is a C# port of Phaser Arcade using R-trees (16 entries per node). Every step clears and reloads the tree of each dynamic group, then runs these pairs in order:

1. players x enemies (collide)
2. players x projectile-ignoring enemies (collide)
3. players x overlap-only enemies
4. enemies x enemies (custom circle solver)
5. wall-passing enemies x themselves (custom circle solver)
6. player x pickups
7. player x pickups already homing
8. magnet x pickups

- Enemy body, entries with `silos` (the Warhammer ones): circle radius `0.4 * min(W, H)`, at the feet: offset `(W/2 - r, H - 2r)`. Others: `0.4 * W`. `colliderOverride` replaces scale and offset.
- Separation: each of the two enemies moves `(r1 + r2 - distance) * 0.5 + 1e-6` along the contact normal.
- Gem body: circle of radius 10 px.
- Enemy group: created with room for 600, but that is only the starting size of a `HashSet` that grows. `Group.add` refuses nothing, so it is not a limit.

## 6. Damage and stats

### 6.1 Enemy speed [PC]
`dir * (0.231 * stageMod * curse * EnemySpeedMultiplier) * (Speed / 100) * slow * timeScale * knockbackScalar`

`Speed` is `data.speed`, or random in `[speed, maxSpeed]` when `maxSpeed != -1`.

### 6.2 Enemy HP
`data.maxHp * EnemyHealthMultiplier * intensity * PCurse * Stage.EnemyHealthMultiplier`

With the "HP x level" skill: `max(minHp, data.maxHp * playerLevel)` times the same multipliers, without curse.

### 6.3 Enemy taking damage, in order
1. Block chance (a second roll against `PLuck - 1` can bypass it).
2. Instant-kill weapons: `maxHp * max(0, 1 - resistance)` when the enemy has resistance.
3. Otherwise resistance: >= 1 blocks completely, else `* (1 - resistance)`.
4. `* _damageWeakness`, then character/faction bonuses (1.1, 1.25, 1.5; an arcana gives a `0.2 * PLuck` chance of x2).
5. Hellfire poison for non-melee hits, damage number, subtract HP, die at <= 0, hit sound and VFX.

Knockback lasts 120 ms (60 if dying): the velocity scalar becomes `-(KnockBack * damageKnockback)` unless immune. [PC]

### 6.4 Rewards
- PC: `int((rand + 0.5) * data.xp)`; no gem if that is 0. An enemy worth 1 XP therefore drops nothing about half the time.
- Android: also subtracts `0.1 * EndCycles` and falls back to `minXp` (default 0.1) below 1.
- Dropped as **one** gem, 0.12 units above the enemy. Coin drops on kill are **[unread]**.
- Gem colour: 1-2 blue, 3-9 green, everything else (including fractions) red.
- Gems are queued. Above 399 on the field they are condensed; when full, the value goes to the gem furthest from the player.

### 6.5 Player taking damage
Ignored while already in the hit state, invulnerable or dead. Then: block chance -> barrier -> damage blockers -> shields -> end-cycle scaling -> shroud cap -> resistance -> armor (minimum 1) -> HP.

- End-cycle scaling: `* (0.25X + X(X+1)/2 + 1)`; above max HP it becomes `max(10, MaxHp - 1)`.
- `PArmor = min(50, Armor) + ArmorManualIncrease`.
- Invulnerability after a hit: `120 ms + min(InvulTimeBonus, 1000)` [PC cap]. No character in the data sets a bonus.
- Contact damage: every overlapping enemy calls the damage function every step. The only limit is that invulnerability window; no per-enemy cooldown was seen.

### 6.6 XP and level-up [PC curve]
`required(L) = min(8, 5 + 1.5 * floor(L / 20)) * L^2`, compared with **cumulative** XP. One level per popup.

Cards: 3, plus a 4th if `rand > 1 / PLuck`.
- Slots 1 and 2 each try an owned item with chance `1 + 0.3 * (odd level ? 1 : 2) - 1 / PLuck` (luck 1: 30 % / 60 %). It needs `(itemLevel + 1) * 2.5 <= playerLevel`.
- Other slots are weighted by `rarity`, times `PLuck` when `dropRateAffectedByLuck`. Below player level 4 with free weapon slots: weapons only.
- Skipping gives 20 % of the remaining XP and 500 ms of invulnerability.

## 7. Level / map

- Open stages (`isTiling`) repeat the authored map without end. Enemies, pickups and spawn rectangles follow the camera.
- Walkable, flyable and safe-spawn areas are separate shapes taken from the map file. Safe spawn points are generated up front and rebuilt when needed.
- Collision shapes are merged into larger rectangles at load (horizontal pass, then vertical).
- Stage events are timed scripts (swarms, walls, circles, bosses). Their individual patterns are **[unread]**.

## 8. State machine

Event-driven by string: `GAME_READY`, `PAUSE_GAME`, `RETURN_TO_GAME`, `LEVEL_UP`, `OPEN_TREASURE`, `SELECT_ARCANA`, `ITEM_FOUND`, `CHARACTER_FOUND`, `OPEN_SHOP`, `OPEN_HEALER`, `PLAYER_DIED`, `REVIVE`, `RECAP`, `QUIT_GAME`, ...

- Popup priority: weapon selection, bonus selection, shop, healer, director, main arcana, draft arcana, **level-up**, treasure, relic, paint pot, found weapon, found character.
- Entering any popup pauses tweens, physics and sound effects. Leaving resumes exactly the tweens that were paused.
- The playing state ignores input on its first frame. Music fades to 0.3 over 300 ms (pause) or 0.5 over 150 ms (level-up).

---

## Performance flags for the Vita (444 MHz Cortex-A9, 512 MB)

| What the original does | Why it hurts | What to do instead |
|---|---|---|
| Clears and rebuilds an R-tree per group each step | Pointer chasing: cache misses dominate on the A9 | Uniform grid in flat arrays |
| One R-tree search returning a new list per enemy | Allocation per enemy per frame | Walk neighbouring grid cells |
| Closure + action + timer per repeat shot; two timers per enemy hit | Garbage, plus a list scan per frame | Timer fields inside the weapon and enemy structs |
| Hit set per projectile | Hashing and allocation | Last-hit id, or a small fixed array |
| Up to 300 permanent enemies (500 during a Waaagh), timed swarms on top | Above the ~200 where pairwise checks stop being free | Same grid |
| One object and material per sprite | Draw calls cost ~50 us each on the real console (measured in con-recomp) | One atlas, one vertex stream, few draws |

The workflow's other notes: the C rebuild already avoids per-frame heap use, is fixed at 960x544 and has no network calls.

---

## Where the C rebuild differed

On 2026-12-23 the first five rows (speeds, Wounds, spawning, contact damage) and both XP rows were brought in line with the original. The last three rows were not checked again that day.

| System | Original | Rebuild |
|---|---|---|
| Enemy speed, Bastion, speed 140 | ~44 px/s | 189 px/s (~4.3x) |
| Player speed, Bastion | ~111 px/s | 162 px/s (~1.45x) |
| Enemy HP over time | stage `TimeMods` only | extra `1 + elapsed/180` (bosses `0.15 + elapsed/900`) |
| Spawn `minimum` | floor, refilled every tick; one of each type | used as the cap; one random type per tick |
| Contact damage | 120 ms player invulnerability | 0.65 s cooldown per enemy, no player window |
| XP cost after level 20 | L21 266.5, L40 2913.5, L41 648 | L21 208, L40 2855, L41 471 |
| Crit and luck | chance x luck | chance + 0.2 x (luck - 1) |
| Repeat interval | not scaled by cooldown | scaled |
| XP drop | one gem, random 0.5-1.5x | split into gems of 5, plus a coin on every kill |
| Pickup pull | drifts away, then accelerates | constant 300 px/s |

Earlier notes (`results/il2cpp_crosscheck.md`) gave "player base speed 120 px/s" as confirmed. That was wrong and is now corrected there: the runtime base is 0.825 units/s = 82.5 px/s.

---

## Last details, looked up 2026-12-24 (evening)

- SpriteTrail: copies of the picture, one frame (1/60 s) apart; copy i is seen at alpha - i x decay. Charge, Pounce and Skarbrand's charge: 5, 0.65, 0.13, 0xFF5733. Mortarion's Silence: 5, 0.65, 0.13, 0x008000. Blight-hauler, its missile and the Globadier's globe: 4, 0.5, 0.2, 0x1B4300. Clawlord: 6, 0.65, 0.
- Purple Sun (card): after 4.5 s eight rays, 600 x 55 px, their middle 360 px out; what hurts runs along them at 5 units/s: 100 on enemies, 50 on the hero.
- Liber Mortis: 9 tomes, half a second apart, 12.5 s; x +-125 px in 0.9 s, y +-135 px in 2.25 s, there and back; size 0.8 to 1.5; circle of 50 px x size; 0.5 Wounds each, back at the end of the swing; always push to the left.
- After Mortarion: rift at 10 s, 200 px right and 100 px up of the middle of the screen; hero drawn in at 20 s within a second; it closes at 21 s; credits at 25 s.
- Last boss's padlock: half a second, then 2 s of shaking (a loop of 0.333 s) and a growing glow, then it breaks; the grey bar fades off in half a second.
- End of a run in the Mortal Realms: bell at 5.5 s, mist and tinted edge fade in from 6.5 s over 9 s, Nagash comes at 16.5 s in 5.5 s.
- Contagion: 100, 200, 300 px by run time (10 and 20 minutes); Mortarion carries it too, 95 px above his feet.
- Frag Grenade, weapon and pickup: throw (sound 5004) as it leaves the hand, impact (5003) when it lands and starts to roll, explosion (5002). 3.0.1 gives the weapon an explosion of its own (5289), whose clip is not in 2.1.6: both use 5002.
- Explosion sounds: Boltgun, Storm Bolter, Heavy Bolter, Side Sponsons, Fidelis = Boltgun_Explosion. Whirlwind: first rocket of a volley _Impact, the others _Impact_Add. Master of Runes: first _Impact, then _Impact_Var. Crozius: _Hit on every enemy hit. Sustained Fire Dice: _ExplodeScatter for the die that scatters, _ExplodeFinal for the others. Anti-Wizard Flintlock uses the AqshianFirestakes clips.
- No explosion sound in the original: Remote Detonation (prefab impactSfx None), Storm Eagle Rocket (_rocketImpactSFX None), Malevolent Maelstrom, Fury of the Ancients. The Everblaze Comet plays one clip when it is called (EverblazeCometVfx.Play).
- Warding Lantern: _Increase and _Decrease are placed by their names; the code that plays them was not found.
- Skulls (SkullGemPickup.PlaySkullPickupCue): ten clips, picked by how far the hero is towards the next level, lowest first.
- Coins all play WS_Coin; the Blood Drop plays the Medipack's clip. Onslaught: its clip, _StopTime after 2 s, _StartTime 0.75 s before the end. Chronomantic Cog: _StartTime 1 s before the end.
- First and later shots differ: Chainsword, Eviscerator, Crozius, Whirlwind, Celestial Greatsword (_Add), Brazier Staff, Master of Runes (_Shoot_Var), Brace and Duelling Pistols (_Initial, _End for the last). Boltgun: _FR_02 when shots are 100 ms apart or less, _FR_01 up to 180 ms.
- Fyrestorm Greataxe and Zangrom-Thaz whoosh every 0.3 s while they swing faster than 5.5.
- Which clip a sound id plays: SoundManager.GetSoundGroupFromType (read from the machine code of the Android version). WS_Shared_Explosion_Small (7601), the default of every enemy's explosion, plays ENEM_40k_GrukkFaceRippa_RokkitExplode; WS_Shared_EnemySkill_Roar plays ENEM_AOS_Troggoth_Roar.
- Own sounds: Spore Mine, Miasmic Malignifier (also when killed), Blight-Hauler (missile and death), Beast of Nurgle (its death clip on top, only when it blows itself up). Killa Kan: the small explosion when killed. Other bosses, except the last ones, fall without an explosion sound.
- About to explode: a beep at the end of each 0.2 s blink; the blinks get 1.1 times faster each time, up to 1.5 times.
- The bolts of the Gauntlets of Ultramar explode with the boltgun's explosion (BoltgunExplosionProjectile).

## Looked up 2026-12-24 (night)

- Special enemies (Grukk, Weirdboy, Big Mek, Clawlord, Bloodstoker, Wrath Axe, Malevolent Moon, Mangler Squig, Rattling Gun, Mork's Mighty Mushroom, Fanatic, Plague Furnace, Skull Cannon, Biovore, Lootas, Fellwater Troggoth): their numbers stand in `src/enemy_specials.h`, read from `analysis/decompiled/en0.cc` to `en7.cc`.
- Makari: walks everywhere, never vanishes; drops Da Lucky Stikk (item 5034) when he dies; a "?" on the map once the Auspex is found.
- Collectathon (`col.cc`): coins picked up meanwhile are not banked. At its end all of it is, times 1.25; 1.375 from 250 kills, then 0.125 more at 500, 750, 1000, 1250, 1500, 1750 and 2000 (2.25). Every kill drops a coin; ur-gold instead one time in ten for the three Fyreslayers. At most 10 s, times the hero's fever multiplier. Half as fast while Onslaught stops time; once over 20,000 coins, 15% faster for every full 10,000. Results: after 0.75 s; multiplied at 2 s; into the purse from 4 to 6 s.
- The hero's death (`dth.cc`): red and still while the screen turns black in 0.5 s, another second, then the death animation in its own colours, then 1.25 s. Any button after half a second skips it, except in a last battle. The eight Stormcast heroes: sparks (8 frames at 16 per s), then a bolt from their feet to 0.6 of the screen's height; they fade in 0.1 s.
- Norn Emissary: roars at every change of state: when he comes, when he can be hurt, at 66% and at 35% of his Wounds.
- Synapse: one sound when an emitter appears. Warp rift: opening clip and loop together, the loop stops at the closing clip.
- Camera (`bg.cc`): every mission shows the same height, 456 world px, on PC and on a phone held sideways alike (a phone held upright: 456 px of width). `zoom` of the stage table only sets the scale of the pause menu's map (MapManager).
- Damage numbers (`dn2.cc`; the PC program does the same): (random 0..1 + whole Wounds, at least 1) x 10; white below 3 Wounds, yellow below 6, #ff9980 below 10, #ff4c40 from there. Up to 15 px beside and 30 px above the target; grow to 2x and rise 15 px in 0.3 s, then shrink and fade in 0.65 s. Healing shows its own amount in green.
- Hits (`hv.cc`, `hw.cc`, `vfm2.cc`): a small picture at the enemy's feet (+3.9, 14.1 px up, turned by up to 30 degrees, 30 fps, at most 20 new ones a frame), which depends on `hitVfx` of the weapon, and the enemy in one solid colour for 120 ms (60 ms as it dies). An enemy has 3 flashes and gets 1.5 back per second; damage over time locks its colour in. "Reduce Flashing VFX" stops only the flash. Table in `src/hit_fx.h`.
- The hero, hurt (`ps.cc`, `rt.cc`): solid red (#adfcff if a shield held it off) as long as nothing can hurt it, 120 ms plus the stat, and blood: ten dots of one px every 10 ms, 75 to 125 px/s upwards within 45 degrees, gravity 300, 2 s, size 2 to 0. The original has no other bursts: none for enemies hit or killed, pickups or light sources (a light source flashes white for 120 ms).
- Markers (`cum.cc`, `cur.cc`, `mk.cc`): 0.45 of the screen's width and height from its middle, 32 px, fading to 40% over 1500 px. Always: relics (four of them only with the Auspex or Arcanoscope), paint pots, Kozlowski and Callis, treasure chests. With the Signum Array or Cartoarcanabulum also other prisoners, weapons, items and merchants, and pictures instead of "?". Relics, chests, freed prisoners and Nagash have a hopping arrow while in sight. "Toggle Map Guides" is `ShowPickups`: weapons, items and merchants.
- Treasure chest: drawn at its own size, 3 frames at 8 fps, no glow; the vacuum does not pull it.

## Walls (2026-12-29, `analysis/decompiled/wa*.cc`)
- The hero collides with the default and the player-only shapes, enemies with the default ones only, shots with those not marked IgnoreProjectiles.
- The hero may only stand on the WalkableArea, judged by the point at its feet; otherwise it goes back to its last good place. (An earlier note called that area a mere spawn hint: wrong.)
- Fliers keep to the FlyableArea, pulled back with Lerp 20 x dt.

## Chests (2026-12-29, `analysis/decompiled/ch1.cc`, `ch2.cc`; clips Treasure1..3 WS; shaders in `analysis/shaders_chest/`)
- Sizes of 1, 3 and 5 prizes: blue, purple, gold; 8.5, 11.8 and 16.5 s, then 1 s to the Done button. Every time, colour and particle count is in `CHEST_SHOW` of `src/chest.h`.
- Reels slide in along their own axis and lean across the middle: the ones whose foot is on the right lean left (20 and 40 degrees). Twelve weapons a reel, one turn a second.
- It can be skipped only once a chest of that size has been opened before, to 6, 9.8 and 13.9 s. (The largest also asks for having seen the final fireworks; not done here.)
- Afterwards the prizes are described in turn: 4.5 s each, half a second to fade.

## Mechanics compared again (2026-12-30; done in the rebuild, checked by `mechcheck`)
Read from the Android code and the PC tables, then every rule read again in the PC program itself (GameAssembly.dll 2.1.6): the same there. Not timed against live PC play.
- Pull: from 30 x Magnet + 10 px round a point 12 px above the feet. Speed 250 px/s, +60 a second, times a factor that runs from -1 to 1 in half a second, so a pickup first drifts away; coins of a Collectathon come at once. Taken when the circles touch (9 + 10 px).
- Cards of a level: 3, or 4 with chance 1 - 1/luck. Two tries for something held, each with chance 1 + 0.3 (odd level) or 0.6 (even) - 1/luck; the same one twice counts once. It is picked half the time as the first thing held that qualifies, and needs (its level + 1) x 2.5 <= the hero's level. The rest by weight; below level 4 with a free slot a weapon first. What is held is shown last.
- Reroll: one card of something held for certain, the rest without the cards that were just there.
- Weight of a luck-affected weapon: rarity x the whole part of luck.
- Chest of a boss: rolled when he comes, with the luck of that moment: 5 prizes, else 3, else 1, else none. One chest a minute at most.
- Regeneration: all of it once a second, through the normal healing (so doubled by the same cards). Healing pickups give x (1 + regeneration).
- Caps: Power, Area, Amount 10; projectile speed, Duration 5; Save 50.
- Lights: at a random place of the map that is out of sight; without places on the map, ahead of the hero. Never held back by the maximum: the furthest one goes instead.
- Rescued heroes: characteristics of their own (their kind's, the bought upgrades). With every level of the hero the next entry of `showcase`: their weapon 7 or 8 times, Strength 5, Reload 5, Attacks 2, Range 5, Skill 5. Calgar, Ulgromthier and Verentia get a second weapon that way (Chainsword, Fyrestorm Greataxe, Tempest Axes).
- The wargear of a rescued hero counts for the player's evolutions.
- How followers walk (CharacterADControl): they keep 0.32 units plus both heroes' `extraFollowerDistance` away, push each other off, ignore walls from 200 px away until 141.
- Merchants: at 24 + 9 px, again 3 s after closing. Rescues: at 16 + 9 px.
- At most 400 skulls lie about; the XP of any more goes into the furthest one.
- A follower waits at level 1; on rescue it takes the hero's level and XP, without the bonuses of the levels it skipped. An entry of `showcase` for a weapon already at its last level gives 10 coins.
- An evolution gives no coins (the rebuild gave 500 until 2026-12-30).

## Read in the PC program (2026-12-30, GameAssembly.dll 2.1.6; tools in `tools/dev/pc/`)
All prefab settings of the weapons were compared as well. The phone version (3.0.1) reworked some weapons; these follow the PC now:
- Burning drives an enemy on: +0.5 speed (0 for Heavy Flamer, Warding Lantern, Weapon of the Matriarch). Poison: -0.2. Only the strongest gain and the strongest loss count (`pace()`). Both versions.
- Boltgun, Fusil Cannon, Heavy Bolter, Side Sponsons: straight, no aim assist, no wiggle. The two last sweep their fan from one side to the other, not shuffled; next time the other way.
- Fusil Cannon: bullets at 1 x area, no trail; the shield's damage + power2 x 0.5 x Save. Its shield rule is in both versions.
- Assault Cannon: does not follow enemies; each volley turns the aim by a whole number of degrees from 60 to 300, scatter 5 degrees.
- Poisoned Throwing Knives: every knife, and every bounce while it can still pierce, goes for any random enemy, seen or not.
- Anti-Wizard Flintlock: from each enemy to the closest other one; +50% against WIZARD, PRIEST, MANIFESTATION and ENDLESS_SPELL. Rebounds from walls only look like explosions; the one round a hurt hero does damage.
- D6 dice: explosion picture 1.5, one size for every face.
- Gauntlets of Ultramar: seven bolts every frame, bolt radius 8, at most 75 in the air (a pool's UpperLimit 50 x 1.5; the phone raises it to 200).
- Fyreslayer Axe: circles round the feet point without the 0.1 up. Mordant Earth: no fade-in. Promethium Canister: its flames burn for 5 s, the ground it leaves only hurts and sets nothing alight.
- The content "WS_DAY_30" (Condemnor, Narthecium, Battle Horn, Heartseeker, War Iron, Greyfax, Kyrae...) has an empty catalogue on PC: the game never loads it.
