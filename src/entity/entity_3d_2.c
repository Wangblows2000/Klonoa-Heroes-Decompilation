#include "global.h"

s32 Entity3D_GetSpeedFromHp(struct Entity *self)
{
  s16 temp_r1;
  struct Stats *temp_r0;
  temp_r0 = self->stats;
  temp_r1 = temp_r0->unk_02;
  return (((s32) ((temp_r1 - temp_r0->unk_00) * 0x300)) / temp_r1) + 0x200;
}

void Entity3D_RaiseEffectPower(struct Entity3DData *arg0)
{
  if (((s32) ((s8) arg0->unk_05)) < 0x5c)
  {
    arg0->unk_05 = arg0->unk_05 + 8;
  }
  else
  {
    arg0->unk_05 = 0x64;
  }
}

extern s32 gEntity3DTrailOffsets_000CFC[][2] __asm__("gEntity3DTrailOffsets");

void Entity3D_EmitTrail(struct Entity *a, struct Entity3DData *b)
{
  s32 v[3];
  s32 w[3];
  s32 n = ((s8) b->unk_05) + 10;
  v[0] = a->posX + (gEntity3DTrailOffsets_000CFC[a->direction][0] << 8);
  v[1] = a->posY + 0x800;
  v[2] = a->posZ + (gEntity3DTrailOffsets_000CFC[a->direction][1] << 8);
  Vec3_FromDirection((a->direction + 4) & 7, w, n, 100);
  w[0] += (Random_Next() & 0xFF) - 0x7F;
  w[1] += Random_Next() & 0x1F;
  w[2] += (Random_Next() & 0xFF) - 0x7F;
  Entity69_Spawn(v, w);
}

void Entity3D_PredictPosition(struct Entity *self, u8 *arg1)
{
  s32 temp_r0;
  s32 temp_r0_3;
  s32 var_r4;
  u16 temp_r0_2;
  var_r4 = Entity3D_GetSpeedFromHp(self);
  temp_r0 = self->velX;
  temp_r0_2 = Sqrt((temp_r0 * temp_r0) + (self->velZ * self->velZ));
  if (var_r4 < 0)
  {
    var_r4 += 0x3F;
  }
  temp_r0_3 = ((s32) ((((s32) temp_r0_2) / ((s32) (var_r4 >> 6))) * 6)) / 10;
  M2C_FIELD(arg1, s32 *, 0) = (s32) (self->posX + (self->velX * temp_r0_3));
  M2C_FIELD(arg1, s32 *, 4) = 0;
  M2C_FIELD(arg1, s32 *, 8) = (s32) (self->posZ + (M2C_FIELD(((u8 *) self) + 0x18, s32 *, 0x0) * temp_r0_3));
}

void Entity3D_SetAccelToward(struct Entity *self, struct Entity3DData *data, u8 *arg2)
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
  temp_r1 = M2C_FIELD(arg2, s32 *, 8) - self->posZ;
  temp_r1_2 = temp_r1 >> 8;
  temp_r4 = Sqrt((temp_r2 * temp_r2) + (temp_r1_2 * temp_r1_2));
  data->unk_06 = (s16) (((s32) (temp_r4 - (((s32) (temp_r6 * 0xF)) >> 8))) / ((s32) (temp_r6 >> 8)));
  temp_r4_2 = temp_r4 << 8;
  self->accelX = (s32) (((s32) (((s32) (temp_r5 * temp_r6)) / temp_r4_2)) / 30);
  self->accelZ = (s32) (((s32) (((s32) (temp_r1 * temp_r6)) / temp_r4_2)) / 30);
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
    ((u8 *) a)[2] = 12;
  }
  else
  {
    n = (M2C_FIELD(a->stats, s16 *, 0) * 4) / M2C_FIELD(a->stats, s16 *, 2);
    if (n < 0)
    {
      n = 0;
    }
    if (n > 3)
    {
      n = 3;
    }
    if (((u8 *) a)[1] == 61)
    {
      k = t1[(Random_Next() & 7) + (n * 8)];
    }
    else
    {
      k = t2[(Random_Next() & 7) + (n * 8)];
    }
    switch (k)
    {
      default:

      case 0:
      {
        s32 z = 0;
        ((u8 *) a)[2] = 4;
        b->unk_0A = z;
        break;
      }

      case 1:
        ((u8 *) a)[2] = 10;
        break;

      case 2:
        ((u8 *) a)[2] = 12;
        b->unk_0A = 3;
        break;

      case 3:
        ((u8 *) a)[2] = 14;
        break;

    }

  }
}

