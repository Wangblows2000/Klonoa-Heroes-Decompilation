#include "global.h"

extern Game_0373F0 gGameState_0373F0 __asm__("gGameState");
extern void (*const gPangoStateFuncs_0373F0[])(void *) __asm__("gPangoStateFuncs");

void Pango_Update(struct Entity *arg0)
{
  Player_ProcessStateRequests(arg0);
  Player_UpdateCharge(arg0, 11, 12);
  if (!(((s32) arg0->stats->statusFlagsOrGaugeTimer) & 0x80))
    gPangoStateFuncs_0373F0[arg0->state](arg0);
  Player_CollectNearbyPickup(arg0);
  if (MapCollision_TestMove3Way(arg0, &arg0->posX, &arg0->velX) != 0)
  {
    if (((s32) arg0->stats->statusFlagsOrGaugeTimer) & 0x1000)
    {
      arg0->velX = -arg0->velX;
      arg0->velZ = -arg0->velZ;
      arg0->accelX = -arg0->accelX;
      arg0->accelZ = -arg0->accelZ;
      m4aSongNumStart(0x232);
    }
    else
    {
      arg0->velX = 0;
      arg0->velZ = 0;
      arg0->accelX = 0;
      arg0->accelZ = 0;
    }
  }
  Player_ApplyMovement(arg0);
  if (!(((s32) arg0->stats->statusFlagsOrGaugeTimer) & 0x8000))
    Map_RunTriggerAt(((struct GameState *) &gGameState_0373F0)->objectList, &arg0->posX);
  if (arg0->state != 5)
    Pango_CheckDeath(arg0);
}

void Player_ApplyDebugStats(struct Entity *a, s32 i)
{
  struct Stats *st = a->stats;
  struct DebugCharacterEntry *e = ((s8 (*)[12]) &gDebugCharacterStats)[i];
  s32 v0;
  s32 v1;
  s32 v2;
  s32 v3;
  Player_SetLevel(a, e->level);
  if (e->attack != e->attackMax)
    v0 = Character_GetGrowthStat(e->attack, i, 0, 0);
  else
    v0 = Character_GetGrowthStat(e->attack, i, 0, 1);
  if (e->deadly != e->deadlyMax)
    v1 = Character_GetGrowthStat(e->deadly, i, 1, 0);
  else
    v1 = Character_GetGrowthStat(e->deadly, i, 1, 1);
  if (e->defense != e->defenseMax)
    v2 = Character_GetGrowthStat(e->defense, i, 2, 0);
  else
    v2 = Character_GetGrowthStat(e->defense, i, 2, 1);
  if (e->dexterity != e->dexterityMax)
    v3 = Character_GetGrowthStat(e->dexterity, i, 3, 0);
  else
    v3 = Character_GetGrowthStat(e->dexterity, i, 3, 1);
  Character_SetTotalStats(M2C_FIELD(st, u8 *, 0x25), M2C_FIELD(st, s8 *, 0x27), v0, v1, v2, v3);
  Character_SetBaseStats(M2C_FIELD(st, u8 *, 0x25), M2C_FIELD(st, s8 *, 0x27), v0, v1, v2, v3);
  Character_SetAttackType(M2C_FIELD(st, u8 *, 0x25), M2C_FIELD(st, s8 *, 0x27), e->weapon);
}

s8 DebugMenu_SetLevel(s32 arg0, s32 arg1)
{
  struct DebugCharacterEntry *temp_r2;
  temp_r2 = arg1 * 0xC + ((u8 *) &gDebugCharacterStats);
  temp_r2->level = arg0;
  temp_r2->skillPoints = arg0 - (((u8) temp_r2->defense) + (((u8) temp_r2->attack) + ((u8) temp_r2->deadly)) + ((u8) ((struct DebugCharacterEntry *) (arg1 * 0xC + ((u8 *) &gDebugCharacterStats)))->dexterity));
  return temp_r2->skillPoints;
}

