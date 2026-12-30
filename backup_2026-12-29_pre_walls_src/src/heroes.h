// What single heroes can do beyond their numbers: the rules in the original's own character
// classes (WS_40K_*_Character, WS_AOS_*_Character). They hold for the hero played, not for
// followers. Lasting gains go into P.bonus, everything that comes and goes into heroes_stats().
// Included by main.c after arcana.h.
#pragma once
enum { H_NOVENA = 3, H_VIGILANT = 5, H_GARADON, H_CATACHAN, H_K9, H_YARRICK, H_CALGAR, H_CELESTINE, H_FURAN, H_PASK, H_AVELINE, H_MEPHISTON = 17, H_TITUS, H_DAEDALOSUS, H_MANIPULUS, H_VAHL,
       H_CALLIS = 23, H_FUSILIER = 25, H_SHARYNN = 27, H_HENDRICK, H_TOLL, H_GOTREK, H_ROSTUS, H_ULGROMTHIER, H_VERENTIA, H_DOCHEVAL, H_CARTHALOS, H_YNDRASTA, H_MALENETH, H_LYSSA, H_VALIUS, H_BROKK, H_DREKKI,
       H_CELESTANT_PRIME, H_VESPARIN, H_GREYFAX, H_KYRAE, H_LUGASH };
#define HR_PSYO 8
static struct {
  int kills, crit_off;                 // kills already counted; Critical HP was reached and not yet left behind
  int rage_at; float rage;             // Mephiston: next number of kills, seconds left
  float coins, got[STAT_COUNT];        // Ulgromthier: coins towards the next 100; what he and Lugash were given
  float start[STAT_COUNT];             // Valius: the characteristics he set out with
  float bite_cd, squish[MAX_ENEMIES];  // K9 and the tanks: when each may hurt again
  struct { float t, x, y; } psyo[HR_PSYO];
  float squish_fx; unsigned key;
} hr;