void Entity3D_State3(struct Entity *self, struct Entity3DData *data)
{
  s32 v0;
  if (self->direction == data->unk_04)
  {
    self->state = (u8) self->substate;
    return;
  }
  v0 = ((u16) data->unk_00) - 1;
  data->unk_00 = v0;
  if (((s32) (v0 << 0x10)) <= 0)
  {
    self->direction = (s8) Direction_StepToward((s32) data->unk_04, (s32) self->direction);
    data->unk_00 = 0x10U;
  }
}

void Entity3D_State4(struct Entity *self, struct Entity3DData *data)
{
  s32 v[3];
  u8 *t = Entity_FindTargetablePlayerInRadius(self, 0xB504);
  if (t != 0)
  {
    ((u8 *) data)[4] = Vec3_GetDirection8(((u8 *) self) + 4, t + 4, v);
    data->unk_00 = 16;
    data->unk_08 = 60;
    Vec3_FromDirection(data->unk_04, v, 32, 0);
    self->accelX = self->posX + v[0];
    self->accelY = self->posY + v[1];
    self->accelZ = self->posZ + v[2];
    ((u8 *) self)[2] = 3;
    ((u8 *) self)[3] = 5;
  }
  else
  {
    ((u8 *) self)[2] = 2;
  }
}

void Entity3D_State5(struct Entity *self, struct Entity3DData *data)
{
  Entity3D_SetAccelToward(self, data, ((u8 *) self) + 0x1C);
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
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    data->unk_00 = 0x1EU;
    self->state = (u8) self->substate;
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
    data->unk_05 = (u8) (data->unk_05 - 7);
  }
}

