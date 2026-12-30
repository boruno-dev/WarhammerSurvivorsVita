# Warhammer Survivors — PS Vita port (native rebuild, real assets)

A playable PS Vita build of Warhammer Survivors, reimplemented natively with
VitaSDK/sceGxm using the game's **real extracted sprites, background art,
floor tiles and sound effects**. It runs in Vita3K (verified, see below) and
installs as homebrew (`.vpk`, title ID `WSUR00001`) on a Henkaku-capable Vita.

> Honest scope: this is **not** the Android APK running on Vita, and contains
> none of the original Unity code — that is technically impossible (Unity 6
> IL2CPP, arm64-only, no Vita build pipeline; Vita3K cannot run APKs at all).
> See `ANALYSIS.md` for the full forensic breakdown, the GitHub port routes
> researched (so-loader / Unity 2017.4 rebuild), and the fidelity matrix.
> What *is* 1:1: the art, audio and data schemas ripped from your APK.

## Play it

### On a real PS Vita (HENkaku/h-encore + VitaShell)
1. Copy `build/WarhammerSurvivorsVita.vpk` to the Vita (VitaShell USB or FTP).
2. Install it from VitaShell → LiveArea. Launch **Warhammer Survivors Vita**.

### In Vita3K
In Vita3K use File > Install .vpk and pick `build/WarhammerSurvivorsVita.vpk`.

**Do not run `tools/run_vita3k.ps1` or `tools/capture_screens_hook.ps1`.** The first
deletes the game's save in your own Vita3K, the second stops every running Vita3K.
For automatic checks use `tools/dev/tour.py`, which works on separate emulator copies
(their folder is the variable `S` at its top).

The game writes `ux0:data/WSURV/log.txt` and `save.txt`.

## Controls

| Input | Action |
|---|---|
| Left stick / D-pad | Move (auto-fire targets nearest enemy) |
| D-pad (menus) | Navigate — the UI shows real PS Vita glyphs (✕ ○ △ □ L1/R1 START) |
| D-pad + ✕ (Character Select) | Browse all 47 heroes in game order (Malum first); buy locked heroes with coins at their exact data price (100...5000); padlock heroes are secret-locked |
| Cross | Start game / confirm level-up choice / retry |
| Left/Right (level-up) | Choose upgrade card |
| Start | Pause |
| Select+Start | Quit |
| Square (held at boot) | Enter scripted autotest mode (dev) |

Survive until the mission's time limit to win. The rules (enemy tables, weapons,
evolutions, objectives, unlocks, cards, map items) are those of the PC version 2.1.6.
The two last missions, Perils of the Warp and Necropolis, are scripted boss battles.

## Build from source

Requirements: WSL with VitaSDK at `/usr/local/vitasdk` (as in the user's
OpenbonkVita setup), gcc and liblz4-dev in WSL (texture packer), Windows Python + Pillow/UnityPy, ffmpeg.

```bash
# 1. (optional, for blade texture + 8-bit icon) regenerate procedural bits
python tools/make_assets.py
# 2. (optional) re-rip real assets from the APK -- needs the APK at the path in extract_*.py
python tools/extract_real_assets.py   # sprites/frames/ground atlas/bg -> assets_real/
python tools/extract_more.py          # extra heroes/enemies/death frames + stage music
python tools/convert_real_assets.py   # -> assets/real_*.raw (pow2-padded)
python tools/extract_all_anims.py     # all anim sets (live variants, death atlases, hero death) + generated_anims.h
python tools/extract_sfx.py           # -> assets/*.wav (48 kHz stereo IMA ADPCM)
# 3. (optional) regenerate data tables from ripped JSONs (AssetRipper API, see ANALYSIS.md)
python tools/extract_stages.py        # per-stage enemies/biomes/props/UI (stage_assets.json, biome_tiles.json)
python tools/extract_stage_maps.py    # exact tilemap layouts from levels_assets_* prefabs -> analysis/maps/
python tools/convert_maps.py          # packed map sheets + generated_maps.h
python tools/gen_data_tables.py       # -> src/generated_data.h
python tools/convert_ui.py            # hero portraits/walk frames in HERO_DEFS order + UI raws
python tools/bake_alagard.py          # real Alagard font sheet -> assets/alagard.raw
python tools/make_glyphs.py           # PS Vita button glyphs -> assets/glyph_*.raw
# 3. build the .vpk (inside WSL)
bash tools/build.sh                    # -> build/WarhammerSurvivorsVita.vpk (~179 MB)
```
Prebuilt `assets/real_*.raw` + `assets/sfx_*.wav` are committed in-tree, so
step 3 also works without re-ripping.

## Layout

- `PARITY_CHECKLIST.md` — living 1:1 parity checklist: every system, its
  source of truth (data / IL2CPP / prefab / PC capture), current status and
  the next queue
- `src/main.c` — game (log/rng/combat/spawning/upgrades/render shim/autotest/SFX mixer)
- `src/gfx.c/h`, `src/font.c/h` — batching sceGxm renderer + font (precompiled
  shaders: SDL2's sprite shader, vita2d's clear shader; no runtime compiler)
