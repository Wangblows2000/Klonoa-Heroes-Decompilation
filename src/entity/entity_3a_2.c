#include "global.h"

void Entity3A_State0(struct Entity *None)
{
}

s32 Entity3A_CountMinions(struct Entity3AData *arg0)
{
  s32 var_r3;
  s32 var_r5;
  u8 *var_r2;
  u8 *temp_r1;
  var_r5 = 0;
  var_r2 = ((u8 *) arg0) + 0x234;
  var_r3 = 9;
  do
  {
    temp_r1 = M2C_FIELD(var_r2, void **, 0);
    if (((temp_r1 != 0) && (M2C_FIELD(temp_r1, u8 *, 0) == 3)) && (M2C_FIELD(temp_r1, u8 *, 1) == arg0->unk_30))
    {
      var_r5 += 1;
    }
    var_r2 += 4;
    var_r3 -= 1;
  }
  while (var_r3 >= 0);
  return var_r5;
}

void Entity3A_KillMinions(struct Entity3AData *arg0)
{
  s32 i;
  void **q = &arg0->unk_234;
  for (i = 0; i < 10; q++, i++)
  {
    void *p = *q;
    if (p == 0)
    {
      continue;
    }
    if ((M2C_FIELD(p, u8 *, 0) == 3) && (M2C_FIELD(p, u8 *, 1) == arg0->unk_30))
    {
      M2C_FIELD(p, s32 *, 0x30) |= 0x80000;
    }
    *q = 0;
  }

}

void Entity3A_State1_Sub1(struct Entity *self, struct Entity3AData *data)
{
  u8 *temp_r0;
  EnemyPalette_Reset();
  self->callback = Entity3A_DrawForms1And2;
  M2C_FIELD(self, void (**)(), 0x40) = Entity3A_NoHitReaction;
  Sprite_InitEnemyMinPalettes(self->sprite, 0x3A, 3);
  Sprite_SetShadow(self->sprite, 4);
  Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 0xE);
  Entity_SetHitboxSize(self, 0x10, 0x30);
  self->flags = (s32) (self->flags | 0x100);
  data->unk_2C = Entity6F_SpawnOffscreenArrow(self, 0x38U, 0x18U, 0x20U, 0x20);
  temp_r0 = EnemyStats_GetEntry(0, (s32) self->type);
  M2C_FIELD(self->stats, u16 *, 2) = (u16) M2C_FIELD(temp_r0, u16 *, 0x16);
  M2C_FIELD(self->stats, u16 *, 0) = (u16) M2C_FIELD(temp_r0, u16 *, 0x16);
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

void Entity3A_State1_Sub2(struct Entity *self, struct Entity3AData *data)
{
  u8 t[24];
  s32 n;
  memcpy(t, gEntity3AState1ActionTable, 24);
  Sprite_SetAnim((s32) self->sprite, self->direction, 0xE);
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
  switch (t[(Random_Next() & 7) + (n * 8)])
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

void Entity3A_State1_Sub3(struct Entity *self, struct Entity3AData *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->unk_00 = 0x3C;
  self->substate = 4;
  data->unk_09 = 2;
}

void Entity3A_State1_Sub4(struct Entity *self, struct Entity3AData *data)
{
  data->unk_00 = data->unk_00 - 1;
  if (((s32) data->unk_00) <= 0)
  {
    self->substate = (u8) ((u8) data->unk_09);
  }
}

void Entity3A_State1_Sub5(struct Entity *self, struct Entity3AData *data)
{
  data->unk_04 = (s8) Entity_GetDirection8ToPlayer((s32) self);
  Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 0xB);
  self->substate = 6;
}

void Entity3A_State1_Sub6(struct Entity *self, struct Entity3AData *data)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Vec3_FromDirection((s32) data->unk_04, ((u8 *) self) + 0x10, 1, 2);
    data->unk_00 = (s16) ((Random_Next() % 60) + 0x3C);
    Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 0xC);
    self->substate = 7;
  }
}

void Entity3A_State1_Sub7(struct Entity *self, struct Entity3AData *data)
{
  data->unk_00 = data->unk_00 - 1;
  if (((s32) data->unk_00) <= 0)
  {
    self->velZ = 0;
    self->velY = 0;
    self->velX = 0;
    self->substate = 2;
  }
}

void Entity3A_State1_Sub8(struct Entity *self, struct Entity3AData *data)
{
  Entity3A_KillMinions(data);
  data->unk_00 = 0x5A;
  self->substate = 4;
  data->unk_09 = 9;
}

void Entity3A_State1_Sub9(struct Entity *self, struct Entity3AData *data)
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
    if (M2C_FIELD(self->stats, s16 *, 0) < M2C_FIELD(self->stats, s16 *, 2))
    {
      if ((Random_Next() % 100) > 0x28)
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
  Sprite_SetAnim((s32) self->sprite, self->direction, 3);
  m4aSongNumStart(0xED);
  self->substate = 0xA;
}

void Entity3A_State1_Sub10(struct Entity *self, struct Entity3AData *data)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    data->unk_00 = 0;
    Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 0);
    self->substate = 0xB;
  }
}

void Entity3A_State1_Sub11(struct Entity *self, struct Entity3AData *data)
{
  s32 a;
  s32 x;
  s32 z;
  u8 *p;
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    s16 *t = gSineTable;
    a = (data->unk_00 << 8) / data->unk_0A;
    x = self->posX + ((t[(a + 0x40) & 0xFF] >> 4) << 6);
    z = self->posZ + ((t[a & 0xFF] >> 4) << 6);
    if (CollisionMap_GetWallTypeAt(x, z) == 0)
    {
      p = ((u8 *) data) + ((data->unk_00 * 32) + 0x34);
      {
        volatile u32 tmp = 0;
        volatile u32 *d = (volatile u32 *) 0x040000D4;
        d[0] = (u32) (&tmp);
        d[1] = (u32) p;
        d[2] = 0x85000008;
        d[2];
      }
      M2C_FIELD(p, s16 *, 0x0) = data->unk_30;
      M2C_FIELD(p, s8 *, 0x2) = 0;
      M2C_FIELD(p, s8 *, 0x3) = 0;
      M2C_FIELD(p, s32 *, 0x8) = 0x64;
      M2C_FIELD(p, s32 *, 0xC) = 0x64;
      M2C_FIELD(p, s32 *, 0x10) = 0x64;
      M2C_FIELD(p, s16 *, 0x4) = x >> 8;
      M2C_FIELD(p, s16 *, 0x6) = z >> 8;
      Entity8B_SpawnWithResult(p, (s32) (((u8 *) data) + ((data->unk_00 * 4) + 0x234)));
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

void Entity3A_State1_Sub12(struct Entity *self, struct Entity3AData *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->unk_00 = 0;
  Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 0xF);
  self->substate = 0xD;
  m4aSongNumStart(0xEF);
}

void Entity3A_State1_Sub13(struct Entity *self, struct Entity3AData *data)
{
  data->unk_00 = data->unk_00 - 1;
  if (((s32) data->unk_00) <= 0)
  {
    Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 0xD);
    data->unk_00 = 0x78U;
    self->substate = 0xE;
    data->unk_0C = 3;
  }
}

void Entity3A_State1_Sub14(struct Entity *self, struct Entity3AData *data)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_Stop(self->sprite);
  }
  data->unk_00 = data->unk_00 - 1;
  if (data->unk_00 == 0x3C)
  {
    self->substate = 0xF;
  }
}

