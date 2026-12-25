#include "global.h"

void sub_08005A0C(s32 arg0, u8 *arg1)
{
  s32 temp_r0;
  temp_r0 = sub_08024AB0((void *) arg0);
  if ((temp_r0 != 0) && (sub_080245E8(sub_080245B4(temp_r0), 0) == 0))
  {
    M2C_FIELD(arg1, u16 *, 2) = 0x40 | M2C_FIELD(arg1, u16 *, 2);
  }
  else
  {
    M2C_FIELD(arg1, u16 *, 2) = 0xFFBF & M2C_FIELD(arg1, u16 *, 2);
  }
  if (sub_080244D4((void *) arg0, (s32) ((u16) (2 & M2C_FIELD(arg1, u16 *, 2)))) != 0)
  {
    M2C_FIELD(arg1, u16 *, 2) = 2 | M2C_FIELD(arg1, u16 *, 2);
  }
  else
  {
    M2C_FIELD(arg1, u16 *, 2) = 0xFFFD & M2C_FIELD(arg1, u16 *, 2);
  }
}

void *sub_08005A6C(u8 *arg0)
{
  u8 *temp_r0;
  temp_r0 = sub_08006590(arg0, 0x28);
  if (((temp_r0 != 0) && (sub_0802451C(arg0, temp_r0 + 4) == 0)) && ((((u32) ((M2C_FIELD(arg0, s32 *, 4) - M2C_FIELD(temp_r0, s32 *, 4)) + 0x7FF)) <= 0xFFEU) || (((u32) ((M2C_FIELD(arg0, s32 *, 0xC) - M2C_FIELD(temp_r0, s32 *, 0xC)) + 0x7FF)) <= 0xFFEU)))
  {
    return temp_r0;
  }
  return 0;
}

void sub_08005ABC(struct Entity *a, s32 n)
{
  u8 *q = ((u8 *) a) + 0x44;
  if (n == 1)
  {
    M2C_FIELD(q, u16 *, 2) |= 0x1000;
    sub_080347BC(M2C_FIELD(q, s32 *, 12), a->direction, 2);
  }
  else
  {
    if (n == 3)
    {
      M2C_FIELD(q, u16 *, 2) |= 0x1000;
      sub_080347BC(M2C_FIELD(q, s32 *, 12), a->direction, 4);
    }
    else
    {
      if (n == 5)
      {
        M2C_FIELD(q, u16 *, 2) |= 0x1000;
        sub_080347BC(M2C_FIELD(q, s32 *, 12), a->direction, 6);
      }
      else
      {
        M2C_FIELD(q, u16 *, 2) &= 0xEFFF;
      }
    }
  }
  sub_080347BC((s32) a->sprite, a->direction, n);
}

void sub_08005B50(struct Entity *self, s32 arg1)
{
  u8 *temp_r4;
  temp_r4 = ((u8 *) self) + 0x44;
  if (arg1 != 0)
  {
    sub_080345E4(self->sprite);
    sub_080345E4(M2C_FIELD(temp_r4, void **, 0xC));
    return;
  }
  sub_080345F0(self->sprite);
  sub_080345F0(M2C_FIELD(temp_r4, void **, 0xC));
}

void *sub_08005B7C(struct Entity *self, s32 arg1)
{
  s32 a = 0xFFB504;
  s32 b = 0;
  u8 *r;
  while ((r = ((void *(*)(s32, s32, s32 *, s32, s32, s32 *)) sub_08050E04)(self, ((u8 *) self) + 4, &a, 3, 0x5B, &b)) != 0)
  {
    if (M2C_FIELD(r, s32 *, 0x44) == arg1)
    {
      return r;
    }
  }

  return 0;
}

