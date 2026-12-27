#include "global.h"

void Entity3A_State0(struct Entity *None)
{
}

s32 Entity3A_CountMinions(struct Entity3AWork *arg0)
{
  s32 var_r3;
  s32 var_r5;
  u8 *var_r2;
  struct Entity3AInfo2 *temp_r1;
  var_r5 = 0;
  var_r2 = arg0->unk_234;
  var_r3 = 9;
  do
  {
    temp_r1 = M2C_FIELD(var_r2, void **, 0);
    if (temp_r1 != 0 && temp_r1->unk_00 == 3 && temp_r1->unk_01 == arg0->unk_30)
    {
      var_r5 += 1;
    }
    var_r2 += 4;
    var_r3 -= 1;
  }
  while (var_r3 >= 0);
  return var_r5;
}

void Entity3A_KillMinions(struct Entity3AWork *arg0)
{
  s32 i;
  void **q = arg0->unk_234;
  for (i = 0; i < 10; q++, i++)
  {
    struct Entity3AInfo2 *p = *q;
    if (p == 0)
    {
      continue;
    }
    if (p->unk_00 == 3 && p->unk_01 == arg0->unk_30)
    {
      p->unk_30 |= 0x80000;
    }
    *q = 0;
  }

}

void Entity3A_State1_Sub1(struct Entity *self, struct Entity3AWork *data)
{
  struct EnemyStatsInfo *temp_r0;
  EnemyPalette_Reset();
  self->callback = Entity3A_DrawForms1And2;
  self->onHit = Entity3A_NoHitReaction;
  Sprite_InitEnemyMinPalettes(self->sprite, 0x3A, 3);
  Sprite_SetShadow(self->sprite, 4);
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0xE);
  Entity_SetHitboxSize(self, 0x10, 0x30);
  self->flags |= 0x100;
  data->unk_2C = Entity6F_SpawnOffscreenArrow(self, 0x38U, 0x18U, 0x20U, 0x20);
  temp_r0 = EnemyStats_GetEntry(0, self->type);
  self->stats->unk_02 = temp_r0->unk_16;
  self->stats->unk_00 = temp_r0->unk_16;
  if (IsWorld10() != 0)
  {
    Entity_ScaleStatsPercent(self, 0x96);
  }
  sub_08024FF0(self, 0);
  data->unk_05 = 0;
  data->unk_02 = 0;
  data->unk_00 = 0x96;
  self->substate = 4;
  data->unk_09 = 2;
  BossTimer_Resume();
}

void Entity3A_State1_Sub2(struct Entity *self, struct Entity3AWork *data)
{
  u8 t[24];
  s32 n;
  memcpy(t, gEntity3AState1ActionTable, 24);
  Sprite_SetAnim(self->sprite, self->direction, 0xE);
  n = Entity3A_CountMinions(data);
  if (n > 3)
  {
    if (data->unk_06 > 0)
    {
      n = 2;
    }
    else
    {
      n = 1;
    }
  }
  else
  {
    if (n > 0)
    {
      n = 1;
    }
    else
    {
      n = 0;
    }
  }
  switch (t[(Random_Next() & 7) + n * 8])
  {
    default:

    case 0:
      self->substate = 3;
      break;

    case 1:
      self->substate = 5;
      break;

    case 2:
      self->substate = 8;
      break;

    case 3:
      self->substate = 0xC;
      break;

    case 4:
      self->substate = 0x11;
      break;

  }

}

void Entity3A_State1_Sub3(struct Entity *self, struct Entity3AWork *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->unk_00 = 0x3C;
  self->substate = 4;
  data->unk_09 = 2;
}

void Entity3A_State1_Sub4(struct Entity *self, struct Entity3AWork *data)
{
  data->unk_00 -= 1;
  if (((s32) data->unk_00) <= 0)
  {
    self->substate = data->unk_09;
  }
}

void Entity3A_State1_Sub5(struct Entity *self, struct Entity3AWork *data)
{
  data->unk_04 = Entity_GetDirection8ToPlayer(self);
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0xB);
  self->substate = 6;
}

void Entity3A_State1_Sub6(struct Entity *self, struct Entity3AWork *data)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Vec3_FromDirection(data->unk_04, &self->velX, 1, 2);
    data->unk_00 = Random_Next() % 60 + 0x3C;
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0xC);
    self->substate = 7;
  }
}

void Entity3A_State1_Sub7(struct Entity *self, struct Entity3AWork *data)
{
  data->unk_00 -= 1;
  if (((s32) data->unk_00) <= 0)
  {
    self->velZ = 0;
    self->velY = 0;
    self->velX = 0;
    self->substate = 2;
  }
}

void Entity3A_State1_Sub8(struct Entity *self, struct Entity3AWork *data)
{
  Entity3A_KillMinions(data);
  data->unk_00 = 0x5A;
  self->substate = 4;
  data->unk_09 = 9;
}

void Entity3A_State1_Sub9(struct Entity *self, struct Entity3AWork *data)
{
  u8 t[6][2];
  s32 i;
  memcpy(t, gEntity3AMinionWaves, 12);
  EnemyPalette_Reset();
  Sprite_InitEnemyMinPalettes(self->sprite, 0x3A, 3);
  i = data->unk_05;
  if (t[i][0] != 0xFF)
  {
    data->unk_05 += 1;
  }
  else
  {
    if (self->stats->unk_00 < self->stats->unk_02)
    {
      if (Random_Next() % 100 > 0x28)
      {
        i = Random_Next() % (data->unk_05 - 1);
      }
      else
      {
        i = data->unk_05 - 1;
      }
    }
    else
    {
      i = Random_Next() % data->unk_05;
    }
  }
  data->unk_30 = t[i][0];
  data->unk_0A = t[i][1];
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  Sprite_SetAnim(self->sprite, self->direction, 3);
  m4aSongNumStart(0xED);
  self->substate = 0xA;
}

void Entity3A_State1_Sub10(struct Entity *self, struct Entity3AWork *data)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    data->unk_00 = 0;
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0);
    self->substate = 0xB;
  }
}

void Entity3A_State1_Sub11(struct Entity *self, struct Entity3AWork *data)
{
  s32 a;
  s32 x;
  s32 z;
  struct Entity *p;
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    s16 *t = gSineTable;
    a = (data->unk_00 << 8) / data->unk_0A;
    x = self->posX + (t[a + 0x40 & 0xFF] >> 4 << 6);
    z = self->posZ + (t[a & 0xFF] >> 4 << 6);
    if (CollisionMap_GetWallTypeAt(x, z) == 0)
    {
      p = ((u8 *) data) + (data->unk_00 * 32 + 0x34);
      {
        volatile u32 tmp = 0;
        volatile u32 *d = 0x040000D4;
        d[0] = &tmp;
        d[1] = p;
        d[2] = 0x85000008;
        d[2];
      }
      M2C_FIELD(p, s16 *, 0) = data->unk_30;
      p->state = 0;
      p->substate = 0;
      p->posY = 0x64;
      p->posZ = 0x64;
      p->velX = 0x64;
      M2C_FIELD(p, s16 *, 4) = x >> 8;
      M2C_FIELD(p, s16 *, 6) = z >> 8;
      Entity8B_SpawnWithResult(p, ((u8 *) data) + (data->unk_00 * 4 + 0x234));
    }
    data->unk_00 += 1;
    if (data->unk_00 >= data->unk_0A)
    {
      data->unk_06 = 0x4B0;
      data->unk_00 = 0x3C;
      data->unk_09 = 2;
      self->substate = 4;
    }
  }
}

void Entity3A_State1_Sub12(struct Entity *self, struct Entity3AWork *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->unk_00 = 0;
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0xF);
  self->substate = 0xD;
  m4aSongNumStart(0xEF);
}

void Entity3A_State1_Sub13(struct Entity *self, struct Entity3AWork *data)
{
  data->unk_00 -= 1;
  if (((s32) data->unk_00) <= 0)
  {
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0xD);
    data->unk_00 = 0x78U;
    self->substate = 0xE;
    data->unk_0C = 3;
  }
}

