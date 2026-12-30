# Warhammer Survivors APK → PS Vita: forensic analysis & port-route research

> **v8 update — menus rebuilt from the source UI scenes.** The remaining
> PC menus now follow the exported Unity scenes' own hierarchy
> (`WilsonMainMenu.unity` / `WilsonGameplay.unity`, dumped with
> `tools/dump_ui_scene.py`): **Objectives** = two-panel page (left: the real
> `ACHIEVEMENT_DATA` list with Completed counter, silo chip, reward line and
> check frame; right: selected detail with icon frame, title/description,
> reward, progress bar and Hide Completed toggle). 351 objectives are
> generated into `src/generated_menus.h` (`tools/gen_menu_data.py`) and
> completion is persisted in the save (v4 bitset); progress comes from the
> lifetime counters the port keeps. **Bit Box** = PC collections layout
> (Collected/Sealed counts, item name, icon frame, description, Information,
> Evolution Requirements, scrollable icon grid, Unseal/Seal/Unseal All).
> **Credits** = the real `CREDITS_DATA.json` content as a scrollable,
> styled credit roll. **Options** = PC category tabs (Audio/Display/
> Gameplay/About) with tickbox, slider, dropdown and button widgets; all
> settings persist and Music/SFX volume, Damage Numbers, Screen Shake,
> Flashing VFX, Map Guides/Pickups and Mission Invert take effect in-game.
> **Pause** now uses the PC's five tabs (Map/Statistics/Options/Armoury/
> Arcanas) with the same equipment strip. Localization text comes from
> `I2Languages.asset` (`tools/extract_localization.py` →
> `analysis/localization.json`).
>
> **v8b — boss animation frames completed.** Boss prefabs animate with
> `E_<boss>_i01.._i06` (6 in-game frames), but the original extraction
> capped walk sets at 4. All six bosses (Ghazghkull, Mortarion, Vizzik,
> Skarbrand, Trugg, Great Unclean One) now load all 6 frames
> (`tools/extend_boss_anims.py` → `assets/real_<boss>4/5.raw` +
> `src/generated_anims.h`); the runtime cycles `% ENEMY_ANIM_FRAMES[type]`.
> Verified in Vita3K: textures load with 0 failures and the autotest passes.
>
> **v8c — full animation rebuild from source data.** Audit against
> `EnemyData` + libil2cpp disasm (`EnemyController.SetEnemySpriteAndAnimations`,
> `EnemyData..ctor`, `FrameAnimationData`) showed the shipped sets were wrong
> in count, variant, and timing: Hive Tyrant/Norn/Spore Mine also have 6
> `_i` frames (only the 6 final bosses had been extended); several types used
> the wrong variant (Ork Boy C instead of A–D random, Warrior A instead of B,
> Leaper Synapse-first, Clanrat B instead of base, Vermintide reusing Clanrat
> instead of `E_RatSwarm_A`, Hormagaunt Synapse-interleaved); deaths played
> only 4 of 15–26 frames; cycles were distance-based and lockstep (no random
> start); the player snapped to frame 0 when idle and had no death anim.
> `tools/extract_all_anims.py` now builds every set from the exact
> `frameNames` bases: live `<base>_i01.._idleFrameCount` in `textureName`,
> death `<base>_1.._<end>` in `<textureName>_Death` shelf-packed into per-set
> atlases, heroes' `deathAnim` (17f@16fps; 8f bolt for isBolt heroes).
> Timing from the binary: idle = `idleAnimationFPS` (ctor default **8**),
> loop, startRandomFrame, timer-driven; die = **24 fps** immediate, no loop,
> despawn on complete. Per-variant draw-scale compensation keeps the tuned
> on-screen sizes for corrected variants. Verified in Vita3K: build clean,
> textures load failures=0, autotest passes, gameplay captures clean.
>
> **v9 — 1:1 checklist (record OG → diff → fix → recapture), status:**
> 1. *OG reference recordings* — PC captures exist (`results/pc_seq*`,
>    `pc_menus*`); per-system sessions still to record: enemies approaching
>    from both sides (flip), hero walk/idle/death, each weapon firing, boss
>    fights. Partially done via existing captures + frame zooms
>    (`results/anim_zoom*.png`, `hero_zoom.png`).
> 2. *Sprite flipping* — **fixed**: atlas sprites are authored facing left
>    for most enemies (right for Gretchin/Nob/heroes); the port flipped
>    relative to a right-facing assumption, so most enemies walked backwards.
>    `ENEMY_NATIVE_FACE`/`HERO_NATIVE_FACE` tables (judged from ripped frames)
>    now drive enemy/corpse/hero draw signs. Verified in crops: termagants
>    face their travel direction on both sides. Front-facing types
>    (Plague Marine, Poxwalker, Nurgling, Stabba, Bloodreaver, Mortarion,
>    Skarbrand, GUO, Spore Mine) are provisional −1 pending OG captures.
> 3. *Animation sets/timing* — done in v8c (enemy idle/death, hero death);
>    hero walk cadence still distance-based; hero Attack/Duo sets and enemy
>    attack sprites not yet played.
> 4. *Weapon/effects VFX* — **started**: projectile prefabs carry the real
>    slash/shot animations (`tools/extract_weapon_vfx.py` resolves prefab
>    frame GUIDs → datapack sprites). Chainsword (18f@48fps) and Eviscerator
>    (18f@30fps) now play as spawned `Wvfx` entities instead of particles
>    (spawn verified in autotest log via `weapon_<idx>` dev hook; textures
>    load failures=0). Remaining: rollout to all 158 bulletTypes grouped by
>    archetype (bolts, flames, explosions, novas, orbits), hit VFX, trails,
>    muzzle flashes — port currently draws most projectiles as one bolt sprite.
> 5. *Pause-menu map* — **fixed**: green frame border, rescue ring markers,
>    placed-object markers using their real sprites (red sword pickups, pots,
>    merchants…), paint-pot marker, hero portrait as player icon, and the
>    source stacked +/− zoom buttons (was side-by-side Zoom/Out boxes).
>    Verified against PC pause capture (`results/pc_seq4/s4_pause.png`).
> 6. *HUD* — pause button restyled from a plain blue box to the OG dark
>    framed panel with two bars, aligned under the kills/coins counters.
>    Remaining HUD diffs to catalogue from PC captures.
> 7. *Audio* — per-weapon SFX mapping still open (shared 8-clip set).
> 8. *Final loop* — per stage/weapon/screen OG-vs-Vita capture diffs.
>
> **v10 — partials/missing pass (user-directed).** Pause tabs now follow the
> PC layout (Map/Statistics/Options; Armoury/Arcanas removed from the pause
> cycle, capture-verified). Objectives rebuilt from the raw
> `ACHIEVEMENT_DATA` requirements: `AchDef` carries stage/hero/weapon
> restrictions, enemy-type kill mask, status kind, and `characterToUnlock`;
> save v5 (append-only, v4 loads) tracks per-stage/hero(/combined) best
> time + best level, wins per hero+stage, kills per hero/type, damage per
> hero, rescues per rescued hero (`RESCUE_HERO_BY_STAGE` from the RESCUED
> objective descriptions). Completing an objective now unlocks its hero
> (secret heroes no longer permanently padlocked). TRADE objectives wire to
> a new merchant trade-agreement offer on AoS stages; STATUS objectives
> count applications from a minimal burn-DoT/slow status simulation on
> status weapons (counter + effect); RETALIATE remains counter-only
> (Docheval mechanic not simulated). Weapon VFX rollout: looping
> projectile prefab sets extracted generically
> (`tools/extract_weapon_vfx.py` + `audit_vfx_rollout.py` name-matching) —
> 38 sets total, 28/85 weapons mapped, animated projectile drawing by
> weapon (`WVFX_BY_WEAPON`), non-looping/explosion sets and enemy
> projectiles still deferred. OG PC recordings: idle + moving Bastion
> sessions (`results/pc_flip*`, `tools/pc_session_flip.ps1`) confirm
> termagant flipping both ways and show the OG Chainsword slash (long
> toothed blade + sparks) matching the ported VFX approach; front-facing
> types (Plague Marine etc.) still unverified — the moving session
> regressed to character-select before minute-2+ spawns. No PC save exists
> on disk (PlayerPrefs has no game keys; sessions were killed), so
> unlock-everything save editing was not possible this round. Touch
> controls deliberately skipped per user instruction.
>
> **v12 — feel/menus/controls pass (owner playtest).** Root cause of the
> "way too fast" feel: the port hardcoded player base speed 185 px/s; the
> source `GameManager.PlayerPxSpeed` default is **120.0** (libil2cpp disasm:
> `fmov s0, #0x42f00000`), with `moveSpeed` as a multiplier on top — now
> 120. (Correction 2026-12-23: that default is overwritten at run start with
> 0.825 units/s = **82.5 px/s**, so 120 is still too fast; see
> `results/behaviour_spec.md`.) World sizes
> were already correct (prefab bounds, e.g. Bastion 64×64 cells); the small
> feel was the speed. Menus before stages rebuilt to the PC layout
> (capture-verified): silo (art buttons with names below, START + How to
> Play, completion under buttons, no invented Quit/Time Played), main menu
> (hero panel left with sprite/name/passive/base stats, right button column
> START/Collection/Enhancements/Paint Pots/Bestiary, Options/Universe icon
> buttons at the right edge, version bottom-right), hero grid 6→4 columns
> (PC density), locked stages show name + padlock (PC behaviour). Controls
> aligned to PC controller scheme: left stick now navigates menus like the
> D-pad with initial-delay + auto-repeat (`nav_edge_bits`), silo selection
> is Up/Down (buttons are stacked vertically in PC), splash screens
> auto-advance after 2.4 s, Circle goes back everywhere (main menu →
> silo select, matching PC flow). PC save unlocks from v11 remain in effect
> for OG recordings.
>
> **v11 — simultaneous side-by-side + PC unlock.** Both games now run
> windowed side by side (`tools/side_by_side.ps1`: Vita3K left tile, PC
> right tile, desktop captures in `results/sidebyside/`). PC save found in
> Goldberg remote storage (`%APPDATA%\GSE Saves\4739500\remote\SaveData`,
> plaintext JSON); checksum = SHA256 of the compact JSON with the checksum
> field blanked. `tools/unlock_pc_save.py` backs up the original
> (`analysis/pc_save_backup_original.json`) and unlocks everything
> (999999 gold, all heroes/stages/weapons, all achievements, cloned WH_AOS
> silo) — verified in-game (100% 40K completion, all heroes/stages open).
> Diffs fixed in the Vita version from the simultaneous captures: tyranid
> creep now spreads in from 150 s instead of scattering at t=0; enemy/player
> contact shadows shrunk to OG proportions; hit/death particles are now
> red-family blood (tyranid purple-red, nurgle ichor green) instead of
> per-type greens; hurt flash is a solid red silhouette; hero death fades
> the world to black leaving the red death-anim silhouette (as in OG
> `pc_flip2` death frame). OG recordings now also confirm vermintide
> flipping both ways; Stabba/Plague Marine front-facing flips remain
> provisional (scripted sessions died or regressed to menus before those
> spawns — keyboard Down-arrow is needed to select the AoS silo).