- `src/textures.h` — every image the game uses; read by the game *and* the packer
- `src/map_mesh.h` — the stage tilemap as one static mesh; `src/enemy_scan.h` —
  NEON distance tests; `src/background.h` — thread that writes log and save
- `assets/real_*.raw` — source images (RGBA). `tools/pack_textures.c` trims and
  packs them into `assets/packed/*.lzt`, which is what the `.vpk` contains;
  `tools/build.sh` runs it whenever an image or `textures.h` changes
- `assets/blade.raw`, `assets/icon0.png` — procedural orbit-blade + 8-bit icon
  (`tools/make_assets.py`)
- `assets/sfx_*.wav` — real clips (`tools/extract_sfx.py`)
- `tools/` — asset pipelines, `build.sh` (WSL/VitaSDK), `dev/` (checks and pictures),
  IL2CPP/UnityPy query helpers
- `analysis/` — APK extracts used for ripping (datapack, bundles, IL2CPP dump
  output summaries) — *not* needed to build, not shipped in the `.vpk`
- `results/` — Vita3K autotest logs + window captures

## Performance

Aim: 60 fps on a real Vita (16.7 ms per frame). Numbers from Vita3K, whose CPU
timing is not a real Vita's: compare builds with it, don't read it as Vita speed.

| Worst case (every pool full, six strongest weapons) | before 2026-12-23 | morning of 2026-12-24 | now |
|---|---|---|---|
| Draw calls per frame, mean | 1,800 to 2,400 | 90 to 101 | 37 to 54 |
| Pushing 384 enemies apart, emulator CPU time | | 365 to 680 us | 109 to 169 us |
| Whole simulation, emulator CPU time, mean | 3.6 to 4.1 ms (240 enemies) | 0.82 to 1.26 ms | 0.5 to 0.75 ms with 384 enemies, 0.7 to 0.75 ms with 512 |
| Screens' worth of pixels painted per frame | | | 2 to 3 |
| Texture memory requested | 502 MB | 84 MB + stage + hero | 88 to 98 MB of the 112 MB of video memory, 104 MB in Mortarion's mission |

Textures are stored in the order the Vita's graphics chip reads fastest (`lzt.h`): same picture, and
the emulator cannot show the gain. No speed on a real Vita has been measured yet.

Rules that keep it smooth: put new images in `textures.h` (never load one
yourself), draw sprites of the same page together, and write files only through
`log_line` / `save_write`.

### Measuring on a real Vita