void Entity3A_State1_Sub15(struct Entity *self, struct Entity3AData *data)
{
  s32 v[3];
  if (Sprite_IsAnimDone(self->sprite))
  {
    Sprite_Stop(self->sprite);
  }
  if ((--data->unk_00) <= 0)
  {
    void *p;
    v[0] = self->posX - 0x1800;
    v[1] = self->posY + 0x4100;
    v[2] = self->posZ;
    p = Entity_FindPlayerInRadius(self, 0xB504);
    if (p)
    {
      Entity6D_Spawn(v, ((u8 *) p) + 4, 30);
    }
    else
    {
      Entity6D_Spawn(v, ((u8 *) self) + 4, 30);
    }
    if ((--data->unk_0C) <= 0)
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

void Entity3A_State1_Sub16(struct Entity *self, struct Entity3AData *data)
{
  data->unk_00 = data->unk_00 - 1;
  if (((s32) data->unk_00) <= 0)
  {
    self->substate = 2;
  }
}

void Entity3A_State1_Sub17(struct Entity *self, struct Entity3AData *data)
{
  self->velX = (self->velY = (self->velZ = 0));
  Sprite_SetAnim((s32) self->sprite, self->direction, 1);
  M2C_FIELD(self, s32 *, 0x44) = 0x14;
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
  temp_r0 = M2C_FIELD(self, s32 *, 0x44) - 1;
  M2C_FIELD(self, s32 *, 0x44) = temp_r0;
  if (temp_r0 <= 0)
  {
    M2C_FIELD(self, s32 *, 0x44) = 1;
  }
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 4);
    self->callback = Entity3A_DrawForms1And2;
    self->substate = 0x13;
    Sprite_ClearShadow(self->sprite);
  }
}

void Entity3A_State1_Sub19(struct Entity *self, struct Entity3AData *data)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 6);
    data->unk_00 = 0x12C;
    self->substate = 0x14;
  }
}

typedef struct Ent_s01A320 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; u32 flags; void *spr; s16 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_01A320;
typedef struct P_s01A320 { s16 f0; u16 f2; s16 f4, f6; s8 f8, f9, fA, fB; s16 fC, fE; Ent_01A320 *f10, *f14, *f18, *f1C, *f20; } P_01A320;

void Entity3A_State1_Sub20(void *e, void *p) {
    s32 a, x, z;
    if (--((P_01A320 *) p)->f0 <= 0) {
        Sprite_SetAnim((s32) ((Ent_01A320 *) e)->spr, ((Ent_01A320 *) e)->dir, 8);
        ((P_01A320 *) p)->f0 = 4;
        ((Ent_01A320 *) e)->vx = ((Ent_01A320 *) e)->vy = ((Ent_01A320 *) e)->vz = 0;
        ((Ent_01A320 *) e)->f3 = 21;
        return;
    }
    if (((P_01A320 *) p)->f2 & 1) {
        ((Ent_01A320 *) e)->vx = -((Ent_01A320 *) e)->vx;
        ((Ent_01A320 *) e)->vz = -((Ent_01A320 *) e)->vz;
    }
    a = Entity_GetAngleToPlayer((s32) e);
    x = (gSineTable[(a + 0x40) & 0xFF] >> 4) / 8;
    z = (gSineTable[a & 0xFF] >> 4) / 8;
    ((Ent_01A320 *) e)->vx += x;
    ((Ent_01A320 *) e)->vz += z;
    VecXZ_ClampAndDecelerate(&((Ent_01A320 *) e)->vx, 0x180, 0x18);
}

void Entity3A_State1_Sub21(struct Entity *self, struct Entity3AData *data)
{
  s32 v0;
  s32 sp0[3];
  u8 *temp_r0;
  u8 *temp_r7;
  if (((s16) ((u16) data->unk_00)) == 0)
  {
    Entity_SetAttackRecord(self, 0xA);
    temp_r0 = Battle_AttackNearest(self, (s32) M2C_FIELD(self, s8 *, 0x2D), 1, 0);
    temp_r7 = ((u8 *) self) + 4;
    if (temp_r0 != 0)
    {
      Player_RequestKnockback(temp_r0, Vec3_GetDirection8(temp_r7, temp_r0 + 4, (u8 *) sp0), 2, 1);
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
    data->unk_02 = (u16) (0xFFEF & data->unk_02);
    v0 = self->flags & 0xFFFDFFFF;
    self->flags = (s32) (v0 & 0x7FFFFFFF);
    Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 0xE);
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
  Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 2);
  self->substate = 0x17;
}

void Entity3A_State1_Sub23(struct Entity *self, struct Entity3AData *data)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 5);
    data->unk_00 = 0xA;
    data->unk_0B = 0;
    self->substate = 0x18;
    m4aSongNumStart(0xF3);
  }
}

void Entity3A_State1_Sub24(struct Entity *self, struct Entity3AData *data)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    data->unk_00 = data->unk_00 - 1;
    if (((s32) data->unk_00) <= 0)
    {
      Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 7);
      self->substate = 0x19;
      Sound_StopSongIfCurrent(0xF3);
    }
  }
}

void Entity3A_State1_Sub25(struct Entity *self, struct Entity3AData *data)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 9);
    self->substate = 0x1A;
    data->unk_00 = 0x14;
    data->unk_0B = 0;
    m4aSongNumStart(0xF4);
    m4aSongNumStart(0x108);
  }
}

typedef struct { s32 x, y, z; } V3_01A57C;
typedef struct Ent_s01A57C { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; u32 flags; void *spr; s16 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_01A57C;
typedef struct P_s01A57C { s16 f0; u16 f2; s16 f4, f6; s8 f8, f9, fA, fB; s16 fC, fE; Ent_01A57C *f10, *f14, *f18, *f1C, *f20; } P_01A57C;

void Entity3A_State1_Sub26(void *e, void *p) {
    V3_01A57C v;
    s32 a, b;
    if (Sprite_IsAnimDone(((Ent_01A57C *) e)->spr)) {
        if (((P_01A57C *) p)->f0 == 0) {
            ((Ent_01A57C *) e)->f3 = 27;
            DelayedMapExit_Spawn(0, 2);
            Sound_StopSongIfCurrent(0x108);
        } else ((P_01A57C *) p)->f0--;
    }
    ((P_01A57C *) p)->fB = (((P_01A57C *) p)->fB + 1) % 8;
    if (((P_01A57C *) p)->fB == 0) {
        a = Random_Next() % 48;
        a = a * 256 + -0x1800;
        b = ((Ent_01A57C *) e)->x;
        b += a;
        v.x = b;
        v.y = ((Ent_01A57C *) e)->y;
        a = Random_Next() % 48;
        a = a * 256 + -0x1800;
        b = ((Ent_01A57C *) e)->z;
        b += a;
        v.z = b;
        Entity8A_Spawn((u8 *) &v, 0x180);
    }
}

void Entity3A_State1_Sub27(struct Entity *self, struct Entity3AData *data)
{
  s32 v[3];
  s32 a;
  s32 b;
  data->unk_0B = (data->unk_0B + 1) % 8;
  if (data->unk_0B == 0)
  {
    a = (Random_Next() % 48) * 256;
    a += -0x1800;
    v[0] = self->posX + a;
    v[1] = self->posY;
    b = (Random_Next() % 48) * 256;
    b += -0x1800;
    v[2] = self->posZ + b;
    Entity8A_Spawn((u8 *) v, 0x180);
  }
}

void Entity3A_State1(struct Entity *self, struct Entity3AData *data)
{
  s32 v[3];
  s32 w[3];
  s32 d;
  u8 *t;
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
    v[0] = (v[1] = (v[2] = 0));
    d = Vec3_GetDirection8(v, ((u8 *) self) + 0x10, w);
    if (MapCollision_TestDir((s32) (((u8 *) self) + 4), d) == 0)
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
      if (M2C_FIELD(self->stats, s16 *, 0) <= 0)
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

void Entity3A_SetPartAnimations(struct Entity3AData *arg0, s32 arg1)
{
  u8 *p;
  arg0->unk_08 = arg1;
  arg1 *= 3;
  if (M2C_FIELD(arg0->unk_1C, s32 *, 0x48) & 0x8000)
  {
    arg1 += 2;
  }
  else
  {
    if (M2C_FIELD(arg0->unk_20, s32 *, 0x48) & 0x8000)
    {
      arg1 += 1;
    }
  }
  p = arg0->unk_1C;
  if (M2C_FIELD(p, s32 *, 0x48) & 0x8000)
  {
    Sprite_SetPaletteOffsets(M2C_FIELD(p, u8 **, 0x34), 1, M2C_FIELD(p, u8 *, 0x1));
  }
  else
  {
    Sprite_SetPaletteOffsets(M2C_FIELD(p, u8 **, 0x34), 0, M2C_FIELD(p, u8 *, 0x1));
  }
  Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), M2C_FIELD(p, s8 *, 0x2F), gEntity3APartAnimIds_01A770[arg1][0]);
  Sprite_ReloadPalettes(M2C_FIELD(p, u8 **, 0x34), M2C_FIELD(p, u8 *, 0x1));
  p = arg0->unk_20;
  if (M2C_FIELD(p, s32 *, 0x48) & 0x8000)
  {
    Sprite_SetPaletteOffsets(M2C_FIELD(p, u8 **, 0x34), 1, M2C_FIELD(p, u8 *, 0x1));
  }
  else
  {
    Sprite_SetPaletteOffsets(M2C_FIELD(p, u8 **, 0x34), 0, M2C_FIELD(p, u8 *, 0x1));
  }
  Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), M2C_FIELD(p, s8 *, 0x2F), gEntity3APartAnimIds_01A770[arg1][1]);
  Sprite_ReloadPalettes(M2C_FIELD(p, u8 **, 0x34), M2C_FIELD(p, u8 *, 0x1));
}

