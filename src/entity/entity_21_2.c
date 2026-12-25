#include "global.h"

void Entity21_State0(struct Entity *None)
{
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_21_2", Entity21_State1);

void Entity21_State2(struct Entity *self, struct Entity21Data *data)
{
  s32 temp_r0;
  if (self->direction == data->unk_04)
  {
    self->state = 3;
  }
  else
  {
    temp_r0 = data->unk_00 - 1;
    data->unk_00 = temp_r0;
    if (((s32) (temp_r0 << 0x10)) <= 0)
    {
      data->unk_00 = 8U;
      self->direction = (s8) sub_08006784((s32) data->unk_04, (s32) self->direction);
    }
  }
  if (sub_08004F88((s32) self, data) != 0)
  {
    self->state = 5;
  }
}

void Entity21_State3(struct Entity *self, struct Entity21Data *data)
{
  s8 var_r0;
  if (sub_08024E94(self) <= 8)
  {
    var_r0 = 1;
  }
  else
  {
    sub_08027B50((s32) self->direction, ((u8 *) self) + 0x10, 1, 2);
    sub_080347BC((s32) self->sprite, (s32) self->direction, 1);
    sub_08024DE0(((u8 *) self) + 0x10);
    data->unk_00 = (s16) sub_08024E28((0x7F & sub_08054DF8()) + 0x3C);
    var_r0 = 4;
  }
  self->state = var_r0;
}

void Entity21_State4(struct Entity *self, struct Entity21Data *data)
{
  M2C_FIELD(data, s16 *, 0) -= 1;
  if ((data->unk_02 & 1) || ((data->unk_02 & 0x42) == 2))
  {
    ((u8 *) self)[2] = 1;
  }
  else
  {
    if (sub_08004F88((s32) self, data))
    {
      ((u8 *) self)[2] = 5;
    }
    else
    {
      if (((s16) data->unk_00) <= 0)
      {
        ((u8 *) self)[2] = 1;
      }
    }
  }
}

void Entity21_State5(struct Entity *self, struct Entity21Data *data)
{
  data->unk_00 = 8;
  data->unk_04 = 0;
  self->state = 6;
  self->velX = 0;
  self->velY = 0;
  self->velZ = 0;
  sub_080347BC((s32) self->sprite, (s32) self->direction, 2);
}

void Entity21_State6(struct Entity *self, struct Entity21Data *data)
{
  s32 temp_r0;
  if (self->direction == data->unk_04)
  {
    self->state = 7;
    data->unk_00 = 0x5AU;
    sub_080347BC((s32) self->sprite, (s32) self->direction, 0);
    data->unk_0A &= 0xFD;
    return;
  }
  temp_r0 = data->unk_00 - 1;
  data->unk_00 = temp_r0;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    data->unk_00 = 8U;
    self->direction = (s8) sub_08006784((s32) data->unk_04, (s32) self->direction);
  }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_21_2", Entity21_State7);

void Entity21_State8(struct Entity *self)
{
  sub_0804E360((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
  sub_08024E68(self);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_21_2", Entity21_Update);