void Entity3A_State1_Sub14(struct Entity *self, struct Entity3AWork *data)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_Stop(self->sprite);
  }
  data->unk_00 -= 1;
  if (data->unk_00 == 0x3C)
  {
    self->substate = 0xF;
  }
}

void Entity3A_State1_Sub15(struct Entity *self, struct Entity3AWork *data)
{
  struct Vec3 v;
  if (Sprite_IsAnimDone(self->sprite))
  {
    Sprite_Stop(self->sprite);
  }
  if (--data->unk_00 <= 0)
  {
    struct Entity *p;
    v.x = self->posX - 0x1800;
    v.y = self->posY + 0x4100;
    v.z = self->posZ;
    p = Entity_FindPlayerInRadius(self, 0xB504);
    if (p)
    {
      Entity6D_Spawn(&v, &p->posX, 30);
    }
    else
    {
      Entity6D_Spawn(&v, &self->posX, 30);
    }
    if (--data->unk_0C <= 0)
    {
      data->unk_00 = 60;
      self->substate = 16;
    }
    else
    {
      data->unk_00 = 60;
    }
  }
}

void Entity3A_State1_Sub16(struct Entity *self, struct Entity3AWork *data)
{
  data->unk_00 -= 1;
  if (((s32) data->unk_00) <= 0)
  {
    self->substate = 2;
  }
}

void Entity3A_State1_Sub17(struct Entity *self, struct Entity3AWork *data)
{
  self->velX = (self->velY = (self->velZ = 0));
  Sprite_SetAnim(self->sprite, self->direction, 1);
  ENTITY_DATA(self, Entity3AData)->unk_00 = 0x14;
  self->callback = Entity3A_DrawStretched;
  self->substate = 0x12;
  m4aSongNumStart(0xF1);
  self->flags |= 0x20000;
  self->flags |= 0x80000000;
  data->unk_02 |= 0x10;
}

void Entity3A_State1_Sub18(struct Entity *self)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, Entity3AData)->unk_00 - 1;
  ENTITY_DATA(self, Entity3AData)->unk_00 = temp_r0;
  if (temp_r0 <= 0)
  {
    ENTITY_DATA(self, Entity3AData)->unk_00 = 1;
  }
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 4);
    self->callback = Entity3A_DrawForms1And2;
    self->substate = 0x13;
    Sprite_ClearShadow(self->sprite);
  }
}

void Entity3A_State1_Sub19(struct Entity *self, struct Entity3AWork *data)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 6);
    data->unk_00 = 0x12C;
    self->substate = 0x14;
  }
}

void Entity3A_State1_Sub20(struct Entity *e, struct Entity3AWork *p)
{
  s32 a;
  s32 x;
  s32 z;
  if (--p->unk_00 <= 0)
  {
    Sprite_SetAnim(e->sprite, e->direction, 8);
    p->unk_00 = 4;
    e->velX = (e->velY = (e->velZ = 0));
    e->substate = 21;
    return;
  }
  if (p->unk_02 & 1)
  {
    e->velX = -e->velX;
    e->velZ = -e->velZ;
  }
  a = Entity_GetAngleToPlayer(e);
  x = (gSineTable[a + 0x40 & 0xFF] >> 4) / 8;
  z = (gSineTable[a & 0xFF] >> 4) / 8;
  e->velX += x;
  e->velZ += z;
  VecXZ_ClampAndDecelerate(&e->velX, 0x180, 0x18);
}

void Entity3A_State1_Sub21(struct Entity *self, struct Entity3AWork *data)
{
  s32 v0;
  s32 sp0[3];
  struct Entity *temp_r0;
  struct Entity *temp_r7;
  if (((s16) ((u16) data->unk_00)) == 0)
  {
    Entity_SetAttackRecord(self, 0xA);
    temp_r0 = Battle_AttackNearest(self, M2C_FIELD(self, s8 *, 0x2D), 1, 0);
    temp_r7 = &self->posX;
    if (temp_r0 != 0)
    {
      Player_RequestKnockback(temp_r0, Vec3_GetDirection8(temp_r7, &temp_r0->posX, sp0), 2, 1);
    }
    Entity_ResetAttackRecord(self);
    Entity96_Spawn(temp_r7, 0x180);
    Sprite_SetShadow(self->sprite, 4);
    m4aSongNumStart(0xF2);
    data->unk_00 = ((u16) data->unk_00) - 1;
  }
  else
  {
    data->unk_00 = ((u16) data->unk_00) - 1;
  }
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    data->unk_02 = 0xFFEF & data->unk_02;
    v0 = self->flags & 0xFFFDFFFF;
    self->flags = v0 & 0x7FFFFFFF;
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0xE);
    data->unk_00 = 0x8CU;
    self->substate = 4;
    data->unk_09 = 2;
  }
}

void Entity3A_State1_Sub22(struct Entity *self)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  self->callback = Entity3A_DrawForms1And2;
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 2);
  self->substate = 0x17;
}

void Entity3A_State1_Sub23(struct Entity *self, struct Entity3AWork *data)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 5);
    data->unk_00 = 0xA;
    data->unk_0B = 0;
    self->substate = 0x18;
    m4aSongNumStart(0xF3);
  }
}

void Entity3A_State1_Sub24(struct Entity *self, struct Entity3AWork *data)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    data->unk_00 -= 1;
    if (((s32) data->unk_00) <= 0)
    {
      Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 7);
      self->substate = 0x19;
      Sound_StopSongIfCurrent(0xF3);
    }
  }
}

void Entity3A_State1_Sub25(struct Entity *self, struct Entity3AWork *data)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 9);
    self->substate = 0x1A;
    data->unk_00 = 0x14;
    data->unk_0B = 0;
    m4aSongNumStart(0xF4);
    m4aSongNumStart(0x108);
  }
}

typedef struct { s32 x, y, z; } V3_01A57C;

void Entity3A_State1_Sub26(struct Entity *e, struct Entity3AWork *p)
{
  V3_01A57C v;
  s32 a;
  s32 b;
  if (Sprite_IsAnimDone(e->sprite))
  {
    if (p->unk_00 == 0)
    {
      e->substate = 27;
      DelayedMapExit_Spawn(0, 2);
      Sound_StopSongIfCurrent(0x108);
    }
    else
      p->unk_00--;
  }
  p->unk_0B = (p->unk_0B + 1) % 8;
  if (p->unk_0B == 0)
  {
    a = Random_Next() % 48;
    a = a * 256 + -0x1800;
    b = e->posX;
    b += a;
    M2C_FIELD((struct Entity *) (&v), s32 *, 0) = b;
    ((struct Entity *) (&v))->posX = e->posY;
    a = Random_Next() % 48;
    a = a * 256 + -0x1800;
    b = e->posZ;
    b += a;
    ((struct Entity *) (&v))->posY = b;
    Entity8A_Spawn((struct Entity *) (&v), 0x180);
  }
}

void Entity3A_State1_Sub27(struct Entity *self, struct Entity3AWork *data)
{
  s32 v[3];
  s32 a;
  s32 b;
  data->unk_0B = (data->unk_0B + 1) % 8;
  if (data->unk_0B == 0)
  {
    a = Random_Next() % 48 * 256;
    a += -0x1800;
    M2C_FIELD((struct Entity *) v, s32 *, 0) = self->posX + a;
    ((struct Entity *) v)->posX = self->posY;
    b = Random_Next() % 48 * 256;
    b += -0x1800;
    ((struct Entity *) v)->posY = self->posZ + b;
    Entity8A_Spawn(v, 0x180);
  }
}

