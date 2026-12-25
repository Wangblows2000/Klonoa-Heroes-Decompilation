#include "global.h"

INCLUDE_ASM("asm/nonmatchings/entity/entity_39", sub_08008DC0);

void sub_08008E74(s32 arg0, s32 arg1)
{
  u8 *temp_r1;
  temp_r1 = arg1 + 0x44;
  M2C_FIELD(temp_r1, u16 *, 2) = (u16) (0x40 | M2C_FIELD(temp_r1, u16 *, 2));
}

void *Entity39_Spawn(struct Entity *self)
{
  u8 *temp_r0;
  u8 *temp_r0_2;
  if (sub_08025064(0x39) == 0)
  {
    return 0;
  }
  temp_r0 = sub_08024654(0x39, (void *) self, 3);
  if (temp_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = sub_08008DC0;
  M2C_FIELD(temp_r0, void (**)(s32, s32), 0x40) = sub_08008E74;
  sub_080410D0(temp_r0, 0x20, 0x10);
  sub_080346A0(M2C_FIELD(temp_r0, void **, 0x34), 4);
  sub_080347BC((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), 3);
  sub_080345E4(M2C_FIELD(temp_r0, void **, 0x34));
  M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100);
  M2C_FIELD(temp_r0, s8 *, 2) = 1;
  M2C_FIELD(temp_r0, s8 *, 3) = 1;
  sub_08024D20(temp_r0, 0x38U, 0x28U, 0x28U, 0x28);
  temp_r0_2 = sub_0804E2B4(0, (s32) M2C_FIELD(temp_r0, u8 *, 1));
  M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x38), u16 *, 2) = (u16) M2C_FIELD(temp_r0_2, u16 *, 0x16);
  M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x38), u16 *, 0) = (u16) M2C_FIELD(temp_r0_2, u16 *, 0x16);
  if (sub_08025044() != 0)
  {
    sub_08024164(temp_r0, 0x78);
  }
  sub_08024FF0(temp_r0, 0);
  sub_0803466C();
  sub_08024034();
  return temp_r0;
}

void Entity39_State1_Sub2(struct Entity *self, struct Entity39Data *data)
{
  u32 temp_r0;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  if (0 >= ((s32) (temp_r0 << 0x10)))
  {
    self->substate = (u8) ((u8) data->unk_05);
  }
}

void Entity39_State2_Sub21(struct Entity *self, struct Entity39Data *data)
{
  data->unk_00 = data->unk_00 - 1;
  if (data->unk_00 <= 0)
  {
    if (self->direction == data->unk_04)
    {
      self->substate = (u8) data->unk_05;
      return;
    }
    data->unk_00 = 8U;
    self->direction = (s8) sub_08006784(data->unk_04, self->direction);
  }
}

void Entity39_State0(struct Entity *None)
{
}

void Entity39_State1_Sub1(struct Entity *self, struct Entity39Data *data)
{
  data->unk_00 = 0x96;
  self->substate = 2;
  data->unk_05 = 3;
}

void Entity39_State1_Sub3(struct Entity *self)
{
  self->state = 2;
  self->substate = 1;
}

void Entity39_State1(struct Entity *self, struct Entity39Data *data)
{
  gUnk_0825029C[self->substate](self, (void *) data);
}

void Entity39_State2_Sub1(struct Entity *self, struct Entity39Data *data)
{
  s32 temp_r0;
  s8 var_r0;
  sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 3);
  sub_080345E4((void *) ((s32) self->sprite));
  sub_08034628((void *) ((s32) self->sprite));
  data->unk_02 = (u16) (0xDFFF & data->unk_02);
  temp_r0 = sub_08054DF8() % 100;
  if (temp_r0 <= 0x27)
  {
    var_r0 = 2;
  }
  else
  {
    if (temp_r0 <= 0x4F)
    {
      var_r0 = 7;
    }
    else
    {
      data->unk_0A = 1;
      var_r0 = 0xD;
    }
  }
  self->substate = var_r0;
}

