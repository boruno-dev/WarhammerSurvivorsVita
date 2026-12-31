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

## Documentation

- [docs/PROCESS.md](docs/PROCESS.md): how it was made, step by step, with the mistakes
- [docs/DECISIONS.md](docs/DECISIONS.md): what was decided and why
- [results/behaviour_spec.md](results/behaviour_spec.md): the original's rules, as recovered
- [docs/REPOSITORY.md](docs/REPOSITORY.md): what is in this repository, what is left out, rights
- [ANALYSIS.md](ANALYSIS.md), [PARITY_CHECKLIST.md](PARITY_CHECKLIST.md): early analysis and checklist, partly out of date

The finished `.vpk` is under the repository's Releases. Art and sound belong to their owners: keep this repository private.

## Play it

### On a real PS Vita (HENkaku/h-encore + VitaShell)
1. Copy `build/WarhammerSurvivorsVita.vpk` to the Vita (VitaShell USB or FTP).
2. Install it from VitaShell → LiveArea. Launch **Warhammer Survivors Vita**.
3. The game asks for one file from your own copy of Warhammer Survivors: copy `global-metadata.dat` (27 MB) to `ux0:data/WSURV/` and press Cross. It has to stay there.
   - PC: `WarhammerSurvivors_Data/il2cpp_data/Metadata/` in the folder of the game.
   - Android: `assets/bin/Data/Managed/Metadata/` inside the .apk (open it like a .zip).

   The free demo's file is refused. Checked with PC 2.1.6 and Android 3.0.1; others are accepted if they still have half of the names `src/owner.h` looks for.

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
| Left stick / D-pad (menus) | Navigate; hold to repeat. The UI shows real PS Vita glyphs (✕ ○ △ □ L1/R1 START) |
| L / R (menus) | Left / right, like the D-pad; on screens with tabs the previous / next tab; in Enhancements sell / buy a rank; in a level-up with the Armoury button, R opens it |
| Circle | Back |
| D-pad + ✕ (Character Select) | Browse all 47 heroes in game order (Malum first); buy locked heroes with coins at their exact data price (100...5000); padlock heroes are secret-locked |
| Cross | Start game / confirm level-up choice / retry |
| Left/Right (level-up) | Choose upgrade card |
| Start | Pause |
| Select+Start | Quit |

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
- `assets/blade.raw`, `assets/icon0.png`, `assets/livearea/` — procedural orbit-blade; bubble icon and page from the PC art (`tools/make_bubble.py`)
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
| Draw calls per frame, mean | 1,800 to 2,400 | 90 to 101 | 41 to 50 (13 in Perils of the Warp) |
| Pushing 384 enemies apart, emulator CPU time | | 365 to 680 us | 109 to 169 us |
| Whole simulation, emulator CPU time, mean | 3.6 to 4.1 ms (240 enemies) | 0.82 to 1.26 ms | 0.83 to 1.27 ms with 512, at the wider view of the PC |
| Screens' worth of pixels painted per frame | | | 2 to 3 |
| Texture memory requested | 502 MB | 84 MB + stage + hero | 94 to 102 MB of the 112 MB of video memory with the screen buffers; 108 MB at most in the checks |

The solid colour of a hit is the sprite shader with four bits changed (`create_programs` in `src/gfx.c`); if a real Vita refuses it, hits only don't flash.

Textures are stored in the order the Vita's graphics chip reads fastest (`lzt.h`): same picture, and
the emulator cannot show the gain. No speed on a real Vita has been measured yet.

Memory: a Vita game gets 112 MB of video memory, 256 MB of main memory and 26 MB of the contiguous kind. The emulator gives more, so
`gfx_block_alloc` refuses what goes over the 112 MB itself, and the `TEXMEM` line of the log shows the most that was in use. The pictures of the menus lie
in main memory, music in the contiguous kind (`music_mem`), sounds in the heap (38 of 48 MB). Changing universe swaps the effects one page at a time.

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
- [ ] Frame rate (at least 30 fps, 60 wanted) and memory: see "Measuring on a real Vita". The 29 Dec build ran there for two minutes without errors; no frame rate has been measured yet.
- [ ] The black lines between map tiles must be gone (29 Dec: every picture on a map sheet has its own border now, `tools/convert_maps.py`); in the emulator none are left.
- [ ] Loudness of the sounds: estimated, not measured (`SFX_GAIN` in `src/main.c`).

**2. Sounds**
- [ ] Vortex Grenade and Psyoculum use the boltgun's explosion; their own clips are not in the PC folder.
- The original's code never seems to play the beep of the Melta Bomb. At most ten sounds play at once here; small ones are left out when all are busy.