void Entity3A_State1(struct Entity *self, struct Entity3AWork *data)
{
  s32 v[3];
  s32 w[3];
  s32 d;
  struct Entity *t;
  if (!(data->unk_02 & 0x8010))
  {
    t = Entity_CheckPlayerContact(self, (data->unk_02 & 8) == 0, &d);
    if (t != 0)
    {
      Player_RequestKnockback(t, d, 2, 1);
      data->unk_02 |= 8;
    }
    else
    {
      data->unk_02 &= ~8;
    }
  }
  gEntity3AState1SubTable[self->substate](self, data);
  if (self->active != 0)
  {
    M2C_FIELD((struct Entity *) v, s32 *, 0) = (((struct Entity *) v)->posX = (((struct Entity *) v)->posY = 0));
    d = Vec3_GetDirection8(v, &self->velX, w);
    if (MapCollision_TestDir(&self->posX, d) == 0)
    {
      self->posX += self->velX;
      self->posZ += self->velZ;
      data->unk_02 &= ~1;
    }
    else
    {
      data->unk_02 |= 1;
    }
    if (data->unk_06 > 0)
    {
      data->unk_06 -= 1;
    }
    if (!(data->unk_02 & 0x8000))
    {
      if (self->stats->unk_00 <= 0)
      {
        data->unk_02 |= 0x8000;
        self->substate = 0x16;
        BossTimer_Stop();
        BossTimer_Save();
      }
    }
    else
    {
      Entity3A_KillMinions(data);
    }
  }
}

extern u8 gEntity3APartAnimIds_01A770[][2] __asm__("gEntity3APartAnimIds");

void Entity3A_SetPartAnimations(struct Entity3AWork *arg0, s32 arg1)
{
  struct Entity *p;
  arg0->unk_08 = arg1;
  arg1 *= 3;
  if (ENTITY_DATA(arg0->unk_1C, Entity3AData)->unk_04 & 0x8000)
  {
    arg1 += 2;
  }
  else
  {
    if (ENTITY_DATA(arg0->unk_20, Entity3AData)->unk_04 & 0x8000)
    {
      arg1 += 1;
    }
  }
  p = arg0->unk_1C;
  if (ENTITY_DATA(p, Entity3AData)->unk_04 & 0x8000)
  {
    Sprite_SetPaletteOffsets(p->sprite, 1, p->type);
  }
  else
  {
    Sprite_SetPaletteOffsets(p->sprite, 0, p->type);
  }
  Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), p->direction, gEntity3APartAnimIds_01A770[arg1][0]);
  Sprite_ReloadPalettes(p->sprite, p->type);
  p = arg0->unk_20;
  if (ENTITY_DATA(p, Entity3AData)->unk_04 & 0x8000)
  {
    Sprite_SetPaletteOffsets(p->sprite, 1, p->type);
  }
  else
  {
    Sprite_SetPaletteOffsets(p->sprite, 0, p->type);
  }
  Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), p->direction, gEntity3APartAnimIds_01A770[arg1][1]);
  Sprite_ReloadPalettes(p->sprite, p->type);
}

typedef struct St_s01A830 { s16 f0, f2; u8 p4[0x10]; s16 f14; u8 p16[4]; s16 f1A; u8 p1C[0x10]; s16 f2C; u8 p2E[2]; s8 f30; } St_01A830;
typedef struct Ent_s01A830 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; u32 flags; void *spr; struct St_s01A830 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_01A830;
typedef struct Li_s01A830 { u8 p[0x234]; Ent_01A830 *l[8]; } Li_01A830;

void Entity3A_KillEntity7AShots(struct Entity3AWork *a)
{
  s32 i;
  for (i = 0; i < 8; i++)
  {
    if (((Li_01A830 *) a)->l[i] && ((Li_01A830 *) a)->l[i]->f0 == 3 && ((Li_01A830 *) a)->l[i]->f1 == 0x7A)
      ((Li_01A830 *) a)->l[i]->st->f0 = 0;
    ((Li_01A830 *) a)->l[i] = 0;
  }

}

void Entity3A_State2_Sub1(struct Entity *self, struct Entity3AWork *data)
{
  EnemyPalette_Reset();
  data->unk_1C = Entity77_Spawn(self);
  data->unk_20 = Entity78_Spawn(self);
  Entity3A_SetPartAnimations(data, 0);
  self->callback = 0;
  self->onHit = 0;
  self->flags |= 0x100;
  Entity_SetHitboxSize(self, 24, 0);
  {
    struct Stats *p = self->stats;
    p->unk_00 = 1;
    p->unk_02 = 1;
  }
  data->unk_02 = 0;
  data->unk_2C = Entity6F_SpawnOffscreenArrow(self, 56, 24, 40, 40);
  self->flags |= 0x100000;
  self->flags |= 0x20000;
  self->flags |= 0x80000000;
  data->unk_00 = 0;
  self->substate = 2;
  BossTimer_Resume();
}

void Entity3A_State2_Sub2(struct Entity *self, struct Entity3AWork *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  Entity3A_SetPartAnimations(data, 0);
  self->substate = 3;
}

void Entity3A_State2_Sub3(struct Entity *self)
{
  s32 v[3];
  struct Entity *p = self->stats->unk_20;
  M2C_FIELD((struct Entity *) v, s32 *, 0) = (M2C_FIELD(p, s16 *, 4) << 8) - self->posX >> 2;
  ((struct Entity *) v)->posX = 0;
  ((struct Entity *) v)->posY = (M2C_FIELD(p, s16 *, 6) << 8) - self->posZ >> 2;
  if (VecXZ_ClampLength(v, 0x100) > 0x20)
  {
    self->velX = M2C_FIELD((struct Entity *) v, s32 *, 0);
    self->velZ = ((struct Entity *) v)->posY;
  }
  else
  {
    self->velX = (self->velY = (self->velZ = 0));
    self->substate = 4;
  }
}

void Entity3A_State2_Sub4(struct Entity *self, struct Entity3AWork *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  Entity3A_SetPartAnimations(data, 0);
  data->unk_00 = 0;
  self->substate = 5;
  ENTITY_DATA(self, Entity3AData)->unk_00 = 0;
  ENTITY_DATA(self, Entity3AData)->unk_04 = 0;
}

void Entity3A_State2_Sub5(struct Entity *self, struct Entity3AWork *data)
{
  s16 *t;
  if (data->unk_00 <= 0x3FF)
  {
    s32 a;
    t = gSineTable;
    a = (t[data->unk_00 + 64 & 0xFF] >> 4) * 192 / 512 + 64;
    self->velX = t[a + 64 & 0xFF] >> 4;
    self->velZ = t[a & 0xFF] >> 4;
    ++data->unk_00;
  }
  else
  {
    self->velX = 0;
    self->velZ = 0;
    self->substate = 6;
  }
}

void Entity3A_State2_Sub6(struct Entity *self, struct Entity3AWork *data)
{
  Entity3A_SetPartAnimations(data, 1);
  data->unk_00 = 1;
  data->unk_06 = 0;
  ENTITY_DATA(self, Entity3AData)->unk_00 = 0;
  ENTITY_DATA(self, Entity3AData)->unk_04 = 0x8000;
  self->substate = 7;
}

struct A_01AA2C { u8 pad[0x1C]; u8 *k[2]; u8 q[0x210]; void *a[8]; };

