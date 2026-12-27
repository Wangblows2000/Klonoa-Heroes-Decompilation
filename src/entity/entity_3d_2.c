#include "global.h"

s32 Entity3D_GetSpeedFromHp(struct Entity *self)
{
  s16 temp_r1;
  struct Stats *temp_r0;
  temp_r0 = self->stats;
  temp_r1 = temp_r0->unk_02;
  return (temp_r1 - temp_r0->unk_00) * 0x300 / temp_r1 + 0x200;
}

void Entity3D_RaiseEffectPower(struct Entity3DData *arg0)
{
  if (((s32) ((s8) arg0->unk_05)) < 0x5c)
  {
    arg0->unk_05 += 8;
  }
  else
  {
    arg0->unk_05 = 0x64;
  }
}

extern s32 gEntity3DTrailOffsets_000CFC[][2] __asm__("gEntity3DTrailOffsets");

void Entity3D_EmitTrail(struct Entity *a, struct Entity3DData *b)
{
  struct Vec3 v;
  s32 w[3];
  s32 n = ((s8) b->unk_05) + 10;
  v.x = a->posX + (gEntity3DTrailOffsets_000CFC[a->direction][0] << 8);
  v.y = a->posY + 0x800;
  v.z = a->posZ + (gEntity3DTrailOffsets_000CFC[a->direction][1] << 8);
  Vec3_FromDirection(a->direction + 4 & 7, w, n, 100);
  M2C_FIELD((struct Entity *) w, s32 *, 0) += (Random_Next() & 0xFF) - 0x7F;
  ((struct Entity *) w)->posX += Random_Next() & 0x1F;
  ((struct Entity *) w)->posY += (Random_Next() & 0xFF) - 0x7F;
  Entity69_Spawn(&v, w);
}

void Entity3D_PredictPosition(struct Entity *self, struct Entity *arg1)
{
  s32 temp_r0;
  s32 temp_r0_3;
  s32 var_r4;
  u16 temp_r0_2;
  var_r4 = Entity3D_GetSpeedFromHp(self);
  temp_r0 = self->velX;
  temp_r0_2 = Sqrt(temp_r0 * temp_r0 + self->velZ * self->velZ);
  if (var_r4 < 0)
  {
    var_r4 += 0x3F;
  }
  temp_r0_3 = ((s32) temp_r0_2) / (var_r4 >> 6) * 6 / 10;
  M2C_FIELD(arg1, s32 *, 0) = self->posX + self->velX * temp_r0_3;
  arg1->posX = 0;
  arg1->posY = self->posZ + self->velZ * temp_r0_3;
}

void Entity3D_SetAccelToward(struct Entity *self, struct Entity3DData *data, struct Entity *arg2)
{
  s32 temp_r1;
  s32 temp_r1_2;
  s32 temp_r2;
  s32 temp_r4_2;
  s32 temp_r5;
  s32 temp_r6;
  u16 temp_r4;
  temp_r6 = Entity3D_GetSpeedFromHp(self);
  temp_r5 = M2C_FIELD(arg2, s32 *, 0) - self->posX;
  temp_r2 = temp_r5 >> 8;
  temp_r1 = arg2->posY - self->posZ;
  temp_r1_2 = temp_r1 >> 8;
  temp_r4 = Sqrt(temp_r2 * temp_r2 + temp_r1_2 * temp_r1_2);
  data->unk_06 = (temp_r4 - (temp_r6 * 0xF >> 8)) / (temp_r6 >> 8);
  temp_r4_2 = temp_r4 << 8;
  self->accelX = temp_r5 * temp_r6 / temp_r4_2 / 30;
  self->accelZ = temp_r1 * temp_r6 / temp_r4_2 / 30;
}

void Entity3D_State0(struct Entity *None)
{
}

void Entity3D_State1(struct Entity *self, struct Entity3DData *data)
{
  data->unk_00 = 0x96;
  self->state = 0x16;
  self->substate = 2;
}

