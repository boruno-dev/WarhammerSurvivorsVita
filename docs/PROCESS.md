# How this was made

The whole process from the first asset rip to the build of 30 December 2026, in order: what was asked,
what was done, what turned out wrong and how it was found. The reasons behind the lasting choices are in
[DECISIONS.md](DECISIONS.md); the recovered rules in [results/behaviour_spec.md](../results/behaviour_spec.md);
what is still open in the README under "To do".

The work was done by Bruno Viana together with Claude (Anthropic): Bruno set the goals, played the builds and
judged them against the PC game; Claude wrote the code, tools and notes. This account was put together on
30 December 2026 from the session records, the notes in this repository and file dates. The first day
(13 December) is only known from notes and file dates, so it is told more briefly.

## 1. First rebuild (13 and 14 December)

- **Looking at the game.** The Android version 3.0.1 is Unity 6 with IL2CPP, for 64-bit ARM only. The Vita is 32-bit and
  has no Unity 6. Running or translating the original was ruled out (`ANALYSIS.md`), so a new game was written in C.
- **Ripping.** Sprites, maps, sounds, fonts and data tables came out of the APK with UnityPy, AssetRipper and
  Il2CppDumper (`tools/extract_*.py`, `tools/ar_*.py`).
- **First playable version** in Vita3K: missions, 47 heroes, menus, sounds. Weapons were sorted into about seven
  general firing patterns.
- **Animation fixes.** Many enemies used the wrong variant or walked backwards, because most sprites face left. Sets,
  frame rates and directions were taken from the data (`tools/extract_all_anims.py`).

## 2. "Should be an exact copy of the PC version" (14 and 15 December)

Reported: the map feels far too small, menus and art differ, the chainsword is wrong, there is no sound.

| Problem | Real cause | Fix |
|---|---|---|
| Map feels small, invisible walls | The hero was held inside a 2048 px box; the original's floor repeats for ever (`isTiling`) | Endless floor, no box, enemies no longer stuck at the old edge |
| Black void far out | The floor was picked by a layer number that differs per mission | Picked by position in the list |
| No sound | Vita3K's own volume stood at 10 of 100 | Volume set to 100 |
| Chainsword | Half-circle hit area, one swing | Rectangular slash, right number of swings, alternating sides |
| Menus | Approximate layouts | Start screen, main menu, hero and mission select redone after PC pictures, with real icons |

All 71 Bestiary pictures were added. The XP curve was replaced with the Vampire Survivors one, because the exact formula could
not be read yet.

**Mistakes from this time that were corrected later:** the camera was set to show 938 px of height (PC: 456), the
speeds were declared right (the hero was about 1.45 times too fast, enemies about 4.3 times), the XP curve was off after
level 20, and the smallest number of enemies was treated as a maximum.

## 3. Could it be recompiled instead? (15 December)

Looked into on request. An Xbox 360 or PS2 game can be recompiled because its program holds everything. Here the whole Unity 6
engine would have to come along. Result: carry on with the rebuild, but read the original's code to get the rules right.

## 4. A specification, then speed (23 December)

- **Behaviour specification.** The formulas for damage, XP, spawning, waves, pickups and level-up cards were read from the decompiled
  program and written down in `results/behaviour_spec.md`, with a table of where the rebuild differed.
- **"Make it a smooth experience on the real hardware."** Vita3K hides the two worst problems: it does not enforce the Vita's
  video memory, and drawing calls cost almost nothing there. Findings from another Vita project (about 50 us per
  drawing call on real hardware) set the direction. Textures were packed and trimmed, sprites drawn in batches, the map became one
  mesh, and files are written by a separate thread.

| Worst case | Before | After (24 December) |
|---|---|---|
| Drawing calls per frame | 1,800 to 2,400 | 41 to 50 |
| Texture memory asked for | 502 MB | 94 to 102 MB of 112 |
| Simulation, emulator time | 3.6 to 4.1 ms (240 enemies) | 0.83 to 1.27 ms (512 enemies) |

## 5. "The skills are not equal, nor the visuals" (23 and 24 December)

- **Weapons.** The seven general patterns were thrown away. Every weapon got its own routine, from the original's
  code, prefabs and art (`src/weapons*.h`).
