#include "global.h"

s32 sub_08015E80(u8 *arg0)
{
  s32 temp_r0;
  s32 temp_r2;
  u8 *temp_r3;
  temp_r3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x20);
  temp_r2 = (((s32) M2C_FIELD(arg0, s32 *, 4)) >> 8) - M2C_FIELD(temp_r3, s16 *, 4);
  temp_r0 = (((s32) M2C_FIELD(arg0, s32 *, 0xC)) >> 8) - M2C_FIELD(temp_r3, s16 *, 6);
  if (((temp_r2 * temp_r2) + (temp_r0 * temp_r0)) <= 0xFF)
  {
    return 1;
  }
  return 0;
}

s32 sub_08015EB8(s32 arg0)
{
  if (sub_08006590((void *) arg0, sub_08024E9C((void *) arg0)) != 0)
  {
    return 1;
  }
  return 0;
}

void Entity3B_State0(struct Entity *None)
{
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3b_2", Entity3B_State1);

void Entity3B_State2(struct Entity *self, struct Entity3BData *data)
{
  if (self->direction == data->unk_04)
  {
    self->state = 3;
    return;
  }
  data->unk_00 = data->unk_00 - 1;
  if (((s32) data->unk_00) <= 0)
  {
    data->unk_00 = 2U;
    self->direction = (s8) sub_08006784((s32) data->unk_04, (s32) self->direction);
  }
}

void Entity3B_State3(struct Entity *self, struct Entity3BData *data)
{
  if (sub_08024E94(self) <= 8)
  {
    ((u8 *) self)[2] = 1;
    return;
  }
  if (data->unk_02 & 8)
  {
    sub_08027B50(self->direction, ((u8 *) self) + 0x10, 7, 5);
    data->unk_00 = (sub_08054DF8() & 15) + 10;
    sub_080347BC((s32) self->sprite, self->direction, 1);
  }
  else
  {
    sub_08027B50(self->direction, ((u8 *) self) + 0x10, 4, 5);
    data->unk_00 = (sub_08054DF8() & 63) + 60;
    sub_080347BC((s32) self->sprite, self->direction, 0);
  }
  sub_08024DE0(((u8 *) self) + 0x10);
  data->unk_00 = sub_08024E28(data->unk_00);
  ((u8 *) self)[2] = 4;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3b_2", Entity3B_State4);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3b_2", Entity3B_State5);

void Entity3B_State6(struct Entity *self, struct Entity3BData *data)
{
  u8 *temp_r1;
  if (((data->unk_00 = ((u16) data->unk_00) - 1) << 0x10) <= 0)
  {
    data->unk_00 = 4U;
    self->direction = (((u8) self->direction) + 1) & 7;
  }
  if ((self->posY > 0x1000) || (self->velY >= 0))
  {
    return;
  }
  temp_r1 = data->unk_08;
  if (temp_r1 != 0)
  {
    M2C_FIELD(temp_r1, s32 *, 0x44) = 1;
  }
  sub_08024E68(self);
}

void Entity3B_State7(struct Entity *self, struct Entity3BData *data)
{
  u8 *temp_r1;
  temp_r1 = data->unk_08;
  if (temp_r1 != 0)
  {
    M2C_FIELD(temp_r1, s32 *, 0x44) = 1;
  }
  sub_0804E360((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
  sub_08024E68(self);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3b_2", Entity3B_Update);