void Entity3D_State2(struct Entity *a, struct Entity3DData *b)
{
  u8 t1[32];
  u8 t2[32];
  s32 n;
  s32 k;
  memcpy(t1, gEntity3DActionChances, 32);
  memcpy(t2, gEntity8DActionChances, 32);
  if (b->unk_0A > 0)
  {
    b->unk_0A--;
    a->state = 12;
  }
  else
  {
    n = a->stats->unk_00 * 4 / a->stats->unk_02;
    if (n < 0)
    {
      n = 0;
    }
    if (n > 3)
    {
      n = 3;
    }
    if (a->type == 61)
    {
      k = t1[(Random_Next() & 7) + n * 8];
    }
    else
    {
      k = t2[(Random_Next() & 7) + n * 8];
    }
    switch (k)
    {
      default:

      case 0:
      {
        s32 z = 0;
        a->state = 4;
        b->unk_0A = z;
        break;
      }

      case 1:
        a->state = 10;
        break;

      case 2:
        a->state = 12;
        b->unk_0A = 3;
        break;

      case 3:
        a->state = 14;
        break;

    }

  }
}

void Entity3D_State3(struct Entity *self, struct Entity3DData *data)
{
  s32 v0;
  if (self->direction == data->unk_04)
  {
    self->state = self->substate;
    return;
  }
  v0 = ((u16) data->unk_00) - 1;
  data->unk_00 = v0;
  if (v0 << 0x10 <= 0)
  {
    self->direction = Direction_StepToward(data->unk_04, self->direction);
    data->unk_00 = 0x10U;
  }
}

void Entity3D_State4(struct Entity *self, struct Entity3DData *data)
{
  s32 v[3];
  struct Entity *t = Entity_FindTargetablePlayerInRadius(self, 0xB504);
  if (t != 0)
  {
    data->unk_04 = Vec3_GetDirection8(&self->posX, &t->posX, v);
    data->unk_00 = 16;
    data->unk_08 = 60;
    Vec3_FromDirection(data->unk_04, v, 32, 0);
    self->accelX = self->posX + M2C_FIELD((struct Entity *) v, s32 *, 0);
    self->accelY = self->posY + ((struct Entity *) v)->posX;
    self->accelZ = self->posZ + ((struct Entity *) v)->posY;
    self->state = 3;
    self->substate = 5;
  }
  else
  {
    self->state = 2;
  }
}

void Entity3D_State5(struct Entity *self, struct Entity3DData *data)
{
  Entity3D_SetAccelToward(self, data, &self->accelX);
  data->unk_00 = 0x5A;
  self->state = 6;
  self->substate = 7;
  Entity_PlaySoundIfOnScreen(self, 0xCC);
}

void Entity3D_State6(struct Entity *self, struct Entity3DData *data)
{
  u16 temp_r0;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = ((u16) data->unk_00) - 1;
  if (temp_r0 << 0x10 <= 0)
  {
    data->unk_00 = 0x1EU;
    self->state = self->substate;
    Entity_PlaySoundIfOnScreen(self, 0xCC);
  }
  if (!(0x20 & ((u16) data->unk_00)))
  {
    Entity3D_RaiseEffectPower(data);
    if (1 & ((u16) data->unk_00))
    {
      Entity3D_EmitTrail(self, data);
    }
  }
  else
  {
    data->unk_05 -= 7;
  }
}

void Entity3D_State7(struct Entity *a, struct Entity3DData *b)
{
  s32 v[3];
  if (--b->unk_00 <= 0)
  {
    b->unk_00 = b->unk_06;
    a->state = 8;
  }
  if (((u16) b->unk_00) & 1)
  {
    Entity3D_EmitTrail(a, b);
  }
  Entity3D_RaiseEffectPower(b);
  a->velX += a->accelX;
  a->velZ += a->accelZ;
  Entity3D_PredictPosition(a, v);
  if (MapCollision_TestDir(v, a->direction))
  {
    if (b->unk_0A <= 0)
    {
      s32 d = Entity_GetDirection8ToPlayer(a);
      if (d == -1)
      {
        d = 0;
      }
      b->unk_04 = Direction_GetTurnSign(d, a->direction);
      if (b->unk_04 != 0)
      {
        b->unk_04 = b->unk_04 * 2 + a->direction;
      }
      else
      {
        b->unk_04 = a->direction + 2;
      }
      b->unk_04 &= 7;
    }
    else
    {
      b->unk_04 = Entity_GetDirection8ToPlayer(a);
    }
    b->unk_00 = 80;
    a->state = 9;
    a->substate = 2;
  }
}