1. Install `build/WarhammerSurvivorsVita.vpk` with VitaShell.
2. In VitaShell, create an empty file named `perf` in `ux0:data/WSURV/` (start the game once first if
   the folder isn't there yet). The frame rate now shows at the bottom left during a mission: "fps, slowest ms".
3. Play a mission, best past 15:00, when it is most crowded (the log holds half an hour).
4. Quit with Select+Start, which writes the results; the PS button would lose them.
5. Copy `log.txt` and `perf.csv` from `ux0:data/WSURV/`. Delete `perf` afterwards.

Good: "slowest" stays under 16.7 ms (60 fps). Minimum: under 33.3 ms (30 fps). The `PERF part` lines tell
which part of the game takes the time (`d_` = drawing). More hooks (`stress`, `hold`) are described above
`perf_add` in `src/main.c`.

## State on 2026-12-24

Reference: PC version 2.1.6 (logic, texts, screen layouts); prefab values and map
layouts come from the Android version 3.0.1.

In the game: 16 missions with their maps, 44 playable heroes (3 more are in the
data, but 2.1.6 does not let you play them), all 91 weapon ids with their own firing
routine and effects, all passives, evolutions, tarot / arcana cards, merchants,
relics, map items, mission modifiers, objectives and unlocks, and the PC menus.

## To do: still different from the PC

Work rule: take values from the PC tables, prefabs or the original's code, never by eye, and keep the rules under
"Performance". When something is done, take it off this list. *(unchecked)* = not looked into far enough to be sure.

**1. Only possible on a real Vita**
- [ ] First run, frame rate (at least 30 fps, 60 wanted) and memory: see "Measuring on a real Vita". So far only Vita3K.
- [ ] Loudness of the sounds: estimated, not measured (`SFX_GAIN` in `src/main.c`).

**2. Special enemies without their own attacks** (the biggest gap in how it plays)

These come, move and hurt by touch, and some fire the plain bullet of the tables, but no code here does what their class
in the original does. Only the names of its functions are known (`analysis/il2cpp_out/dump.cs`, search the class); how
they work has to be read from the machine code first (`tools/dev/a64.py`).
- [ ] Grukk Face-Rippa (`EnemyGrukk`): dakka and rokkit attacks, spawns squigs
- [ ] Weirdboy (`EnemyWeirdboy`): 'Eadbanger, Foot of Gork, Da Jump, self-destruct
- [ ] Big Mek with Shokk Attack Gun (`EnemyBigMekWithShokkAttackGun`): beam, blast, gretchin assistants
- [ ] Clawlord (`EnemyClawlord`): repositions, waits, charges, Cornered Rat (only his trail is here)
- [ ] Bloodstoker (`EnemyBloodstoker`): whip that puts others in a frenzy
- [ ] Wrath Axe (`EnemyWrathAxe`): slashes
- [ ] Malevolent Moon (`EnemyMalevolentMoon`): phases that strengthen others
- [ ] Mangler Squig (`EnemyManglerSquig`): two squigs on a chain, the other goes on alone
- [ ] Rattling Gun (`EnemyRattlingGun`): its stream of bullets
- [ ] Mork's Mighty Mushroom (`EnemyMorksMightyMushroom`): spore attack with a warning circle
- [ ] Loonsmasha Fanatic (`EnemyLoonsmashaFanatic`), Plague Furnace (`EnemyPlagueFurnace`) *(unchecked)*: own movement, own loop sound
- [ ] Skull Cannon, Biovore, Lootas, Fellwater Troggoth, Makari, Beast of Nurgle *(unchecked)*: they do shoot, wander or explode here; compare with their classes

**3. Explosions when killed**
- [ ] Miasmic Malignifier: 50 damage, radius 60. Myphitic Blight-Hauler: 2 damage, radius 50. Killa Kan: only for show. The sound
      is there, the explosion isn't: call `hz_boom` where `boom_look` is 3, 5 or 6 in `src/main.c` (5 and 6 have no row in `BOOMS` yet).

**4. Sounds** (which clip an id plays: `results/sfx_ids.txt`; clips: `tools/extract_sfx.py`)
- [ ] Random pitch: most sounds are shifted a little at random (`Detune`, mostly +-250 or +-300; the mixer here has no pitch).
- [ ] Menus: clicks, purchases, seals and level-up choices borrow the pickup, level-up and hit sounds instead of the `ui_shared_*` and `ui_ingame_*` clips.
- [ ] Also unused: hero's death, game over, mission completed, reroll, skip, banish, treasure chest, Hammerhal's portal, the loop of the Warp's portal.
- [ ] Enemies' shots and special attacks: Lootas, Biovore, Big Mek, Grukk, Weirdboy, Norn Emissary, Rattling Gun, Skull Cannon, Wrath Axe, Mangler Squig, Synapse.
- [ ] Collectathon: sounds during and after it; when they play is unknown.
- [ ] Signum, Drakesbreath Cannister and the crates use the plain pickup sound; when the clips of the Frenzon, Lucky Die, relics and Collectathon play was guessed from their names.
- [ ] Vortex Grenade and Psyoculum use the boltgun's explosion; their own clips are not in the PC folder.
- The original's code never seems to play the beep of the Melta Bomb. At most ten sounds play at once here; small ones are left out when all are busy.

**5. Small things**
- [ ] 53 kinds of enemy without a Bestiary page could not be compared.
- [ ] Against walls the 46 widest kinds count as 31 px wide (`WALL_R`).
- [ ] Simplified for speed: Contagion has 12 lights instead of about 128, and four clouds; Nagash's mist is worked out on a grid of 48 by 36 points, without its sparks.
- [ ] Ghazghkull: the one time in a hundred that something should slow him does nothing (`src/ghazghkull.h`).
- [ ] Estimated: how large the glow of the last boss's padlock gets, and the speed behind the ghosts of Skarbrand's charge (its mean).
- Number of enemies: regular waves stop at 300 (500 in a Waaagh), as on PC; timed swarms come on top, up to 512 in all. The original's code (Android) shows no limit on the total.

**Where to look:** `results/behaviour_spec.md` (rules of the original found so far), `analysis/decompiled/` (readable code of
some classes), `analysis/pc216_tables/` (PC tables), `docs/HANDOFF_2026-12-23.md` (older notes). Build with
`bash tools/dev/build_release.sh`, then run the checks below.

## Checking a build

`tools/dev/tour.py` opens any screen, presses keys and takes pictures. Self-checks
write their result to `log.txt`: `evocheck` (evolutions), `herocheck` (heroes),
`arccheck` (cards), `fincheck` (plays a last battle from start to credits),
`wavecheck` (part of every minute of every mission), `waaaghcheck` (the Ork Waaagh and its rules), `ghazcheck` and `bosscheck` (the last bosses, with
and without the weapon they need), `skillcheck`, `bulletcheck`, `rescheck` (resistances of every kind), `finlast` (what Mortarion says over a fallen hero), `look1` to `look3` and `lookdie` (pictures),
`soundcheck` (the sounds of pickups and exploding enemies, as `SFX` lines),
`musiccheck` (then `python tools/dev/musiccheck.py`), `runcheck@<mission>` (a whole
mission; "bad" counts enemies far away, normal for guards and swarms left behind).
Example: `python tools/dev/tour.py -v build/WarhammerSurvivorsVita.vpk fincheck:5`.
`tools/dev/seam.py <project> <stage 0-15>` tests the turned map tiles.

## Legal note

Fan/homebrew port for personal use. Sprites, art and audio are extracted
from the user's own copy of Warhammer Survivors (© Poncle / Auroch Digital /
Games Workshop). Game code in this repo is original. Do not redistribute
commercially.