typedef struct St_s01A830 { s16 f0, f2; u8 p4[0x10]; s16 f14; u8 p16[4]; s16 f1A; u8 p1C[0x10]; s16 f2C; u8 p2E[2]; s8 f30; } St_01A830;
typedef struct Ent_s01A830 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; u32 flags; void *spr; struct St_s01A830 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_01A830;
typedef struct Li_s01A830 { u8 p[0x234]; Ent_01A830 *l[8]; } Li_01A830;

void Entity3A_KillEntity7AShots(void *a) {
    s32 i;
    for (i = 0; i < 8; i++) {
        if (((Li_01A830 *) a)->l[i] && ((Li_01A830 *) a)->l[i]->f0 == 3 && ((Li_01A830 *) a)->l[i]->f1 == 0x7A) ((Li_01A830 *) a)->l[i]->st->f0 = 0;
        ((Li_01A830 *) a)->l[i] = 0;
    }
}

void Entity3A_State2_Sub1(struct Entity *self, struct Entity3AData *data)
{
  EnemyPalette_Reset();
  data->unk_1C = Entity77_Spawn((s32) self);
  data->unk_20 = Entity78_Spawn((s32) self);
  Entity3A_SetPartAnimations(data, 0);
  self->callback = 0;
  M2C_FIELD(self, s32 *, 64) = 0;
  self->flags |= 0x100;
  Entity_SetHitboxSize(self, 24, 0);
  {
    u16 *p = self->stats;
    p[0] = 1;
    p[1] = 1;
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

void Entity3A_State2_Sub2(struct Entity *self, struct Entity3AData *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  Entity3A_SetPartAnimations((void *) data, 0);
  self->substate = 3;
}

void Entity3A_State2_Sub3(struct Entity *self)
{
  s32 v[3];
  s16 *p = M2C_FIELD(self->stats, void **, 0x20);
  v[0] = ((p[2] << 8) - self->posX) >> 2;
  v[1] = 0;
  v[2] = ((p[3] << 8) - self->posZ) >> 2;
  if (VecXZ_ClampLength(v, 0x100) > 0x20)
  {
    self->velX = v[0];
    self->velZ = v[2];
  }
  else
  {
    self->velX = (self->velY = (self->velZ = 0));
    self->substate = 4;
  }
}

void Entity3A_State2_Sub4(struct Entity *self, struct Entity3AData *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  Entity3A_SetPartAnimations(data, 0);
  data->unk_00 = 0;
  self->substate = 5;
  M2C_FIELD(self, s32 *, 0x44) = 0;
  M2C_FIELD(self, s32 *, 0x48) = 0;
}

void Entity3A_State2_Sub5(struct Entity *self, struct Entity3AData *data)
{
  s16 *t;
  if ((*((s16 *) data)) <= 0x3FF)
  {
    s32 a;
    t = (s16 *) gSineTable;
    a = (((t[((*((s16 *) data)) + 64) & 0xFF] >> 4) * 192) / 512) + 64;
    self->velX = t[(a + 64) & 0xFF] >> 4;
    self->velZ = t[a & 0xFF] >> 4;
    ++(*((s16 *) data));
  }
  else
  {
    self->velX = 0;
    self->velZ = 0;
    self->substate = 6;
  }
}

void Entity3A_State2_Sub6(struct Entity *self, struct Entity3AData *data)
{
  Entity3A_SetPartAnimations(data, 1);
  data->unk_00 = 1;
  data->unk_06 = 0;
  M2C_FIELD(self, s32 *, 0x44) = 0;
  M2C_FIELD(self, s32 *, 0x48) = 0x8000;
  self->substate = 7;
}

struct KK_01AA2C { u8 *k[2]; };
struct A_01AA2C { u8 pad[0x1C]; u8 *k[2]; u8 q[0x210]; void *a[8]; };

void Entity3A_State2_Sub7(struct Entity *self, struct Entity3AData *data)
{
  s32 v[3];
  s32 w[3];
  s32 i;
  s32 n;
  u8 **p;
  if (M2C_FIELD(M2C_FIELD(data->unk_1C, u8 **, 0x34), s8 *, 0xC) == 1)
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
          v[0] = self->posX + (((s8 (*)[3]) (&gEntity3AShotOffsets))[i][0] << 8);
          v[1] = self->posY + (((s8 (*)[3]) (&gEntity3AShotOffsets))[i][1] << 8);
          v[2] = self->posZ + (((s8 (*)[3]) (&gEntity3AShotOffsets))[i][2] << 8);
          w[0] = gSineTable[(n + 0x40) & 0xFF] >> 4;
          w[1] = 0x200;
          w[2] = gSineTable[n & 0xFF] >> 4;
          ((struct A_01AA2C *) data)->a[data->unk_06] = Entity7A_Spawn((s32) self, (u8 *) v, (u8 *) w, n);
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
    if (Sprite_IsAnimDone(M2C_FIELD(data->unk_1C, u8 **, 0x34)) != 0)
    {
      Entity3A_SetPartAnimations(data, 0);
      data->unk_00 = 0x78;
      self->substate = 8;
    }
  }
}

void Entity3A_State2_Sub8(struct Entity *self, struct Entity3AData *data)
{
  data->unk_00 = data->unk_00 - 1;
  if (((s32) data->unk_00) <= 0)
  {
    data->unk_00 = 0;
    self->substate = (u8) (self->substate + 1);
  }
}

void Entity3A_State2_Sub9(struct Entity *self, struct Entity3AData *data)
{
  s32 temp_r0;
  M2C_FIELD(self, s32 *, 0x44) = (s32) (M2C_FIELD(self, s32 *, 0x44) + 0xC0);
  temp_r0 = M2C_FIELD(self, s32 *, 0x48) - 0x40;
  M2C_FIELD(self, s32 *, 0x48) = temp_r0;
  if (temp_r0 <= 0x2800)
  {
    data->unk_00 = 0x78;
    M2C_FIELD(self, s32 *, 0x48) = 0x2800;
    self->substate = (u8) (self->substate + 1);
  }
}

void Entity3A_State2_Sub10(struct Entity *self, struct Entity3AData *data)
{
  data->unk_00 = data->unk_00 - 1;
  if (((s32) data->unk_00) <= 0)
  {
    data->unk_00 = 0x4B0;
    self->substate = (u8) (self->substate + 1);
  }
}

void Entity3A_State2_Sub11(struct Entity *self, struct Entity3AData *data)
{
  s32 v[3];
  void *p;
  M2C_FIELD(self, s32 *, 68) += 0x100;
  p = Entity_FindTargetablePlayerInRadius(self, 0xB504);
  if (p)
  {
    v[0] = M2C_FIELD(p, s32 *, 4) - self->posX;
    v[1] = 0;
    v[2] = M2C_FIELD(p, s32 *, 12) - self->posZ;
  }
  else
  {
    v[0] = (v[1] = (v[2] = 0));
  }
  VecXZ_ClampLength(v, 16);
  self->velX += v[0];
  self->velZ += v[2];
  VecXZ_ClampLength(((u8 *) self) + 16, 128);
  if ((--(*((s16 *) data))) <= 0)
  {
    self->substate = 12;
  }
}

void Entity3A_State2_Sub12(struct Entity *self, struct Entity3AData *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->unk_00 = 0x78;
  data->unk_06 = 0;
  self->substate = 0xD;
}

void Entity3A_State2_Sub13(struct Entity *self, struct Entity3AData *data)
{
  M2C_FIELD(self, s32 *, 68) += 0x100;
  if ((--data->unk_00) <= 0)
  {
    data->unk_00 = 100;
    M2C_FIELD(((struct 
    {
      u8 a[0x234];
      void *b[8];
    } *) data)->b[data->unk_06], s32 *, 80) = 1;
    data->unk_06++;
  }
  if (data->unk_06 > 7)
  {
    self->substate = 2;
  }
}

void Entity3A_State2_Sub14(struct Entity *self, struct Entity3AData *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  Entity3A_KillEntity7AShots((s32) data);
  M2C_FIELD(data->unk_1C, s32 *, 0x3C) = 0;
  M2C_FIELD(data->unk_20, s32 *, 0x3C) = 0;
  EnemyPalette_Reset();
  Sprite_InitEnemyMinPalettes(self->sprite, 0x79, 1);
  Sprite_SetShadow(self->sprite, 4);
  Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 0);
  self->callback = Entity3A_DrawForms1And2;
  data->unk_00 = 8;
  self->substate = 0xF;
  m4aSongNumStart(0xF9);
}

