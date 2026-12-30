// Draws what items.h keeps: pickups, things on the map, followers. Included by main.c.
#pragma once
static int on_screen(float sx, float sy, float m) { return sx > -m && sy > -m && sx < SCREEN_W + m && sy < SCREEN_H + m; }
static void draw_item(int it, float sx, float sy, float sc, float t) { // an item's picture, centred
  int a = it >= 0 && it < IT_COUNT ? ITEM_ART_OF[it] : -1;
  if (a < 0) return;
  draw_sprite(&item_tex[ITEM_ART[a].first + (int)(t * 8.0f) % ITEM_ART[a].n], sx, sy, sc, sc, 0, COL_WHITE);
}
static void draw_hero_standing(int hero, float x, float y, float sc, float facing, float phase, float stretch, unsigned tint) { // y: at the feet
  Tex *t = &hero_frames_all[hero][(int)phase & 3];
  draw_sprite(t, x, y - (float)HERO_WALK_DIMS[hero][3] * sc * stretch * 0.5f, sc * facing * (float)HERO_NATIVE_FACE[hero], sc * stretch, 0, tint);
}
static void draw_things(void) {
  for (int i = 0; i < thing_n; i++) {
    const Thing *t = &things[i];
    if (!t->alive) continue;
    const MapObject *o = t->o;
    float sx = w2s_x(t->x), sy = w2s_y(t->y), sc = cam_scale_cur;
    if (!on_screen(sx, sy, 90)) continue;
    switch (o->kind) {
      case OB_ITEM: case OB_RELIC: draw_item(o->what, sx, sy, sc * 1.5f, elapsed); break;
      case OB_WEAPON: draw_sprite(&wicon_tex[o->what], sx, sy, sc, sc, 0, COL_WHITE); break;
      case OB_PASSIVE: draw_sprite(&pasicon_tex[PASSIVE_DEFS[o->what].icon], sx, sy, sc, sc, 0, COL_WHITE); break;
      case OB_POT: {
        unsigned c = POT_DEFS[o->what].rgb;
        draw_sprite(tex_pot, sx, sy, sc * 1.5f, sc * 1.5f, 0, COL_WHITE);
        draw_sprite(tex_potfill, sx, sy, sc * 1.5f, sc * 1.5f, 0, RGBA8((c >> 16) & 255, (c >> 8) & 255, c & 255, 255));
        break;
      }
      case OB_MERCHANT:
        draw_shadow_ellipse(sx, sy + 15 * sc, 24 * sc, 7 * sc);
        draw_hero_standing(MERCHANT_DEFS[o->what].hero, sx, sy + 15 * sc, sc, P.x < t->x ? -1 : 1, 0, 1, COL_WHITE);
        break;
      case OB_RESCUE: {
        float k = t->state == 2 ? t->t / 0.4f : 0; // freed: stretches, then shoots up
        draw_shadow_ellipse(sx, sy + 15 * sc, 24 * sc * (1 - k), 7 * sc * (1 - k));
        draw_hero_standing(o->what, sx, sy + 15 * sc - k * k * 600 * sc, t->state == 2 ? sc * (1 - 0.4f * clampf(t->t * 10, 0, 1)) : sc, P.x < t->x ? -1 : 1, 0,
                           t->state == 2 ? 1 + 2 * clampf(t->t * 10, 0, 1) : 1, COL_WHITE);
        break;
      }
      case OB_TELEPORT: { // a lift: a slow pulse on the floor
        float p = 0.5f + 0.5f * dsin(elapsed * 3);
        gfx_circle(sx, sy, (30 + 4 * p) * sc, RGBA8(60, 200, 255, 50)); gfx_circle(sx, sy, (18 + 3 * p) * sc, RGBA8(160, 235, 255, 90));
        break;
      }
      default: break;
    }
  }
}
// PC: a green ? disc at every prisoner, at the edge of the screen while they are further away
static void draw_markers(void) {
  for (int i = 0; i < thing_n; i++) {
    const Thing *t = &things[i];
    if (!t->alive || t->o->kind != OB_RESCUE || t->state == 2) continue;
    float tx = w2s_x(t->x), ty = w2s_y(t->y - 46), mx = clampf(tx, 30, SCREEN_W - 30), my = clampf(ty, 68, SCREEN_H - 30);
    float pulse = 11 + dsin(elapsed * 4 + (float)i * 1.7f) * 1.5f;
    gfx_circle(mx, my, pulse + 2, RGBA8(16, 90, 40, 255)); gfx_circle(mx, my, pulse, RGBA8(52, 190, 96, 255));
    text_center(mx, my - 8, 0.85f, COL_WHITE, "?");
    if (fabsf(tx - mx) > 1 || fabsf(ty - my) > 1) {
      float a = atan2f(ty - my, tx - mx), gs = 15.0f / (float)glyph_tex[GLYPH_TRIANGLE].h;
      draw_sprite(&glyph_tex[GLYPH_TRIANGLE], mx + cosf(a) * (pulse + 9), my + sinf(a) * (pulse + 9), gs, gs, a + PI_F * 0.5f, RGBA8(52, 190, 96, 255));
    }
  }
}
static void draw_pickups(void) {
  for (int i = 0; i < MAX_GEMS; i++) {
    const Gem *g = &gems[i];
    if (!g->alive) continue;
    float sx = w2s_x(g->x), sy = w2s_y(g->y), sc = cam_scale_cur;
    if (!on_screen(sx, sy, 30)) continue;
    switch (g->kind) {
      case PK_XP: draw_sprite(&skullgem_tex[g->val < 30 ? 0 : g->val < 100 ? 1 : 2], sx, sy, sc, sc, 0, COL_WHITE); break;
      case PK_COIN: case PK_ITEM: draw_item(g->what, sx, sy, sc, elapsed + (float)i * 0.13f); break;
      case PK_ORB: draw_item(IT_BLOOD_DROP, sx, sy, sc, elapsed); break;
      case PK_DNA: draw_sprite(tex_gem, sx, sy, sc * 0.8f, sc * 0.8f, 0, RGBA8(120, 160, 255, 255)); break;
      case PK_CHEST: {
        const BossSpawn *b = &STAGE_DEFS[cur_stage_idx].bosses[g->what];
        int evo = 0, arc = 0;
        for (int k = 0; k < 5; k++) { evo |= b->prize[k] == CP_EVOLUTION; arc |= b->prize[k] == CP_ARCANA || b->prize[k] == CP_EVO_ARCANA; }
        int base = silo_sel == SILO_40K ? IT_40K_TREASURE_DEFAULT : IT_AOS_TREASURE_DEFAULT;
        float p = 0.5f + 0.5f * dsin(elapsed * 4);
        gfx_circle(sx, sy, (22 + 5 * p) * sc, RGBA8(255, 215, 90, 60));
        draw_item(base + (evo ? 1 : arc ? 2 : 0), sx, sy, sc * 1.5f, elapsed);
        break;
      }
    }
  }
}
static void draw_followers(void) {
  for (int i = 0; i < follower_n; i++) {
    float sx = w2s_x(followers[i].x), sy = w2s_y(followers[i].y + 15);
    if (!on_screen(sx, sy, 80)) continue;
    draw_shadow_ellipse(sx, sy, 24 * cam_scale_cur, 7 * cam_scale_cur);
    draw_hero_standing(followers[i].hero, sx, sy, cam_scale_cur, followers[i].fx, followers[i].phase, 1, COL_WHITE);
  }
}
