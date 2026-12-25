#include "global.h"

void Entity06_State0(struct Entity *None)
{
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_06_2", Entity06_State1);

void Entity06_State2(struct Entity *self, struct Entity06Data *data)
{
  s32 temp_r0;
  if (self->direction == data->unk_04)
  {
    self->state = 3;
    return;
  }
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    data->unk_00 = 0x10U;
    self->direction = (s8) sub_08006784((s32) data->unk_04, (s32) M2C_FIELD(((u8 *) self) + 0x2c, s8 *, 0x3));
  }
}

void Entity06_State3(struct Entity *self, struct Entity06Data *data)
{
  if (sub_08024E94(self) <= 8)
  {
    self->state = 1;
    return;
  }
  sub_08027B50((s32) self->direction, ((u8 *) self) + 0x10, 1, 4);
  sub_08024DE0(((u8 *) self) + 0x10);
  data->unk_00 = (sub_08054DF8() & 0x3F) + 0x3C;
  self->state = 4;
  sub_080347BC((s32) self->sprite, (s32) self->direction, 1);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_06_2", Entity06_State4);

void Entity06_State5(struct Entity *self, struct Entity06Data *data)
{
  data->unk_04 = (s16) sub_080066B8((s32) self);
  data->unk_00 = 8;
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 2);
  self->state = 6;
}

void Entity06_State6(struct Entity *self, struct Entity06Data *data)
{
  s8 temp_r1;
  temp_r1 = self->direction;
  if (temp_r1 == data->unk_04)
  {
    sub_080347BC((s32) self->sprite, (s32) temp_r1, 5);
    data->unk_00 = (u16) sub_08024E28(0x1E);
    self->state = 7;
    return;
  }
  data->unk_00 = data->unk_00 - 1;
  if (((s32) data->unk_00) <= 0)
  {
    data->unk_00 = 8U;
    self->direction = (s8) sub_08006784((s32) data->unk_04, (s32) self->direction);
  }
}

void Entity06_State7(struct Entity *self, struct Entity06Data *data)
{
  s32 temp_r0_2;
  s32 temp_r0;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  if (0 >= ((s32) (((u16) temp_r0) << 0x10)))
  {
    sub_08027B50((s32) ((s8) ((u8) self->direction)), 0x10 + ((u8 *) self), 2, 1);
    sub_08024DE0(((u8 *) self) + 0x10);
    temp_r0_2 = (u32) sub_08024E9C(self);
    data->unk_00 = (u16) sub_08024E28(temp_r0_2 / 2);
    self->state = 8;
  }
  if (((s16) ((u16) data->unk_00)) == 8)
  {
    sub_08024B10(self, 0xAE);
  }
}

void Entity06_State8(struct Entity *self, struct Entity06Data *data)
{
  data->unk_00 = data->unk_00 - 1;
  if (((((s32) data->unk_00) <= 0) || (1 & data->unk_02)) || (sub_08024218(self, 1, 0) != 0))
  {
    self->state = 9;
  }
}

void Entity06_State9(struct Entity *self, struct Entity06Data *data)
{
  sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 2);
  data->unk_00 = 4;
  self->state = 0xA;
  sub_08024B10(self, 0xAD);
}

void Entity06_State10(struct Entity *self, struct Entity06Data *data)
{
  if ((--data->unk_00) <= 0)
  {
    data->unk_00 = 4;
    ((u8 *) self)[0x2F] = (((u8 *) self)[0x2F] - 1) & 7;
    sub_08024218(self, 1, 0);
  }
  if (sub_08007840(((u8 *) self) + 0x10, 0x1000, sub_08024E10(8)) <= 7)
  {
    data->unk_04 = sub_08054DF8() & 6;
    data->unk_04 = ((s32 (*)(s32, s32, void *)) sub_080243C0)(self->direction, data->unk_04, ((u8 *) self) + 4);
    sub_080347BC((s32) self->sprite, self->direction, 2);
    data->unk_02 |= 0x10;
    data->unk_00 = 16;
    ((u8 *) self)[2] = 2;
  }
}

void Entity06_State11(struct Entity *self)
{
  sub_0804E360((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
  sub_08024E68(self);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_06_2", Entity06_Update);