void Entity3A_State2_Sub7(struct Entity *self, struct Entity3AWork *data)
{
  struct Vec3 v;
  struct Vec3 w;
  s32 i;
  s32 n;
  u8 **p;
  if (data->unk_1C->sprite->unk_0C == 1)
  {
    if (data->unk_00 != 0)
    {
      data->unk_00 = 0;
      i = 0;
      p = ((struct A_01AA2C *) data)->k;
      for (; i < 2; i++)
      {
        if (M2C_FIELD(M2C_FIELD(*((u8 **) (((u8 *) p) + (i << 2))), u8 **, 0x38), s16 *, 0) > 0)
        {
          n = data->unk_06 << 5;
          v.x = self->posX + (((s8 (*)[3]) (&gEntity3AShotOffsets))[i][0] << 8);
          v.y = self->posY + (((s8 (*)[3]) (&gEntity3AShotOffsets))[i][1] << 8);
          v.z = self->posZ + (((s8 (*)[3]) (&gEntity3AShotOffsets))[i][2] << 8);
          w.x = gSineTable[n + 0x40 & 0xFF] >> 4;
          w.y = 0x200;
          w.z = gSineTable[n & 0xFF] >> 4;
          data->unk_234[data->unk_06] = Entity7A_Spawn(self, &v, &w, n);
          data->unk_06 += 1;
          if (data->unk_06 > 7)
          {
            break;
          }
          m4aSongNumStart(0xF5);
        }
      }

    }
  }
  else
  {
    data->unk_00 = 1;
  }
  if (data->unk_06 > 7)
  {
    if (Sprite_IsAnimDone(data->unk_1C->sprite) != 0)
    {
      Entity3A_SetPartAnimations(data, 0);
      data->unk_00 = 0x78;
      self->substate = 8;
    }
  }
}

void Entity3A_State2_Sub8(struct Entity *self, struct Entity3AWork *data)
{
  data->unk_00 -= 1;
  if (((s32) data->unk_00) <= 0)
  {
    data->unk_00 = 0;
    self->substate += 1;
  }
}

void Entity3A_State2_Sub9(struct Entity *self, struct Entity3AWork *data)
{
  s32 temp_r0;
  ENTITY_DATA(self, Entity3AData)->unk_00 += 0xC0;
  temp_r0 = ENTITY_DATA(self, Entity3AData)->unk_04 - 0x40;
  ENTITY_DATA(self, Entity3AData)->unk_04 = temp_r0;
  if (temp_r0 <= 0x2800)
  {
    data->unk_00 = 0x78;
    ENTITY_DATA(self, Entity3AData)->unk_04 = 0x2800;
    self->substate += 1;
  }
}

void Entity3A_State2_Sub10(struct Entity *self, struct Entity3AWork *data)
{
  data->unk_00 -= 1;
  if (((s32) data->unk_00) <= 0)
  {
    data->unk_00 = 0x4B0;
    self->substate += 1;
  }
}

void Entity3A_State2_Sub11(struct Entity *self, struct Entity3AWork *data)
{
  s32 v[3];
  struct Entity *p;
  ENTITY_DATA(self, Entity3AData)->unk_00 += 0x100;
  p = Entity_FindTargetablePlayerInRadius(self, 0xB504);
  if (p)
  {
    M2C_FIELD((struct Entity *) v, s32 *, 0) = p->posX - self->posX;
    ((struct Entity *) v)->posX = 0;
    ((struct Entity *) v)->posY = p->posZ - self->posZ;
  }
  else
  {
    M2C_FIELD((struct Entity *) v, s32 *, 0) = (((struct Entity *) v)->posX = (((struct Entity *) v)->posY = 0));
  }
  VecXZ_ClampLength(v, 16);
  self->velX += M2C_FIELD((struct Entity *) v, s32 *, 0);
  self->velZ += ((struct Entity *) v)->posY;
  VecXZ_ClampLength(&self->velX, 128);
  if (--data->unk_00 <= 0)
  {
    self->substate = 12;
  }
}

void Entity3A_State2_Sub12(struct Entity *self, struct Entity3AWork *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->unk_00 = 0x78;
  data->unk_06 = 0;
  self->substate = 0xD;
}

void Entity3A_State2_Sub13(struct Entity *self, struct Entity3AWork *data)
{
  ENTITY_DATA(self, Entity3AData)->unk_00 += 0x100;
  if (--data->unk_00 <= 0)
  {
    data->unk_00 = 100;
    ENTITY_DATA(data->unk_234[data->unk_06], Entity3AData)->unk_0C = 1;
    data->unk_06++;
  }
  if (data->unk_06 > 7)
  {
    self->substate = 2;
  }
}

void Entity3A_State2_Sub14(struct Entity *self, struct Entity3AWork *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  Entity3A_KillEntity7AShots(data);
  data->unk_1C->callback = 0;
  data->unk_20->callback = 0;
  EnemyPalette_Reset();
  Sprite_InitEnemyMinPalettes(self->sprite, 0x79, 1);
  Sprite_SetShadow(self->sprite, 4);
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0);
  self->callback = Entity3A_DrawForms1And2;
  data->unk_00 = 8;
  self->substate = 0xF;
  m4aSongNumStart(0xF9);
}

void Entity3A_State2_Sub15(struct Entity *self, struct Entity3AWork *data)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    data->unk_00 -= 1;
    if (((s32) data->unk_00) <= 0)
    {
      Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 1);
      data->unk_00 = 0x78;
      self->substate = 0x10;
      Sound_StopSongIfCurrent(0xF9);
      m4aSongNumStart(0xFA);
    }
  }
}

void Entity3A_State2_Sub16(struct Entity *self, struct Entity3AWork *data)
{
  s32 v[3];
  s32 q;
  s32 r;
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_Stop(self->sprite);
  }
  data->unk_00 -= 1;
  if (data->unk_00 == 0x28)
  {
    m4aSongNumStart(0x108);
  }
  if (data->unk_00 <= 0)
  {
    DelayedMapExit_Spawn(0x78, 3);
    self->substate = 0x11;
  }
  if (data->unk_00 <= 0x27)
  {
    data->unk_0B = (data->unk_0B + 1) % 8;
    if (data->unk_0B == 0)
    {
      r = Random_Next() % 48 * 256 - 6144;
      q = self->posX;
      q += r;
      M2C_FIELD((struct Entity *) v, s32 *, 0) = q;
      ((struct Entity *) v)->posX = self->posY;
      r = Random_Next() % 48 * 256 - 6144;
      q = self->posZ;
      q += r;
      ((struct Entity *) v)->posY = q;
      Entity8A_Spawn(v, 0x180);
    }
  }
}

void Entity3A_State2_Sub17(struct Entity *self, struct Entity3AWork *data)
{
  s32 v[3];
  s32 a;
  s32 b;
  data->unk_0B = (data->unk_0B + 1) % 8;
  if (data->unk_0B == 0)
  {
    a = Random_Next() % 48 * 256;
    a += -0x1800;
    M2C_FIELD((struct Entity *) v, s32 *, 0) = self->posX + a;
    ((struct Entity *) v)->posX = self->posY;
    b = Random_Next() % 48 * 256;
    b += -0x1800;
    ((struct Entity *) v)->posY = self->posZ + b;
    Entity8A_Spawn(v, 0x180);
  }
}

void Entity3A_State2(struct Entity *self, struct Entity3AWork *data)
{
  s32 v[3];
  s32 w[3];
  s32 d;
  struct Entity *t;
  struct Entity *a;
  struct Entity *b;
  if (!(data->unk_02 & 0x8000))
  {
    t = Entity_CheckPlayerContact(self, (data->unk_02 & 8) == 0, &d);
    if (t != 0)
    {
      Player_RequestKnockback(t, d, 2, 1);
      data->unk_02 |= 8;
    }
    else
    {
      data->unk_02 &= ~8;
    }
  }
  gEntity3AState2SubTable[self->substate](self, data);
  if (self->active != 0)
  {
    M2C_FIELD((struct Entity *) v, s32 *, 0) = (((struct Entity *) v)->posX = (((struct Entity *) v)->posY = 0));
    d = Vec3_GetDirection8(v, &self->velX, w);
    if (MapCollision_TestDir(&self->posX, d) == 0)
    {
      self->posX += self->velX;
      self->posZ += self->velZ;
      data->unk_02 &= ~1;
    }
    else
    {
      data->unk_02 |= 1;
    }
    a = data->unk_1C;
    a->posX = self->posX + 0x900;
    b = data->unk_20;
    b->posX = self->posX + -0xB00;
    a->posY = (b->posY = self->posY);
    a->posZ = (b->posZ = self->posZ);
    if (!(data->unk_02 & 0x8000))
    {
      if (ENTITY_DATA(a, Entity3AData)->unk_04 & 0x8000 && ENTITY_DATA(b, Entity3AData)->unk_04 & 0x8000)
      {
        ENTITY_DATA(a, Entity3AData)->unk_08 = 0x7FFF;
        ENTITY_DATA(b, Entity3AData)->unk_08 = 0x7FFF;
        data->unk_02 |= 0x8000;
        self->substate = 0xE;
        BossTimer_Stop();
        BossTimer_Save();
      }
      if (Sprite_IsAnimDone(data->unk_1C->sprite) != 0)
      {
        Entity3A_SetPartAnimations(data, data->unk_08);
      }
    }
  }
}

