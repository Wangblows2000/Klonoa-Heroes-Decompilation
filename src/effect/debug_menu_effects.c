#include "global.h"

extern Game_0373F0 gGameState_0373F0 __asm__("gGameState");
extern void (*const gPangoStateFuncs_0373F0[])(void *) __asm__("gPangoStateFuncs");

void Pango_Update(struct Entity *arg0)
{
  Player_ProcessStateRequests(arg0);
  Player_UpdateCharge(arg0, 11, 12);
  if (!(((s32) arg0->stats->unk_2C) & 0x80))
    gPangoStateFuncs_0373F0[arg0->state](arg0);
  Player_CollectNearbyPickup(arg0);
  if (MapCollision_TestMove3Way(arg0, &arg0->posX, &arg0->velX) != 0)
  {
    if (((s32) arg0->stats->unk_2C) & 0x1000)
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
  if (!(((s32) arg0->stats->unk_2C) & 0x8000))
    Map_RunTriggerAt(((struct GameState *) (&gGameState_0373F0))->unk_C0, &arg0->posX);
  if (arg0->state != 5)
    Pango_CheckDeath(arg0);
}

void Player_ApplyDebugStats(struct Entity *a, s32 i)
{
  struct Stats *st = a->stats;
  struct DebugMenuInfo *e = ((s8 (*)[12]) (&gDebugCharacterStats))[i];
  s32 v0;
  s32 v1;
  s32 v2;
  s32 v3;
  Player_SetLevel(a, e->unk_08);
  if (e->unk_00 != e->unk_04)
    v0 = Character_GetGrowthStat(e->unk_00, i, 0, 0);
  else
    v0 = Character_GetGrowthStat(e->unk_00, i, 0, 1);
  if (e->unk_01 != e->unk_05)
    v1 = Character_GetGrowthStat(e->unk_01, i, 1, 0);
  else
    v1 = Character_GetGrowthStat(e->unk_01, i, 1, 1);
  if (e->unk_02 != e->unk_06)
    v2 = Character_GetGrowthStat(e->unk_02, i, 2, 0);
  else
    v2 = Character_GetGrowthStat(e->unk_02, i, 2, 1);
  if (e->unk_03 != e->unk_07)
    v3 = Character_GetGrowthStat(e->unk_03, i, 3, 0);
  else
    v3 = Character_GetGrowthStat(e->unk_03, i, 3, 1);
  Character_SetTotalStats(M2C_FIELD(st, u8 *, 0x25), M2C_FIELD(st, s8 *, 0x27), v0, v1, v2, v3);
  Character_SetBaseStats(M2C_FIELD(st, u8 *, 0x25), M2C_FIELD(st, s8 *, 0x27), v0, v1, v2, v3);
  Character_SetAttackType(M2C_FIELD(st, u8 *, 0x25), M2C_FIELD(st, s8 *, 0x27), e->unk_0A);
}

s8 DebugMenu_SetLevel(s32 arg0, s32 arg1)
{
  struct DebugMenuInfo *temp_r2;
  temp_r2 = arg1 * 0xC + ((u8 *) (&gDebugCharacterStats));
  temp_r2->unk_08 = arg0;
  temp_r2->unk_09 = arg0 - (((u8) temp_r2->unk_02) + (((u8) temp_r2->unk_00) + ((u8) temp_r2->unk_01)) + ((u8) ((struct DebugMenuInfo *) (arg1 * 0xC + ((u8 *) (&gDebugCharacterStats))))->unk_03));
  return temp_r2->unk_09;
}

void DebugMenu_ResetParams(void)
{
  gDebugAttackParams.unk_00 = 0xA;
  gDebugAttackParams.unk_04 = 0xC;
  gDebugAttackParams.unk_08 = 0xA;
  gDebugAttackParams.unk_0C = 0xF;
  gDebugAttackParams.unk_10 = 0x1E;
  gDebugAttackParams.unk_14 = 2;
  gDebugAttackParams.unk_18 = 0xA;
  gDebugAttackParams.unk_1C = 9;
  gDebugAttackParams.unk_20 = 0xA;
  gDebugAttackParams.unk_24 = 0xA;
  gDebugAttackParams.unk_28 = 0x14;
  gDebugAttackParams.unk_2C = 7;
  gDebugCharacterStats.unk_0A = 4;
  gDebugCharacterStats.unk_16 = 2;
  gDebugCharacterStats.unk_22 = 2;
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

void DebugMenu_Init(struct DebugMenuInfo2 *arg0)
{
  arg0->unk_02 += 1;
}

void DebugMenu_MovePoints(struct DebugMenuInfo *arg0, s8 *arg1, s8 arg2, s8 arg3)
{
  if (arg3 > 0)
  {
    if (*arg1 != 0 && arg0->unk_00 < arg2)
    {
      arg0->unk_00 += arg3;
      *arg1 -= arg3;
    }
  }
  else
  {
    if (arg3 < 0)
    {
      if (arg0->unk_00 != 0)
      {
        arg0->unk_00 += arg3;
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

void DebugMenu_EditCharacter(struct DebugMenuInfo2 *e, s32 b, u8 d)
{
  s32 k = e->unk_48;
  struct DebugMenuInfo *s = (struct DebugMenuInfo *) (&((S_0376DC *) (&gDebugCharacterStats))[k]);
  s32 v0;
  s32 v1;
  s32 v2;
  s32 v3;
  switch (e->unk_4C)
  {
    case 0:
    {
      s8 w = d;
      s->unk_08 = w + s->unk_08;
      if (w != 0)
      {
        s->unk_09 = s->unk_08;
        s->unk_00 = 0;
        s->unk_01 = 0;
        s->unk_02 = 0;
        s->unk_03 = 0;
      }
    }
      if (s->unk_08 <= 0)
    {
      s->unk_08 = 1;
      s->unk_09 = 1;
    }
    else
      if (s->unk_08 > 100)
    {
      s->unk_08 = 100;
      s->unk_09 = 100;
    }
      break;

    case 2:
      DebugMenu_MovePoints(s, &s->unk_09, s->unk_04, (s8) d);
      break;

    case 3:
      DebugMenu_MovePoints(&s->unk_01, &s->unk_09, s->unk_05, (s8) d);
      break;

    case 4:
      DebugMenu_MovePoints(&s->unk_02, &s->unk_09, s->unk_06, (s8) d);
      break;

    case 5:
      DebugMenu_MovePoints(&s->unk_03, &s->unk_09, s->unk_07, (s8) d);
      break;

    case 6:
      DebugMenu_AdjustValue(&s->unk_04, 15, (s8) d);
      break;

    case 7:
      DebugMenu_AdjustValue(&s->unk_05, 15, (s8) d);
      break;

    case 8:
      DebugMenu_AdjustValue(&s->unk_06, 15, (s8) d);
      break;

    case 9:
      DebugMenu_AdjustValue(&s->unk_07, 15, (s8) d);
      break;

    case 10:
      DebugMenu_AdjustValue(&s->unk_0A, 17, (s8) d);
      break;

  }

  sub_0804EA00(gDebugTextCursor, 35, gDebugMenuTop[0] + e->unk_4C * 10);
  sub_0804EA00(gDebugTextLvl, 50, gDebugMenuTop[0]);
  sub_0804EA10(s->unk_08, 140, gDebugMenuTop[0]);
  sub_0804EA00(gDebugTextSkl, 50, gDebugMenuTop[0] + 10);
  sub_0804EA10(s->unk_09, 140, gDebugMenuTop[0] + 10);
  sub_0804EA00(gDebugTextAtk, 50, gDebugMenuTop[0] + 20);
  sub_0804EA10(s->unk_00, 140, gDebugMenuTop[0] + 20);
  sub_0804EA00(gDebugTextDeadly, 50, gDebugMenuTop[0] + 30);
  sub_0804EA10(s->unk_01, 140, gDebugMenuTop[0] + 30);
  sub_0804EA00(gDebugTextDef, 50, gDebugMenuTop[0] + 40);
  sub_0804EA10(s->unk_02, 140, gDebugMenuTop[0] + 40);
  sub_0804EA00(gDebugTextDex, 50, gDebugMenuTop[0] + 50);
  sub_0804EA10(s->unk_03, 140, gDebugMenuTop[0] + 50);
  sub_0804EA00(gDebugTextAtkMax, 50, gDebugMenuTop[0] + 60);
  sub_0804EA10(s->unk_04, 140, gDebugMenuTop[0] + 60);
  sub_0804EA00(gDebugTextDeadlyMax, 50, gDebugMenuTop[0] + 70);
  sub_0804EA10(s->unk_05, 140, gDebugMenuTop[0] + 70);
  sub_0804EA00(gDebugTextDefMax, 50, gDebugMenuTop[0] + 80);
  sub_0804EA10(s->unk_06, 140, gDebugMenuTop[0] + 80);
  sub_0804EA00(gDebugTextDexMax, 50, gDebugMenuTop[0] + 90);
  sub_0804EA10(s->unk_07, 140, gDebugMenuTop[0] + 90);
  sub_0804EA00(gDebugTextWeaponNum, 50, gDebugMenuTop[0] + 100);
  if (k == 0)
  {
    u8 t[18][16];
    memcpy(t, gDebugKlonoaWeaponNames, 288);
    sub_0804EA00(t[s->unk_0A], 140, gDebugMenuTop[0] + 100);
  }
  else
    if (k == 1)
  {
    u8 t[16][16];
    memcpy(t, gDebugGuntzWeaponNames, 256);
    sub_0804EA00(t[s->unk_0A], 140, gDebugMenuTop[0] + 100);
  }
  else
    if (k == 2)
  {
    u8 t[16][16];
    memcpy(t, gDebugPangoWeaponNames, 256);
    sub_0804EA00(t[s->unk_0A], 140, gDebugMenuTop[0] + 100);
  }
  else
  {
    sub_0804EA10(s->unk_0A, 140, gDebugMenuTop[0] + 100);
  }
  if (s->unk_00 != s->unk_04)
    v0 = Character_GetGrowthStat(s->unk_00, k, 0, 0);
  else
    v0 = Character_GetGrowthStat(s->unk_00, k, 0, 1);
  if (s->unk_01 != s->unk_05)
    v1 = Character_GetGrowthStat(s->unk_01, k, 1, 0);
  else
    v1 = Character_GetGrowthStat(s->unk_01, k, 1, 1);
  if (s->unk_02 != s->unk_06)
    v2 = Character_GetGrowthStat(s->unk_02, k, 2, 0);
  else
    v2 = Character_GetGrowthStat(s->unk_02, k, 2, 1);
  if (s->unk_03 != s->unk_07)
    v3 = Character_GetGrowthStat(s->unk_03, k, 3, 0);
  else
    v3 = Character_GetGrowthStat(s->unk_03, k, 3, 1);
  sub_0804EA10(v0, 170, gDebugMenuTop[0] + 20);
  sub_0804EA10(v1, 170, gDebugMenuTop[0] + 30);
  sub_0804EA10(v2, 170, gDebugMenuTop[0] + 40);
  sub_0804EA10(v3, 170, gDebugMenuTop[0] + 50);
}

void DebugMenu_MaxAllCharacters(void)
{
  u8 a = 60;
  u8 b = 15;
  u8 *p = &gDebugCharacterStats;
  s32 i;
  for (i = 2; i >= 0; i--)
  {
    ((struct DebugCharacterStats *) p)->unk_08 = a;
    ((struct DebugCharacterStats *) p)->unk_09 = a;
    ((struct DebugCharacterStats *) p)->unk_00 = b;
    ((struct DebugCharacterStats *) p)->unk_01 = b;
    ((struct DebugCharacterStats *) p)->unk_02 = b;
    ((struct DebugCharacterStats *) p)->unk_03 = b;
    ((struct DebugCharacterStats *) p)->unk_04 = b;
    ((struct DebugCharacterStats *) p)->unk_05 = b;
    ((struct DebugCharacterStats *) p)->unk_06 = b;
    ((struct DebugCharacterStats *) p)->unk_07 = b;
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
    sub_0804EA00(gDebugTextCursor, 35, gDebugMenuTop[0] + p->f4C * 10);
    for (i = 0; i < 12; i++) {
        sub_0804EA00(gDebugTextAtkParam, 60, gDebugMenuTop[0] + i * 10);
        sub_0804EA10(gDebugAttackParams_037B00[i], 140, gDebugMenuTop[0] + i * 10);
    }
}

void DebugMenu_Update(struct DebugMenuInfo2 *p)
{
  s32 n = 10;
  s32 m = 1;
  u8 d;
  s8 w;
  s32 a;
  u16 v;
  switch (p->unk_44)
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

  if (((struct Input *) (&gInput))->unk_0A & 1)
  {
    p->unk_44++;
    if (p->unk_44 > 1)
    {
      p->unk_44 = 0;
    }
    p->unk_48 = 0;
    p->unk_4C = 1;
  }
  if (((struct Input *) (&gInput))->unk_0A & 0x200)
  {
    p->unk_4C = 1;
    p->unk_48++;
    if (p->unk_48 == m)
    {
      p->unk_48 = 0;
    }
  }
  else
  {
    if (((struct Input *) (&gInput))->unk_0A & 0x100)
    {
      DebugMenu_MaxAllCharacters();
    }
  }
  v = ((struct Input *) (&gInput))->unk_0C & 0x40;
  if (v != 0)
  {
    p->unk_4C--;
    if (p->unk_4C < 0)
    {
      p->unk_4C = n - 1;
    }
  }
  else
  {
    if (((struct Input *) (&gInput))->unk_0C & 0x80)
    {
      p->unk_4C++;
      if (p->unk_4C == n)
      {
        p->unk_4C = 0;
      }
    }
  }
  d = 0;
  if (((struct Input *) (&gInput))->unk_0C & 0x10)
  {
    d = 1;
  }
  else
  {
    if (((struct Input *) (&gInput))->unk_0C & 0x20)
    {
      d = -1;
    }
  }
  switch (p->unk_44)
  {
    case 0:
      switch (p->unk_48)
    {
      case 0:
        sub_0804EA00(gDebugTextKlonoa, 116, 20);
        break;

      case 1:
        sub_0804EA00(gDebugTextGuntz, 116, 20);
        break;

      case 2:
        sub_0804EA00(gDebugTextPango, 116, 20);
        break;

    }

      a = n;
      w = d;
      ((void (*)(void *, s32, s32)) DebugMenu_EditCharacter)(p, a, w);
      break;

    case 1:
      sub_0804EA00(gDebugTextAtkCalcParam, 76, 20);
      a = n;
      w = d;
      ((void (*)(void *, s32, s32)) DebugMenu_EditParams)(p, a, w);
      if (((struct Input *) (&gInput))->unk_0A & 0x100)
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
  if (ENTITY_DATA(p, EffectSpreadData)->unk_00 > 26)
    p->state++;
  ENTITY_DATA(p, EffectSpreadData)->unk_00++;
  d = ENTITY_DATA(p, EffectSpreadData)->unk_08 >> 8;
  ENTITY_DATA(p, EffectSpreadData)->unk_08 += ENTITY_DATA(p, EffectSpreadData)->unk_04;
  ENTITY_DATA(p, EffectSpreadData)->unk_04 -= 32;
  x = (p->posX >> 8) - 8;
  z = (p->posZ >> 8) - 8;
  u = x - ((struct Input *) (&gInput))->unk_62;
  w = z - ((struct Input *) (&gInput))->unk_64;
  t = (ENTITY_DATA(p, EffectSpreadData)->unk_00 & 28) + 0x280;
  Oam_AddPriority(t, 0, u, w, 0x40000000, 1);
  if (ENTITY_DATA(p, EffectSpreadData)->unk_0C != 0)
  {
    u = x + d - ((struct Input *) (&gInput))->unk_62;
    w = z + d - ((struct Input *) (&gInput))->unk_64;
    Oam_AddPriority(t, 0, u, w, 0x40000000, 1);
    u = x - d - ((struct Input *) (&gInput))->unk_62;
    w = z - d - ((struct Input *) (&gInput))->unk_64;
    Oam_AddPriority(t, 0, u, w, 0x40000000, 1);
    u = x - d - ((struct Input *) (&gInput))->unk_62;
    w = z + d - ((struct Input *) (&gInput))->unk_64;
    Oam_AddPriority(t, 0, u, w, 0x40000000, 1);
    u = x + d - ((struct Input *) (&gInput))->unk_62;
    w = z - d - ((struct Input *) (&gInput))->unk_64;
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

void HitParticles_SpawnBurst(struct Entity *p, u32 k)
{
  struct Vec3 v;
  struct Vec3 u;
  s32 a[8];
  s32 i;
  s32 e;
  s32 g;
  s32 st;
  if (((s8) ((struct GameState *) (&gGameState))->unk_104) == 2)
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
      ((struct HitParticlesInfo *) a)->unk_00 = 0;
      ((struct HitParticlesInfo *) a)->unk_04 = 4;
      ((struct HitParticlesInfo *) a)->unk_08 = 12;
      e = 1;
      break;

    case 1:
      ((struct HitParticlesInfo *) a)->unk_00 = 1;
      ((struct HitParticlesInfo *) a)->unk_04 = 9;
      ((struct HitParticlesInfo *) a)->unk_08 = 12;
      e = 0;
      break;

    case 2:
      ((struct HitParticlesInfo *) a)->unk_00 = 3;
      ((struct HitParticlesInfo *) a)->unk_04 = 7;
      ((struct HitParticlesInfo *) a)->unk_08 = 8;
      e = 1;
      break;

    case 3:
      ((struct HitParticlesInfo *) a)->unk_00 = 10;
      ((struct HitParticlesInfo *) a)->unk_04 = 4;
      ((struct HitParticlesInfo *) a)->unk_08 = 12;
      e = 0;
      break;

    case 4:
      ((struct HitParticlesInfo *) a)->unk_00 = 4;
      ((struct HitParticlesInfo *) a)->unk_04 = 5;
      ((struct HitParticlesInfo *) a)->unk_08 = 2;
      ((struct HitParticlesInfo *) a)->unk_0C = 6;
      e = 0;
      break;

    case 5:
      ((struct HitParticlesInfo *) a)->unk_00 = 1;
      ((struct HitParticlesInfo *) a)->unk_04 = 12;
      ((struct HitParticlesInfo *) a)->unk_08 = 11;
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

struct Entity *HitParticle_Spawn(struct Entity *a, struct Vec3 *b, struct Vec3 *c, s32 d, s32 e, s32 f, s32 g, s32 h)
{
  struct Sprite *s;
  struct LogoWork *v;
  struct Entity *p = Entity_Alloc();
  if (p == 0 || (s = Sprite_Alloc()) == 0)
    return 0;
  Entity_Clear(p);
  p->active = 2;
  p->type = 2;
  p->callback = HitParticle_Draw;
  p->sprite = s;
  p->state = 0;
  ENTITY_DATA(p, HitParticleData)->unk_00 = f;
  ENTITY_DATA(p, HitParticleData)->unk_04 = g;
  ENTITY_DATA(p, HitParticleData)->unk_08 = h;
  ENTITY_DATA(p, HitParticleData)->unk_0C = d;
  p->direction = e;
  v = GameplayPack_GetFile(14);
  Sprite_InitFile(p->sprite, v);
  if (ENTITY_DATA(p, HitParticleData)->unk_08 == 0)
    ((struct GameState *) (&gGameState))->unk_104++;
  p->posX = M2C_FIELD(a, s32 *, 0);
  p->posY = a->posX;
  p->posZ = a->posY;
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
  ENTITY_DATA(v0, HitParticleData)->unk_00 -= 1;
  if (0x1 <= ENTITY_DATA(v0, HitParticleData)->unk_04--)
  {
    return;
  }
  v0->flags |= 2;
  v0->state += 1U;
}

void HitParticle_Life(struct Entity *arg0)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(arg0, HitParticleData)->unk_00;
  if (ENTITY_DATA(arg0, HitParticleData)->unk_00-- <= 0)
  {
    arg0->state += 1;
  }
}

void HitParticle_Destroy(struct Entity *arg0)
{
  if (ENTITY_DATA(arg0, HitParticleData)->unk_08 == 0)
  {
    ((struct GameState *) (&gGameState))->unk_104 -= 1;
  }
  Sprite_Free(M2C_FIELD(arg0, u32 *, 0x34));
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
    switch (M2C_FIELD(((struct GameState *) (&gGameState))->unk_134->stats, s8 *, 0x27))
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
    ((struct GameState *) (&gGameState))->unk_F5 = Portrait_ToCharacterIndex(1U);
  }
}

struct Entity *Portrait_ShowTimed(s32 a, s32 b, s32 c)
{
  struct Entity *p;
  b = Portrait_ToCharacterIndex(b);
  if (b == ((struct GameState *) (&gGameState))->unk_F4 || (p = Entity_Alloc()) == 0)
    return 0;
  Entity_Clear(p);
  p->active = 2;
  p->type = 3;
  p->state = 0;
  ENTITY_DATA(p, PortraitData)->unk_00 = a;
  ENTITY_DATA(p, PortraitData)->unk_04 = b;
  ENTITY_DATA(p, PortraitData)->unk_08 = c;
  ENTITY_DATA(p, PortraitData)->unk_0C = b;
  ((struct GameState *) (&gGameState))->unk_F4 = b;
  if (ENTITY_DATA(p, PortraitData)->unk_08 >= 0)
    ((struct GameState *) (&gGameState))->unk_F5 = ENTITY_DATA(p, PortraitData)->unk_08;
  p->flags |= 0x100000;
  ((struct GameState *) (&gGameState))->unk_122 = 1;
  return p;
}

void Portrait_Load(s32 arg0, s32 arg1)
{
  s32 v0;
  u32 temp_r7;
  s32 temp_r5;
  struct LogoWork *temp_r0;
  temp_r7 = Portrait_ToCharacterIndex(arg0);
  arg0 = temp_r7;
  temp_r0 = ((void *(*)(void *, s32)) TpArchive_GetFile)(GameplayPack_GetFile(0x2B), temp_r7);
  ((s32 (*)(void *, s32, s32)) Ct_LoadBgTiles)(temp_r0, 0x4800, 1);
  temp_r5 = ((s32 (*)(void *)) Ct_GetTileSize)(temp_r0);
  v0 = ((void *(*)(void *)) Ct_GetTiles)(temp_r0);
  ((u16 (*)(s32, s32, s32)) VramQueue_AddVram)(v0, temp_r5, 0x4800);
  ((s32 (*)(void *, s32, s32, s32)) Ct_LoadPalettes)(temp_r0, 0xF, 0, 1);
  if (((struct GameState *) (&gGameState))->unk_F4 >= 0)
  {
    ((struct GameState *) (&gGameState))->unk_F4 = temp_r7;
  }
  if (1 == arg1)
  {
    ((struct GameState *) (&gGameState))->unk_F5 = arg0;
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
  if (((struct GameState *) (&gGameState))->unk_F4 == ENTITY_DATA(arg0, Vec3)->y)
  {
    switch (ENTITY_DATA(arg0, Vec3)->z)
    {
      case -3:
        break;

      case -1:
        break;

      case -2:
        Portrait_Load(((struct GameState *) (&gGameState))->unk_F5, 0);
        break;

      default:
        Portrait_Load(ENTITY_DATA(arg0, Vec3)->z, 0);
        break;

    }

  }
  ((struct GameState *) (&gGameState))->unk_122 = 0;
  Entity_Clear(arg0);
}

extern void (*const gPortraitChangeFuncs_03840C[])(void *arg0) __asm__("gPortraitChangeFuncs");

void PortraitChange_Update(struct Entity *arg0)
{
  gPortraitChangeFuncs_03840C[arg0->state](arg0);
}

void EffectSprite_DrawBlend(struct Entity *arg0)
{
  if (((u32) ((struct GameState *) (&gGameState))->unk_103) <= 1U)
  {
    Sprite_DrawBlend(arg0->sprite, &arg0->posX, (s8) ((u8) arg0->direction));
  }
}

void DefeatEffect_Spawn(struct Entity *arg0)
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
      temp_r0->posX = M2C_FIELD(arg0, s32 *, 0);
      temp_r0->posY = arg0->posX;
      temp_r0->posZ = arg0->posY;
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
  Sprite_Free(M2C_FIELD(arg0, u32 *, 0x34));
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
  ((struct GameState *) (&gGameState))->unk_12C = gSineTable[(ENTITY_DATA(arg0, Vec2)->y & 0xFF) + 64] >> n;
  v = ENTITY_DATA(arg0, Vec2)->x--;
  if (v == 0)
  {
    arg0->state++;
  }
}

void ScreenShake_End(struct Entity *arg0)
{
  ((struct GameState *) (&gGameState))->unk_12C = 0;
  ((struct GameState *) (&gGameState))->unk_12E = 0;
  Entity_Clear(arg0);
}