void Entity39_State2_Sub2(struct Entity *self, struct Entity39Data *data)
{
  data->unk_04 = (s8) sub_080066B8((s32) self);
  self->substate = 0x15;
  data->unk_00 = 8;
  data->unk_05 = 3;
}

void Entity39_State2_Sub3(struct Entity *self, struct Entity39Data *data)
{
  data->unk_00 = 8;
  data->unk_06 = 8;
  data->unk_08 = 0;
  data->unk_07 = 0;
  sub_08054EB4();
  sub_08034C6C(self->sprite, 0x39, 3);
  sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 3);
  sub_080345E4(self->sprite);
  self->substate = 4;
}

void Entity39_State2_Sub4(struct Entity *self, struct Entity39Data *data)
{
  s32 v[3];
  if ((--data->unk_00) <= 0)
  {
    data->unk_00 = 16;
    v[0] = self->posX;
    v[1] = self->posY + 0x800;
    v[2] = self->posZ;
    if (sub_0800A878(v, (s32) self, ((u8 *) data)[6] * 40))
    {
      ((u8 *) data)[8]++;
      m4aSongNumStart(227);
    }
    if ((--((u8 *) data)[6]) == 0)
    {
      data->unk_02 |= 0x1000;
      ((u8 *) data)[6] = 180;
      ((u8 *) data)[9] = 1;
      ((u8 *) self)[3] = 5;
    }
  }
}

void Entity39_State2_Sub5(struct Entity *self, struct Entity39Data *data)
{
  u32 temp_r0;
  if (0x8000 & data->unk_02)
  {
    self->state = 0x13;
    return;
  }
  temp_r0 = data->unk_09 - 1;
  data->unk_09 = temp_r0;
  if (((s32) (temp_r0 << 0x18)) < 0)
  {
    data->unk_02 &= 0xEFFF;
    self->substate = 6;
    data->unk_00 = 0xF0;
    return;
  }
  data->unk_0A = 5;
  self->substate = 0xD;
}

void Entity39_State2_Sub6(struct Entity *self, struct Entity39Data *data)
{
  s32 temp_r0;
  if (0 >= ((s32) data->unk_08))
  {
    self->substate = 0x14;
    data->unk_05 = 1;
    data->unk_00 = 0x14U;
  }
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    self->substate = 0x14;
    data->unk_05 = 1;
    data->unk_00 = 0x14U;
  }
}

void Entity39_State2_Sub7(struct Entity *self, struct Entity39Data *data)
{
  data->unk_04 = (s8) sub_080066B8((s32) self);
  self->substate = 0x15;
  data->unk_00 = 8;
  data->unk_05 = 8;
}

void Entity39_State2_Sub8(struct Entity *self, struct Entity39Data *data)
{
  data->unk_07 = 0;
  self->substate = 9;
  sub_08054EB4();
  sub_08034C6C(self->sprite, 0x39, 3);
  sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 3);
  sub_080345E4(self->sprite);
}

void Entity39_State2_Sub9(struct Entity *self, struct Entity39Data *data)
{
  u32 var_r4;
  data->unk_08 = 0U;
  var_r4 = 0;
  do
  {
    if (sub_0800AC04(((u8 *) self) + 4, (s32) self, var_r4) != 0)
    {
      data->unk_08 = (u8) (((u8) data->unk_08) + 1);
    }
    var_r4 += 1;
  }
  while (((s32) var_r4) <= 5);
  data->unk_00 = 0xF0;
  self->substate = 0xA;
}