void Entity3A_State3_Sub1(struct Entity *self, struct Entity3AWork *data)
{
  struct EnemyStatsInfo *temp_r0;
  EnemyPalette_Reset();
  self->callback = Entity3A_DrawForm3;
  self->onHit = Entity3A_NoHitReaction;
  Sprite_InitEnemyMinPalettes(self->sprite, 0x76, 1);
  Sprite_SetShadow(self->sprite, 4);
  Sprite_SetOffscreenShadow(self->sprite);
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0x10);
  Entity_SetHitboxSize(self, 0x10, 0x40);
  self->flags |= 0x100;
  data->unk_1C = Entity89_Spawn(self, 0);
  data->unk_20 = Entity89_Spawn(self, 1);
  temp_r0 = EnemyStats_GetEntry(0, self->type);
  self->stats->unk_02 = temp_r0->unk_16;
  self->stats->unk_00 = temp_r0->unk_16;
  data->unk_2C = Entity6F_SpawnOffscreenArrow(self, 0x30U, 0x18U, 0x20U, 0x20);
  if (IsWorld10() != 0)
  {
    Entity_ScaleStatsPercent(self, 0x96);
  }
  sub_08024FF0(self, 2);
  data->unk_02 = 0;
  data->unk_00 = 0x96;
  self->substate = 0x28;
  data->unk_09 = 2;
  data->unk_0D = 4;
  BossTimer_Resume();
}

void Entity3A_State3_Sub2(struct Entity *e, struct Entity3AWork *p)
{
  u8 t[2][8];
  s32 n;
  s32 r;
  s32 d;
  memcpy(t, gEntity3AState3ActionTable, 16);
  if ((p->unk_02 & 0x8000) == 0 && e->stats->unk_00 <= 0)
  {
    e->substate = 42;
    p->unk_02 |= 0x8000;
    return;
  }
  if (Entity_FindTargetablePlayerInRadius(e, 0x30))
  {
    p->unk_02 &= 0xFF7F;
    e->substate = 28;
    return;
  }
  d = p->unk_0D;
  n = 0;
  if (d <= 3)
    n = 1;
  r = Random_Next();
  r += r >> 8;
  switch (t[n][r & 7])
  {
    default:

    case 0:
      e->substate = 3;
      break;

    case 1:
      e->substate = 4;
      break;

    case 2:
      e->substate = 7;
      break;

    case 3:
      p->unk_02 |= 0x20;
      e->substate = 14;
      break;

    case 4:
      p->unk_02 &= 0xFFDF;
      e->substate = 14;
      break;

    case 5:
      e->substate = 21;
      break;

    case 6:
      p->unk_02 |= 0x80;
      e->substate = 28;
      break;

  }

}

void Entity3A_State3_Sub3(struct Entity *self, struct Entity3AWork *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0x10);
  data->unk_00 = 0x78;
  self->substate = 0x28;
  data->unk_09 = 2;
}

void Entity3A_State3_Sub4(struct Entity *self, struct Entity3AWork *data)
{
  data->unk_04 = Entity_GetDirection8ToPlayer(self);
  if (data->unk_04 != self->direction)
  {
    self->velZ = 0;
    self->velY = 0;
    self->velX = 0;
    Sprite_SetAnim(self->sprite, self->direction, 0x10);
    self->substate = 0x29;
    data->unk_09 = 5;
    return;
  }
  self->substate = 5;
}

void Entity3A_State3_Sub5(struct Entity *self, struct Entity3AWork *data)
{
  struct Sprite *temp_r2;
  temp_r2 = self->sprite;
  if (temp_r2->unk_10 != 0xB)
  {
    Sprite_SetAnim(temp_r2, self->direction, 0xB);
  }
  Vec3_FromDirection((s8) ((u8) self->direction), &self->velX, 4, 0xA);
  data->unk_00 = 0x1E;
  self->substate = 6;
}

void Entity3A_State3_Sub6(struct Entity *self, struct Entity3AWork *data)
{
  data->unk_00 -= 1;
  if (((s32) data->unk_00) <= 0)
  {
    self->substate = 2;
  }
}

void Entity3A_State3_Sub7(struct Entity *self, struct Entity3AWork *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0x10);
  data->unk_04 = 0;
  self->substate = 0x29;
  data->unk_09 = 8;
}

void Entity3A_State3_Sub8(struct Entity *self, struct Entity3AWork *data)
{
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0xC);
  self->velX = 0;
  self->velY = 0x180;
  self->velZ = 0;
  self->substate = 9;
  m4aSongNumStart(0xFB);
  data->unk_02 = 0x100 | data->unk_02;
}

void Entity3A_State3_Sub9(struct Entity *self)
{
  s32 temp_r1;
  self->velY += 6;
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_Stop(self->sprite);
  }
  temp_r1 = self->posY;
  if (temp_r1 > 0x7FFF)
  {
    self->velY = 0;
    self->substate = 0xA;
    return;
  }
  self->posY = temp_r1 + self->velY;
}

void Entity3A_State3_Sub10(struct Entity *self)
{
  struct Entity *temp_r0;
  temp_r0 = Entity_FindPlayerInRadius(self, 0xB504);
  if (temp_r0 != 0)
  {
    self->velX = (temp_r0->posX - self->posX) / 40;
    self->velY = 0;
    self->velZ = (temp_r0->posZ - self->posZ) / 40;
  }
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0xF);
  self->substate = 0xB;
}

void Entity3A_State3_Sub11(struct Entity *self, struct Entity3AWork *data)
{
  struct Entity *v0;
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_Stop(self->sprite);
  }
  self->posY += self->velY;
  self->velY -= 0x28;
  if (self->posY <= 0)
  {
    self->posY = 0;
    self->velX = 0;
    self->velY = 0;
    self->velZ = 0;
    data->unk_00 = 0xB4;
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0x11);
    self->substate = 0xC;
    v0 = &self->posX;
    Entity96_Spawn(v0, 0x200);
    m4aSongNumStart(0xFC);
    data->unk_02 = 0xFEFF & data->unk_02;
  }
}

void Entity3A_State3_Sub12(struct Entity *self)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0x12);
    self->substate = 0xD;
  }
}

void Entity3A_State3_Sub13(struct Entity *self, struct Entity3AWork *data)
{
  data->unk_00 -= 1;
  if (((s32) data->unk_00) <= 0)
  {
    self->substate = 2;
  }
}

void Entity3A_State3_Sub14(struct Entity *self, struct Entity3AWork *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0x10);
  data->unk_04 = Entity_GetDirection8ToPlayer(self);
  self->substate = 0x29;
  data->unk_09 = 0xF;
}

void Entity3A_State3_Sub15(struct Entity *self)
{
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 7);
  m4aSongNumStart(0x101);
  self->substate += 1;
}

extern s8 gEntity3AShotDirOffsets_01B418[][2] __asm__("gEntity3AShotDirOffsets");

void Entity3A_State3_Sub16(struct Entity *self, struct Entity3AWork *data)
{
  s32 v[3];
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    data->unk_06 = 0xA;
    Sprite_SetAnim(self->sprite, self->direction, 2);
    Vec3_FromDirection(self->direction, v, 8, 1);
    M2C_FIELD((struct Entity *) v, s32 *, 0) += self->posX + (gEntity3AShotDirOffsets_01B418[self->direction][0] << 8);
    ((struct Entity *) v)->posX += 0x800;
    ((struct Entity *) v)->posY += self->posZ + (gEntity3AShotDirOffsets_01B418[self->direction][1] << 8);
    data->unk_18 = Entity98_SpawnFromEntity3A((s32) v, self->direction, (u16) (data->unk_02 & 0x20));
    self->substate += 1;
  }
}