static int crit_hp(float part) { // once, until all Wounds are back
  if (hr.crit_off || P.hp <= 0 || P.hp > P.maxhp * part) return 0;
  hr.crit_off = 1; return 1;
}
static int hero_live(void) { int n = 0; for (int i = 0; i < MAX_ENEMIES; i++) n += enemies[i].alive; return n; }
static unsigned heroes_key(void) { // changes when heroes_stats() would give something else
  switch (P.hero) {
    case H_NOVENA: return P.hp < P.maxhp * 0.5f;
    case H_SHARYNN: return P.hp <= P.maxhp * 0.2f;
    case H_FUSILIER: case H_DOCHEVAL: return !P.moving;
    case H_CELESTINE: return (unsigned)(revivals_left() + 1);
    case H_MEPHISTON: return hr.rage > 0;
    case H_VERENTIA: { int s = weapon_owned(WEP_TWIN_TAILED_CAT); return s < 0 ? 0 : (unsigned)P.w_lvl[s]; }
    case H_BROKK: return (unsigned)(P.rerolled + P.skipped + P.banished + 64);
    case H_LYSSA: return (unsigned)(hero_live() / 6);
    default: return 0;
  }
}
static void heroes_stats(void) { // last but one step of recompute_stats()
  float *s = P.st;
  switch (P.hero) {
    case H_NOVENA: if (P.hp < P.maxhp * 0.5f) s[STAT_LUCK] += 0.1f; break;
    case H_GARADON: for (int l = P.level; l > 0; l /= 10) s[STAT_AMOUNT] += l % 10 == 3; break;
    case H_CALGAR: { float d = 0.1f * fabsf(s[STAT_CURSE] - s[STAT_LUCK]); s[STAT_AREA] += d; s[STAT_POWER] += d; break; }
    case H_CELESTINE: s[STAT_AMOUNT] += fmaxf(0, floorf(s[STAT_REVIVALS]) - (float)P.revived); break;
    case H_MEPHISTON: if (hr.rage > 0) { s[STAT_POWER] += 0.3f; s[STAT_MOVE] += 1; s[STAT_COOLDOWN] -= 0.1f; s[STAT_CURSE] += 0.1f; } break;
    case H_CALLIS: if (follower_n == 1) s[STAT_AMOUNT] += 2; break;
    case H_DOCHEVAL: case H_FUSILIER:
      if (!P.moving) { s[STAT_ARMOR] += 1; s[STAT_COOLDOWN] -= 0.1f; }
      if (P.hero == H_DOCHEVAL) s[STAT_POWER] += HERO_META[P.hero].base[STAT_POWER] * 0.1f * s[STAT_ARMOR];
      break;
    case H_SHARYNN: if (P.hp <= P.maxhp * 0.2f) { s[STAT_POWER] += 0.2f; s[STAT_COOLDOWN] -= 0.2f; } break;
    case H_VERENTIA: {
      int w = weapon_owned(WEP_TWIN_TAILED_CAT); float n = w < 0 ? 0 : (float)(P.w_lvl[w] - 1);
      s[STAT_MAXHP] *= 1 + 0.05f * n; s[STAT_MOVE] += 0.05f * n; s[STAT_SPEED] += 0.05f * n; break;
    }
    case H_LYSSA: { float k = fminf(1, (float)hero_live() / 300.0f); s[STAT_LUCK] += 0.2f * k; s[STAT_MOVE] += 0.25f * k; break; }
    case H_VALIUS: {
      static const StatMod K[] = {{STAT_GROWTH, 0.05f}, {STAT_POWER, 0.05f}, {STAT_COOLDOWN, -0.05f}, {STAT_MAXHP, 0.001f}, {STAT_REGEN, 0.05f}, {STAT_AREA, 0.05f}, {STAT_DURATION, 0.05f},
        {STAT_AMOUNT, 0.1f}, {STAT_SPEED, 0.05f}, {STAT_MOVE, 0.05f}, {STAT_MAGNET, 0.001f}, {STAT_LUCK, 0.05f}, {STAT_GREED, 0.05f}};
      float n = (float)(P.level / 10) * 0.05f;
      s[STAT_POWER] += n; s[STAT_COOLDOWN] -= n; s[STAT_AREA] += n; s[STAT_MOVE] += n;
      if (hr.start[STAT_MAXHP] > 0) for (int i = 0; i < (int)(sizeof(K) / sizeof(*K)); i++) s[STAT_CURSE] += (s[K[i].stat] - hr.start[K[i].stat]) * K[i].v;
      break;
    }
    case H_BROKK: s[STAT_GREED] += 0.02f * (float)(P.rerolled + P.skipped + P.banished); break;
    default: break;
  }
}
static int hero_ghost(void) { return P.hero == H_CELESTINE || P.hero == H_YNDRASTA || P.hero == H_BROKK || P.hero == H_CELESTANT_PRIME; } // walls don't stop them
static float hero_loot(int it) { // Drekki: more and more collectathons, on top of the item's own weight
  return P.hero == H_DREKKI && it == IT_COLLECTATHON ? (float)((kills >= 100) + (kills >= 500) + (kills >= 1000) + (kills >= 5000)) : 0;
}
static int hero_is_bolt(void) { int h = P.hero; return h == 22 || h == 26 || h == H_SHARYNN || h == H_HENDRICK || h == H_ROSTUS || h == H_CARTHALOS || h == H_YNDRASTA || h == H_CELESTANT_PRIME; } // deathAnim.isBolt; 22, 26: Neave, Shakana
static int hero_fyre(void) { return P.hero == H_LUGASH || P.hero == H_ULGROMTHIER || P.hero == H_GOTREK; } // CharacterController.IsFyreSlayer
static float hero_fever(void) { return P.hero == H_DAEDALOSUS || P.hero == H_BROKK ? 1.5f : P.hero == H_DREKKI ? 1.25f : 1.0f; }
static float heroes_damage(const Enemy *e) {
  switch (P.hero) {
    case H_AVELINE: return ENEMY_META[e->type].kws & (1u << KW_DAEMON) ? 1.1f : 1;
    case H_TOLL: return e->is_boss ? 1.1f : 1;
    case H_YNDRASTA: return e->is_boss ? 1.5f : 1;
    case H_GREYFAX: return ENEMY_META[e->type].kws & (1u << KW_PSYKER) ? 1.25f : 1;
    default: return 1;
  }
}