void DebugMenu_ResetParams(void)
{
  gDebugAttackParams.playerHitDexScale = 0xA;
  gDebugAttackParams.playerHitRateScale = 0xC;
  gDebugAttackParams.playerCritDexScale = 0xA;
  gDebugAttackParams.playerCritRateScale = 0xF;
  gDebugAttackParams.playerCritMultiplier = 0x1E;
  gDebugAttackParams.damageFormula = 2;
  gDebugAttackParams.enemyMissDexScale = 0xA;
  gDebugAttackParams.enemyMissRateScale = 9;
  gDebugAttackParams.enemyCritDexScale = 0xA;
  gDebugAttackParams.enemyCritRateScale = 0xA;
  gDebugAttackParams.enemyCritMultiplier = 0x14;
  gDebugAttackParams.playerDefenseScale = 7;
  gDebugCharacterStats.klonoaWeapon = 4;
  gDebugCharacterStats.guntzWeapon = 2;
  gDebugCharacterStats.pangoWeapon = 2;
}

void DebugMenu_Spawn(void)
{
  struct Entity *temp_r0;
  temp_r0 = Entity_Alloc();
  if (temp_r0 != 0)
  {
    Entity_Clear(temp_r0);
    temp_r0->active = 7;
    temp_r0->type = 1;
    temp_r0->state = 1;
    ENTITY_DATA(temp_r0, Vec3)->x = 0;
    ENTITY_DATA(temp_r0, Vec3)->y = 0;
    ENTITY_DATA(temp_r0, Vec3)->z = 1;
  }
}

void DebugMenu_Init(struct DebugMenuEntity *arg0)
{
  arg0->state += 1;
}

void DebugMenu_MovePoints(struct DebugCharacterEntry *arg0, s8 *arg1, s8 arg2, s8 arg3)
{
  if (arg3 > 0)
  {
    if (*arg1 != 0 && arg0->attack < arg2)
    {
      arg0->attack += arg3;
      *arg1 -= arg3;
    }
  }
  else
  {
    if (arg3 < 0)
    {
      if (arg0->attack != 0)
      {
        arg0->attack += arg3;
        *arg1 -= arg3;
      }
    }
  }
}

void DebugMenu_AdjustValue(s8 *arg0, s8 arg1, s8 arg2)
{
  if (arg2 > 0)
  {
    if (*arg0 < arg1)
    {
      *arg0 += arg2;
    }
  }
  else
  {
    if (arg2 < 0)
    {
      if (*arg0 != 0)
      {
        *arg0 += arg2;
      }
    }
  }
}