void Entity62_State0(struct Entity *None)
{
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_62_2", Entity62_State1);

typedef struct { s32 v[4][2]; } T8_005D08;

void Entity62_State2(u8 *arg0)
{
  T8_005D08 t = (*(const T8_005D08 *) &gUnk_0806813C);
  s32 d = M2C_FIELD(arg0, s8 *, 0x2F) >> 1;
  sub_08005ABC(arg0, 7);
  M2C_FIELD(arg0, s32 *, 0x10) = t.v[d][0];
  M2C_FIELD(arg0, s32 *, 0x18) = t.v[d][1];
  sub_08024DE0(arg0 + 0x10);
  M2C_FIELD(arg0, s32 *, 0x14) = 0x1000 / (sub_08024E28(16) / 2);
  arg0[2] = 3;
}

void Entity62_State3(struct Entity *self)
{
  s32 temp_r4;
  u32 temp_r0;
  if (sub_08034824(self->sprite) != 0)
  {
    sub_08005B50(self, 1);
  }
  if (((s32) self->posY) > 0)
  {
    temp_r0 = (u32) sub_08024E28(0x10);
    temp_r4 = ((s32) (temp_r0 + (temp_r0 >> 0x1F))) >> 1;
    self->velY = (s32) (self->velY - (((s32) (0x1000 / temp_r4)) / temp_r4));
    return;
  }
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  self->state = 1;
  sub_08005B50(self, 0);
  sub_08005ABC(self, 8);
}

void Entity62_State4(struct Entity *self)
{
  s32 temp_r1;
  s32 temp_r6;
  s32 var_r0;
  s8 var_r0_2;
  u8 *temp_r0;
  temp_r0 = sub_08006590(self, 0x28);
  if (temp_r0 != 0)
  {
    temp_r6 = sub_08024E28(0x28);
    temp_r1 = (((s32) (((u8) self->direction) << 0x18)) >> 0x19) & 1;
    if (temp_r1 != 0)
    {
      self->velX = (s32) (((s32) (M2C_FIELD(temp_r0, s32 *, 4) - self->posX)) / temp_r6);
      var_r0 = 0;
    }
    else
    {
      self->velX = temp_r1;
      var_r0 = ((s32) (M2C_FIELD(temp_r0, s32 *, 0xC) - self->posZ)) / temp_r6;
    }
    self->velZ = var_r0;
    sub_08005ABC(self, 0xA);
    self->velY = (s32) (0x6000 / ((s32) (((s32) (temp_r6 + (((u32) temp_r6) >> 0x1F))) >> 1)));
    var_r0_2 = 5;
  }
  else
  {
    var_r0_2 = 2;
  }
  self->state = var_r0_2;
}

void Entity62_State5(struct Entity *self, struct Entity62Data *data)
{
  s32 temp_r0_2;
  s32 temp_r4;
  s32 temp_r4_2;
  u32 temp_r0;
  u8 *temp_r2;
  if (sub_08034824(self->sprite) != 0)
  {
    sub_08005B50(self, 1);
  }
  temp_r4 = sub_08024E28(0x28);
  temp_r0 = (u32) sub_08024E28(0x28);
  temp_r4_2 = ((s32) (0x6000 / ((s32) (((s32) (temp_r4 + (((u32) temp_r4) >> 0x1F))) >> 1)))) / ((s32) (((s32) (temp_r0 + (temp_r0 >> 0x1F))) >> 1));
  temp_r0_2 = self->velY;
  if ((temp_r0_2 > 0) && (temp_r0_2 < temp_r4_2))
  {
    sub_08005B50(self, 0);
    sub_08005ABC(self, 1);
    data->unk_02 = (u16) (0x80 | data->unk_02);
  }
  if (0x100 & data->unk_02)
  {
    temp_r2 = data->unk_08;
    self->velX = (s32) (((s32) (M2C_FIELD(temp_r2, s32 *, 4) - self->posX)) >> 2);
    self->velZ = (s32) (((s32) (M2C_FIELD(temp_r2, s32 *, 0xC) - self->posZ)) >> 2);
  }
  if (((s32) self->posY) > 0)
  {
    self->velY = (s32) (self->velY - temp_r4_2);
    return;
  }
  sub_08024B10(self, 0xB8);
  if (0x100 & data->unk_02)
  {
    self->state = 7;
  }
  else
  {
    self->state = 6;
    data->unk_00 = 0x3C;
  }
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->unk_02 = (u16) (0xFF7F & data->unk_02);
}

void Entity62_State6(struct Entity *self, struct Entity62Data *data)
{
  s32 temp_r0;
  if (sub_08034824(self->sprite) != 0)
  {
    sub_08005B50(self, 1);
  }
  temp_r0 = data->unk_00 - 1;
  data->unk_00 = temp_r0;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    self->state = 1;
    sub_08005B50(self, 0);
    sub_08005ABC(self, 8);
  }
}

