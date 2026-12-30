#!/bin/bash
# build, show only what matters
MSYS_NO_PATHCONV=1 wsl -e bash -lc "cd /mnt/c/Users/LocalUser/Documents/vid/WarhammerSurvivorsVita && bash tools/build.sh 2>&1 | grep -E 'error|BUILD|missing|undefined|${1:-xxxx}' | sed 's#/mnt/c/Users/LocalUser/Documents/vid/WarhammerSurvivorsVita/##' | head -${2:-40}"