> **v7 update — remaining systems ported.** (1) **Wall collision:**
> cell grid built at stage start from the prefab layers — WalkableArea
> confinement on enclosed stages (Gallowdark/Shipyard/DeathWorld/
> Skrappa/UnderEmpire/Bloodwind/Hammerhal), PlayerWall+Obstacle solids
> on open stages, plus every AddCollision/RemoveCollision rect from
> the prefabs' Collision SuperObjects (`tools/extract_stage_extras.py`
> → `convert_maps.py` MAPSOLID/MAPWALK/MAPRECT). Axis-separated
> slide movement for player/enemies, knockback/separation intrusion
> resolve, and all spawns snap to free cells. There are no placed
> enemy spawner points in the prefabs with spawn data (only west-edge
> Object rows on DeathWorld/Skrappa under the Spawners layer), so ring
> spawning on walkable ground is the ported mechanism. (2) **Boss
> schedule:** per-stage `bosses` minute tables from STAGE_DATA
> (gen_data_tables emits BOSSES_<stage>; mid-bosses use nearest
> extracted sprite with their own HP/power/speed, finals use dedicated
> types) and the four missing final bosses extracted with real frames
> (`tools/extract_bosses_destr.py`): Vizzik Skour (25), Skarbrand (26),
> Trugg (27), Great Unclean One (28) — AoS stages no longer reuse
> Ghazghkull/Mortarion. (3) **Per-stage music:** STAGE_DATA BGM per
> stage → 32 s loop excerpts `assets/music_<idx>.wav`
> (`tools/extract_music.py`), switched in the mixer thread at stage
> start. (4) **Per-stage camera zoom** from STAGE_DATA `zoom`:
> cam_scale = 0.98 × zoom/1.15 (Shipyard 4.35 → 3.71, Gallowdark 2.3 →
> 1.96, Bastion stays 0.98). (5) **Destructibles:** per-stage
> destructibleType/Freq/Chance from STAGE_DATA with PROPS_DATA sprites
> (Infestation Node spawns rippers, Fire Barrel explodes, Homing
> Beacon coin shower, Torch/Mushroom/Banner loot rolls), spawned at
> prefab Destructibles points (Gallowdark 29, UnderEmpire 27) or on
> walkable ground; shootable by projectiles/melee/novas/orbits and
> solid to movement. (6) **Placed floor objects:** every Scripts
> SuperObject (Item/Weapon/PIZZA/RELIC/CustomMerchant/ASTRORELAY,
> 77 distinct types) placed at prefab positions with extracted pickup
> sprites (`tools/extract_placed_items.py`); effects are generic by
> type id (heal/magnet/coin bursts, AoE bursts, passive powerup or
> floor-weapon grants, relic reward) since ITEM_DATA carries no effect
> fields (behaviours are code-side); merchants/relays are markers
> only (merchant shop UI not ported). Verified: autotest + Gallowdark
> autotest_long (boss minute 1 slain, destructibles at prefab points,
> relics collected), boss captures via the `bossnow` dev hook, spawn
> captures at the new zooms (`results/vita_spawn/`).
>
> **v6 update — exact stage maps.** Maps are now rebuilt tile-for-tile
> from the stage prefabs in `levels_assets_*_a.bundle` (extracted with
> UnityPy by `tools/extract_stage_maps.py`, packed by
> `tools/convert_maps.py`): every tilemap layer (Floor, FloorOverlay,
> FloorDecals, Walls, FakeWalls, Obstacle, Overlay1, …) with its real
> placements/flips/tints, big prop tiles, and SpriteRenderer props are
> drawn from per-stage packed sprite sheets; world bounds, PlayerStart,
> both Rescue positions and the PaintPot position come from the prefab
> transforms. Near-black editor mask layers (Skrappa PlayerWall,
> UnderEmpire EdgeShadow) are detected and skipped. Verified against
> the source layouts (flat previews in `analysis/map_preview_*.png`)
> and in Vita3K captures (`results/all_stages/`). Remaining map gaps:
> wall/prop collision (FakeWalls/Walls colliders not yet ported —
> entities can cross walls) and placed enemy spawner points (spawns
> still use the screen-edge ring). A deferred-draw bug (reusing one
> vertex buffer across tilemap layers) was found and fixed — fresh
> frame-pool memory per layer, matching the font batcher. Camera scale
> was also unified: feature-matching against PC captures (crater/tree/
> road/creep-edge offsets from PlayerStart) gives PC scale ≈2.6 at
> 1440p, i.e. 0.98 screen px per native px on Vita (visible ≈980×555
> native px, matching the PC visible height); all world rendering
> (tiles, props, entities, effects) now goes through that one transform
> instead of the earlier 1:1-positions/0.83-sprites mix.

