#!/bin/bash
# run.sh <list>: decompiles <list>.lst of the PC program into <list>.c; each list has its own project copy
cd "$(dirname "$0")"; mkdir -p scr_$1; cp scr/Decomp.java scr_$1/; W=proj_$1; [ -d $W ] || cp -r proj $W
R=$(cygpath -w "$PWD"); M=$(cygpath -m "$PWD")
cmd //c "C:\\tools\\ghidra_12.1.4_PUBLIC\\support\\analyzeHeadless.bat" "$R\\$W" WS -process flat.bin -noanalysis -readOnly -scriptPath "$R\\scr_$1" -postScript Decomp.java "$M" "$M/$1.lst" "$M/$1.c" > $1.log 2>&1
grep -E "DECOMP_OK|ERROR|Exception|no func|sig fail" $1.log | head -5
