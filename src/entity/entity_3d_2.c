#include "global.h"

s32 sub_08000CBC(struct Entity *self)
{
  s16 temp_r1;
  struct Stats *temp_r0;
  temp_r0 = self->stats;
  temp_r1 = temp_r0->unk_02;
  return (((s32) ((temp_r1 - temp_r0->unk_00) * 0x300)) / temp_r1) + 0x200;
}

void sub_08000CE0(struct Entity3DData *arg0)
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

INCLUDE_ASM("asm/nonmatchings/entity/entity_3d_2", sub_08000CFC);

void sub_08000D90(struct Entity *self, u8 *arg1)
{
  s32 temp_r0;
  s32 temp_r0_3;
  s32 var_r4;
  u16 temp_r0_2;
  var_r4 = sub_08000CBC(self);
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

void sub_08000DF0(struct Entity *self, struct Entity3DData *data, u8 *arg2)
{
  s32 temp_r1;
  s32 temp_r1_2;
  s32 temp_r2;
  s32 temp_r4_2;
  s32 temp_r5;
  s32 temp_r6;
  u16 temp_r4;
  temp_r6 = sub_08000CBC(self);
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

INCLUDE_ASM("asm/nonmatchings/entity/entity_3d_2", Entity3D_State2);

void Entity3D_State3(struct Entity *self, struct Entity3DData *data)
{
  s32 v0;
  if (self->direction == data->unk_04)
  {
    self->state = (u8) self->substate;
    return;
  }
  v0 = data->unk_00 - 1;
  data->unk_00 = v0;
  if (((s32) (v0 << 0x10)) <= 0)
  {
    self->direction = (s8) sub_08006784((s32) data->unk_04, (s32) self->direction);
    data->unk_00 = 0x10U;
  }
}

void Entity3D_State4(struct Entity *self, struct Entity3DData *data)
{
  s32 v[3];
  u8 *t = sub_08006590(self, 0xB504);
  if (t != 0)
  {
    ((u8 *) data)[4] = sub_08053200(((u8 *) self) + 4, t + 4, v);
    data->unk_00 = 16;
    data->unk_08 = 60;
    sub_08027B50(data->unk_04, v, 32, 0);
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
  sub_08000DF0(self, data, ((u8 *) self) + 0x1C);
  data->unk_00 = 0x5A;
  self->state = 6;
  self->substate = 7;
  sub_08024B10(self, 0xCC);
}

void Entity3D_State6(struct Entity *self, struct Entity3DData *data)
{
  u16 temp_r0;
  temp_r0 = data->unk_00 - 1;
  data->unk_00 = data->unk_00 - 1;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    data->unk_00 = 0x1EU;
    self->state = (u8) self->substate;
    sub_08024B10(self, 0xCC);
  }
  if (!(0x20 & data->unk_00))
  {
    sub_08000CE0(data);
    if (1 & data->unk_00)
    {
      sub_08000CFC(self, data);
    }
  }
  else
  {
    data->unk_05 = (u8) (data->unk_05 - 7);
  }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3d_2", Entity3D_State7);

void Entity3D_State8(struct Entity *self, struct Entity3DData *data)
{
  s32 sp0[3];
  s32 var_r7;
  s32 temp_r0_2;
  s32 temp_r0;
  var_r7 = 0;
  temp_r0 = data->unk_00 - 1;
  data->unk_00 = data->unk_00 - 1;
  if ((temp_r0 << 0x10) <= 0)
  {
    var_r7 = 1;
  }
  sub_08000D90(self, (u8 *) sp0);
  if (sub_080511E0((u8 *) sp0, self->direction) != 0)
  {
    var_r7 = 1;
  }
  if (0 != var_r7)
  {
    if (data->unk_0A <= 0)
    {
      temp_r0_2 = sub_080067BC(sub_080066B8(self), self->direction);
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
      data->unk_04 = (s8) sub_080066B8(self);
    }
    data->unk_00 = 0x50U;
    self->state = 9;
    self->substate = 2;
  }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3d_2", Entity3D_State9);

void Entity3D_State12(struct Entity *self, struct Entity3DData *data)
{
  s32 v[3];
  u8 *t = sub_08006590(self, 0xB504);
  if (t != 0)
  {
    s32 d = sub_08053200(((u8 *) self) + 4, t + 4, v);
    s32 z = 0;
    ((u8 *) data)[4] = d;
    data->unk_00 = 16;
    data->unk_08 = z;
    sub_08027B50(data->unk_04, v, 32, 0);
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
  sub_08000DF0(self, data, ((u8 *) self) + 0x1C);
  data->unk_00 = 0x1E;
  self->state = 7;
  sub_08024B10(self, 0xCC);
}

void Entity3D_State10(struct Entity *self, struct Entity3DData *data)
{
  s32 sp0[3];
  u8 *temp_r0;
  temp_r0 = sub_08006590(self, 0xB504);
  if (temp_r0 != 0)
  {
    data->unk_04 = (s8) sub_08053200(((u8 *) self) + 4, temp_r0 + 4, (u8 *) sp0);
    data->unk_00 = 0x10;
    data->unk_08 = 0x1E;
    self->accelX = (s32) M2C_FIELD(temp_r0, s32 *, 4);
    self->accelY = (s32) M2C_FIELD(temp_r0, s32 *, 8);
    self->accelZ = (s32) M2C_FIELD(temp_r0, s32 *, 0xC);
    self->state = 3;
    self->substate = 0xB;
  }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3d_2", Entity3D_State11);

void Entity3D_State14(struct Entity *self, struct Entity3DData *data)
{
  s32 v[3];
  s32 w[3];
  s16 *p = M2C_FIELD(self->stats, s16 **, 0x20);
  s32 x = (self->posX >> 8) - p[2];
  s32 z = (self->posZ >> 8) - p[3];
  if (((x * x) + (z * z)) < 64)
  {
    ((u8 *) data)[4] = (sub_08054DF8() & 1) ? (2) : (6);
    ((u8 *) self)[2] = 18;
  }
  else
  {
    v[0] = p[2] << 8;
    v[1] = 0;
    v[2] = p[3] << 8;
    ((u8 *) data)[4] = sub_08053200(((u8 *) self) + 4, v, w);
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
  sub_08000DF0(self, (u8 *) arg1, (u8 *) v);
  arg1[0] = 30;
  ((u8 *) self)[2] = 16;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3d_2", Entity3D_State16);

void Entity3D_State17(struct Entity *self, struct Entity3DData *data)
{
  s32 v[3];
  s32 f = 0;
  s16 *p;
  s32 x;
  s32 z;
  if ((--M2C_FIELD(data, s16 *, 0)) <= 0)
  {
    f = 1;
  }
  sub_08000D90(self, (u8 *) v);
  p = M2C_FIELD(self->stats, s16 **, 0x20);
  x = (v[0] >> 8) - p[2];
  z = (v[2] >> 8) - p[3];
  if (((x * x) + (z * z)) < 64)
  {
    f = 1;
  }
  if (f)
  {
    ((u8 *) data)[4] = (sub_08054DF8() & 1) ? (2) : (6);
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

INCLUDE_ASM("asm/nonmatchings/entity/entity_3d_2", Entity3D_State21);

void Entity3D_State22(struct Entity *self, struct Entity3DData *data)
{
  u16 v0;
  v0 = data->unk_00;
  data->unk_00 = data->unk_00 - 1;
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
  sub_08023FB0((s32) self->type);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3d_2", Entity3D_State24);

void Entity3D_State25(struct Entity *self, struct Entity3DData *data)
{
  if (sub_08025044() != 0)
  {
    sub_0804E360((s32) self, (s32) (((u8 *) self) + 4), 0xAB);
  }
  else
  {
    sub_0804E360((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
  }
  sub_080344B0((u32) self->sprite);
  sub_080344B0(data->unk_0C);
  sub_080526B4((s32) self->stats);
  sub_08052FE0((s32) self);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3d_2", Entity3D_Update);