> **v5 update — menus + all stages.** Menus rechecked screen-by-screen
> against fresh PC captures (`results/pc_menus/`): silo select rebuilt
> (contained preview panel, in-panel Completion/Time + caption, cream
> START/grey Quit, Quit confirmation dialog), main menu rebuilt (skull
> divider, icon rows, Options/Universe in the top bar, bottom bar),
> mission select rebuilt (??? locked cells, ? badge, Relics line,
> two-column Mission Statistics), Enhancements rebuilt (unpanelled
> cells, flat per-rank prices from `POWERUP_DATA`, L1 refund-rank /
> △ Refund All, skull watermark), Recap rebuilt (stage header, hero
> column, weapons inner panel, Next-only bottom bar), Game Over on the
> real Tile_Skulls wallpaper, new **Loading** screen and stage intro
> banner, pause minimap zoom (△/□) and PC pip grids, Options screen
> (L1 from main menu), and a working **Paint Pots** collection (12 pots,
> one pickup per stage, persisted). **All 12 real stages are now
> playable** (6 per silo; debug/placeholder entries excluded): per-stage
> biome ground canvases + props from the ripped tilemap/props bundles,
> per-stage minute spawn tables/frequencies/caps and mods from
> `STAGE_DATA`, 25 enemy types with extracted frames (Nobz, Plaguebearer,
> Nurgling, Leaper, SporeMine, Warrior, Clanrat, Vermintide, Moonclan
> Stabba, Bloodreaver, Bloodletter, Stormvermin, Warbiker + bosses),
> stage progression unlocks (next stage on victory, save v3), and a
> `stage_<idx>` dev hook used to capture every stage
> (`results/all_stages/`). AoS stage bosses reuse Ghazghkull/Mortarion
> frame sets (AoS boss frames not extracted this pass); non-Bastion
> stages keep the Bastion music loop.

