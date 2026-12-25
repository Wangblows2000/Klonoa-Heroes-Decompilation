#include "global.h"

void *sub_080003FC(struct Entity *self, struct Entity09Data *data)
{
  u8 *var_r0;
  var_r0 = M2C_FIELD(self->stats, void **, 0x20);
  if (0xA == self->type)
  {
    var_r0 = Entity09_Spawn(var_r0);
  }
  else
  {
    var_r0 = sub_08018FC0(M2C_FIELD(self->stats, void **, 0x20), 1);
  }
  if (var_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(var_r0, s32 *, 4) = (s32) self->posX;
  M2C_FIELD(var_r0, u32 *, 8) = (s32) self->posY;
  M2C_FIELD(var_r0, s32 *, 0xC) = (s32) self->posZ;
  M2C_FIELD(var_r0, u8 *, 0x2F) = (u8) ((u8) self->direction);
  return var_r0;
}

void Entity09_State16(struct Entity *self, struct Entity09Data *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), (s32) M2C_FIELD(data->unk_08, u8 *, 0));
  data->unk_00 = 8;
  data->unk_04 = 0;
  self->state = (u8) (self->state + 1);
}

void Entity09_State17(struct Entity *self, struct Entity09Data *data)
{
  u16 v0;
  s32 temp_r0;
  if (self->direction == data->unk_04)
  {
    self->state = (u8) (self->state + 1);
    return;
  }
  v0 = data->unk_00;
  temp_r0 = v0 - 1;
  data->unk_00 = temp_r0;
  if ((temp_r0 << 0x10) == 0)
  {
    data->unk_00 = 8U;
    self->direction = (s8) sub_08006784((s32) data->unk_04, (s32) self->direction);
  }
}

void Entity09_State18(struct Entity *self, struct Entity09Data *data)
{
  s32 temp_r0;
  temp_r0 = data->unk_00 - 1;
  data->unk_00 = temp_r0;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    if ((self->type == 0xA) && (!(0x4000 & data->unk_02)))
    {
      sub_080003FC(self, (s32) data);
      data->unk_02 = (u16) (0x4000 | data->unk_02);
    }
    self->accelZ = 0;
    self->accelY = 0;
    self->accelX = 0;
    self->direction = 0;
    sub_080347BC((s32) self->sprite, 0, (s32) M2C_FIELD(data->unk_08, u8 *, 3));
    sub_08034898((void *) ((s32) self->sprite), 1);
    data->unk_00 = 0x3CU;
    self->state = (u8) (self->state + 1);
  }
}

void Entity09_State19(struct Entity *self, struct Entity09Data *data)
{
  s32 v0;
  v0 = data->unk_00 - 1;
  data->unk_00 = v0;
  if (((self->type == 9) && (((s16) v0) == 0x14)) && (!(0x4000 & data->unk_02)))
  {
    sub_080003FC(self, data);
    data->unk_02 = 0x4000 | data->unk_02;
  }
  if (sub_08034824(self->sprite) != 0)
  {
    if ((s32) self->callback)
    {
      sub_08024B10(self, 0xB4);
    }
    self->callback = 0;
  }
  if (((s16) data->unk_00) > 0)
  {
    return;
  }
  sub_080526B4((s32) self->stats);
  sub_080344B0(self->sprite);
  sub_08052FE0(self);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_09_2", Entity09_Update);