void Entity3D_State7(struct Entity *a, struct Entity3DData *b)
{
  s32 v[3];
  if ((--b->unk_00) <= 0)
  {
    b->unk_00 = b->unk_06;
    ((u8 *) a)[2] = 8;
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
      if (d == (-1))
      {
        d = 0;
      }
      b->unk_04 = Direction_GetTurnSign(d, a->direction);
      if (b->unk_04 != 0)
      {
        b->unk_04 = (b->unk_04 * 2) + a->direction;
      }
      else
      {
        b->unk_04 = a->direction + 2;
      }
      b->unk_04 = b->unk_04 & 7;
    }
    else
    {
      b->unk_04 = Entity_GetDirection8ToPlayer(a);
    }
    b->unk_00 = 80;
    ((u8 *) a)[2] = 9;
    ((u8 *) a)[3] = 2;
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
  if ((temp_r0 << 0x10) <= 0)
  {
    var_r7 = 1;
  }
  Entity3D_PredictPosition(self, (u8 *) sp0);
  if (MapCollision_TestDir((u8 *) sp0, self->direction) != 0)
  {
    var_r7 = 1;
  }
  if (0 != var_r7)
  {
    if (data->unk_0A <= 0)
    {
      temp_r0_2 = Direction_GetTurnSign(Entity_GetDirection8ToPlayer(self), self->direction);
      data->unk_04 = temp_r0_2;
      if (0 != (temp_r0_2 << 0x18))
      {
        data->unk_04 = (data->unk_04 * 2) + ((u8) self->direction);
      }
      else
      {
        data->unk_04 = ((u8) self->direction) + 2;
      }
      data->unk_04 = (s8) (7 & ((u8) data->unk_04));
    }
    else
    {
      data->unk_04 = (s8) Entity_GetDirection8ToPlayer(self);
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
  if ((a->direction != b->unk_04) && ((b->unk_00 % 8) == 0))
  {
    s32 q;
    q = Sqrt((a->velX * a->velX) + (a->velZ * a->velZ));
    if (q > 0x7F)
    {
      a->direction = Direction_StepToward(b->unk_04, a->direction);
    }
  }
  r = Entity3D_GetSpeedFromHp(a);
  if (VecXZ_ClampAndDecelerate(((u8 *) a) + 0x10, r, r / 64) <= 0)
  {
    b->unk_00 = 1;
  }
  if ((--b->unk_00) <= 0)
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
    ((u8 *) a)[2] = 0x16;
  }
}

void Entity3D_State12(struct Entity *self, struct Entity3DData *data)
{
  s32 v[3];
  u8 *t = Entity_FindTargetablePlayerInRadius(self, 0xB504);
  if (t != 0)
  {
    s32 d = Vec3_GetDirection8(((u8 *) self) + 4, t + 4, v);
    s32 z = 0;
    ((u8 *) data)[4] = d;
    data->unk_00 = 16;
    data->unk_08 = z;
    Vec3_FromDirection(data->unk_04, v, 32, 0);
    self->accelX = self->posX + v[0];
    self->accelY = self->posY + v[1];
    self->accelZ = self->posZ + v[2];
    ((u8 *) self)[2] = 3;
    ((u8 *) self)[3] = 13;
  }
  else
  {
    ((u8 *) self)[2] = 2;
  }
}

void Entity3D_State13(struct Entity *self, struct Entity3DData *data)
{
  Entity3D_SetAccelToward(self, data, ((u8 *) self) + 0x1C);
  data->unk_00 = 0x1E;
  self->state = 7;
  Entity_PlaySoundIfOnScreen(self, 0xCC);
}

void Entity3D_State10(struct Entity *self, struct Entity3DData *data)
{
  s32 sp0[3];
  u8 *temp_r0;
  temp_r0 = Entity_FindTargetablePlayerInRadius(self, 0xB504);
  if (temp_r0 != 0)
  {
    data->unk_04 = (s8) Vec3_GetDirection8(((u8 *) self) + 4, temp_r0 + 4, (u8 *) sp0);
    data->unk_00 = 0x10;
    data->unk_08 = 0x1E;
    self->accelX = (s32) M2C_FIELD(temp_r0, s32 *, 4);
    self->accelY = (s32) M2C_FIELD(temp_r0, s32 *, 8);
    self->accelZ = (s32) M2C_FIELD(temp_r0, s32 *, 0xC);
    self->state = 3;
    self->substate = 0xB;
  }
}

typedef struct Pc_s001338 { s16 f0, f2, f4, f6, f8; } Pc_001338;
typedef struct { s32 x, y, z; } V3_001338;
typedef struct St_s001338 { s16 f0, f2; u8 p4[0x28]; s16 f2C; u8 p2E[2]; s8 f30; } St_001338;
typedef struct Ent_s001338 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; u32 flags; void *spr; struct St_s001338 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_001338;
extern s32 gEntity3DMuzzleOffsets_001338[][4] __asm__("gEntity3DMuzzleOffsets");

void Entity3D_State11(void *e, void *p) {
    V3_001338 v, w, u;
    s32 a, i, b;
    if (((Pc_001338 *) p)->f8 == 30) {
        v.y = ((Ent_001338 *) e)->y + 0xC00;
        v.x = ((Ent_001338 *) e)->x + (gEntity3DMuzzleOffsets_001338[((Ent_001338 *) e)->dir][0] << 8);
        v.z = ((Ent_001338 *) e)->z + (gEntity3DMuzzleOffsets_001338[((Ent_001338 *) e)->dir][1] << 8);
        Entity71_Spawn((u8 *) &v);
        v.x = ((Ent_001338 *) e)->x + (gEntity3DMuzzleOffsets_001338[((Ent_001338 *) e)->dir][2] << 8);
        v.z = ((Ent_001338 *) e)->z + (gEntity3DMuzzleOffsets_001338[((Ent_001338 *) e)->dir][3] << 8);
        Entity71_Spawn((u8 *) &v);
    }
    if (--((Pc_001338 *) p)->f8 <= 0) {
        a = Vec3_GetDirection8((u8 *) &((Ent_001338 *) e)->ax, (u8 *) &((Ent_001338 *) e)->x, (u8 *) &u) - 2;
        a &= 7;
        a <<= 5;
        for (i = -10; i <= 10; i += 10) {
            b = a + i;
            w.x = (gSineTable[(b + 0x40) & 0xFF] >> 4) * 5 / 2;
            w.y = 0;
            w.z = (gSineTable[b & 0xFF] >> 4) * 5 / 2;
            v.x = ((Ent_001338 *) e)->x + w.x * 10;
            v.y = ((Ent_001338 *) e)->y + 0x800;
            v.z = ((Ent_001338 *) e)->z + w.z * 10;
            Entity56_Spawn((u8 *) &v, (u8 *) &w, ((Ent_001338 *) e)->f1);
            m4aSongNumStart(0xAC);
        }
        ((Pc_001338 *) p)->f0 = 60;
        ((Ent_001338 *) e)->f2 = 22;
        ((Ent_001338 *) e)->f3 = 2;
    }
}

void Entity3D_State14(struct Entity *self, struct Entity3DData *data)
{
  s32 v[3];
  s32 w[3];
  s16 *p = M2C_FIELD(self->stats, s16 **, 0x20);
  s32 x = (self->posX >> 8) - p[2];
  s32 z = (self->posZ >> 8) - p[3];
  if (((x * x) + (z * z)) < 64)
  {
    ((u8 *) data)[4] = (Random_Next() & 1) ? (2) : (6);
    ((u8 *) self)[2] = 18;
  }
  else
  {
    v[0] = p[2] << 8;
    v[1] = 0;
    v[2] = p[3] << 8;
    ((u8 *) data)[4] = Vec3_GetDirection8(((u8 *) self) + 4, v, w);
    data->unk_00 = 16;
    ((u8 *) self)[2] = 3;
    ((u8 *) self)[3] = 15;
  }
}

void Entity3D_State15(struct Entity *self, s16 *arg1)
{
  s32 v[3];
  s16 *p = M2C_FIELD(self->stats, s16 **, 0x20);
  v[0] = p[2] << 8;
  v[1] = 0;
  v[2] = p[3] << 8;
  Entity3D_SetAccelToward(self, (u8 *) arg1, (u8 *) v);
  arg1[0] = 30;
  ((u8 *) self)[2] = 16;
}

void Entity3D_State16(struct Entity *a, struct Entity3DData *b)
{
  s32 v[3];
  u8 *s;
  s32 x;
  s32 z;
  if ((--b->unk_00) <= 0)
  {
    b->unk_00 = b->unk_06;
    ((u8 *) a)[2] = 17;
  }
  if (((u16) b->unk_00) & 1)
  {
    Entity3D_EmitTrail(a, b);
  }
  Entity3D_RaiseEffectPower(b);
  a->velX += a->accelX;
  a->velZ += a->accelZ;
  Entity3D_PredictPosition(a, v);
  s = M2C_FIELD(a->stats, u8 **, 0x20);
  x = (v[0] >> 8) - M2C_FIELD(s, s16 *, 4);
  z = (v[2] >> 8) - M2C_FIELD(s, s16 *, 6);
  if (((x * x) + (z * z)) <= 63)
  {
    b->unk_04 = (Random_Next() & 1) ? (2) : (6);
    b->unk_00 = 80;
    b->unk_08 = 0;
    ((u8 *) a)[2] = 9;
    ((u8 *) a)[3] = 18;
  }
}

void Entity3D_State17(struct Entity *self, struct Entity3DData *data)
{
  s32 v[3];
  s32 f = 0;
  s16 *p;
  s32 x;
  s32 z;
  if ((--data->unk_00) <= 0)
  {
    f = 1;
  }
  Entity3D_PredictPosition(self, (u8 *) v);
  p = M2C_FIELD(self->stats, s16 **, 0x20);
  x = (v[0] >> 8) - p[2];
  z = (v[2] >> 8) - p[3];
  if (((x * x) + (z * z)) < 64)
  {
    f = 1;
  }
  if (f)
  {
    ((u8 *) data)[4] = (Random_Next() & 1) ? (2) : (6);
    data->unk_00 = 80;
    data->unk_08 = 0;
    ((u8 *) self)[2] = 9;
    ((u8 *) self)[3] = 18;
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
typedef struct St_s00168C { s16 f0, f2; u8 p4[0x28]; s16 f2C; u8 p2E[2]; s8 f30; } St_00168C;
typedef struct Ent_s00168C { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; u32 flags; void *spr; struct St_s00168C *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_00168C;
typedef struct Pe_s00168C { s16 f0; u16 f2; s8 f4; s16 f6, f8; } Pe_00168C;

void Entity3D_State21(void *e, void *p) {
    V3_00168C v, w;
    s32 a, x, z;
    if (((Pe_00168C *) p)->f4 == 2) a = 0x80 - ((Pe_00168C *) p)->f6;
    else a = ((Pe_00168C *) p)->f6;
    a &= 0xFF;
    x = gSineTable[(a + 0x40) & 0xFF] >> 4;
    ((Ent_00168C *) e)->vx = ((Pe_00168C *) p)->f0 * x / 100;
    ((Ent_00168C *) e)->vy = 0;
    z = gSineTable[a & 0xFF] >> 4;
    ((Ent_00168C *) e)->vz = ((Pe_00168C *) p)->f0 * z / 100;
    v.x = v.y = v.z = 0;
    ((Ent_00168C *) e)->dir = Vec3_GetDirection8((u8 *) &v, (u8 *) &((Ent_00168C *) e)->vx, (u8 *) &w);
    if (--((Pe_00168C *) p)->f8 <= 0) {
        ((Pe_00168C *) p)->f8 = 4;
        w.x = x * 5 / 2;
        w.y = 0;
        w.z = z * 5 / 2;
        v.x = ((Ent_00168C *) e)->x + w.x * 10;
        v.y = ((Ent_00168C *) e)->y + 0x800;
        v.z = ((Ent_00168C *) e)->z + w.z * 10;
        Entity56_Spawn((u8 *) &v, (u8 *) &w, ((Ent_00168C *) e)->f1);
        if (((Pe_00168C *) p)->f2 & 0x100) {
            ((Pe_00168C *) p)->f2 &= 0xFEFF;
        } else {
            m4aSongNumStart(0xAC);
            ((Pe_00168C *) p)->f2 |= 0x100;
        }
    }
    if (((Pe_00168C *) p)->f0 <= 99) {
        if ((s16) (((Pe_00168C *) p)->f0 % 8) == 1) Entity3D_EmitTrail((u8 *) e, (u8 *) p);
        Entity3D_RaiseEffectPower((u8 *) p);
        ((Pe_00168C *) p)->f0 += 4;
        ((Pe_00168C *) p)->f6 += 4;
    } else {
        ((Pe_00168C *) p)->f0 = 100;
        ((Pe_00168C *) p)->f6 += 5;
    }
    if (((Pe_00168C *) p)->f6 > 0x3FF) {
        if (((Pe_00168C *) p)->f4 == 2) ((Pe_00168C *) p)->f4 = (((Ent_00168C *) e)->dir - 3) & 7;
        else ((Pe_00168C *) p)->f4 = (((Ent_00168C *) e)->dir + 3) & 7;
        ((Pe_00168C *) p)->f0 = 80;
        ((Pe_00168C *) p)->f8 = 180;
        ((Ent_00168C *) e)->f2 = 9;
        ((Ent_00168C *) e)->f3 = 2;
    }
}

void Entity3D_State22(struct Entity *self, struct Entity3DData *data)
{
  u16 v0;
  v0 = (u16) data->unk_00;
  data->unk_00 = ((u16) data->unk_00) - 1;
  if (((v0 - 1) << 0x10) > 0)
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
  BossKill_SetPending((s32) self->type);
}

void Entity3D_State24(struct Entity *a, struct Entity3DData *b)
{
  s32 v[3];
  if ((--b->unk_00) <= 0)
  {
    Sound_StopSongIfCurrent(0x108);
    ((u8 *) a)[2] = 25;
    Entity8A_Spawn(((u8 *) a) + 4, 0x200);
    m4aSongNumStart(0x109);
  }
  if ((b->unk_00 % 8) == 0)
  {
    s32 x;
    s32 y;
    x = (Random_Next() % 32) << 8;
    x += -0x1000;
    y = a->posX;
    y += x;
    v[0] = y;
    v[1] = a->posY;
    x = (Random_Next() % 32) << 8;
    x += -0x1000;
    y = a->posZ;
    y += x;
    v[2] = y;
    Entity8A_Spawn(v, 0x100);
  }
}

void Entity3D_State25(struct Entity *self, struct Entity3DData *data)
{
  if (IsWorld10() != 0)
  {
    Enemy_DropRewards((s32) self, (s32) (((u8 *) self) + 4), 0xAB);
  }
  else
  {
    Enemy_DropRewards((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
  }
  Sprite_Free((u32) self->sprite);
  Sprite_Free(data->unk_0C);
  StatsPool_Free((s32) self->stats);
  Entity_Clear((s32) self);
}

void Entity3D_Update(struct Entity *a)
{
  s32 v[3];
  s32 d;
  u8 *t;
  u8 *s = a->stats;
  u8 *q = ((u8 *) a) + 0x44;
  if (!(M2C_FIELD(q, u16 *, 2) & 0x8000))
  {
    t = Entity_CheckPlayerContact(a, ((M2C_FIELD(q, u16 *, 2) >> 5) & 1) == 0, &d);
    if (t)
    {
      Player_RequestKnockback(t, d, 2, 1);
      M2C_FIELD(q, u16 *, 2) |= 0x20;
    }
    else
    {
      M2C_FIELD(q, u16 *, 2) &= 0xFFDF;
    }
  }
  gEntity3DStateFuncs[((u8 *) a)[2]](a, q);
  if (((u8 *) a)[0])
  {
    v[0] = 0;
    v[1] = 0;
    v[2] = 0;
    d = Vec3_GetDirection8(v, ((u8 *) a) + 16, v);
    if (MapCollision_TestDir(((u8 *) a) + 4, d) == 0)
    {
      a->posX += a->velX;
      a->posY += a->velY;
      a->posZ += a->velZ;
      M2C_FIELD(q, u16 *, 2) &= 0xFFFE;
    }
    else
    {
      M2C_FIELD(q, u16 *, 2) |= 1;
    }
    if (M2C_FIELD(q, s8 *, 5) > 0)
    {
      M2C_FIELD(q, s8 *, 5)--;
    }
    else
    {
      M2C_FIELD(q, s8 *, 5) = 0;
    }
    if ((M2C_FIELD(s, s16 *, 0) <= 0) && (!(M2C_FIELD(q, u16 *, 2) & 0x8000)))
    {
      ((u8 *) a)[2] = 23;
      M2C_FIELD(q, u16 *, 2) |= 0x8000;
      BossTimer_Stop();
    }
  }
}