> **v4 update — in-game fidelity pass (HUD/map/animation).** Re-derived from
> PC captures + ripped data: (1) **One uniform camera scale** — all sprites
> are 100 PPU, so native px are world units; everything (player, enemies,
> props) now draws at 0.83 screen px/native px (PC camera shows ~658 native
> px vertically), replacing per-type guessed scales that made enemies
> ~3× too large. (2) **Bastion spawn table** from `STAGE_DATA` minute
> entries: Ripper Swarm intro (new extracted frames) → Termagant IB →
> Hormagaunt IB …, with the data's swarm events (0.1/0.8/7/21 s) and
> per-minute frequency/cap. Early Ork/Nurgle spawns were wrong-stage
> dressing and are gone; bosses are now the tyranid Hive Tyrant / Norn
> Emissary (extracted frames, data stats; Norn scale 1.5). (3) **Map**:
> seamless single-tile desert sand canvas (1024²) instead of the mosaic;
> real biome props (dead trees, gestation sacs, hive nodes from the desert/
> tyranid prop bundles) + radial-faded creep patches from the tyranid
> tilemap, Y-sorted tall props. (4) **Animation**: walk cycles advance by
> distance travelled (no global-clock sync, no sinusoidal bob), sprites
> are feet-anchored with ellipse shadows, melee weapons auto-face targets,
> death animations shortened to match. (5) **HUD at PC proportions**:
> framed XP bar with in-bar Lvl, 6+6 faint inventory slots, skull/coin
> counters, player HP bar under the feet (always shown), no regular-enemy
> HP bars, smaller damage numbers/pickups/projectiles, rescue markers
> with direction triangles. Remaining map approximation: crater/rock
> tilemap-preset pieces are not assembled (detail tiles + props only).