void Entity3D_State8(struct Entity *self, struct Entity3DData *data)
{
  s32 sp0[3];
  s32 var_r7;
  s32 temp_r0_2;
  s32 temp_r0;
  var_r7 = 0;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = ((u16) data->unk_00) - 1;
  if (temp_r0 << 0x10 <= 0)
  {
    var_r7 = 1;
  }
  Entity3D_PredictPosition(self, sp0);
  if (MapCollision_TestDir(sp0, self->direction) != 0)
  {
    var_r7 = 1;
  }
  if (0 != var_r7)
  {
    if (data->unk_0A <= 0)
    {
      temp_r0_2 = Direction_GetTurnSign(Entity_GetDirection8ToPlayer(self), self->direction);
      data->unk_04 = temp_r0_2;
      if (0 != temp_r0_2 << 0x18)
      {
        data->unk_04 = data->unk_04 * 2 + ((u8) self->direction);
      }
      else
      {
        data->unk_04 = ((u8) self->direction) + 2;
      }
      data->unk_04 = 7 & ((u8) data->unk_04);
    }
    else
    {
      data->unk_04 = Entity_GetDirection8ToPlayer(self);
    }
    data->unk_00 = 0x50U;
    self->state = 9;
    self->substate = 2;
  }
}

void Entity3D_State9(struct Entity *a, struct Entity3DData *b)
{
  s32 r;
  if (b->unk_0A > 0)
  {
    b->unk_04 = Entity_GetDirection8ToPlayer(a);
  }
  if (a->direction != b->unk_04 && b->unk_00 % 8 == 0)
  {
    s32 q;
    q = Sqrt(a->velX * a->velX + a->velZ * a->velZ);
    if (q > 0x7F)
    {
      a->direction = Direction_StepToward(b->unk_04, a->direction);
    }
  }
  r = Entity3D_GetSpeedFromHp(a);
  if (VecXZ_ClampAndDecelerate(&a->velX, r, r / 64) <= 0)
  {
    b->unk_00 = 1;
  }
  if (--b->unk_00 <= 0)
  {
    a->velX = (a->velY = (a->velZ = 0));
    if (b->unk_0A > 0)
    {
      b->unk_00 = b->unk_08;
    }
    else
    {
      b->unk_00 = 60;
    }
    a->state = 0x16;
  }
}

void Entity3D_State12(struct Entity *self, struct Entity3DData *data)
{
  s32 v[3];
  struct Entity *t = Entity_FindTargetablePlayerInRadius(self, 0xB504);
  if (t != 0)
  {
    s32 d = Vec3_GetDirection8(&self->posX, &t->posX, v);
    s32 z = 0;
    data->unk_04 = d;
    data->unk_00 = 16;
    data->unk_08 = z;
    Vec3_FromDirection(data->unk_04, v, 32, 0);
    self->accelX = self->posX + M2C_FIELD((struct Entity *) v, s32 *, 0);
    self->accelY = self->posY + ((struct Entity *) v)->posX;
    self->accelZ = self->posZ + ((struct Entity *) v)->posY;
    self->state = 3;
    self->substate = 13;
  }
  else
  {
    self->state = 2;
  }
}

void Entity3D_State13(struct Entity *self, struct Entity3DData *data)
{
  Entity3D_SetAccelToward(self, data, &self->accelX);
  data->unk_00 = 0x1E;
  self->state = 7;
  Entity_PlaySoundIfOnScreen(self, 0xCC);
}

void Entity3D_State10(struct Entity *self, struct Entity3DData *data)
{
  s32 sp0[3];
  struct Entity *temp_r0;
  temp_r0 = Entity_FindTargetablePlayerInRadius(self, 0xB504);
  if (temp_r0 != 0)
  {
    data->unk_04 = Vec3_GetDirection8(&self->posX, &temp_r0->posX, sp0);
    data->unk_00 = 0x10;
    data->unk_08 = 0x1E;
    self->accelX = temp_r0->posX;
    self->accelY = temp_r0->posY;
    self->accelZ = temp_r0->posZ;
    self->state = 3;
    self->substate = 0xB;
  }
}