**3. Small things**
- [ ] 53 kinds of enemy without a Bestiary page could not be compared.
- [ ] *(unchecked)* The sparks when the Fusilier becomes Major Docheval and when a helper arrives in Nagash's battle, and the name that floats up when an item on the map is taken.
- [ ] *(unchecked)* On the 40K hobby table the hero can stand up to a few px inside a solid shape, and in the Underempire one enemy can stay wedged between two (`wallcheck`).
- The two stars behind a prize from a chest are our own drawing: the game's files (PC and phone) hold only a pink filler for them.
- [ ] *(unchecked)* The PC's experience bar has a glow at its end (`ProgressGlow`); when it shows is not known, so it is missing here. The health warning is the PC's, but wrapped into more lines for this screen. The opening logo is as big as on the title page: how big Unity draws it on the PC has not been seen.
- [ ] Simplified for speed: Contagion has 12 lights instead of about 128, and four clouds; Nagash's mist is worked out on a grid of 48 by 36 points, without its sparks.
- [ ] Estimated: how large the glow of the last boss's padlock gets, and the speed behind the ghosts of Skarbrand's charge (its mean).
- Number of enemies: regular waves stop at 300 (500 in a Waaagh), as on PC; timed swarms come on top, up to 512 in all. The original's code (Android) shows no limit on the total.

**Where to look:** `results/behaviour_spec.md` (rules of the original found so far), `analysis/decompiled/` (readable code of
some classes), `analysis/pc216_tables/` (PC tables), `docs/HANDOFF_2026-12-23.md` (older notes). Build with
`bash tools/dev/build_release.sh`, then run the checks below.

## Checking a build

All test files in `ux0:data/WSURV/` (`tour`, `autotest`, `stage_*`, `bossnow`, `stress`, `hold`, `film`...) count only while an empty
file named `dev` lies there too, so a forgotten one can't put a player's game on autopilot. Only `perf` works without it.
`tools/dev/controls.py` presses real keys in the emulator (stick, D-pad, L/R, buttons) and takes pictures.
`tools/dev/pc/` reads the PC program (GameAssembly.dll): `dump.py` its names, `lst.py` + `run.sh` turn routines into readable code, `rd.py` shows them, `pf*.py` the prefab settings. They were written for a scratch folder: set the paths at their top first.
`tools/dev/immsearch.py <libil2cpp.so> <number>...` lists the functions of the original that use a number, a sound id for example.
`tools/dev/callers.py <libil2cpp.so> <methods.tsv> <address or name>` lists who calls a function of the original; `tools/dev/pcdis.py <address>` shows one of the PC program.
Text sizes are the PC layout's numbers: `TX`/`TOP` in `src/ui.h` turn them into Alagard as TextMeshPro sets it, so never correct a size by eye. `pic_box` sizes weapon icons by the game's own picture (`tools/gen_icon_px.py`, run after `gen_items.py`).

Chests: `chestl1` to `chestl3` show one of 1, 3 or 5 prizes; the number after `@` is the moment in tenths of a second (`k.chestl3@98`), `chestl0` is a closed one. Walls: `walls` draws the shapes (red: all, yellow: hero only, blue: not walkable), `wallcheck` tests them, `lines` looks for gaps between tiles.
More self-checks: `spcheck` (the enemies with attacks of their own), `fevercheck` (Collectathon), `makaricheck`; pictures: `hits` (every kind of hit, chests, markers), `spNN_t`, `fever`, `feverend`, `fallN_t`.

`tools/dev/tour.py` opens any screen, presses keys and takes pictures. Self-checks
write their result to `log.txt`: `mechcheck` (cards, chests, pull, healing, lights, rescued heroes), `evocheck` (evolutions), `herocheck` (heroes),
`arccheck` (cards), `fincheck` (plays a last battle from start to credits),
`wavecheck` (part of every minute of every mission), `waaaghcheck` (the Ork Waaagh and its rules), `ghazcheck` and `bosscheck` (the last bosses, with
and without the weapon they need), `skillcheck`, `bulletcheck`, `rescheck` (resistances of every kind), `finlast` (what Mortarion says over a fallen hero), `look1` to `look3` and `lookdie` (pictures),
`soundcheck` (the sounds of pickups and exploding enemies, as `SFX` lines),
`musiccheck` (then `python tools/dev/musiccheck.py`), `runcheck@<mission>` (a whole
mission; "bad" counts enemies far away, normal for guards and swarms left behind).
`tools/dev/owncheck.py [vpk]` tries the ownership check (`src/owner.h`) with the PC, Android and demo file, with fakes and without a file. The other test tools put the PC's file in place themselves.
Example: `python tools/dev/tour.py -v build/WarhammerSurvivorsVita.vpk fincheck:5`.
`tools/dev/seam.py <project> <stage 0-15>` tests the turned map tiles.

## Legal note

Fan/homebrew port for personal use. Sprites, art and audio are extracted
from the user's own copy of Warhammer Survivors (© Poncle / Auroch Digital /
Games Workshop). Game code in this repo is original. Do not redistribute
commercially.