> **v3 update — UI fidelity pass (user feedback).** Hero order now matches
> the in-game grid exactly (local `CHARACTER_DATA` file order: Malum free
> first in 40K, Neave free first in AoS; `alwaysHidden` debug/placeholder
> entries excluded; the 4 broncos heroes appended — 47 total). Unlocks
> mirror the data: only non-hidden price-0 heroes start unlocked, other
> heroes are bought with coins at their exact data prices (100...5000,
> silhouette + coin + red price in the grid), secret/price-0-hidden heroes
> show a padlock and cannot be bought. Coins are now a real in-run currency
> (enemy currency drops + boss/rescue bonuses banked at run end) instead of
> an invented end-of-run formula. The font is the game's real **Alagard**
> (baked from the TMP "Alagard SDF Default Scale" atlas +
> `alagard_0.json` glyph metrics by `tools/bake_alagard.py`, proportional
> advances, mixed case), replacing the 3×5 all-caps bitmap font. Every UI
> prompt now draws **PS Vita button glyphs** (✕/○/△/□, L1/R1, START,
> D-pad arrows, padlock — `tools/make_glyphs.py`) instead of PC key text.
> Panels/top bar restyled to the PC look (thin green frames, grey
> chamfered header) and Character Statistics uses the PC labels/order
> (…Tithe/Reroll/Banish | …Veterancy/Corruption/Skip).

> **v2 update — full game-data rip integrated.** After the first playable
> build, the complete data JSONs were ripped via AssetRipper's API from the
> loaded game (`ENEMY_DATA` 639 entries, `CHARACTER_DATA` 46 heroes,
> `POWERUP_DATA` 24 passives, `STAGE_DATA` 27 stages, plus the earlier
> `weaponData_WS_BRONCOS`) and resolved into `src/generated_data.h` by
> `tools/gen_data_tables.py`. The engine is now data-driven:
> 11 weapons + Chainsword with real per-level stats/evolutions/crits,
> 15 passives with real per-rank values, 5 heroes with real stats and
> starting weapons (Greyfax/Titus/Vesparin/Kyrae/Lugash), 9 enemy types
> with real HP/speed/power/XP (HP×40 scale preserving source ratios),
> Imperial Bastion stage mods (1500 s limit, ×1.35 speeds, 1.5 s spawns),
> ranged Plague Marines (bolter, 2 s) and stationary Lootas (deff gun,
> 2.25 s burst — prefab component values), death animations from the
> `*_Death` atlases, boss rotation Ghazghkull→Mortarion, and a looping
> 64 s excerpt of the real Imperial Bastion stage music. Remaining
> approximations are listed in §4. Boss HP is time-scaled (source values
> are level-100 pools) and weapon *behaviours* are archetype
> approximations of the native code paths (burst cadence formula,
> Blood Arrows per-arrow scaling, Vortex lingering field omitted).