void Entity62_State7(struct Entity *self, struct Entity62Data *data)
{
  s32 sp0[3];
  s32 var_r0;
  u8 *temp_r0;
  u8 *temp_r1;
  temp_r1 = data->unk_08;
  self->posX = (s32) M2C_FIELD(temp_r1, s32 *, 4);
  self->posZ = (s32) M2C_FIELD(temp_r1, s32 *, 0xC);
  temp_r0 = sub_08005B7C((s32) self, sub_08024EA4(self));
  if (temp_r0 != 0)
  {
    self->accelX = (s32) M2C_FIELD(temp_r0, s32 *, 4);
    self->accelY = (s32) M2C_FIELD(temp_r0, s32 *, 8);
    var_r0 = M2C_FIELD(temp_r0, s32 *, 0xC);
  }
  else
  {
    self->accelX = (s32) self->posX;
    self->accelY = (s32) self->posY;
    var_r0 = self->posZ;
  }
  self->accelZ = var_r0;
  sub_08005ABC(self, 3);
  sub_08005B50(self, 1);
  data->unk_04 = (s8) sub_080532FC(((u8 *) self) + 4, ((u8 *) self) + 0x1C, (u8 *) sp0);
  self->direction = data->unk_04;
  data->unk_02 = (u16) (0x200 | data->unk_02);
  self->state = 8;
  m4aSongNumStart(0x2AC);
}

void Entity62_State8(struct Entity *self)
{
  sub_08005B50(self, 0);
  self->state = 9;
}

void Entity62_State9(struct Entity *self, struct Entity62Data *data)
{
  s32 temp_r0;
  u8 *temp_r1;
  if (sub_08034824(self->sprite) != 0)
  {
    sub_08005B50(self, 1);
  }
  temp_r0 = ((s32) (0x2800 - self->posY)) >> 5;
  self->velY = temp_r0;
  if (temp_r0 > 0x300)
  {
    self->velY = 0x300;
  }
  if (((s32) self->velY) <= 0xFF)
  {
    sub_08005ABC(self, 5);
    sub_08005B50(self, 0);
    self->state = 0xA;
    data->unk_00 = 0;
  }
  self->posY = (s32) (self->posY + self->velY);
  temp_r1 = data->unk_08;
  M2C_FIELD(temp_r1, s32 *, 4) = (s32) self->posX;
  M2C_FIELD(temp_r1, s32 *, 8) = (s32) self->posY;
  M2C_FIELD(temp_r1, s32 *, 0xC) = (s32) self->posZ;
}

void Entity62_State10(struct Entity *self, struct Entity62Data *data)
{
  s32 temp_r0;
  s32 temp_r2;
  s32 temp_r3;
  u8 *temp_r1;
  if (((s32) ((s16) data->unk_00)) <= 0x2FF)
  {
    data->unk_00 = (u16) (data->unk_00 + 0x10);
  }
  self->velX = (s32) (((s32) (self->accelX - self->posX)) >> 5);
  self->velZ = (s32) (((s32) (self->accelZ - self->posZ)) >> 5);
  if ((sub_08007840(((u8 *) self) + 0x10, (s32) ((s16) data->unk_00), 2) <= 7) && (((s32) self->posY) > 0x2700))
  {
    self->posX = (s32) self->accelX;
    self->posZ = (s32) self->accelZ;
    data->unk_00 = 0U;
    self->state = 0xB;
    sub_08064B94(0x2AC);
  }
  temp_r3 = self->posY;
  temp_r0 = ((s32) (0x2800 - temp_r3)) >> 5;
  self->velY = temp_r0;
  if (temp_r0 > 0x300)
  {
    self->velY = 0x300;
  }
  temp_r2 = self->posX + self->velX;
  self->posX = temp_r2;
  self->posY = (s32) (temp_r3 + self->velY);
  self->posZ = (s32) (self->posZ + self->velZ);
  temp_r1 = data->unk_08;
  M2C_FIELD(temp_r1, s32 *, 4) = temp_r2;
  M2C_FIELD(temp_r1, s32 *, 8) = (s32) self->posY;
  M2C_FIELD(temp_r1, s32 *, 0xC) = (s32) self->posZ;
}

