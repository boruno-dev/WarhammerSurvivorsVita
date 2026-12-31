# Decisions

Each entry: what was decided, why, and what follows from it. Dates are December 2026.
"(Bruno)" marks a choice of Bruno's; the others were made while working and stand until changed.

| # | Date | Decision | Why |
|---|---|---|---|
| 1 | 13 | Write the game new in C with VitaSDK instead of porting the original | Unity 6 with IL2CPP, 64-bit ARM only; no Vita support. Recompiling (looked at again on the 15th) would mean bringing the whole engine |
| 2 | 14 | The goal is an exact copy of the PC version (Bruno) | "Close enough" was turned down several times |
| 3 | 23 | The PC version means 2.1.6, not the Steam demo | The demo is older and has other numbers |
| 4 | 23 | Match the PC's difficulty (Bruno) | The rebuild was faster and easier in places |
| 5 | 23 | Values come from tables, prefabs or code, never by eye | Most early mistakes were judged by eye (camera, speeds, weapon patterns) |
| 6 | 23 | Every weapon gets its own routine | Nearly every weapon has its own bullet type; seven general patterns could not match |
| 7 | 23 | Use the PC's desktop layouts at half size | 1920x1088 halves exactly to 960x544 |
| 8 | 23 | Judge speed by drawing calls and memory, not by emulator time | Vita3K does not enforce video memory, and drawing calls are nearly free there |
| 9 | 23 | Never read files during a mission; write only through `log_line` and `save_write` | File access can stall a frame |
| 10 | 24 | The game refuses to use more than 112 MB of video memory | So that the emulator shows the problem a real Vita would have |
| 11 | 24 | At least 30 fps, 60 wanted (Bruno); some effects are simpler than on PC | Contagion's lights, Nagash's mist: listed in the README |
| 12 | 24 | At most 512 enemies; regular waves stop at 300 (500 in a Waaagh) | 300 and 500 are the PC's; 512 is the size of the pool |
| 13 | 24 | L and R mean left and right in menus (Bruno) | Asked for after trying it on the Vita |
| 14 | 24 | Test files count only next to a file called `dev` | A forgotten one took over a real game |
| 15 | 24 | Test only in separate emulator copies | Two older scripts delete a save or stop every emulator; they are marked "do not run" |
| 16 | 24, 29 | The camera shows 456 px of height | The value of both PC and phone; confirmed as good on the Vita |
| 17 | 29 | No pause button on the screen, though the PC has one (Bruno) | Start already does it |
| 18 | 29 | Collision uses the original's wall shapes | Reported as nothing like the PC |
| 19 | 30 | Show the original's logos and credits (Bruno) | To give credit to the makers |
| 20 | 30 | For weapons, trust the PC program over the phone's | The phone version 3.0.1 reworked several |
| 21 | 30 | Leave out Condemnor, Narthecium, Battle Horn, Heartseeker, Greyfax, Kyrae and others | They belong to content whose list is empty in PC 2.1.6, so the game never loads it |
| 22 | 30 | No coins for an evolution | The PC has no such rule |
| 23 | 30 | Repository: private; see [REPOSITORY.md](REPOSITORY.md) for what is in it | Asked for as private by Bruno; it holds art and sound that belong to others |
| 24 | 30 | The game starts only with `global-metadata.dat` from the player's own PC or Android copy (Bruno) | Judged by names inside the file, so that updates do not shut out owners; the demo is refused. It shows that somebody has the files, not that they paid, and it can be removed from the program. The .vpk still contains the original's art and sound, so the check gives no right to pass it on |
| 25 | 31 | Walls push straight out of the nearest side, not by the PC's own rule | At corners the PC's rule lets a body sink in and then walk through (1,725 of the random test walks, now 0); reported by Bruno |
| 26 | 31 | Only the pictures and sounds of the menus are loaded before the menus; the rest while the player is in them, and a mission waits for it | Loading took too long on the Vita |

## Decisions that were taken back

| What | Until | Replaced by |
|---|---|---|
| The WalkableArea is only a hint for where to start | 29 | The hero may only stand on it (`src/walls.h`) |
| A stage's `zoom` sets the camera | 24 | It only sets the scale of the pause map |
| Hero and enemy speeds are right as they are | 23 | Values from the code: 82.5 px/s as the hero's base, not 120 |
| Vampire Survivors' XP curve | 23 | The game's own formula |
| A rescued hero starts at level 1 | 30 | It takes the hero's level, without the bonuses of the levels it skipped |
| 500 coins for an evolution | 30 | None |
| Boltgun and others help with aiming | 30 | They shoot straight; only the phone version helps |