void DebugMenu_EditCharacter(struct DebugMenuEntity *e, s32 b, u8 d)
{
  s32 k = e->characterIndex;
  struct DebugCharacterEntry *s = (struct DebugCharacterEntry *) (&((S_0376DC *) &gDebugCharacterStats)[k]);
  s32 v0;
  s32 v1;
  s32 v2;
  s32 v3;
  switch (e->cursor)
  {
    case 0:
    {
      s8 w = d;
      s->level = w + s->level;
      if (w != 0)
      {
        s->skillPoints = s->level;
        s->attack = 0;
        s->deadly = 0;
        s->defense = 0;
        s->dexterity = 0;
      }
    }
      if (s->level <= 0)
    {
      s->level = 1;
      s->skillPoints = 1;
    }
    else
      if (s->level > 100)
    {
      s->level = 100;
      s->skillPoints = 100;
    }
      break;

    case 2:
      DebugMenu_MovePoints(s, &s->skillPoints, s->attackMax, (s8) d);
      break;

    case 3:
      DebugMenu_MovePoints(&s->deadly, &s->skillPoints, s->deadlyMax, (s8) d);
      break;

    case 4:
      DebugMenu_MovePoints(&s->defense, &s->skillPoints, s->defenseMax, (s8) d);
      break;

    case 5:
      DebugMenu_MovePoints(&s->dexterity, &s->skillPoints, s->dexterityMax, (s8) d);
      break;

    case 6:
      DebugMenu_AdjustValue(&s->attackMax, 15, (s8) d);
      break;

    case 7:
      DebugMenu_AdjustValue(&s->deadlyMax, 15, (s8) d);
      break;

    case 8:
      DebugMenu_AdjustValue(&s->defenseMax, 15, (s8) d);
      break;

    case 9:
      DebugMenu_AdjustValue(&s->dexterityMax, 15, (s8) d);
      break;

    case 10:
      DebugMenu_AdjustValue(&s->weapon, 17, (s8) d);
      break;

  }

  DebugText_DrawString(gDebugTextCursor, 35, gDebugMenuTop[0] + e->cursor * 10);
  DebugText_DrawString(gDebugTextLvl, 50, gDebugMenuTop[0]);
  DebugText_DrawNumber(s->level, 140, gDebugMenuTop[0]);
  DebugText_DrawString(gDebugTextSkl, 50, gDebugMenuTop[0] + 10);
  DebugText_DrawNumber(s->skillPoints, 140, gDebugMenuTop[0] + 10);
  DebugText_DrawString(gDebugTextAtk, 50, gDebugMenuTop[0] + 20);
  DebugText_DrawNumber(s->attack, 140, gDebugMenuTop[0] + 20);
  DebugText_DrawString(gDebugTextDeadly, 50, gDebugMenuTop[0] + 30);
  DebugText_DrawNumber(s->deadly, 140, gDebugMenuTop[0] + 30);
  DebugText_DrawString(gDebugTextDef, 50, gDebugMenuTop[0] + 40);
  DebugText_DrawNumber(s->defense, 140, gDebugMenuTop[0] + 40);
  DebugText_DrawString(gDebugTextDex, 50, gDebugMenuTop[0] + 50);
  DebugText_DrawNumber(s->dexterity, 140, gDebugMenuTop[0] + 50);
  DebugText_DrawString(gDebugTextAtkMax, 50, gDebugMenuTop[0] + 60);
  DebugText_DrawNumber(s->attackMax, 140, gDebugMenuTop[0] + 60);
  DebugText_DrawString(gDebugTextDeadlyMax, 50, gDebugMenuTop[0] + 70);
  DebugText_DrawNumber(s->deadlyMax, 140, gDebugMenuTop[0] + 70);
  DebugText_DrawString(gDebugTextDefMax, 50, gDebugMenuTop[0] + 80);
  DebugText_DrawNumber(s->defenseMax, 140, gDebugMenuTop[0] + 80);
  DebugText_DrawString(gDebugTextDexMax, 50, gDebugMenuTop[0] + 90);
  DebugText_DrawNumber(s->dexterityMax, 140, gDebugMenuTop[0] + 90);
  DebugText_DrawString(gDebugTextWeaponNum, 50, gDebugMenuTop[0] + 100);
  if (k == 0)
  {
    u8 t[18][16];
    memcpy(t, gDebugKlonoaWeaponNames, 288);
    DebugText_DrawString(t[s->weapon], 140, gDebugMenuTop[0] + 100);
  }
  else
    if (k == 1)
  {
    u8 t[16][16];
    memcpy(t, gDebugGuntzWeaponNames, 256);
    DebugText_DrawString(t[s->weapon], 140, gDebugMenuTop[0] + 100);
  }
  else
    if (k == 2)
  {
    u8 t[16][16];
    memcpy(t, gDebugPangoWeaponNames, 256);
    DebugText_DrawString(t[s->weapon], 140, gDebugMenuTop[0] + 100);
  }
  else
  {
    DebugText_DrawNumber(s->weapon, 140, gDebugMenuTop[0] + 100);
  }
  if (s->attack != s->attackMax)
    v0 = Character_GetGrowthStat(s->attack, k, 0, 0);
  else
    v0 = Character_GetGrowthStat(s->attack, k, 0, 1);
  if (s->deadly != s->deadlyMax)
    v1 = Character_GetGrowthStat(s->deadly, k, 1, 0);
  else
    v1 = Character_GetGrowthStat(s->deadly, k, 1, 1);
  if (s->defense != s->defenseMax)
    v2 = Character_GetGrowthStat(s->defense, k, 2, 0);
  else
    v2 = Character_GetGrowthStat(s->defense, k, 2, 1);
  if (s->dexterity != s->dexterityMax)
    v3 = Character_GetGrowthStat(s->dexterity, k, 3, 0);
  else
    v3 = Character_GetGrowthStat(s->dexterity, k, 3, 1);
  DebugText_DrawNumber(v0, 170, gDebugMenuTop[0] + 20);
  DebugText_DrawNumber(v1, 170, gDebugMenuTop[0] + 30);
  DebugText_DrawNumber(v2, 170, gDebugMenuTop[0] + 40);
  DebugText_DrawNumber(v3, 170, gDebugMenuTop[0] + 50);
}