void Entity62_State11(struct Entity *self, struct Entity62Data *data)
{
  s32 sp0[3];
  s32 temp_r0;
  s32 temp_r1;
  u8 *temp_r1_2;
  u8 *temp_r2;
  temp_r1 = self->velY - sub_08024E10(0x20);
  self->velY = temp_r1;
  temp_r2 = data->unk_08;
  temp_r0 = M2C_FIELD(temp_r2, s32 *, 8) + temp_r1;
  M2C_FIELD(temp_r2, s32 *, 8) = temp_r0;
  if (temp_r0 <= 0)
  {
    M2C_FIELD(temp_r2, s32 *, 8) = 0;
    data->unk_02 = (u16) (0xFEFF & data->unk_02);
    sub_0803F484(temp_r2);
    sub_08024608(sub_080245B4((s32) data->unk_08), 0, 0);
    data->unk_02 = (u16) (0x400 | data->unk_02);
    self->velX = 0;
    self->velY = 0;
    self->velZ = 0;
    temp_r1_2 = M2C_FIELD(self->stats, void **, 0x20);
    self->accelX = (s32) (M2C_FIELD(temp_r1_2, s16 *, 4) << 8);
    self->accelY = (s32) (M2C_FIELD(temp_r1_2, s8 *, 3) << 8);
    self->accelZ = (s32) (M2C_FIELD(temp_r1_2, s16 *, 6) << 8);
    data->unk_00 = 0;
    self->direction = (s8) sub_080532FC(((u8 *) self) + 4, ((u8 *) self) + 0x1C, (u8 *) sp0);
    self->state = 0xC;
  }
}

void Entity62_State12(struct Entity *a, struct Entity62Data *b)
{
  if (((s16) b->unk_00) <= 0x2FF)
  {
    M2C_FIELD(b, s16 *, 0) += 8;
  }
  a->velX = (a->accelX - a->posX) >> 5;
  a->velZ = (a->accelZ - a->posZ) >> 5;
  if (sub_08007840(((u8 *) a) + 16, (s16) b->unk_00, 2) <= 7)
  {
    a->posX = a->accelX;
    a->posZ = a->accelZ;
    b->unk_00 = (a->velX = (a->velY = (a->velZ = (a->accelX = (a->accelY = (a->accelZ = 0))))));
    sub_08005ABC(a, 8);
    b->unk_02 &= 0xFDFF;
    ((u8 *) a)[2] = 3;
    b->unk_02 &= 0xFBFF;
    a->flags &= 0x7FFFFFFF;
  }
  a->posX += a->velX;
  a->posZ += a->velZ;
}

void Entity62_State13(struct Entity *self, struct Entity62Data *data)
{
  s32 temp_r0;
  if (self->direction == ((u8) data->unk_04))
  {
    self->state = (u8) self->substate;
  }
  else
  {
    temp_r0 = data->unk_00 - 1;
    data->unk_00 = temp_r0;
    if (((s32) (temp_r0 << 0x10)) <= 0)
    {
      data->unk_00 = 4U;
      self->direction = (s8) sub_08006784((s32) ((u8) data->unk_04), (s32) self->direction);
    }
  }
}

void Entity62_State14(struct Entity *self, struct Entity62Data *data)
{
  u32 temp_r0;
  temp_r0 = data->unk_00 - 1;
  data->unk_00 = temp_r0;
  if (0 >= ((s32) (temp_r0 << 0x10)))
  {
    self->state = (u8) self->substate;
  }
}

void Entity62_State15(struct Entity *self, struct Entity62Data *data)
{
  u32 temp_r0;
  if (0x100 & data->unk_02)
  {
    sub_08024608(sub_080245B4((s32) data->unk_08), 0, 0);
  }
  temp_r0 = data->unk_0C;
  if (temp_r0 != 0)
  {
    sub_080344B0(temp_r0);
    data->unk_0C = 0U;
  }
  sub_0804E360((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
  sub_08024E68(self);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_62_2", Entity62_Update);