void Entity3A_State3_Sub17(struct Entity *self, struct Entity3AWork *data)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    data->unk_06 -= 1;
    if (((s32) data->unk_06) <= 0)
    {
      Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 4);
      ENTITY_DATA(data->unk_18, Entity3AData)->unk_00 = 1;
      Sound_StopSongIfCurrent(0x101);
      self->substate += 1;
    }
  }
}

void Entity3A_State3_Sub18(struct Entity *self, struct Entity3AWork *data)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    data->unk_00 = 0;
    data->unk_06 = 0xA;
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 6);
    m4aSongNumStart(0x102);
    self->substate += 1;
  }
}

typedef struct { s32 x, y, z; } V3_01B544;
extern s8 gEntity3AShotDirOffsets_01B544[][2] __asm__("gEntity3AShotDirOffsets");

void Entity3A_State3_Sub19(struct Entity *e, struct Entity3AWork *p)
{
  V3_01B544 v;
  if (Sprite_IsAnimDone(e->sprite) && --p->unk_06 <= 0)
  {
    p->unk_06 = 60;
    Sprite_SetAnim(e->sprite, e->direction, 0);
    Sound_StopSongIfCurrent(0x102);
    e->substate++;
  }
  M2C_FIELD(p, u16 *, 0)++;
  if (((u16) p->unk_00) % 4 == 0)
  {
    Vec3_FromDirection(e->direction, (struct Entity *) (&v), 8, 1);
    M2C_FIELD((struct Entity *) (&v), s32 *, 0) += e->posX + (gEntity3AShotDirOffsets_01B544[e->direction][0] << 8);
    ((struct Entity *) (&v))->posX += 0x800;
    ((struct Entity *) (&v))->posY += e->posZ + (gEntity3AShotDirOffsets_01B544[e->direction][1] << 8);
    if (p->unk_02 & 0x20)
      Entity81_Spawn((struct Entity *) (&v), e->direction);
    else
      Entity82_Spawn((struct Entity *) (&v), e->direction);
  }
}

void Entity3A_State3_Sub20(struct Entity *self, struct Entity3AWork *data)
{
  data->unk_06 -= 1;
  if (((s32) data->unk_06) <= 0)
  {
    data->unk_02 = 0xFFDF & data->unk_02;
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0x10);
    data->unk_00 = 0x14;
    self->substate = 0x28;
    data->unk_09 = 2;
  }
}

void Entity3A_State3_Sub21(struct Entity *self, struct Entity3AWork *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0x10);
  data->unk_04 = 0;
  self->substate = 0x29;
  data->unk_09 = 0x16;
}

void Entity3A_State3_Sub22(struct Entity *self)
{
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 1);
  self->substate += 1;
  m4aSongNumStart(0xFD);
}

void Entity3A_State3_Sub23(struct Entity *self, struct Entity3AWork *data)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    data->unk_06 = 0xA;
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 3);
    self->substate += 1;
  }
}

void Entity3A_State3_Sub24(struct Entity *self, struct Entity3AWork *data)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    data->unk_06 -= 1;
    if (((s32) data->unk_06) <= 0)
    {
      Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 5);
      self->substate += 1;
    }
  }
}

void Entity3A_State3_Sub25(struct Entity *self, struct Entity3AWork *data)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    data->unk_00 = 0;
    data->unk_06 = 0xA;
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 8);
    self->substate += 1;
  }
}

void Entity3A_State3_Sub26(struct Entity *self, struct Entity3AWork *data)
{
  struct Vec3 v;
  if (Sprite_IsAnimDone(self->sprite))
  {
    v.x = self->posX;
    v.y = 0x2800;
    v.z = self->posZ;
    Entity83_Spawn(&v, self);
    if (--data->unk_06 <= 0)
    {
      data->unk_06 = 600;
      Sprite_SetAnim(self->sprite, self->direction, 9);
      self->substate++;
    }
  }
}

void Entity3A_State3_Sub27(struct Entity *self, struct Entity3AWork *data)
{
  data->unk_06 -= 1;
  if (((s32) data->unk_06) <= 0)
  {
    data->unk_02 = 0xFFDF & data->unk_02;
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0x10);
    data->unk_00 = 0x14;
    self->substate = 0x28;
    data->unk_09 = 2;
  }
}

void Entity3A_State3_Sub28(struct Entity *self, struct Entity3AWork *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0x10);
  data->unk_04 = Entity_GetDirection4ToPlayer(self);
  self->substate = 0x29;
  data->unk_09 = 0x1D;
}

void Entity3A_State3_Sub29(struct Entity *self, struct Entity3AWork *data)
{
  s8 v0;
  u8 *var_r4;
  if (0x80 & data->unk_02)
  {
    var_r4 = &self->direction;
    Vec3_FromDirection(self->direction, &self->velX, 4, 0);
    self->substate = 0x1F;
  }
  else
  {
    self->substate = 0x1E;
    var_r4 = &self->direction;
  }
  v0 = M2C_FIELD(var_r4, s8 *, 0);
  Sprite_SetAnim(self->sprite, v0, 0xA);
  m4aSongNumStart(0x103);
}

extern s16 gEntity3AGrabOffsets_01B880[][3] __asm__("gEntity3AGrabOffsets");

void Entity3A_State3_Sub30(struct Entity *self, struct Entity3AWork *data)
{
  s32 sp0[3];
  u16 temp_r4;
  struct Entity *temp_r0;
  struct Entity *temp_r1;
  struct Entity *temp_r1_2;
  struct Entity *temp_r3;
  if (M2C_FIELD(self->sprite, u16 *, 0xC) == 2)
  {
    temp_r0 = Entity_FindTargetablePlayerInRadius(self, 0x30);
    if (temp_r0 != 0)
    {
      temp_r4 = 0x40 & data->unk_02;
      if (temp_r4 == 0 && Vec3_GetDirection4(&self->posX, &temp_r0->posX, sp0) == ((s8) ((u8) self->direction)))
      {
        self->velX = temp_r4;
        self->velY = temp_r4;
        self->velZ = temp_r4;
        data->unk_10 = temp_r0;
        data->unk_02 = 0x40 | data->unk_02;
        self->flags = self->flags | -0x80000000;
        temp_r1 = data->unk_1C;
        temp_r1->flags = temp_r1->flags | -0x80000000;
        temp_r1_2 = data->unk_20;
        temp_r1_2->flags = temp_r1_2->flags | -0x80000000;
        PlayerMask_Set(GetPlayerIndex(temp_r0), 0, 1);
      }
    }
  }
  if (M2C_FIELD(self->sprite, u16 *, 0xC) == 3 && 0x40 & data->unk_02)
  {
    data->unk_14 = Entity84_SpawnCameraFollower(self, data->unk_10);
    temp_r3 = data->unk_10;
    temp_r3->posX = self->posX + (gEntity3AGrabOffsets_01B880[self->direction][0] << 8);
    temp_r3->posY = self->posY + (gEntity3AGrabOffsets_01B880[self->direction][1] << 8);
    temp_r3->posZ = self->posZ + (gEntity3AGrabOffsets_01B880[self->direction][2] << 8);
  }
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_Stop(self->sprite);
    if (0x40 & data->unk_02)
    {
      data->unk_00 = 0x1E;
      self->substate = 0x20;
      return;
    }
    data->unk_00 = 0x3C;
    self->substate = 0x28;
    data->unk_09 = 3;
  }
}

extern s16 gEntity3AGrabOffsets_01B9A8[][3] __asm__("gEntity3AGrabOffsets");

