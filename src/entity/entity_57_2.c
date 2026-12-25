#include "global.h"

void *sub_08012FD0(u8 *arg0, s32 arg1)
{
  u8 *temp_r0_2;
  u8 *temp_r4;
  if (arg1 == 0)
  {
    arg1 = sub_08024648(0x57, 0);
  }
  else
  {
    arg1 = sub_08024648(0x9B, 0);
  }
  if (arg1 == 0)
  {
    return 0;
  }
  M2C_FIELD(arg1, void (**)(s32, s32, s32), 0x40) = sub_08012500;
  sub_080410D0((void *) arg1, 0x10, 0x10);
  sub_080346A0(M2C_FIELD(arg1, void **, 0x34), 2);
  sub_080347BC((s32) M2C_FIELD(arg1, void **, 0x34), (s32) M2C_FIELD(arg1, s8 *, 0x2F), 0xA);
  M2C_FIELD(arg1, s32 *, 0x30) = (s32) (M2C_FIELD(arg1, s32 *, 0x30) | 0x100);
  M2C_FIELD(arg1, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
  M2C_FIELD(arg1, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 8);
  M2C_FIELD(arg1, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
  M2C_FIELD(arg1, s8 *, 2) = 1;
  M2C_FIELD(arg1, s8 *, 3) = 1;
  M2C_FIELD(arg1, s8 *, 0x2F) = 0;
  temp_r4 = (arg1 + 0x15) + 0x2F;
  M2C_FIELD(temp_r4, void **, 4) = arg0;
  M2C_FIELD(temp_r4, s8 *, 0xC) = 4;
  temp_r0_2 = sub_0804E2B4(0, (s32) M2C_FIELD(arg1, u8 *, 1));
  M2C_FIELD(temp_r4, u8 *, 0xE) = (u8) M2C_FIELD(temp_r0_2, u8 *, 0x15);
  M2C_FIELD(temp_r4, u8 *, 0xF) = (u8) M2C_FIELD(temp_r0_2, u8 *, 0x1D);
  if (sub_08025044() != 0)
  {
    sub_08024164((void *) arg1, 0x78);
  }
  return (void *) arg1;
}

void Entity57_State2_Sub1(struct Entity *self, struct Entity57Data *data)
{
  self->velX = (self->velY = (self->velZ = (self->accelX = (self->accelY = (self->accelZ = 0)))));
  self->callback = sub_080249C8;
  sub_0804E308(self, ((u8 *) self)[1]);
  sub_080347BC((s32) self->sprite, self->direction, 9);
  ((u8 *) self)[3] = 2;
  data->unk_00 = 60;
  data->unk_08 = data->unk_0E * 60;
  data->unk_02 &= 0x7FFF;
  data->unk_02 &= 0xFEFF;
  M2C_FIELD(self, u32 *, 0x30) &= ~0x80000000;
  M2C_FIELD(self, u32 *, 0x30) &= ~0x100000;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_57_2", Entity57_State2_Sub2);

void Entity57_State2_Sub3(struct Entity *self, struct Entity57Data *data)
{
  data->unk_00 = 0x80;
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  sub_080347BC((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 8);
  self->substate = 4;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_57_2", Entity57_State2_Sub4);

INCLUDE_ASM("asm/nonmatchings/entity/entity_57_2", Entity57_State2_Sub5);

void Entity57_State2_Sub6(struct Entity *self, struct Entity57Data *data)
{
  s32 temp_r0;
  temp_r0 = data->unk_00 - 1;
  data->unk_00 = temp_r0;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    sub_080347BC((u32) self->sprite, (s32) ((s8) ((u8) self->direction)), 9);
    data->unk_00 = 0x3C;
    self->substate = 2;
  }
}

void Entity57_State2_Sub7(u8 *arg0, struct Entity57Data *data)
{
  M2C_FIELD(arg0, s32 *, 0x10) = (M2C_FIELD(arg0, s32 *, 0x14) = (M2C_FIELD(arg0, s32 *, 0x18) = (M2C_FIELD(arg0, s32 *, 0x1C) = (M2C_FIELD(arg0, s32 *, 0x20) = (M2C_FIELD(arg0, s32 *, 0x24) = 0)))));
  sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 9);
  M2C_FIELD(arg0, s32 *, 0x3C) = 0;
  data->unk_00 = data->unk_0F * 60;
  arg0[3] = 8;
  M2C_FIELD(arg0, u32 *, 0x30) |= 0x80000000;
  M2C_FIELD(arg0, u32 *, 0x30) |= 0x100000;
  *M2C_FIELD(arg0, s16 **, 0x38) = 1;
}

void Entity57_State2_Sub8(struct Entity *self, struct Entity57Data *data)
{
  s32 v0;
  s32 temp_r0;
  temp_r0 = data->unk_00 - 1;
  data->unk_00 = temp_r0;
  if (((s32) (temp_r0 << 0x10)) <= (-1))
  {
    self->substate = 1;
    v0 = self->flags & 0x7FFFFFFF;
    self->flags = (s32) (v0 & (-0x100001));
  }
  if (((s32) ((s16) data->unk_00)) <= 0x3B)
  {
    if (M2C_FIELD(self, s32 *, 0x44) & 2)
    {
      M2C_FIELD(self, void (**)(void *), 0x3C) = 0;
    }
    else
    {
      M2C_FIELD(self, void (**)(void *), 0x3C) = sub_08024A98;
    }
  }
}

void Entity57_State2_Sub9(struct Entity *self)
{
  if ((sub_08025044() == 0) && (((s32) self->flags) >= 0))
  {
    sub_0804E360((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
  }
  sub_080526B4((s32) self->stats);
  sub_080344B0((u32) self->sprite);
  sub_08052FE0((s32) self);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_57_2", Entity57_State2);

void Entity57_Update(struct Entity *self)
{
  gUnk_08250814[self->state](self);
}
