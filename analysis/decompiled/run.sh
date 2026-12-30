#!/bin/bash
# run.sh <list-basename> [worker]  -> <base>.c ; each worker owns a project copy so runs can go in parallel
cd "$(dirname "$0")"; R="$PWD"; W=projB_$1; [ -d $W ] || cp -r projB $W
G="C:\\tools\\ghidra_12.1.4_PUBLIC\\support\\analyzeHeadless.bat"
mkdir -p scr_$1; cp Decomp.java scr_$1/
R="$PWD"; cd $W; cmd //c "$G" "$(cygpath -w $R/$W)" WS -process flat2.bin -noanalysis -readOnly -scriptPath "$(cygpath -w $R/scr_$1)" -postScript Decomp.java "$(cygpath -m $R)" "$(cygpath -m $R/$1.lst)" "$(cygpath -m $R/$1.c)" > $R/$1.log 2>&1; cd "$R"
grep -E "DECOMP_OK|ERROR|Exception|no func|sig fail" $1.log | head -8
