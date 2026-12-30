#!/bin/bash
set -e
cd "$(dirname "$0")/.."
SCENE=analysis/ar_export/ExportedProject/Assets/_WS/Scenes/WilsonMainMenu.unity
dump() {
  local name="$1" out="$2"
  python3 tools/dump_ui_scene.py "$SCENE" "$name" --depth 20 > "analysis/dump_$out.txt" 2>&1
  echo "$out: $(wc -l < "analysis/dump_$out.txt") lines"
}
dump "View - Collections WS - NEW" collections
dump "View - Credits WS - NEW" credits
dump "View - Options WS - NEW" options
dump "View - Paint Pot Collection WS - NEW" paintpots
dump "View - Bestiary WS - NEW" bestiary
dump "View - PowerUps WS - NEW" powerups
dump "View - Secrets WS - NEW" secrets