void Entity3A_State3_Sub31(struct Entity *self, struct Entity3AWork *data)
{
  s32 v[3];
  struct Entity *t;
  struct Entity *q;
  if (data->unk_02 & 0x80)
  {
    if (data->unk_02 & 0x40)
    {
      M2C_FIELD((struct Entity *) v, s32 *, 0) = self->posX + (gEntity3AGrabOffsets_01B9A8[self->direction][0] << 8);
      ((struct Entity *) v)->posX = self->posY + (gEntity3AGrabOffsets_01B9A8[self->direction][1] << 8);
      ((struct Entity *) v)->posY = self->posZ + (gEntity3AGrabOffsets_01B9A8[self->direction][2] << 8);
      q = data->unk_10;
      M2C_FIELD((struct Entity *) v, s32 *, 0) = M2C_FIELD((struct Entity *) v, s32 *, 0) - q->posX >> 1;
      ((struct Entity *) v)->posX = ((struct Entity *) v)->posX - q->posY >> 1;
      ((struct Entity *) v)->posY = ((struct Entity *) v)->posY - q->posZ >> 1;
      q->posX += M2C_FIELD((struct Entity *) v, s32 *, 0);
      q->posY += ((struct Entity *) v)->posX;
      q->posZ += ((struct Entity *) v)->posY;
    }
    else
    {
      t = Entity_FindTargetablePlayerInRadius(self, 0x30);
      if (t != 0 && Vec3_GetDirection4(&self->posX, &t->posX, v) == self->direction)
      {
        data->unk_10 = t;
        M2C_FIELD(data, s16 *, 2) |= 0x40;
        M2C_FIELD(self, u32 *, 0x30) |= 0x80000000;
        M2C_FIELD(data->unk_1C, u32 *, 0x30) |= 0x80000000;
        M2C_FIELD(data->unk_20, u32 *, 0x30) |= 0x80000000;
        PlayerMask_Set(GetPlayerIndex(t), 0, 1);
        data->unk_14 = Entity84_SpawnCameraFollower(self, data->unk_10);
      }
    }
  }
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_Stop(self->sprite);
  }
  if (VecXZ_ClampAndDecelerate(&self->velX, 0x400, 0x28) == 0)
  {
    if (data->unk_02 & 0x40)
    {
      data->unk_00 = 0x1E;
      self->substate = 0x20;
    }
    else
    {
      Sprite_SetAnimAtFrame(self->sprite, self->direction, 0xA, 3);
      Sprite_Stop(self->sprite);
      data->unk_00 = 0x3C;
      self->substate = 0x28;
      data->unk_09 = 3;
    }
  }
}

void Entity3A_State3_Sub32(struct Entity *self, struct Entity3AWork *data)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_Stop(self->sprite);
  }
  data->unk_00 -= 1;
  if (((s32) data->unk_00) <= 0)
  {
    self->velY = 0x20;
    self->direction = 0;
    Sprite_SetAnimAtFrame(self->sprite, 0, 0xDU, 0);
    Sprite_Stop(self->sprite);
    data->unk_00 = 5;
    self->substate = 0x21;
    m4aSongNumStart(0x104);
  }
}

extern s16 gEntity3AGrabOffsets_01BB70[][3] __asm__("gEntity3AGrabOffsets");

void Entity3A_State3_Sub33(struct Entity *arg0, struct Entity3AWork *arg1)
{
  s32 temp_r0;
  s32 temp_r2_2;
  s32 temp_r0_2;
  struct Sprite *temp_r0_3;
  struct Sprite *temp_r1;
  struct Sprite *temp_r2;
  struct Entity *temp_r4;
  struct Sprite *temp_r6;
  temp_r0 = arg0->velY + 0x10;
  arg0->velY = temp_r0;
  arg0->posY = arg0->posY + temp_r0;
  temp_r0_2 = ((u16) arg1->unk_00) - 1;
  arg1->unk_00 = temp_r0_2;
  if (temp_r0_2 << 0x10 <= 0)
  {
    arg1->unk_00 = 5U;
    temp_r1 = arg0->sprite;
    temp_r1->unk_0C = ((u8) temp_r1->unk_0C) + 1;
    temp_r2 = arg0->sprite;
    ((struct
    {
      u8 pad[12];
      u8 : 3;
      u8 f : 5;
    } *) temp_r2)->f = 0;
    temp_r0_3 = arg0->sprite;
    Sprite_SetAnimAtFrame(temp_r0_3, (s8) ((u8) arg0->direction), 0xDU, (s8) ((u8) temp_r0_3->unk_0C));
    Sprite_Stop(arg0->sprite);
  }
  temp_r6 = arg0->sprite;
  temp_r2_2 = temp_r6->unk_0C;
  temp_r4 = arg1->unk_10;
  temp_r4->posX = arg0->posX + (gEntity3AGrabOffsets_01BB70[temp_r2_2][0] << 8);
  temp_r4->posY = arg0->posY + (gEntity3AGrabOffsets_01BB70[temp_r2_2][1] << 8);
  temp_r4->posZ = arg0->posZ + (gEntity3AGrabOffsets_01BB70[temp_r2_2][2] << 8);
  if (arg0->posY > 0xA000)
  {
    Sprite_SetAnim(temp_r6, (s8) ((u8) arg0->direction), 0xF);
    arg0->velY = -0x800;
    arg0->substate = 0x22;
  }
}

void Entity3A_State3_Sub34(struct Entity *self, struct Entity3AWork *data)
{
  s32 temp_r0;
  s32 temp_r1;
  struct Entity *temp_r1_2;
  temp_r1 = self->velY - 0x10;
  self->velY = temp_r1;
  temp_r0 = self->posY + temp_r1;
  self->posY = temp_r0;
  if (temp_r0 <= 0)
  {
    self->posY = 0x1C00;
    Battle_AttackNearest(self, M2C_FIELD(self, s8 *, 0x2D), 1, 0);
    self->posY = 0;
    self->velY = 0;
    ENTITY_DATA(data->unk_14, Entity3AData)->unk_0C = 1;
    data->unk_00 = 0x3C;
    self->substate = 0x23;
    m4aSongNumStart(0xFC);
  }
  temp_r1_2 = data->unk_10;
  temp_r1_2->posX = self->posX;
  temp_r1_2->posY = self->posY + 0x1C00;
  temp_r1_2->posZ = self->posZ + 0x100;
}

void Entity3A_State3_Sub35(struct Entity *self, struct Entity3AWork *data)
{
  if (--data->unk_00 <= 0)
  {
    s32 a = Entity_GetAngleToHome(self);
    s16 *t = gSineTable;
    self->accelX = (t[a + 64 & 0xFF] >> 4) * 3;
    self->accelY = -self->velY / 8;
    self->accelZ = (t[a & 0xFF] >> 4) * 3;
    self->substate = 36;
    data->unk_00 = 120;
    ENTITY_DATA(data->unk_14, Entity3AData)->unk_0C = 3;
    Sprite_SetAnim(self->sprite, self->direction, 18);
  }
}

typedef struct { s32 x, y, z; } V3_01BD14;