void Entity3A_State2_Sub15(struct Entity *self, struct Entity3AData *data)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    data->unk_00 = data->unk_00 - 1;
    if (((s32) data->unk_00) <= 0)
    {
      Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 1);
      data->unk_00 = 0x78;
      self->substate = 0x10;
      Sound_StopSongIfCurrent(0xF9);
      m4aSongNumStart(0xFA);
    }
  }
}

void Entity3A_State2_Sub16(struct Entity *self, struct Entity3AData *data)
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
      r = ((Random_Next() % 48) * 256) - 6144;
      q = self->posX;
      q += r;
      v[0] = q;
      v[1] = self->posY;
      r = ((Random_Next() % 48) * 256) - 6144;
      q = self->posZ;
      q += r;
      v[2] = q;
      Entity8A_Spawn((u8 *) v, 0x180);
    }
  }
}

void Entity3A_State2_Sub17(struct Entity *self, struct Entity3AData *data)
{
  s32 v[3];
  s32 a;
  s32 b;
  data->unk_0B = (data->unk_0B + 1) % 8;
  if (data->unk_0B == 0)
  {
    a = (Random_Next() % 48) * 256;
    a += -0x1800;
    v[0] = self->posX + a;
    v[1] = self->posY;
    b = (Random_Next() % 48) * 256;
    b += -0x1800;
    v[2] = self->posZ + b;
    Entity8A_Spawn((u8 *) v, 0x180);
  }
}

void Entity3A_State2(struct Entity *self, struct Entity3AData *data)
{
  s32 v[3];
  s32 w[3];
  s32 d;
  u8 *t;
  u8 *a;
  u8 *b;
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
    v[0] = (v[1] = (v[2] = 0));
    d = Vec3_GetDirection8(v, ((u8 *) self) + 0x10, w);
    if (MapCollision_TestDir((s32) (((u8 *) self) + 4), d) == 0)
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
    M2C_FIELD(a, s32 *, 0x4) = self->posX + 0x900;
    b = data->unk_20;
    M2C_FIELD(b, s32 *, 0x4) = self->posX + (-0xB00);
    M2C_FIELD(a, s32 *, 0x8) = (M2C_FIELD(b, s32 *, 0x8) = self->posY);
    M2C_FIELD(a, s32 *, 0xC) = (M2C_FIELD(b, s32 *, 0xC) = self->posZ);
    if (!(data->unk_02 & 0x8000))
    {
      if ((M2C_FIELD(a, s32 *, 0x48) & 0x8000) && (M2C_FIELD(b, s32 *, 0x48) & 0x8000))
      {
        M2C_FIELD(a, s32 *, 0x4C) = 0x7FFF;
        M2C_FIELD(b, s32 *, 0x4C) = 0x7FFF;
        data->unk_02 |= 0x8000;
        self->substate = 0xE;
        BossTimer_Stop();
        BossTimer_Save();
      }
      if (Sprite_IsAnimDone(M2C_FIELD(data->unk_1C, u8 **, 0x34)) != 0)
      {
        Entity3A_SetPartAnimations(data, data->unk_08);
      }
    }
  }
}

void Entity3A_State3_Sub1(struct Entity *self, struct Entity3AData *data)
{
  u8 *temp_r0;
  EnemyPalette_Reset();
  self->callback = Entity3A_DrawForm3;
  M2C_FIELD(self, void (**)(), 0x40) = Entity3A_NoHitReaction;
  Sprite_InitEnemyMinPalettes(self->sprite, 0x76, 1);
  Sprite_SetShadow(self->sprite, 4);
  Sprite_SetOffscreenShadow(self->sprite);
  Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 0x10);
  Entity_SetHitboxSize(self, 0x10, 0x40);
  self->flags = (s32) (self->flags | 0x100);
  data->unk_1C = Entity89_Spawn(self, 0);
  data->unk_20 = Entity89_Spawn(self, 1);
  temp_r0 = EnemyStats_GetEntry(0, (s32) self->type);
  M2C_FIELD(self->stats, u16 *, 2) = (u16) M2C_FIELD(temp_r0, u16 *, 0x16);
  M2C_FIELD(self->stats, u16 *, 0) = (u16) M2C_FIELD(temp_r0, u16 *, 0x16);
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

typedef struct Ent_s01B050 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; u32 flags; void *spr; s16 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_01B050;
typedef struct P2_s01B050 { s16 f0; u16 f2; u8 p4[9]; s8 fD; } P2_01B050;