void DebugMenu_MaxAllCharacters(void)
{
  u8 a = 60;
  u8 b = 15;
  u8 *p = &gDebugCharacterStats;
  s32 i;
  for (i = 2; i >= 0; i--)
  {
    ((struct DebugCharacterStats *) p)->level = a;
    ((struct DebugCharacterStats *) p)->skillPoints = a;
    ((struct DebugCharacterStats *) p)->attack = b;
    ((struct DebugCharacterStats *) p)->deadly = b;
    ((struct DebugCharacterStats *) p)->defense = b;
    ((struct DebugCharacterStats *) p)->dexterity = b;
    ((struct DebugCharacterStats *) p)->attackMax = b;
    ((struct DebugCharacterStats *) p)->deadlyMax = b;
    ((struct DebugCharacterStats *) p)->defenseMax = b;
    ((struct DebugCharacterStats *) p)->dexterityMax = b;
    p += 12;
  }

}

extern s32 gDebugAttackParams_037B00[] __asm__("gDebugAttackParams");

void DebugMenu_EditParams(Ent_037B00 *p, s32 b, s8 c)
{
    s32 i;
    gDebugAttackParams_037B00[p->f4C] += c;
    if (gDebugAttackParams_037B00[p->f4C] <= 0)
        gDebugAttackParams_037B00[p->f4C] = 1;
    DebugText_DrawString(gDebugTextCursor, 35, gDebugMenuTop[0] + p->f4C * 10);
    for (i = 0; i < 12; i++) {
        DebugText_DrawString(gDebugTextAtkParam, 60, gDebugMenuTop[0] + i * 10);
        DebugText_DrawNumber(gDebugAttackParams_037B00[i], 140, gDebugMenuTop[0] + i * 10);
    }
}

void DebugMenu_Update(struct DebugMenuEntity *p)
{
  s32 n = 10;
  s32 m = 1;
  u8 d;
  s8 w;
  s32 a;
  u16 v;
  switch (p->page)
  {
    case 0:
      m = 3;
      n = 11;
      break;

    case 1:
      m = 4;
      n = 4;
      break;

    case 2:
      n = 12;
      break;

  }

  if (gInput.pressedKeys & 1)
  {
    p->page++;
    if (p->page > 1)
    {
      p->page = 0;
    }
    p->characterIndex = 0;
    p->cursor = 1;
  }
  if (gInput.pressedKeys & 0x200)
  {
    p->cursor = 1;
    p->characterIndex++;
    if (p->characterIndex == m)
    {
      p->characterIndex = 0;
    }
  }
  else
  {
    if (gInput.pressedKeys & 0x100)
    {
      DebugMenu_MaxAllCharacters();
    }
  }
  v = gInput.repeatKeys & 0x40;
  if (v != 0)
  {
    p->cursor--;
    if (p->cursor < 0)
    {
      p->cursor = n - 1;
    }
  }
  else
  {
    if (gInput.repeatKeys & 0x80)
    {
      p->cursor++;
      if (p->cursor == n)
      {
        p->cursor = 0;
      }
    }
  }
  d = 0;
  if (gInput.repeatKeys & 0x10)
  {
    d = 1;
  }
  else
  {
    if (gInput.repeatKeys & 0x20)
    {
      d = -1;
    }
  }
  switch (p->page)
  {
    case 0:
      switch (p->characterIndex)
    {
      case 0:
        DebugText_DrawString(gDebugTextKlonoa, 116, 20);
        break;

      case 1:
        DebugText_DrawString(gDebugTextGuntz, 116, 20);
        break;

      case 2:
        DebugText_DrawString(gDebugTextPango, 116, 20);
        break;

    }

      a = n;
      w = d;
      ((void (*)(void *, s32, s32)) DebugMenu_EditCharacter)(p, a, w);
      break;

    case 1:
      DebugText_DrawString(gDebugTextAtkCalcParam, 76, 20);
      a = n;
      w = d;
      ((void (*)(void *, s32, s32)) DebugMenu_EditParams)(p, a, w);
      if (gInput.pressedKeys & 0x100)
    {
      DebugMenu_ResetParams();
    }
      break;

  }

}