void Entity3A_State3_Sub36(struct Entity *e, struct Entity3AWork *p)
{
  V3_01BD14 v;
  V3_01BD14 w;
  p->unk_00--;
  if (p->unk_02 & 0x40)
  {
    if (p->unk_10->posY > 0)
    {
      M2C_FIELD((struct Entity *) (&v), s32 *, 0) = p->unk_10->posX + e->accelX;
      ((struct Entity *) (&v))->posX = p->unk_10->posY + e->accelY;
      ((struct Entity *) (&v))->posY = p->unk_10->posZ + e->accelZ;
      M2C_FIELD((struct Entity *) (&w), s32 *, 0) = (((struct Entity *) (&w))->posX = (((struct Entity *) (&w))->posY = 0));
      if (MapCollision_TestDir((struct Entity *) (&v), Vec3_GetDirection8((struct Entity *) (&w), &e->accelX, (struct Entity *) (&w))) == 0)
      {
        p->unk_10->posX = M2C_FIELD((struct Entity *) (&v), s32 *, 0);
        p->unk_10->posY = ((struct Entity *) (&v))->posX;
        p->unk_10->posZ = ((struct Entity *) (&v))->posY;
      }
      else
      {
        p->unk_10->posY = ((struct Entity *) (&v))->posX;
      }
      e->accelY -= 0x10;
    }
    else
    {
      e->accelX = 0;
      e->accelY = 0;
      e->accelZ = 0;
      p->unk_10->posY = 0;
      p->unk_02 &= 0xFFBF;
      PlayerMask_Set(GetPlayerIndex(p->unk_10), 0, 0);
      M2C_FIELD(e, u32 *, 0x30) &= 0x7FFFFFFF;
      M2C_FIELD(p->unk_1C, u32 *, 0x30) &= 0x7FFFFFFF;
      M2C_FIELD(p->unk_20, u32 *, 0x30) &= 0x7FFFFFFF;
    }
  }
  else
    if (p->unk_00 <= 0)
  {
    Sprite_SetAnim(e->sprite, e->direction, 0x10);
    p->unk_00 = 20;
    e->substate = 40;
    p->unk_09 = 2;
  }
}

void Entity3A_State3_Sub37(struct Entity *self)
{
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 1);
  self->substate += 1;
  m4aSongNumStart(0xFD);
}

void Entity3A_State3_Sub38(struct Entity *self, struct Entity3AWork *data)
{
  s32 var_r1;
  struct Entity *temp_r1;
  struct Entity *temp_r1_2;
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    data->unk_06 = 0xA;
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 3);
    self->stats->unk_00 = 1;
    self->flags |= 0x80000000;
    temp_r1 = data->unk_1C;
    temp_r1->flags |= 0x80000000;
    temp_r1_2 = data->unk_20;
    temp_r1_2->flags |= 0x80000000;
    var_r1 = self->stats->unk_02 * data->unk_0D;
    if (var_r1 < 0)
    {
      var_r1 += 3;
    }
    Entity65_SpawnWithAmount(self, 0x8C, var_r1 >> 2);
    self->substate += 1;
  }
}

void Entity3A_State3_Sub39(struct Entity *self, struct Entity3AWork *data)
{
  struct Entity *temp_r1;
  struct Entity *temp_r1_2;
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    data->unk_06 -= 1;
    if (((s32) data->unk_06) <= 0)
    {
      self->flags &= 0x7FFFFFFF;
      temp_r1 = data->unk_1C;
      temp_r1->flags &= 0x7FFFFFFF;
      temp_r1_2 = data->unk_20;
      temp_r1_2->flags &= 0x7FFFFFFF;
      data->unk_02 = 0x7FFF & data->unk_02;
      data->unk_00 = 0x78;
      self->substate = 0x28;
      data->unk_09 = 2;
    }
  }
}

void Entity3A_State3_Sub42(struct Entity *self, struct Entity3AWork *data)
{
  Sound_StopSongIfCurrent(0x101);
  Sound_StopSongIfCurrent(0x102);
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0x10);
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->unk_04 = 0;
  self->substate = 0x29;
  data->unk_09 = 0x2B;
}

void Entity3A_State3_Sub43(struct Entity *self, struct Entity3AWork *data)
{
  s32 temp_r0;
  temp_r0 = ((u8) data->unk_0D) - 1;
  data->unk_0D = temp_r0;
  if (temp_r0 << 0x18 != 0)
  {
    self->substate = 0x25;
    return;
  }
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0x13);
  self->substate = 0x2C;
  data->unk_00 = 0x1E0;
  BossKill_SetPending(self->type);
  BossTimer_Stop();
  BossTimer_Save();
  m4aSongNumStart(0x108);
}

void Entity3A_State3_Sub44(struct Entity *self, struct Entity3AWork *arg1)
{
  s32 v[3];
  s32 a;
  s32 b;
  if (Sprite_IsAnimDone(self->sprite))
  {
    Sprite_Stop(self->sprite);
  }
  if (--arg1->unk_00 <= 0)
  {
    self->substate = 45;
  }
  if (((u16) arg1->unk_00) % 8 == 0)
  {
    a = Random_Next() % 64 * 256;
    a += -0x2000;
    M2C_FIELD((struct Entity *) v, s32 *, 0) = self->posX + a;
    ((struct Entity *) v)->posX = self->posY;
    b = Random_Next() % 64 * 256;
    b += -0x2000;
    ((struct Entity *) v)->posY = self->posZ + b;
    Entity8A_Spawn(v, 0x180);
  }
}

void Entity3A_State3_Sub40(struct Entity *self, struct Entity3AWork *data)
{
  data->unk_00 -= 1;
  if (((s32) data->unk_00) <= 0)
  {
    self->substate = data->unk_09;
  }
}

void Entity3A_State3_Sub41(struct Entity *self, struct Entity3AWork *data)
{
  if (self->direction == data->unk_04)
  {
    self->substate = data->unk_09;
    return;
  }
  data->unk_00 -= 1;
  if (((s32) data->unk_00) <= 0)
  {
    data->unk_00 = 0xAU;
    self->direction = Direction_StepToward(data->unk_04, self->direction);
  }
}

void Entity3A_State3_Sub45(struct Entity *self, struct Entity3AWork *data)
{
  s32 a[3];
  struct Vec3 b;
  s32 i;
  for (i = 0; i <= 7; i++)
  {
    Vec3_FromDirection(i, a, 8, 1);
    b.x = -M2C_FIELD((struct Entity *) a, s32 *, 0) / 20;
    b.y = 0;
    b.z = -((struct Entity *) a)->posY / 20;
    Entity8A_SpawnWithAccel(&self->posX, a, &b, 0x200);
    Sound_StopSongIfCurrent(0x108);
    m4aSongNumStart(0x109);
  }

  ENTITY_DATA(data->unk_2C, Entity3AData)->unk_0C = 1;
  if (IsWorld10())
  {
    Enemy_DropRewards(self, &self->posX, 0xB4);
  }
  else
  {
    Enemy_DropRewards(self, &self->posX, self->type);
  }
  StatsPool_Free(self->stats);
  Sprite_Free(self->sprite);
  Entity_Clear(self);
  DelayedMapExit_Spawn(0x3C, 1);
}

void Entity3A_State3(struct Entity *self, struct Entity3AWork *data)
{
  s32 v[3];
  s32 w[3];
  s32 d;
  struct Entity *t;
  if (!(data->unk_02 & 0x8140) && self->stats->unk_00 <= 0)
  {
    self->substate = 0x2A;
    data->unk_02 |= 0x8000;
  }
  if (!(data->unk_02 & 0x8040) && self->stats->unk_00 != 0)
  {
    t = Entity_CheckPlayerContact(self, (data->unk_02 & 8) == 0, &d);
    if (t != 0)
    {
      Player_RequestKnockback(t, d, 3, 1);
      data->unk_02 |= 8;
    }
    else
    {
      data->unk_02 &= ~8;
    }
  }
  gEntity3AState3SubTable[self->substate](self, data);
  if (self->active != 0)
  {
    M2C_FIELD((struct Entity *) v, s32 *, 0) = (((struct Entity *) v)->posX = (((struct Entity *) v)->posY = 0));
    d = Vec3_GetDirection8(v, &self->velX, w);
    if (MapCollision_TestDir(&self->posX, d) == 0)
    {
      self->posX += self->velX;
      self->posZ += self->velZ;
      data->unk_02 &= ~1;
    }
    else
    {
      data->unk_02 |= 1;
    }
    if (data->unk_02 & 0x40)
    {
      Player_RequestHold(data->unk_10);
    }
  }
}

void Entity3A_Update(struct Entity *self)
{
  struct Entity3AWork *p = (struct Entity3AWork *) gSharedWork;
  gEntity3AStateTable[self->state](self, p);
}