void Entity39_State2_Sub10(struct Entity *self, struct Entity39Data *data)
{
  s32 temp_r0;
  if (((u8) data->unk_07) == 5)
  {
    self->substate = 0x15;
    data->unk_04 = 0;
    data->unk_05 = 0xB;
    data->unk_00 = 8;
    data->unk_02 = (u16) (0x2000 | data->unk_02);
    return;
  }
  if (((s32) data->unk_08) <= 0)
  {
    self->substate = 0x14;
    data->unk_05 = 1;
    data->unk_00 = 0x14;
  }
  if (data->unk_00 == 0x8C)
  {
    m4aSongNumStart(0xE4);
  }
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    self->substate = 0x14;
    data->unk_05 = 1;
    data->unk_00 = 0x14;
  }
}

void Entity39_State2_Sub11(struct Entity *self, struct Entity39Data *data)
{
  s32 t;
  if (((u8 *) data)[7] == 6)
  {
    sub_0800B370(self);
    *((s16 *) data) = 180;
    m4aSongNumStart(230);
    ((u8 *) self)[3]++;
  }
  else
  {
    if (((u8 *) data)[7] == 0)
    {
      t = 20;
      ((u8 *) self)[3] = t;
      ((u8 *) data)[5] = 1;
      *((s16 *) data) = t;
    }
  }
}

void Entity39_State2_Sub12(struct Entity *self, struct Entity39Data *data)
{
  s32 temp_r0;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  if (((s32) (temp_r0 * 0x10000)) <= 0)
  {
    data->unk_07 = 1;
    self->substate = 0x14;
    data->unk_05 = 1;
    data->unk_00 = 0x14U;
  }
  if (((s16) ((u16) data->unk_00)) == 0x82)
  {
    m4aSongNumStart(0xE7);
  }
}

void Entity39_State2_Sub13(struct Entity *self, struct Entity39Data *data)
{
  u8 temp_r2;
  data->unk_04 = (u8) sub_080066B8((s32) self);
  temp_r2 = data->unk_04;
  if (((u32) (((temp_r2 - ((s8) ((u8) self->direction))) & 7) - 3)) > 2U)
  {
    data->unk_02 = 0xFF7F & data->unk_02;
  }
  else
  {
    data->unk_04 = (u8) ((temp_r2 + 4) & 7);
    data->unk_02 = 0x80 | data->unk_02;
  }
  self->velX = 0;
  self->velY = 0;
  self->velZ = 0;
  self->substate = 0x15;
  data->unk_00 = 8;
  data->unk_05 = 0xE;
}

void Entity39_State2_Sub14(struct Entity *self, struct Entity39Data *data)
{
  if (0x80 & data->unk_02)
  {
    sub_08027B50((s32) ((s8) ((u8) self->direction)), ((u8 *) self) + 0x10, 1, 1);
    sub_08034628(self->sprite);
  }
  else
  {
    sub_08027B50((((s8) ((u8) self->direction)) + 4) & 7, ((u8 *) self) + 0x10, 1, 1);
    sub_08034618(self->sprite);
  }
  sub_080345F0(self->sprite);
  self->substate = 0xF;
}

