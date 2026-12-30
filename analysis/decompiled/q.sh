#!/bin/bash
# q.sh regex : denoised bodies from every .cc (first copy only)
for f in $(grep -lE "^//@@ .*($1)" *.cc | head -${M:-3}); do W=${W:-140} bash b.sh $f "($1)"; done | grep -vE '^ *$|^ \(|NULL, *NULL\);$|self_00 == NULL|^ NULL|field_0xe4|object_new'
