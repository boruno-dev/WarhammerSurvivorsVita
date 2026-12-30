#!/usr/bin/env bash
# Build the .vpk with VitaSDK (run inside WSL: bash tools/build.sh)
set -e
export VITASDK=/usr/local/vitasdk
export PATH="$VITASDK/bin:$PATH"
ROOT="$(cd "$(dirname "$0")/.." && pwd)"
echo "ROOT=$ROOT"
arm-vita-eabi-gcc --version | head -1
source "$ROOT/tools/pack_if_needed.sh"
cmake -S "$ROOT" -B "$ROOT/build" -DCMAKE_BUILD_TYPE=Release > "$ROOT/build.log" 2>&1 || { cat "$ROOT/build.log"; exit 1; }
make -C "$ROOT/build" -j"$(nproc)" >> "$ROOT/build.log" 2>&1 || { grep -E "error|warning|undefined" "$ROOT/build.log" | head -80; exit 1; }
grep -E "warning" "$ROOT/build.log" | head -30 || true
ls -la "$ROOT/build/"*.vpk "$ROOT/build/eboot.bin" 2>&1
python3 -c "import zipfile,sys; z=zipfile.ZipFile(sys.argv[1]); print('\n'.join(f'{i.file_size:>9} {i.filename}' for i in z.infolist()))" "$ROOT/build/WarhammerSurvivorsVita.vpk" 2>/dev/null || true
echo BUILD_OK