extern void (*const gDebugMenuFuncs_037CEC[])(void *arg0) __asm__("gDebugMenuFuncs");

void DebugMenu_Main(struct Entity *arg0)
{
  gDebugMenuFuncs_037CEC[arg0->state](arg0);
}

extern void (*const gEntity07Funcs_037D04[])(void *arg0) __asm__("gEntity07Funcs");

void Entity07_Update(struct Entity *arg0)
{
  gEntity07Funcs_037D04[arg0->type](arg0);
}

s32 ReturnZero_08037D1C(void)
{
  return 0;
}

void EffectSpread_Update(struct Entity *p)
{
  s32 d;
  s32 x;
  s32 z;
  s32 t;
  s32 k;
  s32 m;
  s32 u;
  s32 w;
  if (ENTITY_DATA(p, EffectSpreadData)->timer > 26)
    p->state++;
  ENTITY_DATA(p, EffectSpreadData)->timer++;
  d = ENTITY_DATA(p, EffectSpreadData)->spread >> 8;
  ENTITY_DATA(p, EffectSpreadData)->spread += ENTITY_DATA(p, EffectSpreadData)->spreadSpeed;
  ENTITY_DATA(p, EffectSpreadData)->spreadSpeed -= 32;
  x = (p->posX >> 8) - 8;
  z = (p->posZ >> 8) - 8;
  u = x - gInput.scrollX;
  w = z - gInput.scrollY;
  t = (ENTITY_DATA(p, EffectSpreadData)->timer & 28) + 0x280;
  Oam_AddPriority(t, 0, u, w, 0x40000000, 1);
  if (ENTITY_DATA(p, EffectSpreadData)->hasCorners != 0)
  {
    u = x + d - gInput.scrollX;
    w = z + d - gInput.scrollY;
    Oam_AddPriority(t, 0, u, w, 0x40000000, 1);
    u = x - d - gInput.scrollX;
    w = z - d - gInput.scrollY;
    Oam_AddPriority(t, 0, u, w, 0x40000000, 1);
    u = x - d - gInput.scrollX;
    w = z + d - gInput.scrollY;
    Oam_AddPriority(t, 0, u, w, 0x40000000, 1);
    u = x + d - gInput.scrollX;
    w = z - d - gInput.scrollY;
    Oam_AddPriority(t, 0, u, w, 0x40000000, 1);
  }
}

void EffectSpread_Free(struct Entity *arg0)
{
  Entity_Clear(arg0);
}

extern void (*const gEffectSpreadFuncs_037E5C[])(void *arg0) __asm__("gEffectSpreadFuncs");

void EffectSpread_Main(struct Entity *arg0)
{
  gEffectSpreadFuncs_037E5C[arg0->state](arg0);
}

void EffectSpread_Nop(void)
{
}