Date: 2026-12-13. APK under analysis:
`C:\Users\LocalUser\AppData\Local\Vita3K\android\games\Warhammer-Survivors-v3.0.1-full-apkvision.apk`
(645,557,684 bytes / 615.7 MiB, sha-inspected as a ZIP/APK).

---

## 1. What the APK actually is (verified, not assumed)

| Item | Evidence |
|---|---|
| Engine | **Unity 6000.0.74f1** (`6000.0.74f1` in the `data.unity3d`/`datapack.unity3d` UnityFS headers) |
| Scripting | **IL2CPP**: `libil2cpp.so` 140,654,208 B + `Managed/Metadata/global-metadata.dat` 26,591,028 B (metadata v31, confirmed by Il2CppDumper) + `lib_burst_generated.so` (Unity Burst) |
| Native libs | **arm64-v8a only**: `libunity.so` 23.4 MB, `libil2cpp.so` 140 MB, `libmain.so`, `libswappywrapper.so`, `libc++_shared.so`, plus repackager stubs (`libAPKVISION.so`, `libstub.so`). **No armeabi-v7a, no x86/x86_64 slice.** |
| Assets | 589 MB in `assets/`: `bin/Data/datapack.unity3d` 95.8 MB (282 textures, 11,088 sprites, the Poncle/Vampire-Survivors-derived shared asset pack), `bin/Data/data.unity3d` 9 MB, and **824 Addressables bundles (453 MB)**: 93 `ws_broncos_*` (heroes/weapons/VFX), 501 audio bundles, biome tilemaps/props per stage, ~40 hero animation bundles. Legacy VS `WeaponType` enum is still present in the IL2CPP dump (Poncle codebase underneath). |
| Services | Epic Online Services (`assets/EOS/*`), Firebase / Play Services / Billing properties, Unity Services (Purchasing 4.15.1, Core 1.16.0). |
| Stages found | Imperial Bastion, Ork Stronghold, Deathworld Invasion, Desert Wasteland, Gallowdark, Imperial Shipyard, The Warp (40K) + Gnarlwood, Necropolis, Skrappa's Pill, Great Parch, Twin-tailed City, UnderEmpire, Bloodwind Spoil, Hammerhal (AoS) + Hobby Table. |
| Heroes found | ~40 characters (Greyfax, Vesparin, Kyrae, Lugash, Titus, Calgar, Yarrick, Celestine, Gotrek, Mephiston, Saint Celestine, …) as `ws_local_assets_character_<name>.bundle` + 4 large broncos hero bundles. |
| Weapons found | Condemnor Boltgun, Psyoculum, Vivispectrum, Narthecium, Vortex Grenade, Banner of Apotheosis, Battle Horn, Heartseeker Bow, Blood Arrow, Runic Power, War Iron (+ legacy VS weapons in the enum). |
| Bosses found | Ghazghkull Thraka, Mortarion, Norn Emissary, Hive Tyrant, Carnifex, Great Unclean One, Nagash, Skarbrand, Trugg, Vizzik (audio bundles + sprite atlases). |

The game is a **2D top-down arena survivor** (URP 2D sprite-lit, tilemap biomes,
parallax sprite sheets) built on Poncle's Vampire Survivors codebase/tech.

## 2. Corrections to the previous attempt in the Vita3K folder

`%LOCALAPPDATA%\Vita3K\android\config\PORT_COMPLETE_SUMMARY.txt` /
`README_PS_VITA_SETUP.md` claim the port is "COMPLETE" by copying the APK into
Vita3K and enabling an "Android Runtime". Every load-bearing claim there is
wrong:

- **Vita3K has no Android runtime and cannot execute .apk files.** Its CLI
  (`Vita3K.exe --help`, this machine's install) accepts only `.vpk`/`.zip`
  content paths, installed title IDs, `.pkg`+zRif, and firmware `.pup`.
  There is no "Settings → Game Parsers → Android APK" option.
- **Vita hardware is not "2 GB RAM / 500 GFLOPS IMG GPU emulation".** Real
  Vita: **512 MB RAM total** (~365 MB usable by a Henkaku homebrew title),
  **128 MB VRAM/CDRAM total** including framebuffers, ARM Cortex-A9 quad-core
  @333 MHz (444 MHz homebrew OC), PowerVR SGX543MP4+ @~200 MHz, 960×544.
- The APK is **arm64-v8a IL2CPP, not "x86"** as the old docs state.
- Copying the APK and writing JSON config files does not port anything;
  Vita3K shows nothing for it. (A correction note now sits next to those files.)

## 3. GitHub port routes researched (2026-12)

### Route A — Android .so loader (the standard "Android → Vita" method)
Sources: <https://github.com/Rocroverss/vitasoguide> (Vitaports guide, based on
Rinnegatamante's Android2Vita rules and
<https://github.com/Rinnegatamante/Android2Vita-Candidate-Ports-List>),
<https://github.com/Yannis100/vita-port-skill> (six-route triage incl. so-loader),
skeleton <https://github.com/v-atamanenko/soloader-boilerplate> + FalsoJNI,
<https://github.com/Rinnegatamante/vitaGL>. Working examples:
ILLUSIA-vita, Inotia3-vita, plague_vita, super-hexagon-vita.

Mechanism: load the game's Android `.so` ELF(s) into a Vita homebrew process
with so_loader/kubridge, resolve imports against Vita-native implementations
(OpenGL ES → vitaGL, libc → libc-bridge, file I/O → sceIo), apply binary
patches, and reimplement the Java/JNI entry surface (FalsoJNI) by analysing
`classes.dex`.

**Verdict for this APK: impossible, three independent blockers.**
1. **Architecture**: so_loader ports target 32-bit ARM (armeabi-v7a/ARMv6)
   libraries; the Vita's Cortex-A9 is a 32-bit ARMv7 CPU and **cannot execute
   AArch64 code at all**. This APK ships *only* arm64-v8a libraries — there is
   no 32-bit `.so` to load.
2. **Engine**: the `.so` set is `libunity.so` + `libil2cpp.so` (a full Unity 6
   runtime: Mono/IL2CPP VM, Burst, URP2D, Addressables, its own asset system),
   not a standalone C++ game library like the Nexus2/Plague Inc. examples.
   Unity titles are explicitly outside the so-loader guide's scope
   ("Unity games aren't supported" by that pipeline).
3. **Platform surface**: Unity Android expects an Activity/JNI lifecycle,
   Android window/EGL surface, Bionic libc, sensors, EOS/Firebase/Billing
   services. Reimplementing that surface is a project larger than the game.

### Route B — Rebuild as a Unity Vita project (Unity 2017.4 era)
Sources: <https://krirogn.dev/blog/ps-vita-unity/> and the VitaH analogue
(windows-only Unity 2017.4 + PS Vita Support module from the leaked 3.57 SDK,
patched with UnityTools.exe/Silicia tools to produce a `.vpk`);
<https://github.com/topics/psvita-port> (e.g. Huntdown Vita: pipeline that
rebuilds the PC release as a Unity 2018.2 Vita project);
<https://github.com/assetripper/assetripper> (AssetRipper supports Unity
3.5 → 6000.4.x *for ripping assets*).

**Verdict: theoretically the "Unity route", practically a rewrite, and not 1:1.**
- Sony/Unity dropped Vita support years ago; the last usable editors are
  2017.4/2018.2-era with a leaked, license-expired Vita module. Unity 6 has
  **no Vita target at all** — there is no build pipeline from this APK's
  engine version to Vita.
- AssetRipper can export Unity 6 assets/scenes, but IL2CPP game logic is
  *not* recoverable as working C# (scripts come back as placeholders/stubs;
  behaviour must be re-derived from the IL2CPP dump, same as Route C).
- Downgrading a Unity 6 URP-2D + Addressables + Burst + TextMeshPro-SDF +
  AI-Navigation project to 2017.4 built-in pipeline means replacing the
  rendering, asset-loading and script APIs throughout — i.e. reimplementing
  the game inside an obsolete editor you must first obtain and license-patch.
  The result would still not be a 1:1 binary port.

### Route C — Native Vita reimplementation using the real ripped assets (chosen)
This is the approach used by the user's own earlier Brotato work
(`C:\Users\LocalUser\OpenbonkVita`: Il2CppDumper + AssetRipper/UnityPy +
VitaSDK engine + Vita3K verification) and the only route that yields a
playable, verifiable Vita build from this APK in-scope:

1. Rip real sprites/textures/audio with UnityPy (ASTC decoded via
   texture2ddecoder): hero/enemy animation frames from their atlases,
   tilemap floor tiles, main-menu background art, `.wav` SFX.
2. Recover data schemas with Il2CppDumper (metadata v31 dumped cleanly here):
   `WeaponData` (interval, power, speed, amount, critChance/critMul,
   penetrating, area, knockback, level + `evoInto`/`evolvesFrom` evolutions),
   `EnemyData` (hp/speed/damage, idle/death frame lists + death FPS,
   fixedMovementRange, fireDelay/fireAmount for ranged enemies, feverValue…).