void Entity3A_State3_Sub2(void *e, void *p) {
    u8 t[2][8];
    s32 n, r, d;
    memcpy(t, gEntity3AState3ActionTable, 16);
    if ((((P2_01B050 *) p)->f2 & 0x8000) == 0 && *((Ent_01B050 *) e)->st <= 0) {
        ((Ent_01B050 *) e)->f3 = 42;
        ((P2_01B050 *) p)->f2 |= 0x8000;
        return;
    }
    if (Entity_FindTargetablePlayerInRadius((u8 *) e, 0x30)) {
        ((P2_01B050 *) p)->f2 &= 0xFF7F;
        ((Ent_01B050 *) e)->f3 = 28;
        return;
    }
    d = ((P2_01B050 *) p)->fD;
    n = 0;
    if (d <= 3) n = 1;
    r = Random_Next();
    r += r >> 8;
    switch (t[n][r & 7]) {
    default:
    case 0: ((Ent_01B050 *) e)->f3 = 3; break;
    case 1: ((Ent_01B050 *) e)->f3 = 4; break;
    case 2: ((Ent_01B050 *) e)->f3 = 7; break;
    case 3: ((P2_01B050 *) p)->f2 |= 0x20; ((Ent_01B050 *) e)->f3 = 14; break;
    case 4: ((P2_01B050 *) p)->f2 &= 0xFFDF; ((Ent_01B050 *) e)->f3 = 14; break;
    case 5: ((Ent_01B050 *) e)->f3 = 21; break;
    case 6: ((P2_01B050 *) p)->f2 |= 0x80; ((Ent_01B050 *) e)->f3 = 28; break;
    }
}

void Entity3A_State3_Sub3(struct Entity *self, struct Entity3AData *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 0x10);
  data->unk_00 = 0x78;
  self->substate = 0x28;
  data->unk_09 = 2;
}

void Entity3A_State3_Sub4(struct Entity *self, struct Entity3AData *data)
{
  data->unk_04 = (s8) Entity_GetDirection8ToPlayer((s32) self);
  if (data->unk_04 != self->direction)
  {
    self->velZ = 0;
    self->velY = 0;
    self->velX = 0;
    Sprite_SetAnim((s32) self->sprite, (s32) self->direction, 0x10);
    self->substate = 0x29;
    data->unk_09 = 5;
    return;
  }
  self->substate = 5;
}

void Entity3A_State3_Sub5(struct Entity *self, struct Entity3AData *data)
{
  struct Sprite *temp_r2;
  temp_r2 = self->sprite;
  if (temp_r2->unk_10 != 0xB)
  {
    Sprite_SetAnim((s32) temp_r2, (s32) self->direction, 0xB);
  }
  Vec3_FromDirection((s32) ((s8) ((u8) self->direction)), ((u8 *) self) + 0x10, 4, 0xA);
  data->unk_00 = 0x1E;
  self->substate = 6;
}

void Entity3A_State3_Sub6(struct Entity *self, struct Entity3AData *data)
{
  data->unk_00 = data->unk_00 - 1;
  if (((s32) data->unk_00) <= 0)
  {
    self->substate = 2;
  }
}

void Entity3A_State3_Sub7(struct Entity *self, struct Entity3AData *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 0x10);
  data->unk_04 = 0;
  self->substate = 0x29;
  data->unk_09 = 8;
}

void Entity3A_State3_Sub8(struct Entity *self, struct Entity3AData *data)
{
  Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 0xC);
  self->velX = 0;
  self->velY = 0x180;
  self->velZ = 0;
  self->substate = 9;
  m4aSongNumStart(0xFB);
  data->unk_02 = (u16) (0x100 | data->unk_02);
}

void Entity3A_State3_Sub9(struct Entity *self)
{
  s32 temp_r1;
  self->velY = (s32) (self->velY + 6);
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
  self->posY = (s32) (temp_r1 + self->velY);
}

void Entity3A_State3_Sub10(struct Entity *self)
{
  u8 *temp_r0;
  temp_r0 = Entity_FindPlayerInRadius(self, 0xB504);
  if (temp_r0 != 0)
  {
    self->velX = (s32) (((s32) (M2C_FIELD(temp_r0, s32 *, 4) - self->posX)) / 40);
    self->velY = 0;
    self->velZ = (s32) (((s32) (M2C_FIELD(temp_r0, s32 *, 0xC) - self->posZ)) / 40);
  }
  Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 0xF);
  self->substate = 0xB;
}

void Entity3A_State3_Sub11(struct Entity *self, struct Entity3AData *data)
{
  u8 *v0;
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_Stop(self->sprite);
  }
  self->posY += self->velY;
  self->velY = (s32) (self->velY - 0x28);
  if (self->posY <= 0)
  {
    self->posY = 0;
    self->velX = 0;
    self->velY = 0;
    self->velZ = 0;
    data->unk_00 = 0xB4;
    Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 0x11);
    self->substate = 0xC;
    v0 = ((u8 *) self) + 4;
    Entity96_Spawn(v0, 0x200);
    m4aSongNumStart(0xFC);
    data->unk_02 = (u16) (0xFEFF & data->unk_02);
  }
}

void Entity3A_State3_Sub12(struct Entity *self)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 0x12);
    self->substate = 0xD;
  }
}

void Entity3A_State3_Sub13(struct Entity *self, struct Entity3AData *data)
{
  data->unk_00 = data->unk_00 - 1;
  if (((s32) data->unk_00) <= 0)
  {
    self->substate = 2;
  }
}

void Entity3A_State3_Sub14(struct Entity *self, struct Entity3AData *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 0x10);
  data->unk_04 = (s8) Entity_GetDirection8ToPlayer((s32) self);
  self->substate = 0x29;
  data->unk_09 = 0xF;
}

void Entity3A_State3_Sub15(struct Entity *self)
{
  Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 7);
  m4aSongNumStart(0x101);
  self->substate = (u8) (self->substate + 1);
}

extern s8 gEntity3AShotDirOffsets_01B418[][2] __asm__("gEntity3AShotDirOffsets");

void Entity3A_State3_Sub16(struct Entity *self, struct Entity3AData *data)
{
  s32 v[3];
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    data->unk_06 = 0xA;
    Sprite_SetAnim((s32) self->sprite, self->direction, 2);
    Vec3_FromDirection(self->direction, v, 8, 1);
    v[0] += self->posX + (gEntity3AShotDirOffsets_01B418[self->direction][0] << 8);
    v[1] += 0x800;
    v[2] += self->posZ + (gEntity3AShotDirOffsets_01B418[self->direction][1] << 8);
    data->unk_18 = Entity98_SpawnFromEntity3A((s32) v, self->direction, (u16) (data->unk_02 & 0x20));
    self->substate += 1;
  }
}

void Entity3A_State3_Sub17(struct Entity *self, struct Entity3AData *data)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    data->unk_06 = data->unk_06 - 1;
    if (((s32) data->unk_06) <= 0)
    {
      Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 4);
      M2C_FIELD(M2C_FIELD(data, void **, 0x18), s32 *, 0x44) = 1;
      Sound_StopSongIfCurrent(0x101);
      self->substate = (u8) (self->substate + 1);
    }
  }
}

void Entity3A_State3_Sub18(struct Entity *self, struct Entity3AData *data)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    data->unk_00 = 0;
    data->unk_06 = 0xA;
    Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 6);
    m4aSongNumStart(0x102);
    self->substate = (u8) (self->substate + 1);
  }
}

typedef struct { s32 x, y, z; } V3_01B544;
typedef struct Ent_s01B544 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; u32 flags; void *spr; s16 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_01B544;
typedef struct P_s01B544 { u16 f0; u16 f2; s16 f4, f6; s8 f8, f9, fA, fB; s16 fC, fE; Ent_01B544 *f10, *f14, *f18, *f1C, *f20; } P_01B544;
extern s8 gEntity3AShotDirOffsets_01B544[][2] __asm__("gEntity3AShotDirOffsets");