void HitParticles_SpawnBurst(struct Vec3 *p, u32 k)
{
  struct Vec3 v;
  struct Vec3 u;
  s32 a[8];
  s32 i;
  s32 e;
  s32 g;
  s32 st;
  if (((s8) gGameState.hitParticleBursts) == 2)
    return;
  {
    s32 j;
    for (j = 0; j < 8; j++)
      a[j] = 255;

  }
  switch (k)
  {
    default:

    case 0:
      ((struct HitParticlesInfo *) a)->anim0 = 0;
      ((struct HitParticlesInfo *) a)->anim1 = 4;
      ((struct HitParticlesInfo *) a)->anim2 = 12;
      e = 1;
      break;

    case 1:
      ((struct HitParticlesInfo *) a)->anim0 = 1;
      ((struct HitParticlesInfo *) a)->anim1 = 9;
      ((struct HitParticlesInfo *) a)->anim2 = 12;
      e = 0;
      break;

    case 2:
      ((struct HitParticlesInfo *) a)->anim0 = 3;
      ((struct HitParticlesInfo *) a)->anim1 = 7;
      ((struct HitParticlesInfo *) a)->anim2 = 8;
      e = 1;
      break;

    case 3:
      ((struct HitParticlesInfo *) a)->anim0 = 10;
      ((struct HitParticlesInfo *) a)->anim1 = 4;
      ((struct HitParticlesInfo *) a)->anim2 = 12;
      e = 0;
      break;

    case 4:
      ((struct HitParticlesInfo *) a)->anim0 = 4;
      ((struct HitParticlesInfo *) a)->anim1 = 5;
      ((struct HitParticlesInfo *) a)->anim2 = 2;
      ((struct HitParticlesInfo *) a)->anim3 = 6;
      e = 0;
      break;

    case 5:
      ((struct HitParticlesInfo *) a)->anim0 = 1;
      ((struct HitParticlesInfo *) a)->anim1 = 12;
      ((struct HitParticlesInfo *) a)->anim2 = 11;
      e = 1;
      break;

  }

  g = (Random_Next() & 127) + 64;
  if (g > 32 && g < 128)
    st = -16;
  else
    st = 16;
  for (i = 0; i < 8 && a[i] != 255; i++)
  {
    v.x = gSineTable[(g & 0xFF) + 64] * 5 >> 4;
    v.y = 640;
    v.z = gSineTable[g & 0xFF] * 5 >> 4;
    u.x = -(v.x / 16);
    u.y = -40;
    u.z = -(v.z / 16);
    HitParticle_Spawn(p, &v, &u, a[i], e, 30, 0, i);
    g += st;
  }

}

void HitParticle_Draw(struct Entity *arg0)
{
  Sprite_DrawBlend(arg0->sprite, &arg0->posX, arg0->direction);
}

struct Entity *HitParticle_Spawn(struct Vec3 *a, struct Vec3 *b, struct Vec3 *c, s32 d, s32 e, s32 f, s32 g, s32 h)
{
  struct Sprite *s;
  struct FileData *v;
  struct Entity *p = Entity_Alloc();
  if (p == 0 || (s = Sprite_Alloc()) == 0)
    return 0;
  Entity_Clear(p);
  p->active = 2;
  p->type = 2;
  p->callback = HitParticle_Draw;
  p->sprite = s;
  p->state = 0;
  ENTITY_DATA(p, HitParticleData)->lifetime = f;
  ENTITY_DATA(p, HitParticleData)->delay = g;
  ENTITY_DATA(p, HitParticleData)->burstIndex = h;
  ENTITY_DATA(p, HitParticleData)->anim = d;
  p->direction = e;
  v = GameplayPack_GetFile(14);
  Sprite_InitFile(p->sprite, v);
  if (ENTITY_DATA(p, HitParticleData)->burstIndex == 0)
    gGameState.hitParticleBursts++;
  p->posX = a->x;
  p->posY = a->y;
  p->posZ = a->z;
  p->velX = b->x;
  p->velY = b->y;
  p->velZ = b->z;
  p->accelX = c->x;
  p->accelY = c->y;
  p->accelZ = c->z;
  p->flags |= 0x100000;
  Sprite_SetAnim(p->sprite, p->direction, d);
  return p;
}

void HitParticle_Delay(struct Entity *arg0)
{
  struct Entity *v0;
  v0 = arg0;
  ENTITY_DATA(v0, HitParticleData)->lifetime -= 1;
  if (0x1 <= ENTITY_DATA(v0, HitParticleData)->delay--)
  {
    return;
  }
  v0->flags |= 2;
  v0->state += 1U;
}

void HitParticle_Life(struct Entity *arg0)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(arg0, HitParticleData)->lifetime;
  if (ENTITY_DATA(arg0, HitParticleData)->lifetime-- <= 0)
  {
    arg0->state += 1;
  }
}

void HitParticle_Destroy(struct Entity *arg0)
{
  if (ENTITY_DATA(arg0, HitParticleData)->burstIndex == 0)
  {
    gGameState.hitParticleBursts -= 1;
  }
  Sprite_Free(arg0->sprite);
  Entity_Clear(arg0);
}

extern void (*const gHitParticleFuncs_038148[])(void *) __asm__("gHitParticleFuncs");

