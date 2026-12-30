# Repack the textures when an image, a size table or the packer changed.
PACKED="$ROOT/assets/packed"
if [ ! -f "$ROOT/src/generated_atlas.h" ] || [ -n "$(find "$ROOT/assets" "$ROOT/assets/fx" "$ROOT/src" "$ROOT/tools/pack_textures.c" -maxdepth 1 \
      \( -name '*.raw' -o -name 'generated_*.h' -o -name textures.h -o -name atlas.h -o -name lzt.h -o -name pack_textures.c \) \
      -newer "$ROOT/src/generated_atlas.h" -print -quit)" ]; then
  mkdir -p "$ROOT/build" "$PACKED"
  rm -f "$PACKED"/*.lzt
  gcc -O2 -w -o "$ROOT/build/pack_textures" "$ROOT/tools/pack_textures.c" -llz4 -lm   # needs liblz4-dev
  "$ROOT/build/pack_textures" "$ROOT/assets" "$PACKED" "$ROOT/src/generated_atlas.h"
fi