void Entity3A_State3_Sub19(void *e, void *p) {
    V3_01B544 v;
    if (Sprite_IsAnimDone(((Ent_01B544 *) e)->spr) && --((P_01B544 *) p)->f6 <= 0) {
        ((P_01B544 *) p)->f6 = 60;
        Sprite_SetAnim((s32) ((Ent_01B544 *) e)->spr, ((Ent_01B544 *) e)->dir, 0);
        Sound_StopSongIfCurrent(0x102);
        ((Ent_01B544 *) e)->f3++;
    }
    ((P_01B544 *) p)->f0++;
    if (((P_01B544 *) p)->f0 % 4 == 0) {
        Vec3_FromDirection(((Ent_01B544 *) e)->dir, &v, 8, 1);
        v.x += ((Ent_01B544 *) e)->x + (gEntity3AShotDirOffsets_01B544[((Ent_01B544 *) e)->dir][0] << 8);
        v.y += 0x800;
        v.z += ((Ent_01B544 *) e)->z + (gEntity3AShotDirOffsets_01B544[((Ent_01B544 *) e)->dir][1] << 8);
        if (((P_01B544 *) p)->f2 & 0x20) Entity81_Spawn((s32) &v, ((Ent_01B544 *) e)->dir);
        else Entity82_Spawn((s32) &v, ((Ent_01B544 *) e)->dir);
    }
}

void Entity3A_State3_Sub20(struct Entity *self, struct Entity3AData *data)
{
  data->unk_06 = data->unk_06 - 1;
  if (((s32) data->unk_06) <= 0)
  {
    data->unk_02 = (u16) (0xFFDF & data->unk_02);
    Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 0x10);
    data->unk_00 = 0x14;
    self->substate = 0x28;
    data->unk_09 = 2;
  }
}

void Entity3A_State3_Sub21(struct Entity *self, struct Entity3AData *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 0x10);
  data->unk_04 = 0;
  self->substate = 0x29;
  data->unk_09 = 0x16;
}

void Entity3A_State3_Sub22(struct Entity *self)
{
  Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 1);
  self->substate = (u8) (self->substate + 1);
  m4aSongNumStart(0xFD);
}

void Entity3A_State3_Sub23(struct Entity *self, struct Entity3AData *data)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    data->unk_06 = 0xA;
    Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 3);
    self->substate = (u8) (self->substate + 1);
  }
}

void Entity3A_State3_Sub24(struct Entity *self, struct Entity3AData *data)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    data->unk_06 = data->unk_06 - 1;
    if (((s32) data->unk_06) <= 0)
    {
      Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 5);
      self->substate = (u8) (self->substate + 1);
    }
  }
}

void Entity3A_State3_Sub25(struct Entity *self, struct Entity3AData *data)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    data->unk_00 = 0;
    data->unk_06 = 0xA;
    Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 8);
    self->substate = (u8) (self->substate + 1);
  }
}

void Entity3A_State3_Sub26(struct Entity *self, struct Entity3AData *data)
{
  s32 v[3];
  if (Sprite_IsAnimDone(self->sprite))
  {
    v[0] = self->posX;
    v[1] = 0x2800;
    v[2] = self->posZ;
    Entity83_Spawn((u8 *) v, (s32) self);
    if ((--data->unk_06) <= 0)
    {
      data->unk_06 = 600;
      Sprite_SetAnim((s32) self->sprite, self->direction, 9);
      self->substate++;
    }
  }
}

void Entity3A_State3_Sub27(struct Entity *self, struct Entity3AData *data)
{
  data->unk_06 = data->unk_06 - 1;
  if (((s32) data->unk_06) <= 0)
  {
    data->unk_02 = (u16) (0xFFDF & data->unk_02);
    Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 0x10);
    data->unk_00 = 0x14;
    self->substate = 0x28;
    data->unk_09 = 2;
  }
}

void Entity3A_State3_Sub28(struct Entity *self, struct Entity3AData *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 0x10);
  data->unk_04 = (s8) Entity_GetDirection4ToPlayer((s32) self);
  self->substate = 0x29;
  data->unk_09 = 0x1D;
}

void Entity3A_State3_Sub29(struct Entity *self, struct Entity3AData *data)
{
  s8 v0;
  u8 *var_r4;
  if (0x80 & data->unk_02)
  {
    var_r4 = ((u8 *) self) + 0x2F;
    Vec3_FromDirection((s32) self->direction, ((u8 *) self) + 0x10, 4, 0);
    self->substate = 0x1F;
  }
  else
  {
    self->substate = 0x1E;
    var_r4 = ((u8 *) self) + 0x2F;
  }
  v0 = M2C_FIELD(var_r4, s8 *, 0);
  Sprite_SetAnim((s32) self->sprite, (s32) v0, 0xA);
  m4aSongNumStart(0x103);
}

extern s16 gEntity3AGrabOffsets_01B880[][3] __asm__("gEntity3AGrabOffsets");

void Entity3A_State3_Sub30(struct Entity *self, struct Entity3AData *data)
{
  s32 sp0[3];
  u16 temp_r4;
  u8 *temp_r0;
  u8 *temp_r1;
  u8 *temp_r1_2;
  u8 *temp_r3;
  if (M2C_FIELD(self->sprite, u16 *, 0xC) == 2)
  {
    temp_r0 = Entity_FindTargetablePlayerInRadius(self, 0x30);
    if (temp_r0 != 0)
    {
      temp_r4 = 0x40 & data->unk_02;
      if ((temp_r4 == 0) && (Vec3_GetDirection4(((u8 *) self) + 4, temp_r0 + 4, (u8 *) sp0) == ((s8) ((u8) self->direction))))
      {
        self->velX = (s32) temp_r4;
        self->velY = (s32) temp_r4;
        self->velZ = (s32) temp_r4;
        data->unk_10 = temp_r0;
        data->unk_02 = (u16) (0x40 | data->unk_02);
        self->flags = (s32) (self->flags | (-0x80000000));
        temp_r1 = data->unk_1C;
        M2C_FIELD(temp_r1, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r1, s32 *, 0x30) | (-0x80000000));
        temp_r1_2 = data->unk_20;
        M2C_FIELD(temp_r1_2, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r1_2, s32 *, 0x30) | (-0x80000000));
        PlayerMask_Set(GetPlayerIndex((s32) temp_r0), 0, 1);
      }
    }
  }
  if ((M2C_FIELD(self->sprite, u16 *, 0xC) == 3) && (0x40 & data->unk_02))
  {
    data->unk_14 = Entity84_SpawnCameraFollower((s32) self, data->unk_10);
    temp_r3 = data->unk_10;
    M2C_FIELD(temp_r3, s32 *, 4) = (s32) (self->posX + (gEntity3AGrabOffsets_01B880[self->direction][0] << 8));
    M2C_FIELD(temp_r3, s32 *, 8) = (s32) (self->posY + (gEntity3AGrabOffsets_01B880[self->direction][1] << 8));
    M2C_FIELD(temp_r3, s32 *, 0xC) = (s32) (self->posZ + (gEntity3AGrabOffsets_01B880[self->direction][2] << 8));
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

void Entity3A_State3_Sub31(struct Entity *self, struct Entity3AData *data)
{
  s32 v[3];
  u8 *t;
  u8 *q;
  if (data->unk_02 & 0x80)
  {
    if (data->unk_02 & 0x40)
    {
      v[0] = self->posX + (gEntity3AGrabOffsets_01B9A8[self->direction][0] << 8);
      v[1] = self->posY + (gEntity3AGrabOffsets_01B9A8[self->direction][1] << 8);
      v[2] = self->posZ + (gEntity3AGrabOffsets_01B9A8[self->direction][2] << 8);
      q = data->unk_10;
      v[0] = (v[0] - M2C_FIELD(q, s32 *, 0x4)) >> 1;
      v[1] = (v[1] - M2C_FIELD(q, s32 *, 0x8)) >> 1;
      v[2] = (v[2] - M2C_FIELD(q, s32 *, 0xC)) >> 1;
      M2C_FIELD(q, s32 *, 0x4) += v[0];
      M2C_FIELD(q, s32 *, 0x8) += v[1];
      M2C_FIELD(q, s32 *, 0xC) += v[2];
    }
    else
    {
      t = Entity_FindTargetablePlayerInRadius(self, 0x30);
      if ((t != 0) && (Vec3_GetDirection4(((u8 *) self) + 4, t + 4, (u8 *) v) == self->direction))
      {
        data->unk_10 = t;
        M2C_FIELD(data, s16 *, 0x2) |= 0x40;
        M2C_FIELD(self, u32 *, 0x30) |= 0x80000000;
        M2C_FIELD(data->unk_1C, u32 *, 0x30) |= 0x80000000;
        M2C_FIELD(data->unk_20, u32 *, 0x30) |= 0x80000000;
        PlayerMask_Set(GetPlayerIndex((s32) t), 0, 1);
        data->unk_14 = Entity84_SpawnCameraFollower((s32) self, data->unk_10);
      }
    }
  }
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_Stop(self->sprite);
  }
  if (VecXZ_ClampAndDecelerate(((u8 *) self) + 0x10, 0x400, 0x28) == 0)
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

void Entity3A_State3_Sub32(struct Entity *self, struct Entity3AData *data)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_Stop(self->sprite);
  }
  data->unk_00 = data->unk_00 - 1;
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

