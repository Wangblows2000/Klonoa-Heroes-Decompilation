#include "global.h"

void Entity2A_State0(struct Entity *None)
{
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_2a_2", Entity2A_State1);

void Entity2A_State2(struct Entity *self, struct Entity2AData *data)
{
  u32 temp_r0;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    if (self->direction == data->unk_04)
    {
      self->state = (u8) self->substate;
      return;
    }
    data->unk_00 = 0x14U;
    self->direction = (s8) sub_08006784((s32) data->unk_04, (s32) self->direction);
  }
}

void Entity2A_State3(struct Entity *self, struct Entity2AData *data)
{
  s32 v0;
  sub_08027B50(self->direction, ((u8 *) self) + 0x10, 1, 3);
  sub_08024DE0(((u8 *) self) + 0x10);
  data->unk_00 = (sub_08054DF8() & 0x3F) + 0x3C;
  self->state = 4;
  v0 = M2C_FIELD(((u8 *) self) + 0x34, s32 *, 0x0);
  sub_080347BC(v0, self->direction, 2);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_2a_2", Entity2A_State4);

void Entity2A_State5(struct Entity *self, struct Entity2AData *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 1);
  data->unk_00 = 0x78;
  self->state = 6;
}

void Entity2A_State6(struct Entity *self, struct Entity2AData *data)
{
  u16 temp_r0;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = ((u16) data->unk_00) - 1;
  if ((((s32) (temp_r0 << 0x10)) <= 0) && (sub_08034824(self->sprite) != 0))
  {
    self->state = 1;
  }
  if (((0x40 & data->unk_02) && (sub_08024E94(self) > 8)) && (!(0x10 & data->unk_02)))
  {
    self->state = 9;
  }
}

void Entity2A_State7(struct Entity *self, struct Entity2AData *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 4);
  data->unk_00 = 0x12C;
  self->state = 8;
}

void Entity2A_State8(struct Entity *self, struct Entity2AData *data)
{
  s32 temp_r0;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  if (((temp_r0 << 0x10) <= 0) && (sub_08034824(self->sprite) != 0))
  {
    self->state = 1;
  }
  if (0x100 & data->unk_02)
  {
    self->state = 1;
  }
}

void Entity2A_State9(struct Entity *self, struct Entity2AData *data)
{
  sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 5);
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->unk_04 = (s16) sub_080066B8((s32) self);
  data->unk_00 = 0x14;
  self->state = 2;
  self->substate = 0xA;
}

void Entity2A_State10(struct Entity *self, struct Entity2AData *data)
{
  sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 8);
  data->unk_00 = (s16) sub_08024E28(0x1E);
  self->state = 0xB;
  data->unk_02 = (u16) (0x200 | data->unk_02);
}

void Entity2A_State11(struct Entity *self, struct Entity2AData *data)
{
  s32 temp_r0;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    sub_08027B50((s32) ((s8) ((u8) self->direction)), ((u8 *) self) + 0x10, 5, 2);
    sub_08024DE0(((u8 *) self) + 0x10);
    data->unk_00 = (u16) sub_08024E28(((s32) (sub_08024E9C(self) * 2)) / 5);
    self->state = 0xC;
    sub_08024B10(self, 0xAE);
  }
}

void Entity2A_State12(struct Entity *self, struct Entity2AData *data)
{
  s32 var_r0;
  s32 temp_r0;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    var_r0 = 0xE;
    goto block_5;
  }
  if ((1 & data->unk_02) || (sub_08024218(self, 1, 0) != 0))
  {
    var_r0 = 0xD;
    block_5:
    self->state = var_r0;

  }
}

void Entity2A_State13(struct Entity *self, struct Entity2AData *data)
{
  sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 5);
  data->unk_00 = 4;
  self->state = 0xE;
}

void Entity2A_State14(struct Entity *self, struct Entity2AData *data)
{
  data->unk_00 -= 1;
  if (data->unk_00 <= 0)
  {
    data->unk_00 = 4;
    self->direction = (((u8) self->direction) - 1) & 7;
    sub_08024218(self, 1, 0);
  }
  if (sub_08007840(((u8 *) self) + 0x10, 0x1000, sub_08024E10(8)) <= 7)
  {
    data->unk_04 = sub_08054DF8() & 6;
    data->unk_04 = sub_080243C0(self->direction, data->unk_04, (s32) (((u8 *) self) + 4));
    self->velX = (self->velY = (self->velZ = 0));
    sub_080347BC((s32) self->sprite, self->direction, 5);
    data->unk_02 |= 0x10;
    data->unk_00 = 0x14;
    self->state = 2;
    self->substate = 3;
    data->unk_02 &= 0xFDFF;
  }
}

void Entity2A_State15(struct Entity *self, struct Entity2AData *data)
{
  self->state = 0x10;
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  self->accelZ = 0;
  self->accelY = 0;
  self->accelX = 0;
  data->unk_00 = 4;
  data->unk_02 = (u16) (0x400 | data->unk_02);
  data->unk_0A = (s16) sub_08024E28(0xB4);
  sub_080347BC((s32) self->sprite, (s32) self->direction, 3);
}

void Entity2A_State16(struct Entity *self, struct Entity2AData *data)
{
  data->unk_00 -= 1;
  if (data->unk_00 <= 0)
  {
    self->direction = (((u8) self->direction) + 1) & 7;
    if (data->unk_0A > 63)
    {
      data->unk_00 = 4;
    }
    else
    {
      data->unk_00 = 20 - (data->unk_0A >> 2);
    }
  }
  data->unk_0A -= 1;
  if ((data->unk_0A <= 0) || (data->unk_02 & 0x20))
  {
    sub_080347BC((s32) self->sprite, self->direction, 5);
    self->velX = (self->velY = (self->velZ = 0));
    self->state = 1;
    data->unk_02 &= 0xFBFF;
  }
  else
  {
    sub_08027B50(data->unk_04, ((u8 *) self) + 0x10, 8, 2);
    self->velX = (self->velX * data->unk_0A) / sub_08024E28(180);
    self->velZ = (self->velZ * data->unk_0A) / sub_08024E28(180);
    sub_08024DE0(((u8 *) self) + 0x10);
  }
}

void Entity2A_State17(struct Entity *self, struct Entity2AData *data)
{
  s8 temp_r4;
  if ((0 >= ((s32) ((M2C_FIELD(data, u16 *, 0) -= 1) << 0x10))) || ((temp_r4 = self->direction, temp_r4 != sub_080066B8((s32) self))))
  {
    self->state = (u8) self->substate;
  }
}

void Entity2A_State18(struct Entity *self)
{
  sub_0804E360((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
  sub_08024E68(self);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_2a_2", Entity2A_Update);