typedef struct { s32 x, y, z; } V3_001338;
extern s32 gEntity3DMuzzleOffsets_001338[][4] __asm__("gEntity3DMuzzleOffsets");

void Entity3D_State11(struct Entity *e, struct Entity3DData *p)
{
  V3_001338 v;
  V3_001338 w;
  V3_001338 u;
  s32 a;
  s32 i;
  s32 b;
  if (p->unk_08 == 30)
  {
    ((struct Entity *) (&v))->posX = e->posY + 0xC00;
    M2C_FIELD((struct Entity *) (&v), s32 *, 0) = e->posX + (gEntity3DMuzzleOffsets_001338[e->direction][0] << 8);
    ((struct Entity *) (&v))->posY = e->posZ + (gEntity3DMuzzleOffsets_001338[e->direction][1] << 8);
    Entity71_Spawn((struct Entity *) (&v));
    M2C_FIELD((struct Entity *) (&v), s32 *, 0) = e->posX + (gEntity3DMuzzleOffsets_001338[e->direction][2] << 8);
    ((struct Entity *) (&v))->posY = e->posZ + (gEntity3DMuzzleOffsets_001338[e->direction][3] << 8);
    Entity71_Spawn((struct Entity *) (&v));
  }
  if (--p->unk_08 <= 0)
  {
    a = Vec3_GetDirection8(&e->accelX, &e->posX, (struct Entity *) (&u)) - 2;
    a &= 7;
    a <<= 5;
    for (i = -10; i <= 10; i += 10)
    {
      b = a + i;
      M2C_FIELD((struct Entity *) (&w), s32 *, 0) = (gSineTable[b + 0x40 & 0xFF] >> 4) * 5 / 2;
      ((struct Entity *) (&w))->posX = 0;
      ((struct Entity *) (&w))->posY = (gSineTable[b & 0xFF] >> 4) * 5 / 2;
      M2C_FIELD((struct Entity *) (&v), s32 *, 0) = e->posX + M2C_FIELD((struct Entity *) (&w), s32 *, 0) * 10;
      ((struct Entity *) (&v))->posX = e->posY + 0x800;
      ((struct Entity *) (&v))->posY = e->posZ + ((struct Entity *) (&w))->posY * 10;
      Entity56_Spawn((struct Entity *) (&v), (struct Entity *) (&w), e->type);
      m4aSongNumStart(0xAC);
    }

    p->unk_00 = 60;
    e->state = 22;
    e->substate = 2;
  }
}

void Entity3D_State14(struct Entity *self, struct Entity3DData *data)
{
  s32 v[3];
  s32 w[3];
  struct Entity *p = self->stats->unk_20;
  s32 x = (self->posX >> 8) - M2C_FIELD(p, s16 *, 4);
  s32 z = (self->posZ >> 8) - M2C_FIELD(p, s16 *, 6);
  if (x * x + z * z < 64)
  {
    data->unk_04 = (Random_Next() & 1) ? (2) : (6);
    self->state = 18;
  }
  else
  {
    M2C_FIELD((struct Entity *) v, s32 *, 0) = M2C_FIELD(p, s16 *, 4) << 8;
    ((struct Entity *) v)->posX = 0;
    ((struct Entity *) v)->posY = M2C_FIELD(p, s16 *, 6) << 8;
    data->unk_04 = Vec3_GetDirection8(&self->posX, v, w);
    data->unk_00 = 16;
    self->state = 3;
    self->substate = 15;
  }
}

void Entity3D_State15(struct Entity *self, struct Entity3DData *arg1)
{
  s32 v[3];
  struct Entity *p = self->stats->unk_20;
  M2C_FIELD((struct Entity *) v, s32 *, 0) = M2C_FIELD(p, s16 *, 4) << 8;
  ((struct Entity *) v)->posX = 0;
  ((struct Entity *) v)->posY = M2C_FIELD(p, s16 *, 6) << 8;
  Entity3D_SetAccelToward(self, arg1, v);
  arg1->unk_00 = 30;
  self->state = 16;
}