void Entity39_State2_Sub15(struct Entity *self, struct Entity39Data *data)
{
  if (sub_08007840(((u8 *) self) + 0x10, 0x400, 8) <= 7)
  {
    if (0x80 & data->unk_02)
    {
      sub_08034618(self->sprite);
    }
    else
    {
      sub_08034628(self->sprite);
    }
    self->velZ = 0;
    self->velY = 0;
    self->velX = 0;
    self->substate = 0x10;
  }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_39", Entity39_State2_Sub16);

void Entity39_State2_Sub17(struct Entity *self, struct Entity39Data *data)
{
  if (0x80 & data->unk_02)
  {
    sub_08027B50((s32) ((s8) ((u8) self->direction)), ((u8 *) self) + 0x10, 3, 2);
    sub_08034628(self->sprite);
  }
  else
  {
    sub_08027B50((((s8) ((u8) self->direction)) + 4) & 7, ((u8 *) self) + 0x10, 3, 2);
    sub_08034618(self->sprite);
  }
  self->substate = 0x12;
}

void Entity39_State2_Sub18(struct Entity *self, struct Entity39Data *data)
{
  if (sub_08007840(((u8 *) self) + 0x10, 0x400, 4) <= 3)
  {
    self->substate = 0x14;
    data->unk_05 = (u8) ((u8) data->unk_0A);
    data->unk_00 = 0x14;
  }
}

void Entity39_State2_Sub19(struct Entity *self, struct Entity39Data *data)
{
  sub_08064B94(0x10A);
  data->unk_07 = 1;
  self->state = 3;
  self->substate = 1;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_39", sub_08009514);

s32 sub_080095EC(u8 *arg0)
{
  s32 v0;
  u8 *temp_r2;
  temp_r2 = M2C_FIELD(arg0, u16 **, 0x50);
  v0 = 0x44;
  if ((M2C_FIELD(M2C_FIELD(arg0, u16 **, 0x50), u16 *, 0) == 0x3903) && (!(0x8000 & M2C_FIELD(temp_r2 + v0, u16 *, 2))))
  {
    m4aSongNumStart(0xE4);
  }
  return 0;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_39", Entity39_State2);

void Entity39_State3_Sub1(struct Entity *self, struct Entity39Data *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->unk_04 = 0;
  data->unk_00 = 8;
  data->unk_05 = (s8) (self->substate + 1);
  self->substate = 0x1CU;
  self->flags = (s32) (self->flags | 0x80000000);
}

void Entity39_State3_Sub2(struct Entity *self)
{
  sub_08034628(self->sprite);
  sub_08054EB4();
  sub_08034C6C(self->sprite, 0x39, 3);
  sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 0);
  m4aSongNumStart(0x107);
  self->substate = (u8) (self->substate + 1);
}

void Entity39_State3_Sub3(struct Entity *self, struct Entity39Data *data)
{
  u16 v0;
  u8 *temp_r0;
  if (sub_08034824(self->sprite) != 0)
  {
    v0 = 0x7FFF & data->unk_02;
    data->unk_02 = (u16) (v0 & 0xDFFF);
    sub_08054EB4();
    sub_08034C6C(self->sprite, 0x39, 4);
    sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 0xA);
    self->substate = 4;
    sub_08024114(self, M2C_FIELD(self->stats, s32 *, 0x20), 0xA0);
    temp_r0 = sub_0804E2B4(0, 0xA0);
    M2C_FIELD(self->stats, u16 *, 2) = (u16) M2C_FIELD(temp_r0, u16 *, 0x16);
    M2C_FIELD(self->stats, u16 *, 0) = (u16) M2C_FIELD(temp_r0, u16 *, 0x16);
    if (sub_08025044() != 0)
    {
      sub_08024164(self, 0x78);
    }
    self->flags = (s32) (self->flags | 0x100);
    sub_08041748(1);
    self->flags = (s32) (self->flags & 0x7FFFFFFF);
  }
}

void Entity39_State3_Sub4(struct Entity *self)
{
  s32 t = sub_08054DF8() % 100;
  if (t < 25)
  {
    ((u8 *) self)[3] = 7;
  }
  else
  {
    if (t < 60)
    {
      ((u8 *) self)[3] = 15;
    }
    else
    {
      ((u8 *) self)[3] = 10;
    }
  }
}

void Entity39_State3_Sub5(struct Entity *self, struct Entity39Data *data)
{
  u8 *temp_r0;
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  temp_r0 = sub_0800B89C(self);
  data->unk_0C = temp_r0;
  if (temp_r0 == 0)
  {
    self->substate = 4;
    return;
  }
  sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 4);
  data->unk_00 = 0x1E;
  self->substate = 6;
  m4aSongNumStart(0x106);
}

void Entity39_State3_Sub6(struct Entity *self, struct Entity39Data *data)
{
  u32 temp_r0;
  u8 *temp_r1;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  if (((s32) (temp_r0 << 0x10)) < 0x1)
  {
    temp_r1 = data->unk_0C;
    M2C_FIELD(temp_r1, u16 *, 0x46) = (u16) (M2C_FIELD(temp_r1, u16 *, 0x46) | 0x100U);
    sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 0xA);
    self->substate = (u8) ((u8) data->unk_05);
  }
}

