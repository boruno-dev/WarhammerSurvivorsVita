// What a hit shows, by VFXManager, WSHitVfx and EnemyController.PlayVFXFlash: a small picture at the
// enemy, and the enemy in one solid colour for 0.12 s (0.06 s as it dies). Each enemy has 3 flashes,
// one and a half new ones a second, so that a stream of small hits does not keep it lit. Also the
// hero's: solid red for as long as nothing can hurt it, and blood (SetupDamageVfx). Included by main.c.
#pragma once
enum { HIT_NONE, HIT_DEFAULT, HIT_FIRE = 3, HIT_WARP, HIT_HOLY, HIT_FROST, HIT_BLEED = 8, HIT_BLOCKED, HIT_SHOCK, HIT_NULL, HIT_POISON, HIT_BLEED_DOT = 16, HIT_FIRE_DOT, HIT_POISON_DOT, HIT_KINDS };
static const struct { short fx; unsigned rgb; } HIT_LOOK[HIT_KINDS] = {
  [HIT_DEFAULT] = {FX_Hit_Default, 0xffffff}, [HIT_FIRE] = {FX_Hit_Fire, 0xff6b01}, [HIT_WARP] = {FX_Hit_Warp, 0xffffff}, [HIT_HOLY] = {FX_Hit_Holy, 0xffffce},
  [HIT_FROST] = {FX_Hit_Frost, 0xddffdd}, [HIT_BLEED] = {FX_Hit_Default, 0x8b0000}, [HIT_BLOCKED] = {FX_Hit_Blocked, 0xeeeeff}, [HIT_SHOCK] = {FX_Hit_Shock, 0xffffff},
  [HIT_NULL] = {FX_Hit_Null, 0xffffff}, [HIT_POISON] = {FX_Hit_Poison, 0x2ac92a}, [HIT_BLEED_DOT] = {FX_Hit_Default, 0x8b0000}, [HIT_FIRE_DOT] = {FX_Hit_Fire, 0xff6b01},
  [HIT_POISON_DOT] = {FX_Hit_Poison, 0x2ac92a},
};
static struct { float x, y, cs, sn, t; int kind; } hit_pics[96];
static int hit_pic_n = 0, hit_pic_new = 0; // new: in this frame, 20 at most
static void hit_pic(float x, float feet, int kind) {
  if (hit_pic_new >= 20 || hit_pic_n >= 96) return;
  float a = rnd_range(-30, 30) * 0.0174533f;
  hit_pics[hit_pic_n].x = x + 3.9f; hit_pics[hit_pic_n].y = feet - 14.1f; hit_pics[hit_pic_n].cs = cosf(a); hit_pics[hit_pic_n].sn = sinf(a);
  hit_pics[hit_pic_n].t = 0; hit_pics[hit_pic_n].kind = kind; hit_pic_n++; hit_pic_new++;
}
static void hit_show(Enemy *e, int kind) {
  if (kind == HIT_NONE) return;
  hit_pic(e->x, e->y + e->feet, kind);
  if (SV.flashing_vfx || e->bullet) return;
  int lit = e->hitflash > 0;
  if (!lit) e->flash_kept = 0;
  if (!e->flash_kept && kind >= HIT_BLEED_DOT) { e->flash_kept = 1; e->flash = kind; } // lasting damage keeps its colour
  else if (lit && !e->flash_kept && kind > e->flash) e->flash = kind;
  else if (lit || e->flash_spent > 2) return;
  else { e->flash_spent += 1; e->flash = kind; }
  e->hitflash = 0.12f;
}
static unsigned hit_color(int kind) { return 0xFF000000u | HEX(HIT_LOOK[kind].rgb); }

static struct { float x, y, vx, vy, t; } blood[1000];
static int blood_n = 0;
static float blood_due = 0;
static void hit_fx_reset(void) { hit_pic_n = blood_n = 0; blood_due = 0; }
static void hit_fx_update(float dt) {
  hit_pic_new = 0;
  for (int i = 0; i < hit_pic_n; )
    if ((hit_pics[i].t += dt * 30) >= (float)FX_SEQ[HIT_LOOK[hit_pics[i].kind].fx].n) hit_pics[i] = hit_pics[--hit_pic_n]; else i++;
  for (int i = 0; i < blood_n; ) {
    if ((blood[i].t += dt) >= 2) { blood[i] = blood[--blood_n]; continue; }
    blood[i].vy += 300 * dt; blood[i].x += blood[i].vx * dt; blood[i].y += blood[i].vy * dt; i++;
  }
  if (hurt_timer <= 0) hurt_ward = 0;
  if (hurt_timer <= 0 || hurt_ward || player_dying) { blood_due = 0; return; }
  for (blood_due += dt * 100; blood_due >= 1; blood_due -= 1) // ten every hundredth of a second
    for (int k = 0; k < 10 && blood_n < 1000; k++) {
      float a = rnd_range(225, 315) * 0.0174533f, v = rnd_range(75, 125);
      blood[blood_n].x = P.x; blood[blood_n].y = HERO_FEET - 8; blood[blood_n].vx = cosf(a) * v; blood[blood_n].vy = sinf(a) * v; blood[blood_n++].t = 0;
    }
}
static void hit_pics_draw(void) { // into the layers, with the weapons
  for (int i = 0; i < hit_pic_n; i++)
    q_fx(L_BACK, BLEND_ALPHA, FX_SEQ[HIT_LOOK[hit_pics[i].kind].fx].first + (hit_pics[i].t < 0 ? 1 : (int)hit_pics[i].t), hit_pics[i].x, hit_pics[i].y, 1, 1, hit_pics[i].cs, hit_pics[i].sn, 0xFFFFFFFFu);
}
static void gfx_rect(float x, float y, float w, float h, unsigned int c);
static void hurt_blood_draw(void) {
  for (int i = 0; i < blood_n; i++) {
    float s = (2 - blood[i].t) * cam_scale_cur, x = w2s_x(blood[i].x) - s * 0.5f, y = w2s_y(blood[i].y) - s * 0.5f;
    if (x > -4 && y > -4 && x < SCREEN_W && y < SCREEN_H) gfx_rect(x, y, s, s, RGBA8(255, 0, 0, 255));
  }
}