#define ADD(s, v) P.bonus[s] += (v)
static void heroes_kill(const Enemy *e) {
  if (P.hero == H_GREYFAX && (ENEMY_META[e->type].kws & (1u << KW_PSYKER)))
    for (int i = 0; i < HR_PSYO; i++) if (hr.psyo[i].t <= 0) { hr.psyo[i].t = 0.0001f; hr.psyo[i].x = e->x; hr.psyo[i].y = e->y; break; }
  if (!e->is_boss) return;
  if (P.hero == H_AVELINE) { ADD(STAT_AREA, 0.05f); ADD(STAT_MOVE, 0.05f); recompute_stats(); }
  if (P.hero == H_MALENETH) { ADD(STAT_MOVE, 0.05f); ADD(STAT_POWER, 0.05f); ADD(STAT_DURATION, 0.05f); recompute_stats(); }
}
static void hero_kill_count(int n) { // the n-th enemy is dead
  int was = 1;
  switch (P.hero) {
    case H_CATACHAN: if (n % 1000 == 0) { ADD(STAT_POWER, 0.01f); if (hr.got[STAT_DURATION] < 0.4999f) { hr.got[STAT_DURATION] += 0.025f; ADD(STAT_DURATION, 0.025f); } } else was = 0; break;
    case H_MEPHISTON: if (n >= hr.rage_at) { hr.rage = 30; hr.rage_at *= 10; } else was = 0; break;
    case H_GOTREK: if (n == 500 || n == 2500 || n == 10000) ADD(STAT_REVIVALS, 1); else was = 0; break;
    case H_ROSTUS: if (n % 100 == 0) ADD(STAT_MAXHP, 1); else was = 0; break;
    case H_CARTHALOS: if (n % 1000 == 0) ADD(STAT_REGEN, 0.1f); else was = 0; break;
    case H_CELESTANT_PRIME: if (n % 1000 == 0) { ADD(STAT_AREA, 0.1f); ADD(STAT_REROLLS, 0.1f); ADD(STAT_SKIPS, 0.1f); ADD(STAT_BANISH, 0.1f); ADD(STAT_INVUL, 0.1f); } else was = 0; break;
    default: was = 0; break;
  }
  if (was) { recompute_stats(); log_line("hero rule at %d kills", n); }
}
static void heroes_level(void) { // a level was gained; recompute_stats() follows
  if (P.hero == H_VIGILANT) hs_give(HS_WARDED, 1.5f);
  if (P.hero == H_FURAN) ADD(P.hp <= P.maxhp * 0.5f ? STAT_POWER : STAT_SPEED, 0.01f);
  if (P.hero == H_TITUS && P.level == 13) weapon_give(WEP_ARCHEOTECH);
}
static void heroes_redeployed(void) {
  switch (P.hero) {
    case H_YARRICK: ADD(STAT_POWER, 0.05f); ADD(STAT_REGEN, 0.05f); ADD(STAT_CURSE, 0.05f); break;
    case H_CELESTINE: if (weapon_owned(WEP_ARCHEOTECH) < 0) weapon_give(WEP_ARCHEOTECH); break;
    case H_VAHL: item_take(IT_BLAST_TEMPLATE, P.x, P.y); break;
    case H_GOTREK: buff_start(BUFF_BERSERK, 10.0f, 2, (StatMod[]){{STAT_SPEED, 1.0f}, {STAT_COOLDOWN, -0.5f}}); break;
    case H_VESPARIN: hr.crit_off = 0; break;
    default: break;
  }
  recompute_stats();
}
static void heroes_follower(void) { if (P.hero == H_HENDRICK) hs_give(HS_WARDED, 10.0f); }
static void heroes_coin(float v) {
  // what he is given: the first time, every time after, and never more than
  static const struct { int stat; float a, b, max; } G[] = {{STAT_MAXHP, 15, 1, 220}, {STAT_REGEN, 0.2f, 0.05f, 1}, {STAT_ARMOR, 1, 0.04f, 2}, {STAT_POWER, 0.15f, 0.01f, 0.4f}, {STAT_DURATION, 0.15f, 0.005f, 0.5f},
    {STAT_AREA, 0.1f, 0.004f, 0.5f}, {STAT_REVIVALS, 1, 0.05f, 3}, {STAT_MAGNET, 0.2f, 0.025f, 1}, {STAT_AMOUNT, 1, 0.04f, 2}};
  if (P.hero != H_ULGROMTHIER) return;
  hr.coins += v;
  int any = 0;
  for (; hr.coins >= 100; hr.coins -= 100) {
    int pool[9], n = 0;
    for (int i = 0; i < 9; i++) if (hr.got[G[i].stat] < G[i].max - 0.0001f) pool[n++] = i;
    if (!n) continue;
    int i = pool[rnd_int(0, n - 1)], s = G[i].stat;
    float k = fminf(hr.got[s] > 0 ? G[i].b : G[i].a, G[i].max - hr.got[s]);
    hr.got[s] += k; ADD(s, k); any = 1;
  }
  if (any) recompute_stats();
}
static void heroes_urgold(void) {
  static const unsigned char S[4] = {STAT_POWER, STAT_AREA, STAT_GREED, STAT_CURSE};
  if (P.hero != H_LUGASH) return;
  int s = S[rnd_int(0, 3)];
  if (hr.got[s] < 0.1999f) { hr.got[s] += 0.01f; ADD(s, 0.01f); recompute_stats(); }
}
static int heroes_drop(const Enemy *e) { // Daedalosus: now and then coins instead of the gem, one for each XP
  if (P.hero != H_DAEDALOSUS || e->is_boss || e->xp < 5 || rndf() > 0.2f) return 0;
  return pickup_new(PK_COIN, IT_CURRENCY, e->x, e->y, roundf(e->xp * 0.1f)) != NULL;
}
static void heroes_hurt(void) { // the K9 bites back
  if (P.hero != H_K9 || hr.bite_cd > 0) return;
  hr.bite_cd = 1.5f;
  float r = 40.0f * P.area_mul;
  for (int i = 0; i < HIT_ENEMIES; i++) {
    Enemy *e = &enemies[i];
    if (!e->alive || dist2f(e->x, e->y, P.x, P.y) > (r + e->radius) * (r + e->radius)) continue;
    int crit = wep_chance(0.1f); float dmg = DAMAGE_SCALE * (crit ? 2.0f : 1.0f);
    COUNT(retaliated, (long)dmg); COUNT(hero_retal[P.hero], (long)dmg);
    wep_hurt(e, dmg, 1.0f, crit, -1);
  }
}
#undef ADD