void HitParticle_Update(struct Entity *p)
{
  gHitParticleFuncs_038148[p->state](p);
  if (p->flags & 2)
  {
    p->posX += p->velX;
    p->posY += p->velY;
    p->posZ += p->velZ;
    p->velX += p->accelX;
    p->velY += p->accelY;
    p->velZ += p->accelZ;
  }
  if (p->accelX != 0 && p->velX * p->accelX >= 0)
  {
    p->velX = 0;
    p->accelX = 0;
    p->velZ = 0;
    p->accelZ = 0;
  }
  if (p->accelZ != 0 && p->velZ * p->accelZ >= 0)
  {
    p->velX = 0;
    p->accelX = 0;
    p->velZ = 0;
    p->accelZ = 0;
  }
  if (p->posY < 0)
  {
    p->posY = 0;
    p->velY = 0;
    p->accelY = 0;
  }
}

u32 Portrait_ToCharacterIndex(u32 arg0)
{
  if (arg0 <= 16)
  {
    switch (M2C_FIELD(gGameState.playerEntity->stats, s8 *, 0x27))
    {
      case 0:
        return arg0;

      case 1:
        return arg0 + 16;

      case 2:
        return arg0 + 32;

    }

  }
}

void Portrait_SetDefault(s32 arg0)
{
  if (arg0 == 1)
  {
    gGameState.defaultPortrait = Portrait_ToCharacterIndex(1U);
  }
}

struct Entity *Portrait_ShowTimed(s32 a, s32 b, s32 c)
{
  struct Entity *p;
  b = Portrait_ToCharacterIndex(b);
  if (b == gGameState.currentPortrait || (p = Entity_Alloc()) == 0)
    return 0;
  Entity_Clear(p);
  p->active = 2;
  p->type = 3;
  p->state = 0;
  ENTITY_DATA(p, PortraitData)->timer = a;
  ENTITY_DATA(p, PortraitData)->portrait = b;
  ENTITY_DATA(p, PortraitData)->nextPortrait = c;
  ENTITY_DATA(p, PortraitData)->portraitCopy = b;
  gGameState.currentPortrait = b;
  if (ENTITY_DATA(p, PortraitData)->nextPortrait >= 0)
    gGameState.defaultPortrait = ENTITY_DATA(p, PortraitData)->nextPortrait;
  p->flags |= 0x100000;
  gGameState.timedPortraitActive = 1;
  return p;
}

void Portrait_Load(s32 arg0, s32 arg1)
{
  s32 v0;
  u32 temp_r7;
  s32 temp_r5;
  struct FileData *temp_r0;
  temp_r7 = Portrait_ToCharacterIndex(arg0);
  arg0 = temp_r7;
  temp_r0 = ((void *(*)(void *, s32)) TpArchive_GetFile)(GameplayPack_GetFile(0x2B), temp_r7);
  ((s32 (*)(void *, s32, s32)) Ct_LoadBgTiles)(temp_r0, 0x4800, 1);
  temp_r5 = ((s32 (*)(void *)) Ct_GetTileSize)(temp_r0);
  v0 = ((void *(*)(void *)) Ct_GetTiles)(temp_r0);
  ((u16 (*)(s32, s32, s32)) VramQueue_AddVram)(v0, temp_r5, 0x4800);
  ((s32 (*)(void *, s32, s32, s32)) Ct_LoadPalettes)(temp_r0, 0xF, 0, 1);
  if (gGameState.currentPortrait >= 0)
  {
    gGameState.currentPortrait = temp_r7;
  }
  if (1 == arg1)
  {
    gGameState.defaultPortrait = arg0;
  }
}

void Portrait_LoadDefault(s32 arg0)
{
  Portrait_Load(arg0, 1);
}

void PortraitChange_Init(struct Entity *arg0)
{
  s32 temp_r1;
  Portrait_Load(ENTITY_DATA(arg0, Vec3)->y, 0);
  arg0->state += 1;
  temp_r1 = ENTITY_DATA(arg0, Vec3)->z;
  if (temp_r1 == -3 || temp_r1 == -1)
  {
    arg0->state += 1;
  }
}

void PortraitChange_Wait(struct Entity *arg0)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(arg0, Vec3)->x;
  if (ENTITY_DATA(arg0, Vec3)->x-- <= 0)
  {
    arg0->state += 1;
  }
}