- **The right PC version.** The installed Steam copy was only an older demo. The reference became version 2.1.6, whose tables were
  extracted (`analysis/pc216_tables/`) and compared with the Android ones (`tools/pc_tables.py -v`).
- **Interface.** The PC's scene files hold the real desktop layouts. 1920x1088 at half size is exactly the Vita's 960x544, so
  they could be used number for number (`tools/pc_ui_layout.py`, `tools/gen_ui.py`).
- **Objectives, unlocks, upgrades, relics, cards, merchants and map items** were generated from the PC tables (`tools/gen_meta.py`,
  `gen_items.py`, `gen_stages.py`).
- **Difficulty.** Asked whether to match the PC, the answer was yes: speeds, Wounds, spawning and contact damage changed.
- **Then, from a list of all differences:** collision by the PC's circles, enemy bullets that can be shot down, enemy
  skills, own pictures for 442 enemy kinds, resistances, the Ork Waaagh, six last-boss fights, whole pieces of music.
- **Memory again.** The largest maps went over 112 MB of video memory, which the emulator hid. The game now enforces the limit itself.

## 6. On the real Vita (24 to 30 December)

- **The controls did nothing.** The stick's analog mode was never switched on, L and R have other names on a Vita than on a
  controller, and a forgotten test file could take over the game. Test files now count only next to a file called `dev`, and
  `tools/dev/controls.py` presses real keys.
- **Camera too far away.** PC and phone (held sideways) both show 456 px of height; the build on the Vita showed twice as much.
  Confirmed as good on 29 December.
- **Uploading by FTP** never started on its own: the check used a command that VitaShell does not support.
- **Reported on 29 December and redone from the original:**
  - black lines between tiles: every picture on a map sheet got its own border (`tools/convert_maps.py`)
  - the chest opening: timing, reels and prizes from the original's code (`src/chest.h`)
  - collision: the original's wall shapes (`src/walls.h`)
  - the pause button on the screen was removed, since Start does the job
- **Full comparison in Vita3K.** All text was about 20% too small, weapon icons 40%.
- **Start-up logos and credits** of the PC version were added (30 December).

## 7. Mechanics, and checking them in the PC program (30 December)

- **Fourteen rules** were still off and were fixed: pickup range and pull, boss chests, level-up cards, rerolls, regeneration, caps,
  light sources, rescued heroes, merchants and more.
- **"Check the PC build for these."** Until then the rules came from the phone version's code. The PC program itself
  (`GameAssembly.dll`) was now read, with tools in `tools/dev/pc/`:
  - the fourteen rules were the same on PC
  - rescued heroes: an assumption was wrong, and was corrected
  - 500 coins for an evolution: no such rule, removed
  - about ten weapons differed, because the phone version had reworked them; they follow the PC now
  - burning enemies run 50% faster, poisoned ones 20% slower; both were missing
- The release build passed the evolution, coin fever and final battle checks in Vita3K and was uploaded to the Vita.

## Where it stands

It plays from start to finish in Vita3K, and an earlier build (29 December) ran on a real Vita. **The frame rate on a real Vita has not been
measured.** The game was not timed side by side with the PC version. The other open points are in the README.

## How a change is made and checked

1. Find the rule in the PC tables, prefabs or code. Never by eye.
2. Change the code, or the generator if it is a table.
3. `bash tools/dev/dev.sh` makes a test build.
4. `python tools/dev/tour.py ...` runs the self-checks and takes pictures, in three separate emulator copies:

| Check | What it proves |
|---|---|
| `mechcheck` | Rules: rescued heroes, speeds under fire and poison, chests, cards |
| `evocheck` | All evolutions happen (38 of 38 in each universe) |
| `herocheck`, `arccheck`, `fevercheck` | Heroes, cards, coin fever |
| `bulletcheck`, `wallcheck` | Bullets, walls |
| `fincheck` | The scripted last missions can be won |
| `runcheck@N` | A whole mission N runs without errors |

5. `python tools/dev/film.py ...` films a weapon frame by frame.
6. `bash tools/dev/build_release.sh` makes the release, and the checks run once more on that file.
7. Upload to the Vita, compare the size, write down what was learned.
