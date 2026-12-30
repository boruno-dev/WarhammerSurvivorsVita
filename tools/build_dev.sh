#!/bin/bash
# Quick build for looking at screens: -O1, in a folder of its own inside WSL. Never
# measure speed with it and never ship it: tools/build.sh makes the real one.
# Result: build/dev.vpk
set -e
export VITASDK=/usr/local/vitasdk
export PATH="$VITASDK/bin:$PATH"
ROOT="$(cd "$(dirname "$0")/.." && pwd)"
source "$ROOT/tools/pack_if_needed.sh"
cmake -S "$ROOT" -B ~/wsur_dev -DCMAKE_BUILD_TYPE=None -DOPT=-O1 > ~/wsur_dev.log 2>&1 || { cat ~/wsur_dev.log; exit 1; }
make -C ~/wsur_dev -j"$(nproc)" >> ~/wsur_dev.log 2>&1 || { grep -E "error|undefined" ~/wsur_dev.log | head -60; exit 1; }
grep -E "warning" ~/wsur_dev.log | head -30 || true
cp ~/wsur_dev/WarhammerSurvivorsVita.vpk "$ROOT/build/dev.vpk"
echo BUILD_OK