void Entity3A_State3_Sub33(u8 *arg0, u8 *arg1)
{
  s32 temp_r0;
  s32 temp_r2_2;
  s32 temp_r0_2;
  u8 *temp_r0_3;
  u8 *temp_r1;
  u8 *temp_r2;
  u8 *temp_r4;
  u8 *temp_r6;
  temp_r0 = ((struct { u8 pad[0x14]; s32 f; } *) (arg0))->f + 0x10;
  ((struct { u8 pad[0x14]; s32 f; } *) (arg0))->f = temp_r0;
  ((struct { u8 pad[8]; s32 f; } *) (arg0))->f = (s32) (((struct { u8 pad[8]; s32 f; } *) (arg0))->f + temp_r0);
  temp_r0_2 = ((struct { u16 f; } *) (arg1))->f - 1;
  ((struct { u16 f; } *) (arg1))->f = temp_r0_2;
  if (((s32) (temp_r0_2 << 0x10)) <= 0)
  {
    ((struct { u16 f; } *) (arg1))->f = 5U;
    temp_r1 = ((struct { u8 pad[0x34]; void * f; } *) (arg0))->f;
    ((struct { u8 pad[0xC]; u8 f; } *) (temp_r1))->f = (u8) (((struct { u8 pad[0xC]; u8 f; } *) (temp_r1))->f + 1);
    temp_r2 = ((struct { u8 pad[0x34]; void * f; } *) (arg0))->f;
    ((struct { u8 pad[12]; u8 : 3; u8 f : 5; } *) (temp_r2))->f = 0;
    temp_r0_3 = ((struct { u8 pad[0x34]; void * f; } *) (arg0))->f;
    Sprite_SetAnimAtFrame(temp_r0_3, (s32) ((s8) ((struct { u8 pad[0x2F]; u8 f; } *) (arg0))->f), 0xDU, (s32) ((s8) ((struct { u8 pad[0xC]; u8 f; } *) (temp_r0_3))->f));
    Sprite_Stop(((struct { u8 pad[0x34]; void * f; } *) (arg0))->f);
  }
  temp_r6 = ((struct { u8 pad[0x34]; void * f; } *) (arg0))->f;
  temp_r2_2 = ((struct { u8 pad[0xC]; s8 f; } *) (temp_r6))->f;
  temp_r4 = ((struct { u8 pad[0x10]; void * f; } *) (arg1))->f;
  ((struct { u8 pad[4]; s32 f; } *) (temp_r4))->f = (s32) (((struct { u8 pad[4]; s32 f; } *) (arg0))->f + (gEntity3AGrabOffsets_01BB70[temp_r2_2][0] << 8));
  ((struct { u8 pad[8]; s32 f; } *) (temp_r4))->f = (s32) (((struct { u8 pad[8]; s32 f; } *) (arg0))->f + (gEntity3AGrabOffsets_01BB70[temp_r2_2][1] << 8));
  ((struct { u8 pad[0xC]; s32 f; } *) (temp_r4))->f = (s32) (((struct { u8 pad[0xC]; s32 f; } *) (arg0))->f + (gEntity3AGrabOffsets_01BB70[temp_r2_2][2] << 8));
  if (((s32) ((struct { u8 pad[8]; s32 f; } *) (arg0))->f) > 0xA000)
  {
    Sprite_SetAnim((s32) temp_r6, (s32) ((s8) ((struct { u8 pad[0x2F]; u8 f; } *) (arg0))->f), 0xF);
    ((struct { u8 pad[0x14]; s32 f; } *) (arg0))->f = -0x800;
    ((struct { u8 pad[3]; s8 f; } *) (arg0))->f = 0x22;
  }
}

void Entity3A_State3_Sub34(struct Entity *self, struct Entity3AData *data)
{
  s32 temp_r0;
  s32 temp_r1;
  u8 *temp_r1_2;
  temp_r1 = self->velY - 0x10;
  self->velY = temp_r1;
  temp_r0 = self->posY + temp_r1;
  self->posY = temp_r0;
  if (temp_r0 <= 0)
  {
    self->posY = 0x1C00;
    Battle_AttackNearest(self, (s32) M2C_FIELD(self, s8 *, 0x2D), 1, 0);
    self->posY = 0;
    self->velY = 0;
    M2C_FIELD(data->unk_14, s32 *, 0x50) = 1;
    data->unk_00 = 0x3C;
    self->substate = 0x23;
    m4aSongNumStart(0xFC);
  }
  temp_r1_2 = data->unk_10;
  M2C_FIELD(temp_r1_2, s32 *, 4) = (s32) self->posX;
  M2C_FIELD(temp_r1_2, s32 *, 8) = (s32) (self->posY + 0x1C00);
  M2C_FIELD(temp_r1_2, s32 *, 0xC) = (s32) (self->posZ + 0x100);
}

void Entity3A_State3_Sub35(struct Entity *self, struct Entity3AData *data)
{
  if ((--data->unk_00) <= 0)
  {
    s32 a = Entity_GetAngleToHome(self);
    s16 *t = (s16 *) gSineTable;
    self->accelX = (t[(a + 64) & 0xFF] >> 4) * 3;
    self->accelY = (-self->velY) / 8;
    self->accelZ = (t[a & 0xFF] >> 4) * 3;
    self->substate = 36;
    data->unk_00 = 120;
    M2C_FIELD(data->unk_14, s32 *, 80) = 3;
    Sprite_SetAnim((s32) self->sprite, self->direction, 18);
  }
}

typedef struct { s32 x, y, z; } V3_01BD14;
typedef struct Ent_s01BD14 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; u32 flags; void *spr; s16 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_01BD14;
typedef struct P_s01BD14 { s16 f0; u16 f2; s16 f4, f6; s8 f8, f9, fA, fB; s16 fC, fE; Ent_01BD14 *f10, *f14, *f18, *f1C, *f20; } P_01BD14;

