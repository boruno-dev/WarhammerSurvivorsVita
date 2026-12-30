#!/bin/bash
# sec.sh NAME... : the saved prefab settings of these weapons
cd "$(dirname "$0")"
for w in "$@"; do awk -v w="##### $w" '/^##### /{p=($0==w)} p' pfA.txt pfB.txt; done | cut -c1-420
