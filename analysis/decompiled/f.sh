#!/bin/bash
# f.sh 'Class$$Method' ... : print cleaned bodies without local declarations
cd "$(dirname "$0")"
for n in "$@"; do awk -v n="$n" 'index($0,"//@@ ")==1{p=(substr($0,length($0)-length(n)+1)==n)} p' *.cc | awk '!/^  (undefined[0-9]*|float|int|uint|long|ulong|bool|code|void|byte|char|ushort|[A-Z][A-Za-z0-9_]*) \**[A-Za-z_]+[0-9_a-z]*( \[[0-9]+\])?;$/' | grep -vE "field_0xe4 == 0\)|^  *\}? *$" ; done
