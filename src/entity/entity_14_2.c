#include "global.h"

void Entity14_State0(struct Entity *None)
{
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_14_2", Entity14_State1);

INCLUDE_ASM("asm/nonmatchings/entity/entity_14_2", Entity14_State2);

void Entity14_State3(struct Entity *self, struct Entity14Data *data)
{
  s32 temp_r0;
  if (self->direction == data->unk_0A)
  {
    self->state = 4;
    return;
  }
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  if ((temp_r0 << 0x10) <= 0)
  {
    data->unk_00 = 0x10U;
    self->direction = (s8) sub_08006784(data->unk_0A, self->direction);
  }
}

void Entity14_State4(struct Entity *self, struct Entity14Data *data)
{
  s32 var_r0;
  s32 var_r0_2;
  sub_08027B50((s32) self->direction, ((u8 *) self) + 0x10, 1, 2);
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
  sub_080347BC((s32) self->sprite, (s32) self->direction, (s32) M2C_FIELD(data->unk_0C, u8 *, 1));
  data->unk_00 = (s16) ((sub_08054DF8() & 0x3F) + 0x3C);
  self->state = 5;
}

void Entity14_State5(struct Entity *self, struct Entity14Data *data)
{
  if ((--data->unk_00) <= 0)
  {
    ((u8 *) self)[2] = 1;
  }
  else
  {
    if (data->unk_02 & 1)
    {
      ((u8 *) self)[2] = 2;
    }
    else
    {
      if (data->unk_02 & 2)
      {
        if (!(data->unk_02 & 0x1000))
        {
          ((u8 *) self)[2] = 2;
        }
      }
      else
      {
        if (data->unk_02 & 4)
        {
          ((u8 *) data)[0xA] = sub_080066B8((s32) self);
          ((u8 *) self)[2] = 6;
        }
      }
    }
  }
}

void Entity14_State6(struct Entity *self, struct Entity14Data *data)
{
  s32 pos[3];
  s32 tmp[3];
  u8 *p;
  sub_080347BC((s32) self->sprite, self->direction, data->unk_0C[0]);
  self->velX = 0;
  self->velY = 0;
  self->velZ = 0;
  data->unk_00 = 5;
  ((u8 *) self)[2] = 7;
  p = sub_08006590(self, 0xB504);
  if (p == 0)
  {
    ((u8 *) self)[2] = 2;
  }
  if (data->unk_02 & 0x80)
  {
    sub_0800E900(self, pos, sub_08024E9C(self));
  }
  else
  {
    pos[0] = M2C_FIELD(p, s32 *, 4);
    pos[1] = M2C_FIELD(p, s32 *, 8);
    pos[2] = M2C_FIELD(p, s32 *, 0xC);
  }
  data->unk_04 = pos[0] >> 8;
  data->unk_06 = pos[1] >> 8;
  data->unk_08 = pos[2] >> 8;
  ((u8 *) data)[0xA] = sub_08053200(((u8 *) self) + 4, pos, tmp);
}

void Entity14_State7(struct Entity *self, struct Entity14Data *data)
{
  s32 tmp[3];
  s32 pos[3];
  if (self->direction == ((u8 *) data)[0xA])
  {
    sub_080347BC((s32) self->sprite, self->direction, data->unk_0C[2]);
    data->unk_00 = 40;
    ((u8 *) self)[2] = 8;
    return;
  }
  if (data->unk_02 & 0x80)
  {
    sub_0800E900(self, pos, sub_08024E9C(self));
    ((u8 *) data)[0xA] = sub_08053200(((u8 *) self) + 4, pos, tmp);
    data->unk_04 = pos[0] >> 8;
    data->unk_06 = pos[1] >> 8;
    data->unk_08 = pos[2] >> 8;
  }
  if ((--data->unk_00) < 0)
  {
    data->unk_00 = 5;
    ((u8 *) self)[0x2F] = sub_08006784(((u8 *) data)[0xA], self->direction);
  }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_14_2", Entity14_State8);

void Entity14_State9(struct Entity *self, struct Entity14Data *data)
{
  u16 v0;
  s32 temp_r0;
  v0 = (u16) data->unk_00;
  temp_r0 = v0 - 1;
  data->unk_00 = temp_r0;
  if (((s32) (temp_r0 << 0x10)) >= 0)
  {
    return;
  }
  self->state = (u8) self->substate;
  data->unk_02 = (u16) ((-5) & ((s16) data->unk_02));
}

void Entity14_State10(struct Entity *self)
{
  sub_0804E360((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
  sub_08024E68(self);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_14_2", Entity14_Update);