void Entity3D_State16(struct Entity *a, struct Entity3DData *b)
{
  s32 v[3];
  struct Entity *s;
  s32 x;
  s32 z;
  if (--b->unk_00 <= 0)
  {
    b->unk_00 = b->unk_06;
    a->state = 17;
  }
  if (((u16) b->unk_00) & 1)
  {
    Entity3D_EmitTrail(a, b);
  }
  Entity3D_RaiseEffectPower(b);
  a->velX += a->accelX;
  a->velZ += a->accelZ;
  Entity3D_PredictPosition(a, v);
  s = a->stats->unk_20;
  x = (M2C_FIELD((struct Entity *) v, s32 *, 0) >> 8) - M2C_FIELD(s, s16 *, 4);
  z = (((struct Entity *) v)->posY >> 8) - M2C_FIELD(s, s16 *, 6);
  if (x * x + z * z <= 63)
  {
    b->unk_04 = (Random_Next() & 1) ? (2) : (6);
    b->unk_00 = 80;
    b->unk_08 = 0;
    a->state = 9;
    a->substate = 18;
  }
}

void Entity3D_State17(struct Entity *self, struct Entity3DData *data)
{
  s32 v[3];
  s32 f = 0;
  struct Entity *p;
  s32 x;
  s32 z;
  if (--data->unk_00 <= 0)
  {
    f = 1;
  }
  Entity3D_PredictPosition(self, v);
  p = self->stats->unk_20;
  x = (M2C_FIELD((struct Entity *) v, s32 *, 0) >> 8) - M2C_FIELD(p, s16 *, 4);
  z = (((struct Entity *) v)->posY >> 8) - M2C_FIELD(p, s16 *, 6);
  if (x * x + z * z < 64)
  {
    f = 1;
  }
  if (f)
  {
    data->unk_04 = (Random_Next() & 1) ? (2) : (6);
    data->unk_00 = 80;
    data->unk_08 = 0;
    self->state = 9;
    self->substate = 18;
  }
}

void Entity3D_State18(struct Entity *self, struct Entity3DData *data)
{
  data->unk_00 = 0x10;
  data->unk_06 = 0;
  self->state = 3;
  self->substate = 0x13;
}

void Entity3D_State19(struct Entity *self, struct Entity3DData *data)
{
  data->unk_00 = 0x5A;
  self->state = 6;
  self->substate = 0x14;
}

void Entity3D_State20(struct Entity *self, struct Entity3DData *data)
{
  data->unk_00 = 1;
  self->state = 0x15;
  data->unk_08 = 4;
}

typedef struct { s32 x, y, z; } V3_00168C;

void Entity3D_State21(struct Entity *e, struct Entity3DData *p)
{
  V3_00168C v;
  V3_00168C w;
  s32 a;
  s32 x;
  s32 z;
  if (p->unk_04 == 2)
    a = 0x80 - p->unk_06;
  else
    a = p->unk_06;
  a &= 0xFF;
  x = gSineTable[a + 0x40 & 0xFF] >> 4;
  e->velX = p->unk_00 * x / 100;
  e->velY = 0;
  z = gSineTable[a & 0xFF] >> 4;
  e->velZ = p->unk_00 * z / 100;
  M2C_FIELD((struct Entity *) (&v), s32 *, 0) = (((struct Entity *) (&v))->posX = (((struct Entity *) (&v))->posY = 0));
  e->direction = Vec3_GetDirection8((struct Entity *) (&v), &e->velX, (struct Entity *) (&w));
  if (--p->unk_08 <= 0)
  {
    p->unk_08 = 4;
    M2C_FIELD((struct Entity *) (&w), s32 *, 0) = x * 5 / 2;
    ((struct Entity *) (&w))->posX = 0;
    ((struct Entity *) (&w))->posY = z * 5 / 2;
    M2C_FIELD((struct Entity *) (&v), s32 *, 0) = e->posX + M2C_FIELD((struct Entity *) (&w), s32 *, 0) * 10;
    ((struct Entity *) (&v))->posX = e->posY + 0x800;
    ((struct Entity *) (&v))->posY = e->posZ + ((struct Entity *) (&w))->posY * 10;
    Entity56_Spawn((struct Entity *) (&v), (struct Entity *) (&w), e->type);
    if (p->unk_02 & 0x100)
    {
      p->unk_02 &= 0xFEFF;
    }
    else
    {
      m4aSongNumStart(0xAC);
      p->unk_02 |= 0x100;
    }
  }
  if (p->unk_00 <= 99)
  {
    if (((s16) (p->unk_00 % 8)) == 1)
      Entity3D_EmitTrail(e, p);
    Entity3D_RaiseEffectPower(p);
    p->unk_00 += 4;
    p->unk_06 += 4;
  }
  else
  {
    p->unk_00 = 100;
    p->unk_06 += 5;
  }
  if (p->unk_06 > 0x3FF)
  {
    if (p->unk_04 == 2)
      p->unk_04 = e->direction - 3 & 7;
    else
      p->unk_04 = e->direction + 3 & 7;
    p->unk_00 = 80;
    p->unk_08 = 180;
    e->state = 9;
    e->substate = 2;
  }
}

