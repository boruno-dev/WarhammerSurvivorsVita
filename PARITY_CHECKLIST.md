# Warhammer Survivors Vita — 1:1 parity checklist

> **The tables below are from 2026-12-13 and mostly out of date.** Since then the weapons,
> passives, hero effects, objectives, unlocks, merchants, map items, cards, mission
> modifiers, effects, sounds and menus were rebuilt from the PC version 2.1.6, and stages
> 12 to 15 were added. What still differs is listed in `README.md`, "State on 2026-12-23".
> Correction to STG-02: until 2026-12-23 quarter-turned tiles were drawn wrongly on
> Ork Stronghold, Skrappa Spill, Bloodwind Spoil, the 40K Hobby Table and The Warp.

## Fix list (2026-12-24)

What still differs from the PC version 2.1.6, compared with its data tables and the decompiled code. `[ ]` to do, `[x]` done.
The numbers count the 442 enemy kinds that missions use.

**Asked for by the user**
- [x] FIX-1 (walls redone 2026-12-29 from the original's shapes: `src/walls.h`) Collision: circles of the PC tables for enemies, bullets and the hero, enemies push each other apart as on PC.
- [x] FIX-2 Enemy bullets can be shot down; they have Wounds of their own (`src/bullets.h`).
- [x] FIX-3 Enemy skills (`src/enemy_skills.h`): all of the list, and the gas globes.
- [x] FIX-4 Each of the 442 kinds has its own pictures (`src/looks.h`).
- [ ] FIX-5 Never run on a real Vita. Needs the user's console: "Measuring on a real Vita" in `README.md`.

**Found on 2026-12-24**
- [x] FIX-6 Last bosses: all six fights, the mission goes on past 25:00 (`src/ghazghkull.h`, `src/last_bosses.h`).
- [x] FIX-7 Resistances to status effects and kinds of damage (table `RESISTS`).
- [x] FIX-8 Outlines, the wobble of walking enemies, own size.
- [x] FIX-9 Music: whole pieces.
- [x] FIX-10 Small things (2026-12-24, evening); the few simplifications left are in `README.md`, "Known differences".

---

Goal: the Vita rebuild matches the PC release **exactly**, except where the
hardware makes that impossible (documented in §13). Every row below is a
system, its source of truth, and what still separates us from an exact copy.

Rule: no silent approximations. A system is either exact, or it is listed
here with the deviation spelled out. Anything guessed (not derived from data,
IL2CPP, a prefab, or a PC capture) is marked `?`.

Status legend: `[x]` exact/verified · `[~]` works but approximate ·
`[ ]` missing · `[!]` blocked on a missing system/asset · `[?]` unverified.

Sources are tagged: `data:` (ripped JSON), `code:` (IL2CPP dump/disasm),
`prefab:` (Unity prefab/scene export), `capture:` (PC screenshot/recording),
`port:` (this rebuild).

---

## 0. Reference corpus and tooling

| ID | Item | Source | Status | Notes |
|---|---|---|---|---|
| REF-01 | PC game install / APK for asset+data rips | user install | [x] | APK path in `ANALYSIS.md`; PC install used for captures/save |
| REF-02 | Full game-data JSONs | data | [x] | `analysis/gamedata/` (character, weapon, powerup, enemy, stage, item, music) |
| REF-03 | IL2CPP metadata + dump | code | [x] | `analysis/il2cpp_out/dump.cs`, `script.json`, `stringliteral.json` |
| REF-04 | AssetRipper export (scenes, prefabs, TextAssets) | prefab | [x] | `analysis/ar_export/` |
| REF-05 | PC save + unlock save | data | [x] | Goldberg remote `SaveData`; `tools/unlock_pc_save.py`, backup kept |
| REF-06 | PC captures (menus, gameplay, side-by-side) | capture | [~] | menus + several sessions; per-weapon/per-enemy sessions still missing |
| REF-07 | Vita3K autotest + captures | port | [x] | `tools/run_vita3k.ps1`, `results/` |
| REF-08 | Data-vs-port audit scripts | port | [~] | `tools/audit_unlocks.py` (heroes/objectives); no full data auditor yet |

## 1. Platform and runtime

| ID | Item | Source | Status | Notes |
|---|---|---|---|---|
| PLAT-01 | Native Vita build (VitaSDK, `.vpk`, title `WSUR00001`) | port | [x] | WSL build `BUILD_OK` |
| PLAT-02 | sceGxm renderer (pow2 textures, no runtime shader compiler) | port | [x] | `src/gfx.c`; PC-equivalent 2D blitter, not URP |
| PLAT-03 | Audio mixer (48 kHz stereo effects + stage music) | port | [x] | background mixer thread |
| PLAT-04 | RAM/VRAM budget | port | [x] | frame pool ~3.4 MB/25 MB used in autotest |
| PLAT-05 | Controller input (Vita buttons/sticks) | port | [x] | PS Vita glyph prompts; PC controller scheme mirrored |
| PLAT-06 | Touch controls | port | n/a | deliberately skipped per user |
| PLAT-07 | Frame-rate / timing parity | capture | [?] | source runs desktop fps; port must keep the same seconds-based cadence |
| PLAT-08 | Save I/O on `ux0:data/WSURV` | port | [x] | save v5, append-only |

## 2. Data layer (every source table must be consumed)

| ID | Item | Source | Status | Notes |
|---|---|---|---|---|
| DATA-01 | `CHARACTER_DATA` — 47 roster entries | data | [x] | 46 source entries − 3 `alwaysHidden` + 4 DLC = 47; price/hidden/secret audited |
| DATA-02 | Hero level curves and hero effect fields | data | [ ] | `onEveryEquipment`/`onEveryWeapon`/per-level curves are **not emitted** into `HeroDef` yet |
| DATA-03 | `WEAPON_DATA` — 85 weapons + level arrays | data | [x] | cumulative additive levels |
| DATA-04 | `POWERUP_DATA` — 24 passives | data | [~] | only 15 in `PASSIVE_DEFS`; TITHE, ABILITY, BAIT, RETRIBUTION, FERVOUR, REROLL, SKIP, BANISH, SEAL absent |
| DATA-05 | `ENEMY_DATA` — 639 entries | data | [~] | 29 playable/spawned types; bullet prefabs and most enemy types absent |
| DATA-06 | `STAGE_DATA` — 27 entries | data | [~] | 12 real stages exact; hidden/placeholder/debug stages excluded |
| DATA-07 | `ACHIEVEMENT_DATA` — 351 objectives | data | [x] | table + unlock mapping audited; runtime categories partly `AC_NONE` |
| DATA-08 | `ITEM_DATA` / placed pickups | data | [~] | sprites/positions exact; effects generic because effects are code-side |
| DATA-09 | `MUSIC_DATA` | data | [~] | 32 s loop excerpts instead of full tracks |
| DATA-10 | Localization (`I2Languages`) | data | [x] | `tools/extract_localization.py` |
| DATA-11 | Paint-pot table (12) | data | [x] | stage assignment data-driven |
| DATA-12 | Bestiary table | data | [x] | 71 entries from source |

## 3. Menus and UI

| ID | Item | Source | Status | Notes |
|---|---|---|---|---|
| UI-01 | Splash / title | capture+code | [x] | opening logo (5 s, a button skips it), health warning, title page with game logo, blinking prompt and the copyright notice; places from the PC layout. The size of the opening logo is assumed to be that of the title page |
| UI-02 | Silo select | capture | [~] | PC layout, completion, START/How to Play; now uses the real menu background, banner titles overlaid top-left, and cover-fit preview art (was skull bg + labels below + stretched art) |
| UI-03 | Main menu | capture | [x] | hero panel, icons, version |
| UI-04 | Character select (47 grid, prices, padlocks) | capture+data | [x] | 4-column PC density |
| UI-05 | Mission select | capture | [x] | locked rows name+padlock, relics line, two-column stats |
| UI-06 | Enhancements shop | capture+data | [x] | flat per-rank prices, refund rules |
| UI-07 | Paint Pots | capture | [x] | 12 pots |
| UI-08 | Bit Box / collection | capture | [x] | Collected/Sealed, unseal/seal |
| UI-09 | Objectives | capture+data | [~] | 351 rows; progress only for simulated categories |
| UI-10 | Bestiary | capture+data | [~] | 71 entries; enemy roster is a subset |
| UI-11 | Credits | data+code | [x] | real `CREDITS_DATA` with the logos of the studios; sizes, gaps and roll from `WSCreditsContent`; no PC picture to compare with |
| UI-12 | Options (Audio/Display/Gameplay/About) | capture | [x] | persists and applies |
| UI-13 | Loading + stage intro banner | capture | [x] | black page with the walking nurgling; health warning at start (wrapped for 960 px) |
| UI-14 | In-run HUD | capture | [x] | compared with pc_afterload.png on 29 Dec: text size, bar, icons, no text shadow; no pause button (user's wish) |
| UI-15 | Level-up card picker | capture+data | [~] | pool rules approximated |
| UI-16 | Merchant shop | capture+data | [~] | offers exist; merchant identity/stock rules not exact |
| UI-17 | Pause (Map/Statistics/Options) | capture | [x] | PC tabs |
| UI-18 | Game over / victory / recap | capture | [x] | real wallpaper, stage header |
| UI-19 | Quit confirmation | capture | [x] | |

## 4. Characters

| ID | Item | Source | Status | Notes |
|---|---|---|---|---|
| CHR-01 | Roster order/count (47) | data | [x] | audit: 0 mismatches |
| CHR-02 | Price / hidden / secret flags | data | [x] | audit: 0 mismatches |
| CHR-03 | Unlock by objective (`characterToUnlock`) | data | [~] | 37 mappings correct; **11 objectives are `AC_NONE`**, 8 of those heroes are secret and currently unobtainable |
| CHR-04 | Base stats (HP/armor/speed/power/area/…) | data | [x] | from `CHARACTER_DATA` |
| CHR-05 | Starting weapon / ex levels | data | [x] | |
| CHR-06 | Unique hero passives (per-equipment, per-weapon, per-level, curves) | data+code | [ ] | descriptions exist, effects largely not simulated |
| CHR-07 | Portraits + walk frames | data | [x] | `tools/convert_ui.py` |
| CHR-08 | Idle/walk/death animations | data+code | [~] | walk distance-based; Attack/Duo sets not played |
| CHR-09 | Facing/flip | capture | [~] | front-facing types still provisional |
| CHR-10 | Skins / morphs | data+code | [ ] | includes the Docheval morph objective |
| CHR-11 | Hero-detail panel stats | capture | [x] | PC labels/order |

## 5. Weapons and combat

| ID | Item | Source | Status | Notes |
|---|---|---|---|---|
| WPN-01 | Weapon stats/levels/evo links | data | [x] | 85 weapons |
| WPN-02 | Per-weapon firing pattern | prefab+code | [~] | source parameters extracted for **84/85** weapons (`tools/extract_weapon_prefabs.py` → `analysis/weapon_prefabs.json`); `bolt_radius` + `firstFireDelayMS` wired into `WeaponDef`. **Storm Bolter round-robin is ported** from the disassembly (`tools/disasm_weapon.py`): 4 prefab directions, one direction at a time, pair per tick, `duration/n` firing window + 250 ms direction cooldown, cycle `duration+interval+4*250`. Remaining: muzzle offsets (sub-pixel) and repeat-interval reduction from extra attacks; the other 83 weapons still use archetypes |
| WPN-03 | Projectile speed/amount/area/penetration | data | [x] | from level arrays |
| WPN-04 | Burst cadence / repeat interval | data | [x] | `interval`/`repeatInterval` |
| WPN-05 | Orbiting / nova / radial / homing archetypes | code | [~] | generic implementations, not per prefab |
| WPN-06 | Evolutions/unions | data | [~] | several wired; full union set not verified |
| WPN-07 | Weapon VFX | prefab | [~] | 28/85 weapons mapped; explosions/non-looping sets deferred |
| WPN-08 | Weapon SFX | data | [~] | shared 8-clip set; per-weapon mapping open |
| WPN-09 | Crit / knockback / status application | data+code | [~] | burn/slow minimal; other statuses not fully simulated |
| WPN-10 | Limit break / weapon passives | code | [ ] | not ported |
| WPN-12 | Melee swing direction | prefab | [x] | Chainsword/Eviscerator now slash forward only; the source collider lies entirely in front (no alternating back-swing) |

## 6. Passives, upgrades, level-up

| ID | Item | Source | Status | Notes |
|---|---|---|---|---|
| PAS-01 | Passive roster (24) | data | [~] | 15 present |
| PAS-02 | Per-rank values and prices | data | [x] | present passives |
| PAS-03 | Passive effects | code | [~] | simple stat passives applied; complex ones (Bait, Fervour, Retribution, Ability, Tithe) missing |
| PAS-04 | Reroll / Skip / Banish / Seal | code+data | [~] | hero bonuses partly; full pool rules not exact |
| PAS-05 | Level-up card pool weighting | code | [~] | approximated |
| PAS-06 | Max rank / evolution requirements | data | [x] | from weapon/passive data |

## 7. Enemies and bosses

| ID | Item | Source | Status | Notes |
|---|---|---|---|---|
| ENM-01 | Enemy roster | data | [~] | 29 of 639 source entries |
| ENM-02 | Stats for ported types | data | [x] | HP/speed/power/XP |
| ENM-03 | Ranged fire delay / kite band / volley size | data | [x] | now `fireDelay`, `fixedMovementRangeMin/Max`, `fireAmount` |
| ENM-04 | Enemy idle/death animation sets | data+code | [x] | rebuilt from `frameNames`, 8 fps idle / 24 fps death |
| ENM-05 | Boss schedule per stage | data | [x] | `STAGE_DATA bosses` minute table |
| ENM-06 | Boss abilities / bullet-hell patterns | code | [~] | approximated; `BulletHellAbility`/patterns in IL2CPP not ported |
| ENM-07 | Enemy projectiles / VFX | prefab | [~] | generic drawing |
| ENM-08 | Spawn tables / caps / events | data | [x] | per-minute tables and swarm events |
| ENM-09 | Variants and elite scaling | data+code | [~] | many variants collapse to one ported type |
| ENM-10 | Destructibles and their drops | data+code | [x] | per-stage types; loot rolls |

## 8. Stages and world

| ID | Item | Source | Status | Notes |
|---|---|---|---|---|
| STG-01 | 12 playable stages (6 per silo) | data | [x] | debug/placeholder excluded |
| STG-02 | Tile-for-tile maps | prefab | [x] | every tilemap layer, flips, tints, props |
| STG-03 | Wall/obstacle collision | prefab | [x] | the maps' own shapes (`tools/extract_stage_shapes.py`, `src/walls.h`) |
| STG-04 | Props / tall props / Y-sort | prefab | [x] | |
| STG-05 | Placed floor objects | prefab | [~] | positions/sprites exact; effects generic |
| STG-06 | Merchants / relays | prefab+code | [~] | markers; shop UI ported, merchant identity not |
| STG-07 | Rescue points | prefab+data | [~] | positions exact; per-stage hero mapping from objective text |
| STG-08 | Paint-pot positions | prefab | [x] | one per stage |
| STG-09 | Stage mods (time limit, speed/gold/XP, zoom) | data | [x] | |
| STG-10 | Stage music | data | [~] | 32 s excerpts |
| STG-11 | Infinite tiling / finite bounds | data+prefab | [x] | clamp only on non-tiling stages; on open stages all tilemap layers, map props, the collision grid, spawn placement and projectile bounds now repeat with the map period (verified with the `roamtest` hook far outside the arena) |
| STG-12 | Camera zoom | code | [x] | the same 456 px on every mission; the table's `zoom` is for the pause map |
| STG-13 | Parallax / background layers | prefab | [?] | background art present; parallax parity unverified |
| STG-14 | Stage progression/unlock order | data | [x] | next stage on victory |

## 9. Run loop

| ID | Item | Source | Status | Notes |
|---|---|---|---|---|
| RUN-01 | Spawning waves / caps / events | data | [x] | |
| RUN-02 | XP gems, magnet, level curve | data+code | [x] | |
| RUN-03 | Level-up choices (3 cards) | code | [~] | pool rules approximate |
| RUN-04 | Gold/coin pickups and banking | code | [x] | real in-run currency |
| RUN-05 | Merchants and purchases | code | [~] | stock deterministic by hash, not source rules |
| RUN-06 | Boss rotation and victory | data | [x] | |
| RUN-07 | Player damage/invuln/death | code | [~] | invuln windows approximated |
| RUN-08 | Corruption / difficulty scaling | data+code | [~] | |
| RUN-09 | Eavy Metal mode | code+data | [ ] | needed by Fo'Baran and several objectives |
| RUN-10 | Hyper missions / other modes | code+data | [ ] | present in PC data |
| RUN-11 | Pause / resume / quit | port | [x] | |

## 10. Meta progression and save

| ID | Item | Source | Status | Notes |
|---|---|---|---|---|
| META-01 | Persistent save (v5) | port | [x] | append-only; v4 loads |
| META-02 | Gold | code | [x] | |
| META-03 | Hero unlocks | data+code | [~] | 8 secret heroes unobtainable (CHR-03) |
| META-04 | Stage unlocks | data | [x] | |
| META-05 | Objectives completion + rewards | data+code | [~] | 11 hero objectives `AC_NONE`; some categories generic |
| META-06 | Bit Box / collection | data | [x] | |
| META-07 | Paint Pots | data | [x] | |
| META-08 | Bestiary | data | [~] | limited by enemy roster |
| META-09 | Statistics screen | capture | [~] | lifetime counters; not every PC stat |
| META-10 | Options persistence | port | [x] | |
| META-11 | Credits | data | [x] | |
| META-12 | Platform achievements/cloud/EOS | n/a | n/a | PC-only services, out of scope |

## 11. Audio

| ID | Item | Source | Status | Notes |
|---|---|---|---|---|
| AUD-01 | Stage music loops | data | [~] | 32 s excerpts |
| AUD-02 | SFX bank | data | [~] | many real clips, not all |
| AUD-03 | Per-weapon SFX | data | [ ] | shared clips |
| AUD-04 | UI/menu SFX | data | [?] | |
| AUD-05 | Music/SFX volume options | port | [x] | |
| AUD-06 | Mixer thread / no dropouts | port | [x] | autotest `load_failures=0` |

## 12. Presentation and feel

| ID | Item | Source | Status | Notes |
|---|---|---|---|---|
| VIS-01 | Uniform 100-PPU camera scale | code, capture | [x] | 544 / 456 = 1.19 screen px per world px |
| VIS-02 | Sprite scale / Y-sort / shadows | capture | [x] | contact shadows at OG proportions |
| VIS-03 | Pivot/anchoring | code | [~] | port anchors bottom-centre; source pivots centre |
| VIS-04 | Walk/idle animation timing | code | [~] | player walk distance-based (`FrameWalk`) |
| VIS-05 | Hurt flash / death fade | capture | [x] | solid red silhouette, world fades |
| VIS-06 | Hit/death particles | capture | [x] | blood-family palettes |
| VIS-07 | Damage numbers | capture | [x] | |
| VIS-08 | HUD proportions | capture | [x] | see UI-14 |
| VIS-09 | Font (Alagard) + Vita glyphs | data | [x] | |
| VIS-10 | Screen shake / flashing / invert / guides toggles | port | [x] | |
| VIS-11 | Transitions / colours / tints | capture | [?] | not systematically diffed |

## 13. Documented hardware deviations (not parity failures)

| ID | Item | Why |
|---|---|---|
| DEV-01 | No Unity/IL2CPP runtime; native C rebuild | Vita is 32-bit ARM; APK is arm64 IL2CPP-only |
| DEV-02 | sceGxm fixed-function 2D blitter instead of URP 2D | no shader compiler at runtime on Vita |
| DEV-03 | 960×544 output instead of phone/desktop resolutions | Vita screen |
| DEV-04 | Own 48 kHz stereo mixer, sounds as IMA ADPCM | Vita audio and memory budget; source mixes differently |
| DEV-05 | Online services (EOS/Firebase/billing/cloud/achievements) absent | no Vita platform services |

## 14. Next queue (impact × tractability)

1. **WPN-02** prefab parameters are extracted (84/85 weapons); next is porting
   each weapon class's fire routine from IL2CPP (start with Storm Bolter's
   4-direction volley) and retiring the archetype heuristic.
2. **DATA-04 / PAS-01/03** emit and implement the remaining 9 passives.
3. **DATA-02 / CHR-06** hero unique effects and level curves.
4. **CHR-03 / META-05** make the 11 `AC_NONE` hero objectives exact
   (needs RUN-09 Eavy Metal, CHR-10 morph, STG-06 merchant identity,
   ENM-01 Mangler Squig, evolution/trade tracking).
5. **ENM-01** widen the enemy roster toward all 639 entries.
6. **ENM-06** boss ability/bullet-hell patterns from IL2CPP.
7. **WPN-07/08** finish weapon VFX and per-weapon SFX.
8. **VIS-03/04/08/11** final presentation diffs against PC captures.
