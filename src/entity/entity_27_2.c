#include "global.h"

void Entity27_State0(struct Entity *None)
{
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_27_2", Entity27_State1);

void Entity27_State2(struct Entity *self, struct Entity27Data *data)
{
  u16 temp_r0;
  temp_r0 = data->unk_00 - 1;
  data->unk_00 = data->unk_00 - 1;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    if (self->direction == data->unk_04)
    {
      self->state = self->substate;
      return;
    }
    else
    {
      data->unk_00 = 0x14U;
      self->direction = (s8) sub_08006784((s32) data->unk_04, (s32) self->direction);
    }
  }
}

void Entity27_State3(struct Entity *self, struct Entity27Data *data)
{
  sub_08027B50((s32) self->direction, ((u8 *) self) + 0x10, 1, 3);
  sub_08024DE0(0x10 + ((u8 *) self));
  data->unk_00 = (sub_08054DF8() & 0x3F) + 0x3C;
  self->state = 4;
  sub_080347BC((s32) self->sprite, (s32) self->direction, 5);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_27_2", Entity27_State4);

void Entity27_State5(struct Entity *self, struct Entity27Data *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 1);
  data->unk_00 = 0x78;
  self->state = 6;
}

void Entity27_State6(struct Entity *self, struct Entity27Data *data)
{
  s32 temp_r0;
  temp_r0 = data->unk_00 - 1;
  data->unk_00 = temp_r0;
  if ((((s32) (temp_r0 << 0x10)) <= 0) && (sub_08034824(self->sprite) != 0))
  {
    self->state = 1;
  }
  if (((data->unk_02 & 0x40) && (sub_08024E94(self) > 8)) && (!(data->unk_02 & 0x10)))
  {
    self->state = 9;
  }
}

void Entity27_State7(struct Entity *self, struct Entity27Data *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 3);
  data->unk_00 = 0x12C;
  self->state = 8;
}

void Entity27_State8(struct Entity *self, struct Entity27Data *data)
{
  s32 v0;
  s32 temp_r0;
  temp_r0 = data->unk_00 - 1;
  data->unk_00 = temp_r0;
  v0 = 0;
  if ((((s32) (temp_r0 << 0x10)) <= v0) && (sub_08034824(self->sprite) != v0))
  {
    self->state = 1;
  }
  if (!(0x100 & data->unk_02))
  {
    return;
  }
  self->state = 1;
}

void Entity27_State9(struct Entity *self, struct Entity27Data *data)
{
  sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 4);
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->unk_04 = (s16) sub_080066B8((s32) self);
  data->unk_00 = 0x14;
  self->state = 2;
  self->substate = 0xA;
}

void Entity27_State10(struct Entity *self, struct Entity27Data *data)
{
  sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 8);
  data->unk_00 = (s16) sub_08024E28(0x1E);
  self->state = 0xB;
  data->unk_02 = (u16) (0x200 | data->unk_02);
}

void Entity27_State11(struct Entity *self, struct Entity27Data *data)
{
  s32 temp_r0;
  temp_r0 = data->unk_00 - 1;
  data->unk_00 = temp_r0;
  if (((s32) (temp_r0 << 0x10)) > 0)
  {
    return;
  }
  sub_08027B50((s32) ((s8) ((u8) self->direction)), ((u8 *) self) + 0x10, 5, 2);
  sub_08024DE0(((u8 *) self) + 0x10);
  data->unk_00 = (u16) sub_08024E28(((s32) (sub_08024E9C(self) * 2)) / 5);
  self->state = 0xC;
  sub_08024B10(self, 0xAE);
}

void Entity27_State12(struct Entity *self, struct Entity27Data *data)
{
  s8 var_r0;
  u16 temp_r0;
  temp_r0 = data->unk_00 - 1;
  data->unk_00 = data->unk_00 - 1;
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

void Entity27_State13(struct Entity *self)
{
  sub_080347BC((s32) self->sprite, (s32) self->direction, 4);
  sub_08027B50((self->direction + 4) & 7, (((u8 *) self) + 0x2F) - 0x1F, 5, 4);
  sub_08024DE0((((u8 *) self) + 0x2F) - 0x1F);
  self->velY = sub_08024E10(0x200);
  self->state = 0xE;
}

void Entity27_State14(struct Entity *self, struct Entity27Data *data)
{
  if (self->posY <= 0)
  {
    data->unk_04 = sub_08054DF8() & 6;
    data->unk_04 = ((s32 (*)(s32, s32, void *)) sub_080243C0)(self->direction, data->unk_04, ((u8 *) self) + 4);
    self->velX = (self->velY = (self->velZ = 0));
    sub_080347BC((s32) self->sprite, self->direction, 4);
    data->unk_02 |= 0x10;
    data->unk_00 = 20;
    ((u8 *) self)[2] = 2;
    ((u8 *) self)[3] = 3;
    data->unk_02 &= 0xFDFF;
  }
}

void Entity27_State15(struct Entity *self, struct Entity27Data *data)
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
  sub_080347BC((s32) self->sprite, (s32) self->direction, 2);
}

void Entity27_State16(struct Entity *self, struct Entity27Data *data)
{
  s32 v0;
  s32 temp_r0;
  u16 temp_r0_2;
  temp_r0 = data->unk_00 - 1;
  data->unk_00 = temp_r0;
  if ((temp_r0 << 0x10) <= 0)
  {
    self->direction = (u8) (7 & (((u8) self->direction) + 1));
    if (0x3F < ((s16) (temp_r0_2 = (u16) data->unk_0A)))
    {
      data->unk_00 = 4;
    }
    else
    {
      data->unk_00 = 0x14 - ((temp_r0_2 << 0x10) >> 0x12);
    }
  }
  v0 = ((u16) data->unk_0A) - 1;
  data->unk_0A = v0;
  if (((v0 << 0x10) <= 0) || (0x20 & data->unk_02))
  {
    sub_080347BC((s32) self->sprite, self->direction, 4);
    self->velZ = 0;
    self->velY = 0;
    self->velX = 0;
    self->state = 1;
    data->unk_02 = (u16) (0xFBFF & data->unk_02);
    return;
  }
  sub_08027B50(data->unk_04, ((u8 *) self) + 0x10, 8, 2);
  self->velX = (M2C_FIELD(((u8 *) self) + 0x10, s32 *, 0x0) * data->unk_0A) / sub_08024E28(0xB4U);
  self->velZ = (self->velZ * data->unk_0A) / sub_08024E28(0xB4);
  v0 = 0x10;
  sub_08024DE0(((u8 *) self) + v0);
}

void Entity27_State17(struct Entity *self, struct Entity27Data *data)
{
  s32 temp_r4;
  s32 temp_r0;
  temp_r0 = data->unk_00 - 1;
  data->unk_00 = temp_r0;
  if ((((s32) (temp_r0 << 0x10)) <= 0) || ((temp_r4 = self->direction, temp_r4 != sub_080066B8((s32) self))))
  {
    self->state = (u8) self->substate;
  }
}

void Entity27_State18(struct Entity *self)
{
  sub_0804E360((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
  sub_08024E68(self);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_27_2", Entity27_Update);