3. Reimplement the survivor loop natively for Vita hardware budgets
   (sceGxm via the proven vita-testbed gfx layer, no runtime shader compiler,
   pow2 textures, instanced/batched-friendly draw counts) and verify in
   Vita3K + window captures. See `README.md` for the fidelity matrix.

## 4. Fidelity matrix (this build)

**Real (extracted 1:1 from the APK):**
- Player: `C_InquisitorGreyfax_01..04` frames (52×42), 4-frame walk cycle.
- Enemies: Gretchin (`E_Ork_Gretchin_A_i01..04`), Ork Boyz
  (`E_Ork_OrkBoyz_C_i01..04`), Hormagaunt (`E_Tyr_Hormagaunt_A_Synapse_i01..04`),
  Plague Marine (`E_Dea_PlagueMarine_i01..04`), Poxwalker
  (`E_Dea_Poxwalker_B_i01..04`) — all live-atlas idle/walk frames.
- Boss: Ghazghkull Thraka (`E_Ork_GhazghkullThraka_A_i01..04`, 268×149).
- Pickups: `Pickup_Currency_Medium_00` (the gold currency pickup) as the XP gem.
- Ground: real 40K metal deck plates from `TileMap_40K_ImperialShipyard_A_01`
  (ImperialGuard biome floor pieces are large non-tiling decor, so the
  seamless shipyard plates — same art family — are used as the floor).
- Title: real `40K_BG_MainMenu_MobileLandscape` art (centre-cropped).
- Audio (7 clips, real masters): `WPN_40k_Boltgun_01`, `SFX_Hitmarker_Generic`,
  `SFX_Hitmarker_OnPlayer`, `PICK_Shared_CurrencyMedium`,
  `UI_Ingame_LevelUp`, `ENEM_40k_Ghazghkull_IntroRoar`,
  `WPN_40k_Boltgun_Explosion`.
- Data model: weapon/enemy schemas above; escalating spawn tables by elapsed
  time; boss every 75 s; survive-300 s victory; level-up pick-1-of-3.

**Approximated (same rules, reduced scope for Vita RAM/VRAM):**
- 1 stage (Imperial Bastion) of 16+, 1 hero (Greyfax) of ~40, 6 enemy types
  of dozens, 1 starting weapon line (Condemnor-style boltgun + orbit blades +
  vortex nova as generic evolution-style upgrades instead of the full
  weapon/evolution tree), enemy death animations exist in the `*_Death`
  atlases but are not yet played, no crit rolls (field exists in schema),
  no ranged enemies yet (schema has fireDelay/fireAmount), music not included
  (stage loops exist in `audio_assets_wil_mus_stage_*`; BGM-port playback is
  future work), Alagard SDF font replaced by a bitmap font (SDF sampling
  would need a custom GXM shader; glyph atlas is in datapack if wanted),
  procedural floor *layout* (real game lays individual 32px tiles via
  Tilemaps; we repeat a real 256px plate block with per-tile flips).

**Not included (impossible/pointless on Vita):**
- Original Unity 6 code/binary (no Vita build pipeline exists for Unity 6;
  arm64 IL2CPP cannot run on the 32-bit Vita CPU).
- EOS/Firebase/Play Billing/Unity Services, cloud saves, achievements,
  ads/IAP, 4K phone-resolution rendering, physics beyond our circle collision.

## 5. Vita hardware budget check (this build)

- Display 960×544, triple-buffered sceGxm (testbed renderer): 3×2.09 MB
  framebuffers + depth ≈ 8 MB.
- Textures (2026-12-23): 6 atlas pages, 36 MB video + 48 MB main memory, plus
  one stage sheet (up to 16 MB video) and one hero death sheet. Before that,
  1,734 separate textures asked for 502 MB of a 128 MB video memory: Vita3K
  does not enforce the limit, a real Vita would have refused most of them.
- Draw calls: at most 33 per frame, even with every pool full (240
  enemies, 320 shots, 512 pickups, 700 particles); it was up to about 2,600. A call
  costs roughly 50 us of CPU time on a real Vita. See "Performance" in README.
- Clocks set to homebrew max (444 MHz ARM / 222 bus / 222 GPU / 166 xbar,
  `scePowerSet*ClockFrequency` returns 0 on hardware semantics; Vita3K logs
  them as accepted).
