# What is in this repository

Everything that was made for the project, and what is needed to build it.

| Folder | What |
|---|---|
| `src/` | The game (C) |
| `tools/` | Extraction, table generators, build and test tools. `tools/dev/pc/` reads the PC program |
| `assets/`, `assets_real/` | Pictures and sounds, as the build uses them and as extracted |
| `analysis/` | Tables, map data, decompiled parts that were studied, layout dumps |
| `results/` | The specification, comparison pictures from the PC and Vita3K |
| `docs/` | [PROCESS.md](PROCESS.md), [DECISIONS.md](DECISIONS.md), this file, and the working notes of 23 December |
| `backup_*/` | The source as it was before large changes. There was no git before 30 December, so these are the only older versions |

The finished `.vpk` is larger than GitHub's limit of 100 MB per file. It is attached to the repository's **release** instead.

## Left out

| Left out | Size | How to get it back |
|---|---|---|
| `analysis/apk_root/`, `analysis/apkinfo/` | 1.1 GB | The original game's own files. Unpack your copy of the Android version 3.0.1 there |
| `analysis/il2cpp_out/`, `analysis/methods.tsv` | 0.5 GB | Run Il2CppDumper on that version |
| `analysis/ar_export/` | 0.4 GB | Export that version with AssetRipper |
| `build/`, `assets/packed/` | 0.6 GB | Made by `bash tools/build.sh` |
| `results/sidebyside/desktop_*.png` | | Pictures of the whole desktop with unrelated windows |

None of it is needed to build the game; only the extraction tools read it. It is still on the PC where the work was done.

Many tools contain fixed paths of that PC (`C:/Users/LocalUser/...`); change them before running them elsewhere.

## Rights

Warhammer, its characters, art, music and data belong to Games Workshop, Auroch Digital, Poncle and the others named in the game's
credits. This is an unofficial rebuild for personal use. Keep the repository private: making it public would publish their work.