void PortraitChange_End(struct Entity *arg0)
{
  if (gGameState.currentPortrait == ENTITY_DATA(arg0, Vec3)->y)
  {
    switch (ENTITY_DATA(arg0, Vec3)->z)
    {
      case -3:
        break;

      case -1:
        break;

      case -2:
        Portrait_Load(gGameState.defaultPortrait, 0);
        break;

      default:
        Portrait_Load(ENTITY_DATA(arg0, Vec3)->z, 0);
        break;

    }

  }
  gGameState.timedPortraitActive = 0;
  Entity_Clear(arg0);
}

extern void (*const gPortraitChangeFuncs_03840C[])(void *arg0) __asm__("gPortraitChangeFuncs");

void PortraitChange_Update(struct Entity *arg0)
{
  gPortraitChangeFuncs_03840C[arg0->state](arg0);
}

void EffectSprite_DrawBlend(struct Entity *arg0)
{
  if (((u32) gGameState.exitDoorState) <= 1U)
  {
    Sprite_DrawBlend(arg0->sprite, &arg0->posX, (s8) ((u8) arg0->direction));
  }
}

void DefeatEffect_Spawn(struct Vec3 *arg0)
{
  struct Entity *temp_r0;
  struct Sprite *temp_r0_2;
  temp_r0 = Entity_Alloc();
  if (temp_r0 != 0)
  {
    temp_r0_2 = Sprite_Alloc();
    if (temp_r0_2 != 0)
    {
      Entity_Clear(temp_r0);
      temp_r0->active = 2;
      temp_r0->type = 4;
      temp_r0->callback = EffectSprite_DrawBlend;
      temp_r0->sprite = temp_r0_2;
      temp_r0->state = 1;
      temp_r0->posX = arg0->x;
      temp_r0->posY = arg0->y;
      temp_r0->posZ = arg0->z;
      Sprite_InitGameplay(temp_r0_2, 1);
      Sprite_SetAnim(temp_r0->sprite, (s8) ((u8) temp_r0->direction), 0x13);
      temp_r0->flags |= 0x100000;
    }
  }
}

void DefeatEffect_Init(struct Entity *arg0)
{
  arg0->state += 1;
}

void DefeatEffect_WaitAnim(struct Entity *arg0)
{
  if (Sprite_IsAnimDone(arg0->sprite) != 0)
  {
    arg0->state += 1;
  }
}

void DefeatEffect_Destroy(struct Entity *arg0)
{
  Sprite_Free(arg0->sprite);
  Entity_Clear(arg0);
}

extern void (*const gDefeatEffectFuncs_0384F8[])(void *arg0) __asm__("gDefeatEffectFuncs");

void DefeatEffect_Update(struct Entity *arg0)
{
  gDefeatEffectFuncs_0384F8[arg0->state](arg0);
}

void ScreenShake_Spawn(s32 arg0)
{
  struct Entity *temp_r0;
  temp_r0 = Entity_Alloc();
  if (temp_r0 != 0)
  {
    Entity_Clear(temp_r0);
    temp_r0->active = 2;
    temp_r0->type = 5;
    temp_r0->callback = 0;
    temp_r0->state = 0;
    ENTITY_DATA(temp_r0, Vec2)->x = 0x100;
    temp_r0->flags |= 0x100000;
  }
}

void ScreenShake_Init(struct Entity *arg0)
{
  ENTITY_DATA(arg0, Vec2)->y = 0;
  arg0->state += 1;
}

void ScreenShake_Oscillate(struct Entity *arg0)
{
  s32 n;
  s32 v;
  ENTITY_DATA(arg0, Vec2)->y += 16;
  n = ENTITY_DATA(arg0, Vec2)->y >> 9;
  if (n < 4)
  {
    n = 12 - n;
  }
  else
  {
    n += 4;
  }
  gGameState.shakeX = gSineTable[(ENTITY_DATA(arg0, Vec2)->y & 0xFF) + 64] >> n;
  v = ENTITY_DATA(arg0, Vec2)->x--;
  if (v == 0)
  {
    arg0->state++;
  }
}

void ScreenShake_End(struct Entity *arg0)
{
  gGameState.shakeX = 0;
  gGameState.shakeY = 0;
  Entity_Clear(arg0);
}
