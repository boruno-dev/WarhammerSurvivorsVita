. ./gg.sh
h() { g "$1" $2 | grep -vE 'SoundConfig|SignalBus|object_new|SoundManager|^ \*\(undef|== \(|^ return;$|^LAB|Enumerator|Nullable|TypeInfo\)|TweenCallback|DOGetter|DOSetter|Object__op_|_MI_[A-Za-z_0-9]*\);?$|^ [A-Za-z_0-9]+ = [a-zA-Z_0-9]+->[a-zA-Z_]+;$|^ if \([a-zA-Z_0-9 >()-]* != |!= \([A-Z][A-Za-z_]* \*\)0x0\)+|cRam' | cut -c1-120; }
