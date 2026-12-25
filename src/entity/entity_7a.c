#include "global.h"

void sub_0801C8A8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
  if (arg4 != 3)
  {
    m4aSongNumStart(0xF6);
  }
}

void *sub_0801C8BC(s32 arg0, u8 *arg1, u8 *arg2, s32 arg3)
{
  s32 temp_r0;
  temp_r0 = sub_08024648(0x7A, 0);
  if (temp_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(s32, s32, s32, s32, s32), 0x40) = sub_0801C8A8;
  sub_080346B0(M2C_FIELD(temp_r0, void **, 0x34));
  sub_080347BC((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), 1);
  sub_080410D0((void *) temp_r0, 8, 0x10);
  M2C_FIELD(temp_r0, s32 *, 0x44) = arg0;
  M2C_FIELD(temp_r0, s32 *, 0x48) = arg3;
  M2C_FIELD(temp_r0, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 0);
  M2C_FIELD(temp_r0, s32 *, 8) = (s32) M2C_FIELD(arg1, s32 *, 4);
  M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) M2C_FIELD(arg1, s32 *, 8);
  M2C_FIELD(temp_r0, s32 *, 0x10) = (s32) M2C_FIELD(arg2, s32 *, 0);
  M2C_FIELD(temp_r0, s32 *, 0x14) = (s32) M2C_FIELD(arg2, s32 *, 4);
  M2C_FIELD(temp_r0, s32 *, 0x18) = (s32) M2C_FIELD(arg2, s32 *, 8);
  M2C_FIELD(temp_r0, s8 *, 2) = 1;
  if (sub_08025044() != 0)
  {
    sub_08024164((void *) temp_r0, 0x96);
  }
  return (void *) temp_r0;
}

void Entity7A_State1(struct Entity *self)
{
  s32 temp_r1;
  temp_r1 = self->velY - 8;
  self->velY = temp_r1;
  if (((s32) (self->posY + temp_r1)) <= 0)
  {
    self->velZ = 0;
    self->velY = 0;
    self->velX = 0;
    self->posY = 0;
    self->state = (u8) (self->state + 1);
  }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_7a", Entity7A_State2);

void Entity7A_State3(struct Entity *self)
{
  s32 a = sub_08006718((s32) self);
  s16 *t = (s16 *) gUnk_0806A82C;
  self->velX = (t[(a + 0x40) & 0xFF] >> 4) * 3;
  self->velY = 0;
  self->velZ = (t[a & 0xFF] >> 4) * 3;
  self->state++;
  m4aSongNumStart(0xF7);
}

void Entity7A_State4(struct Entity *self)
{
  if (sub_08006ED4(self->posX, self->posZ) != 0)
  {
    sub_080526B4((s32) self->stats);
    sub_080344B0((u32) self->sprite);
    sub_08052FE0((s32) self);
  }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_7a", Entity7A_Update);
