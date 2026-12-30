#!/bin/bash
# full.sh file regex : bodies without declarations and class-initialisation noise
awk -v r="$2" 'index($0,"//@@ ")==1{p=($0 ~ r)} p' $1 | tr -d '\r' | grep -vE '^ *(undefined[0-9]*|void \*|int|uint|long|longlong|ulonglong|bool|float|double|char|byte|code|[A-Z][A-Za-z0-9_]*) [^=(]*;$|^$|extraout|LOCK|UNLOCK|swi\(3\)' | sed -E 's/MI_[A-Za-z0-9_]+//g; s/System_Collections_Generic_//g; s/VampireSurvivors_//g; s/Framework_//g; s/Objects_//g; s/___?/./g; ' | cut -c1-${W:-150}