void Entity39_State3_Sub7(struct Entity *self)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 5);
  self->substate = 8;
  m4aSongNumStart(0xE9);
}

void Entity39_State3_Sub8(struct Entity *self, struct Entity39Data *data)
{
  if (sub_08034824(self->sprite) != 0)
  {
    sub_08064B94(0xE9);
    sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 0xB);
    data->unk_04 = (s8) sub_08006718((s32) self);
    data->unk_00 = 0x384;
    self->substate = 9;
    m4aSongNumStart(0xEA);
  }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_39", Entity39_State3_Sub9);

void Entity39_State3_Sub10(struct Entity *self, struct Entity39Data *data)
{
  s32 temp_r1;
  s32 var_r0;
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  var_r0 = sub_08054DF8();
  temp_r1 = var_r0;
  if (temp_r1 < 0)
  {
    var_r0 = temp_r1 + 3;
  }
  data->unk_09 = (s8) ((temp_r1 - ((var_r0 >> 2) * 4)) + 8);
  data->unk_06 = 4;
  data->unk_0A = 0;
  data->unk_07 = 0;
  self->substate = 0xB;
}

void Entity39_State3_Sub11(struct Entity *self, struct Entity39Data *data)
{
  u8 t[2][3];
  s8 d;
  memcpy(t, gUnk_08068324, 6);
  d = self->direction;
  if (((d == 0) || (d == 3)) || (d == 5))
  {
    ((u8 *) data)[4] = t[1][sub_08054DF8() % 3];
  }
  else
  {
    ((u8 *) data)[4] = t[0][sub_08054DF8() % 3];
  }
  *((s16 *) data) = 6;
  ((u8 *) data)[5] = 12;
  ((u8 *) self)[3] = 28;
}

void Entity39_State3_Sub12(struct Entity *self, struct Entity39Data *data)
{
  if (data->unk_06 != 0)
  {
    sub_08054DF8();
    if (sub_0800B9C8(self, 0) != 0)
    {
      data->unk_0A = (u8) (((u8) data->unk_0A) + 1);
    }
    data->unk_06 = (u8) (data->unk_06 - 1);
    m4aSongNumStart(0x10A);
  }
  sub_08027B50((s32) ((s8) ((u8) self->direction)), ((u8 *) self) + 0x10, 3, 1);
  data->unk_00 = 0x14;
  self->substate = 0xD;
}

void Entity39_State3_Sub13(struct Entity *self, struct Entity39Data *data)
{
  s32 temp_r0;
  s32 temp_r0_2;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    self->velY = (self->velZ = 0);
    self->velX = 0;
    temp_r0_2 = data->unk_09 - 1;
    data->unk_09 = temp_r0_2;
    if ((temp_r0_2 << 0x18) <= 0)
    {
      data->unk_07 = 4;
      self->substate = 0xE;
    }
    else
    {
      self->substate = 0xB;
    }
  }
}

void Entity39_State3_Sub14(struct Entity *self, struct Entity39Data *data)
{
  if (data->unk_0A == 0)
  {
    self->substate = 0x1B;
    data->unk_05 = 4;
    data->unk_00 = 0x78;
    sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 0xA);
    sub_08064B94(0x10A);
    data->unk_07 = 3;
  }
}

void Entity39_State3_Sub15(struct Entity *self, struct Entity39Data *data)
{
  data->unk_07 = 0;
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->unk_00 = 0x78;
  data->unk_09 = 0;
  data->unk_02 = (u16) (data->unk_02 | 0x10);
  data->unk_05 = 0x10;
  self->substate = 0x1B;
  sub_0800A444((s32) self);
}