static void hero_squish(float dt) { // Pask and Vahl drive over what is in front of them
  hr.squish_fx -= dt;
  if (!P.moving) return;
  int pask = P.hero == H_PASK;
  float hw = pask ? 58.0f : 25.0f, hh = 20.0f, cx = P.x, cy = P.y + FEET - 38.0f + hh;
  float dmg = DAMAGE_SCALE * P.might * (1.0f + 0.05f * P.maxhp);
  for (int i = 0; i < MAX_ENEMIES; i++) {
    Enemy *e = &enemies[i];
    if (hr.squish[i] > 0) { hr.squish[i] -= dt; continue; }
    if (!e->alive || fabsf(e->x - cx) > hw + e->radius || fabsf(e->y - cy) > hh + e->radius) continue;
    if ((e->x - P.x) * pl_dx <= 0 && (e->y - P.y) * pl_dy <= 0) continue; // only on the side they drive to
    hr.squish[i] = 0.5f;
    if (pask && e->is_boss) ach_manual_max(MAN_40K_Perform_TankShock_Boss_CommanderPask, 1);
    ember(FX_Squish, e->x, e->y, 0, 0, 0.35f, 1, 1, 0xFFFFFFFFu, 0xFFFFFFFFu)->blend = BLEND_ALPHA;
    wep_hurt(e, dmg, 0, 0, -1);
  }
}
static void hero_morph(void) { // the relic turns the Fusilier into Major Docheval
  P.hero = H_DOCHEVAL; run_morphed = 1;
  char b[64]; snprintf(b, sizeof(b), "app0:hdeath%d.lzt", P.hero);
  load_single_tex(&hero_death_tex, &hero_death_page, b, 1);
  ach_manual_max(MAN_AOS_CharacterMorph_FreeguildFusilier, 1);
  spawn_particles(P.x, P.y, 40, RGBA8(255, 200, 90, 255), 200.0f, 6.0f, 0.8f);
  sfx_trigger(SFX_FOUND_AOS);
  recompute_stats(); log_line("the Fusilier is now %s", HERO_DEFS[P.hero].name);
}
static void heroes_update(float dt) {
  if (hr.crit_off && P.hp >= P.maxhp) hr.crit_off = 0;
  while (hr.kills < kills) hero_kill_count(++hr.kills);
  if (hr.bite_cd > 0) hr.bite_cd -= dt;
  switch (P.hero) {
    case H_CATACHAN: if (crit_hp(0.2f)) for (int i = 0; i < MAX_ENEMIES; i++) if (enemies[i].alive && on_camera(enemies[i].x, enemies[i].y, 0)) st_fear(&enemies[i], 2.5f); break;
    case H_K9: if (crit_hp(0.1f)) hs_give(HS_FRENZIED, 10.0f); break;
    case H_LUGASH: if (crit_hp(0.1f)) buff_start(BUFF_BERSERK, 10.0f, 2, (StatMod[]){{STAT_SPEED, 1.0f}, {STAT_COOLDOWN, -0.5f}}); break;
    case H_VESPARIN: if (crit_hp(0.2f)) { P.bonus[STAT_GROWTH] += 0.01f; recompute_stats(); } break;
    case H_PASK: case H_VAHL: hero_squish(dt); break;
    case H_MEPHISTON: if (hr.rage > 0) hr.rage -= dt; break;
    case H_FUSILIER: if (P.level >= 60 && relic_have(IT_RELIC_AMBERBONE)) hero_morph(); break;
    case H_GREYFAX:
      for (int k = 0; k < HR_PSYO; k++) {
        if (hr.psyo[k].t <= 0) continue;
        int first = hr.psyo[k].t < 0.001f;
        if ((hr.psyo[k].t += dt) > fx_time(FX_Psyoculum_Explosion, 16)) hr.psyo[k].t = 0;
        if (!first) continue;
        float r = 150.0f * P.area_mul;
        sfx_trigger(SFX_BOOM);
        for (int i = 0; i < HIT_ENEMIES; i++) { Enemy *e = &enemies[i]; if (e->alive && dist2f(e->x, e->y, hr.psyo[k].x, hr.psyo[k].y) < (r + e->radius) * (r + e->radius)) wep_hurt(e, 5 * DAMAGE_SCALE * P.might, 0, 0, -1); }
      }
      break;
    default: break;
  }
  unsigned k = heroes_key();
  if (k != hr.key) { hr.key = k; recompute_stats(); }
}
static void heroes_draw_fx(void) {
  for (int k = 0; k < HR_PSYO; k++) if (hr.psyo[k].t > 0) q_fx(L_FRONT, BLEND_ALPHA, fx_frame(FX_Psyoculum_Explosion, hr.psyo[k].t, 16, 0), hr.psyo[k].x, hr.psyo[k].y, 3 * P.area_mul, 3 * P.area_mul, 1, 0, 0xFFFFFFFFu);
  if (hr.rage <= 0) return;
  float p = 0.5f + 0.5f * sinf(elapsed * 4.0f), w = cam_w(), h = cam_h(), d = 0.2f * w; // Mephiston: the edge of the screen pulses red
  uint32_t c = col_a(col_mix(0x0C0C39, 0x161676, p), 0.75f * fminf(1, hr.rage)), o = c & 0x00FFFFFFu;
  q_strip(L_FRONT, BLEND_ALPHA, cam_x, cam_y + h / 2, cam_x + d, cam_y + h / 2, h, h, c, o);
  q_strip(L_FRONT, BLEND_ALPHA, cam_x + w, cam_y + h / 2, cam_x + w - d, cam_y + h / 2, h, h, c, o);
  q_strip(L_FRONT, BLEND_ALPHA, cam_x + w / 2, cam_y, cam_x + w / 2, cam_y + d, w, w, c, o);
  q_strip(L_FRONT, BLEND_ALPHA, cam_x + w / 2, cam_y + h, cam_x + w / 2, cam_y + h - d, w, w, c, o);
}
static void heroes_reset(void) { memset(&hr, 0, sizeof(hr)); hr.key = ~0u; }
static void heroes_begin(void) { // reset_game(), when the characteristics are known
  hr.rage_at = 1000; memcpy(hr.start, P.st, sizeof(hr.start));
  if (P.hero == H_VIGILANT) hs_give(HS_WARDED, 1.5f);
  if (P.hero == H_MANIPULUS) arc_add(ARC_THE_WARP);
}
