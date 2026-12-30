// All generated tables, in the order they need each other. Included by the game
// and by tools/pack_textures.c.
#pragma once
#include "generated_props.h"      // biome and prop ids (tools/convert_real_assets.py)
#include "generated_data.h"       // weapons, heroes, enemies, bestiary (tools/gen_data_tables.py)
#include "generated_meta.h"       // upgrades, wargear, items, objectives, arcanas, merchants of the PC build (tools/gen_meta.py)
#include "generated_stages.h"     // missions of the PC build (tools/gen_stages.py)
#include "generated_maps.h"       // the missions' maps (tools/convert_maps.py)
#include "generated_objects.h"    // what lies on them (tools/gen_items.py)
#include "generated_items.h"      // item pictures (tools/gen_items.py)
#include "generated_hero_dims.h"  // walk frame sizes per hero (tools/convert_ui.py)
#include "generated_extras.h"     // light source sizes (tools/extract_bosses_destr.py)
#include "generated_menus.h"      // credits (tools/gen_menu_data.py)
#include "generated_anims.h"      // enemy animation frames (tools/extract_all_anims.py)
#include "generated_bestiary.h"   // which bestiary entries have a portrait (tools/extract_bestiary_portraits.py)
#include "generated_weapon_sfx.h" // sound per weapon (tools/extract_weapon_sfx.py)
#include "generated_ui.h"         // menu and HUD pictures (tools/gen_ui.py)
#include "generated_fx.h"         // weapon effect frames with their anchors (tools/extract_fx.py)