void Entity39_State3_Sub16(struct Entity *self)
{
  u8 *temp_r0;
  temp_r0 = sub_08006604(self, 0xB504);
  if ((temp_r0 != 0) && (self->posZ < ((s32) M2C_FIELD(temp_r0, s32 *, 0xC))))
  {
    self->velZ = 0xFFFFFF00;
  }
  else
  {
    self->velZ = 0x100;
  }
  self->substate = 0x11;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_39", sub_08009C14);

void Entity39_State3_Sub17(struct Entity *self, struct Entity39Data *data)
{
  s32 temp_r0_2;
  s32 var_r1;
  u8 *temp_r0;
  if (1 & data->unk_02)
  {
    self->velZ = 0;
    self->velY = 0;
    self->velX = 0;
    self->substate = 0x12;
  }
  temp_r0 = sub_08006604(self, 0xB504);
  if (temp_r0 != 0)
  {
    temp_r0_2 = sub_08009C14((M2C_FIELD(temp_r0, s32 *, 4) & (-0x2000)) + 0x1000, self->posZ, 2) - self->posX;
    self->velX = temp_r0_2;
    var_r1 = -0x100;
    if ((temp_r0_2 < (-0x100)) || ((var_r1 = 0x100, temp_r0_2 > 0x100)))
    {
      self->velX = var_r1;
    }
  }
  else
  {
    self->velX = (s32) temp_r0;
  }
}

void Entity39_State3_Sub18(struct Entity *self)
{
  self->velX = sub_08009C14((self->posX & (~0x1FFF)) + 0x1000, self->posZ, 2) - self->posX;
  if (self->velX < (-256))
  {
    self->velX = -256;
  }
  else
  {
    if (self->velX > 256)
    {
      self->velX = 256;
    }
  }
  if (self->velX == 0)
  {
    if ((self->posZ >> 8) < (gUnk_03003670.unk_0A / 2))
    {
      self->velZ = 0x400;
      sub_0800A534(self->posX >> 13, (self->posZ >> 13) - 1, 4);
    }
    else
    {
      self->velZ = -0x400;
    }
    ((u8 *) self)[3] = 19;
    m4aSongNumStart(232);
  }
}

void Entity39_State3_Sub19(struct Entity *self, struct Entity39Data *data)
{
  if (1 & data->unk_02)
  {
    if (((s32) self->velZ) < 0)
    {
      sub_0800A534(((s32) self->posX) >> 0xD, (((s32) self->posZ) >> 0xD) - 1, 4);
    }
    self->velZ = 0;
    self->substate = 0x14;
    sub_08064B94(0xE8);
    return;
  }
  sub_0800A534(((s32) self->posX) >> 0xD, ((s32) self->posZ) >> 0xD, 2);
}

void Entity39_State3_Sub20(struct Entity *self)
{
  u8 *temp_r0;
  temp_r0 = sub_08006604(self, 0xB504);
  if ((temp_r0 != 0) && (((s32) self->posX) < ((s32) M2C_FIELD(temp_r0, s32 *, 4))))
  {
    self->velX = 0xFFFFFF00;
  }
  else
  {
    self->velX = 0x100;
  }
  self->substate = 0x15;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_39", sub_08009DF4);

void Entity39_State3_Sub21(struct Entity *self, struct Entity39Data *data)
{
  s32 v0;
  s32 temp_r0;
  u8 *var_r1;
  if (1 & data->unk_02)
  {
    self->velZ = 0;
    self->velY = 0;
    self->velX = 0;
    self->substate = 0x16;
  }
  var_r1 = sub_08006604(self, 0xB504);
  v0 = 0xFFFFFF00;
  if (((var_r1 == 0) || ((temp_r0 = sub_08009DF4(self->posX, (M2C_FIELD(var_r1, s32 *, 0xC) & 0xFFFFE000) + 0x1000, 2) - self->posZ, self->velZ = temp_r0, var_r1 = (void *) v0, temp_r0 < v0))) || ((var_r1 = (void *) 0x100, temp_r0 > 0x100)))
  {
    self->velZ = var_r1;
  }
}

void Entity39_State3_Sub22(struct Entity *self)
{
  s32 temp_r0;
  s32 v0;
  s32 var_r1;
  temp_r0 = sub_08009DF4(M2C_FIELD(((u8 *) self) + 0x4, s32 *, 0x0), (self->posZ & 0xFFFFE000) + 0x1000, 2) - self->posZ;
  v0 = 0xFFFFFF00;
  self->velZ = temp_r0;
  var_r1 = -0x100;
  if ((temp_r0 < v0) || ((var_r1 = 0x100, temp_r0 > 0x100)))
  {
    self->velZ = var_r1;
  }
  if (self->velZ == 0)
  {
    if (((s32) (((s32) self->posX) >> 8)) < ((s32) (((s32) (gUnk_03003670.unk_08 + (((u32) gUnk_03003670.unk_08) >> 0x1F))) >> 1)))
    {
      self->velX = 0x400;
    }
    else
    {
      self->velX = 0xFFFFFC00;
    }
    self->substate = 0x17;
    m4aSongNumStart(0xE8);
  }
}

void Entity39_State3_Sub23(struct Entity *self, struct Entity39Data *data)
{
  if (1 & data->unk_02)
  {
    self->velX = 0;
    self->substate = 0x18;
    sub_08064B94(0xE8);
    return;
  }
  sub_0800A534(((s32) self->posX) >> 0xD, ((s32) self->posZ) >> 0xD, 1);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_39", Entity39_State3_Sub24);

void Entity39_State3_Sub25(struct Entity *self, struct Entity39Data *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->unk_02 = (u16) (0xFFEF & data->unk_02);
  self->substate = 7;
}

void Entity39_State3_Sub26(struct Entity *None)
{
}

void Entity39_State3_Sub28(struct Entity *self, struct Entity39Data *data)
{
  if (((s32) ((data->unk_00 = ((u16) data->unk_00) - 1) << 0x10)) <= 0)
  {
    if (self->direction == data->unk_04)
    {
      self->substate = (u8) ((u8) data->unk_05);
      return;
    }
    else
    {
      data->unk_00 = 6U;
      self->direction = (s8) sub_08006784((s32) data->unk_04, (s32) self->direction);
    }
  }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_39", Entity39_State3);

void Entity39_State4_Sub1(struct Entity *self, struct Entity39Data *data)
{
  sub_08064B94(0xE9);
  sub_08064B94(0xEA);
  sub_08064B94(0xE8);
  sub_08064B94(0x10A);
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  self->direction = 0;
  data->unk_07 = 3;
  self->substate = 2;
  sub_08024060();
}

void Entity39_State4_Sub2(struct Entity *self, struct Entity39Data *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->unk_00 = 0xF0;
  self->substate = 3;
  m4aSongNumStart(0x108);
  sub_08023FB0((s32) self->type);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_39", Entity39_State4_Sub3);

void Entity39_State4_Sub4(struct Entity *self)
{
  if (sub_08025044() != 0)
  {
    sub_0804E360((s32) self, (s32) (((u8 *) self) + 4), 0xB1);
  }
  else
  {
    sub_0804E360((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
  }
  sub_080344B0((u32) self->sprite);
  sub_080526B4((s32) self->stats);
  sub_08052FE0((s32) self);
}

void Entity39_State4(struct Entity *self, struct Entity39Data *data)
{
  gUnk_08250378[self->substate](self, (void *) data);
}

void Entity39_Update(struct Entity *self)
{
  struct Entity39Data *temp_r5;
  temp_r5 = ((u8 *) self) + 0x44;
  gUnk_0825038C[self->state](self, (s32) temp_r5);
  if (self->active != 0)
  {
    temp_r5->unk_02 = (u16) (0xFFBF & temp_r5->unk_02);
  }
}
