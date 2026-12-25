#include "global.h"

s32 sub_08016574(s32 arg0)
{
  return (s32) sub_08006590((void *) arg0, sub_08024EA4((void *) arg0));
}

void Entity23_State0(struct Entity *None)
{
}

void Entity23_State1(struct Entity *self, struct Entity23Data *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->unk_00 = 6;
  data->unk_02 = (u16) (0xFFEF & data->unk_02);
  sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 6);
  self->state = 2;
}

void Entity23_State2(struct Entity *self, struct Entity23Data *data)
{
  if (self->direction == 0)
  {
    self->state = 3;
    sub_080347BC((s32) self->sprite, (s32) self->direction, 4);
    return;
  }
  data->unk_00 = data->unk_00 - 1;
  if (((s32) data->unk_00) <= 0)
  {
    data->unk_00 = 6;
    self->direction = (s8) sub_08006784(0, (s32) self->direction);
  }
}

void Entity23_State3(u8 *arg0, struct Entity23Data *data)
{
  if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0)
  {
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 2);
    arg0[2] = 4;
    data->unk_06 = *M2C_FIELD(arg0, u16 **, 0x38);
    M2C_FIELD(arg0, u32 *, 0x30) |= 0x100000;
    M2C_FIELD(arg0, u32 *, 0x30) |= 0x20000;
    M2C_FIELD(arg0, u32 *, 0x30) |= 0x80000000;
    data->unk_02 |= 0x80;
  }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_23_2", Entity23_State4);

void Entity23_State5(struct Entity *self, struct Entity23Data *data)
{
  data->unk_00 = data->unk_00 - 1;
  if (((s32) data->unk_00) <= 0)
  {
    sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 5);
    self->state = 6;
  }
}

void Entity23_State6(struct Entity *self)
{
  if (sub_08034824(self->sprite) != 0)
  {
    sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 6);
    self->state = 7;
  }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_23_2", Entity23_State7);

void Entity23_State8(struct Entity *self, struct Entity23Data *data)
{
  if (self->direction == data->unk_04)
  {
    self->state = 9;
  }
  else
  {
    data->unk_00 = data->unk_00 - 1;
    if (((s32) data->unk_00) <= 0)
    {
      data->unk_00 = 6U;
      self->direction = (s8) sub_08006784((s32) data->unk_04, (s32) self->direction);
    }
  }
  if (sub_08006590(self, 0x18) != 0)
  {
    self->state = 0xD;
  }
}

void Entity23_State9(struct Entity *self, struct Entity23Data *data)
{
  s32 var_r0;
  s32 var_r0_2;
  sub_08027B50((s32) self->direction, ((u8 *) self) + 0x10, 1, 1);
  var_r0 = self->velX * gUnk_03003080;
  if (var_r0 < 0)
  {
    var_r0 += 0xFF;
  }
  self->velX = (s32) (var_r0 >> 8);
  var_r0_2 = self->velZ * gUnk_03003080;
  if (var_r0_2 < 0)
  {
    var_r0_2 += 0xFF;
  }
  self->velZ = (s32) (var_r0_2 >> 8);
  sub_080347BC((s32) self->sprite, (s32) self->direction, 3);
  self->state = 0xA;
  data->unk_00 = (s16) ((sub_08054DF8() % 31) + 0x14);
}

void Entity23_State10(struct Entity *self, struct Entity23Data *data)
{
  M2C_FIELD(data, u16 *, 0) -= 1;
  if (sub_08006590(self, 0x18))
  {
    ((u8 *) self)[2] = 13;
  }
  else
  {
    if (data->unk_02 & 1)
    {
      ((u8 *) self)[2] = 7;
    }
    else
    {
      if (data->unk_02 & 0x60)
      {
        if (data->unk_00 <= 0)
        {
          ((u8 *) self)[2] = 7;
        }
      }
      else
      {
        if (data->unk_02 & 2)
        {
          ((u8 *) self)[2] = 7;
        }
        else
        {
          if (!(data->unk_02 & 4))
          {
            ((u8 *) self)[2] = 1;
          }
          else
          {
            if (sub_080244A8((s32) self, self->direction))
            {
              ((u8 *) self)[2] = 7;
            }
          }
        }
      }
    }
  }
}

void Entity23_State11(struct Entity *self, struct Entity23Data *data)
{
  sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 9);
  self->state = 0xC;
  data->unk_00 = 0x18;
  self->velX = 0;
  self->velY = 0;
  self->velZ = 0;
}

void Entity23_State12(struct Entity *self, struct Entity23Data *data)
{
  u32 temp_r4;
  M2C_FIELD(data, u16 *, 0) -= 1;
  if (((s16) ((u16) data->unk_00)) == 0x10)
  {
    temp_r4 = self->direction;
    self->direction = (s8) sub_080066B8(self);
    sub_080241B8(self, 9);
    sub_0804E0D0(self, M2C_FIELD(self, s8 *, 0x2D), 1, 0);
    m4aSongNumStart(0xC1);
    self->direction = temp_r4;
    sub_080241CC(self);
  }
  if (sub_08034824(self->sprite) != 0)
  {
    self->state = 5U;
  }
}

void Entity23_State13(struct Entity *self, struct Entity23Data *data)
{
  sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 6);
  self->state = 0xE;
  data->unk_00 = 6;
  data->unk_04 = (s8) sub_080066E8((s32) self);
  self->velX = 0;
  self->velY = 0;
  self->velZ = 0;
}

void Entity23_State14(struct Entity *self, struct Entity23Data *data)
{
  if (self->direction == data->unk_04)
  {
    sub_080347BC((s32) self->sprite, (s32) self->direction, 1);
    self->state = 0xF;
    data->unk_00 = 0x10U;
    return;
  }
  data->unk_00 = data->unk_00 - 1;
  if (((s32) data->unk_00) <= 0)
  {
    data->unk_00 = 6U;
    self->direction = (s8) sub_08006784((s32) data->unk_04, (s32) self->direction);
  }
}

void Entity23_State15(struct Entity *self, struct Entity23Data *data)
{
  M2C_FIELD(data, u16 *, 0) -= 1;
  if (((s16) ((u16) data->unk_00)) == 8)
  {
    if ((sub_0804E0D0(self, (s32) M2C_FIELD(self, s8 *, 0x2D), 1, 0) != 0) && (sub_08024E94(self) > 8))
    {
      sub_08024D98((s32) self, (self->direction + 4) & 7, 2, 1);
    }
    m4aSongNumStart(0xAD);
  }
  if (sub_08034824(self->sprite) == 0)
  {
    return;
  }
  self->state = 7;
}

void Entity23_State16(struct Entity *self, struct Entity23Data *data)
{
  u32 temp_r0;
  temp_r0 = data->unk_08;
  if (temp_r0 != 0)
  {
    sub_080344B0(temp_r0);
    data->unk_08 = 0U;
  }
  sub_0804E360((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
  sub_08024E68(self);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_23_2", Entity23_Update);