void Entity3A_State3_Sub36(void *e, void *p) {
    V3_01BD14 v, w;
    ((P_01BD14 *) p)->f0--;
    if (((P_01BD14 *) p)->f2 & 0x40) {
        if (((P_01BD14 *) p)->f10->y > 0) {
            v.x = ((P_01BD14 *) p)->f10->x + ((Ent_01BD14 *) e)->ax;
            v.y = ((P_01BD14 *) p)->f10->y + ((Ent_01BD14 *) e)->ay;
            v.z = ((P_01BD14 *) p)->f10->z + ((Ent_01BD14 *) e)->az;
            w.x = w.y = w.z = 0;
            if (MapCollision_TestDir((s32) &v, Vec3_GetDirection8((u8 *) &w, (u8 *) &((Ent_01BD14 *) e)->ax, (u8 *) &w)) == 0) {
                ((P_01BD14 *) p)->f10->x = v.x;
                ((P_01BD14 *) p)->f10->y = v.y;
                ((P_01BD14 *) p)->f10->z = v.z;
            } else {
                ((P_01BD14 *) p)->f10->y = v.y;
            }
            ((Ent_01BD14 *) e)->ay -= 0x10;
        } else {
            ((Ent_01BD14 *) e)->ax = 0;
            ((Ent_01BD14 *) e)->ay = 0;
            ((Ent_01BD14 *) e)->az = 0;
            ((P_01BD14 *) p)->f10->y = 0;
            ((P_01BD14 *) p)->f2 &= 0xFFBF;
            PlayerMask_Set(GetPlayerIndex((s32) ((P_01BD14 *) p)->f10), 0, 0);
            ((Ent_01BD14 *) e)->flags &= 0x7FFFFFFF;
            ((P_01BD14 *) p)->f1C->flags &= 0x7FFFFFFF;
            ((P_01BD14 *) p)->f20->flags &= 0x7FFFFFFF;
        }
    } else if (((P_01BD14 *) p)->f0 <= 0) {
        Sprite_SetAnim((s32) ((Ent_01BD14 *) e)->spr, ((Ent_01BD14 *) e)->dir, 0x10);
        ((P_01BD14 *) p)->f0 = 20;
        ((Ent_01BD14 *) e)->f3 = 40;
        ((P_01BD14 *) p)->f9 = 2;
    }
}

void Entity3A_State3_Sub37(struct Entity *self)
{
  Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 1);
  self->substate = (u8) (self->substate + 1);
  m4aSongNumStart(0xFD);
}

void Entity3A_State3_Sub38(struct Entity *self, struct Entity3AData *data)
{
  s32 var_r1;
  u8 *temp_r1;
  u8 *temp_r1_2;
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    data->unk_06 = 0xA;
    Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 3);
    M2C_FIELD(self->stats, s16 *, 0) = 1;
    self->flags = (s32) (self->flags | 0x80000000);
    temp_r1 = data->unk_1C;
    M2C_FIELD(temp_r1, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r1, s32 *, 0x30) | 0x80000000);
    temp_r1_2 = data->unk_20;
    M2C_FIELD(temp_r1_2, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r1_2, s32 *, 0x30) | 0x80000000);
    var_r1 = M2C_FIELD(self->stats, s16 *, 2) * data->unk_0D;
    if (var_r1 < 0)
    {
      var_r1 += 3;
    }
    Entity65_SpawnWithAmount(self, 0x8C, var_r1 >> 2);
    self->substate = (u8) (self->substate + 1);
  }
}

void Entity3A_State3_Sub39(struct Entity *self, struct Entity3AData *data)
{
  u8 *temp_r1;
  u8 *temp_r1_2;
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    data->unk_06 = data->unk_06 - 1;
    if (((s32) data->unk_06) <= 0)
    {
      self->flags = (s32) (self->flags & 0x7FFFFFFF);
      temp_r1 = data->unk_1C;
      M2C_FIELD(temp_r1, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r1, s32 *, 0x30) & 0x7FFFFFFF);
      temp_r1_2 = data->unk_20;
      M2C_FIELD(temp_r1_2, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r1_2, s32 *, 0x30) & 0x7FFFFFFF);
      data->unk_02 = (u16) (0x7FFF & data->unk_02);
      data->unk_00 = 0x78;
      self->substate = 0x28;
      data->unk_09 = 2;
    }
  }
}

void Entity3A_State3_Sub42(struct Entity *self, struct Entity3AData *data)
{
  Sound_StopSongIfCurrent(0x101);
  Sound_StopSongIfCurrent(0x102);
  Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 0x10);
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->unk_04 = 0;
  self->substate = 0x29;
  data->unk_09 = 0x2B;
}

void Entity3A_State3_Sub43(struct Entity *self, struct Entity3AData *data)
{
  s32 temp_r0;
  temp_r0 = ((u8) data->unk_0D) - 1;
  data->unk_0D = temp_r0;
  if ((temp_r0 << 0x18) != 0)
  {
    self->substate = 0x25;
    return;
  }
  Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 0x13);
  self->substate = 0x2C;
  data->unk_00 = 0x1E0;
  BossKill_SetPending((s32) self->type);
  BossTimer_Stop();
  BossTimer_Save();
  m4aSongNumStart(0x108);
}

void Entity3A_State3_Sub44(struct Entity *self, u16 *arg1)
{
  s32 v[3];
  s32 a;
  s32 b;
  if (Sprite_IsAnimDone(self->sprite))
  {
    Sprite_Stop(self->sprite);
  }
  if ((--(*((s16 *) arg1))) <= 0)
  {
    self->substate = 45;
  }
  if (((*arg1) % 8) == 0)
  {
    a = (Random_Next() % 64) * 256;
    a += -0x2000;
    v[0] = self->posX + a;
    v[1] = self->posY;
    b = (Random_Next() % 64) * 256;
    b += -0x2000;
    v[2] = self->posZ + b;
    Entity8A_Spawn((u8 *) v, 0x180);
  }
}

void Entity3A_State3_Sub40(struct Entity *self, struct Entity3AData *data)
{
  data->unk_00 = data->unk_00 - 1;
  if (((s32) data->unk_00) <= 0)
  {
    self->substate = (u8) ((u8) data->unk_09);
  }
}

void Entity3A_State3_Sub41(struct Entity *self, struct Entity3AData *data)
{
  if (self->direction == data->unk_04)
  {
    self->substate = (u8) ((u8) data->unk_09);
    return;
  }
  data->unk_00 = data->unk_00 - 1;
  if (((s32) data->unk_00) <= 0)
  {
    data->unk_00 = 0xAU;
    self->direction = (s8) Direction_StepToward((s32) data->unk_04, (s32) self->direction);
  }
}

void Entity3A_State3_Sub45(struct Entity *self, struct Entity3AData *data)
{
  s32 a[3];
  s32 b[3];
  s32 i;
  for (i = 0; i <= 7; i++)
  {
    Vec3_FromDirection(i, a, 8, 1);
    b[0] = (-a[0]) / 20;
    b[1] = 0;
    b[2] = (-a[2]) / 20;
    Entity8A_SpawnWithAccel(((u8 *) self) + 4, (u8 *) a, (u8 *) b, 0x200);
    Sound_StopSongIfCurrent(0x108);
    m4aSongNumStart(0x109);
  }

  M2C_FIELD(data->unk_2C, s32 *, 0x50) = 1;
  if (IsWorld10())
  {
    Enemy_DropRewards((s32) self, (s32) (((u8 *) self) + 4), 0xB4);
  }
  else
  {
    Enemy_DropRewards((s32) self, (s32) (((u8 *) self) + 4), self->type);
  }
  StatsPool_Free((s32) self->stats);
  Sprite_Free((u32) self->sprite);
  Entity_Clear((s32) self);
  DelayedMapExit_Spawn(0x3C, 1);
}

void Entity3A_State3(struct Entity *self, struct Entity3AData *data)
{
  s32 v[3];
  s32 w[3];
  s32 d;
  u8 *t;
  if ((!(data->unk_02 & 0x8140)) && (M2C_FIELD(self->stats, s16 *, 0) <= 0))
  {
    self->substate = 0x2A;
    data->unk_02 |= 0x8000;
  }
  if ((!(data->unk_02 & 0x8040)) && (M2C_FIELD(self->stats, s16 *, 0) != 0))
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
    v[0] = (v[1] = (v[2] = 0));
    d = Vec3_GetDirection8(v, ((u8 *) self) + 0x10, w);
    if (MapCollision_TestDir((s32) (((u8 *) self) + 4), d) == 0)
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
  u8 *p = (u8 *) (&gSharedWork);
  gEntity3AStateTable[self->state](self, p);
}