void Entity3D_State22(struct Entity *self, struct Entity3DData *data)
{
  u16 v0;
  v0 = data->unk_00;
  data->unk_00 = ((u16) data->unk_00) - 1;
  if (v0 - 1 << 0x10 > 0)
  {
    return;
  }
  self->state = self->substate;
}

void Entity3D_State23(struct Entity *self, struct Entity3DData *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->unk_00 = 0xF0;
  self->state = 0x18;
  m4aSongNumStart(0x108);
  BossKill_SetPending(self->type);
}

void Entity3D_State24(struct Entity *a, struct Entity3DData *b)
{
  s32 v[3];
  if (--b->unk_00 <= 0)
  {
    Sound_StopSongIfCurrent(0x108);
    a->state = 25;
    Entity8A_Spawn(&a->posX, 0x200);
    m4aSongNumStart(0x109);
  }
  if (b->unk_00 % 8 == 0)
  {
    s32 x;
    s32 y;
    x = Random_Next() % 32 << 8;
    x += -0x1000;
    y = a->posX;
    y += x;
    M2C_FIELD((struct Entity *) v, s32 *, 0) = y;
    ((struct Entity *) v)->posX = a->posY;
    x = Random_Next() % 32 << 8;
    x += -0x1000;
    y = a->posZ;
    y += x;
    ((struct Entity *) v)->posY = y;
    Entity8A_Spawn(v, 0x100);
  }
}

void Entity3D_State25(struct Entity *self, struct Entity3DData *data)
{
  if (IsWorld10() != 0)
  {
    Enemy_DropRewards(self, &self->posX, 0xAB);
  }
  else
  {
    Enemy_DropRewards(self, &self->posX, self->type);
  }
  Sprite_Free(self->sprite);
  Sprite_Free(M2C_FIELD(data, u32 *, 0xC));
  StatsPool_Free(self->stats);
  Entity_Clear(self);
}

void Entity3D_Update(struct Entity *a)
{
  s32 v[3];
  s32 d;
  struct Entity *t;
  struct Stats *s = a->stats;
  struct Entity3DData *q = ENTITY_DATA(a, Entity3DData);
  if (!(q->unk_02 & 0x8000))
  {
    t = Entity_CheckPlayerContact(a, (q->unk_02 >> 5 & 1) == 0, &d);
    if (t)
    {
      Player_RequestKnockback(t, d, 2, 1);
      q->unk_02 |= 0x20;
    }
    else
    {
      q->unk_02 &= 0xFFDF;
    }
  }
  gEntity3DStateFuncs[a->state](a, q);
  if (a->active)
  {
    M2C_FIELD((struct Entity *) v, s32 *, 0) = 0;
    ((struct Entity *) v)->posX = 0;
    ((struct Entity *) v)->posY = 0;
    d = Vec3_GetDirection8(v, &a->velX, v);
    if (MapCollision_TestDir(&a->posX, d) == 0)
    {
      a->posX += a->velX;
      a->posY += a->velY;
      a->posZ += a->velZ;
      q->unk_02 &= 0xFFFE;
    }
    else
    {
      q->unk_02 |= 1;
    }
    if (((s8) q->unk_05) > 0)
    {
      M2C_FIELD(q, s8 *, 5)--;
    }
    else
    {
      q->unk_05 = 0;
    }
    if (s->unk_00 <= 0 && !(q->unk_02 & 0x8000))
    {
      a->state = 23;
      q->unk_02 |= 0x8000;
      BossTimer_Stop();
    }
  }
}
