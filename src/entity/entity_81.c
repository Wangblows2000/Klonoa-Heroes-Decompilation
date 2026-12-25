#include "global.h"

INCLUDE_ASM("asm/nonmatchings/entity/entity_81", sub_0801CB74);

void *sub_0801CC4C(s32 arg0, s32 arg1)
{
  u8 *temp_r0;
  temp_r0 = sub_0801CB74(0x81, (void *) arg0, arg1);
  if (temp_r0 == 0)
  {
    return 0;
  }
  if (((s32) (7 & sub_08054DF8())) <= 3)
  {
    sub_080347BC(M2C_FIELD(temp_r0, s32 *, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), 1);
    sub_080410D0(temp_r0, 8, 8);
  }
  else
  {
    sub_080347BC(M2C_FIELD(temp_r0, s32 *, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), 0);
    sub_080410D0(temp_r0, 4, 8);
  }
  return temp_r0;
}

void Entity81_Update(struct Entity *self)
{
  struct Stats *temp_r1_2;
  s32 temp_r0_2;
  s32 temp_r1;
  u8 *temp_r0;
  temp_r0 = sub_08024218(self, 1, 0);
  if (temp_r0 != 0)
  {
    sub_0804779C(temp_r0, ENTITY_DATA(self, Entity81Data)->unk_04, 3, 1);
    goto block_3;
  }
  temp_r0_2 = self->posX + self->velX;
  self->posX = temp_r0_2;
  self->posY = (s32) (self->posY + self->velY);
  temp_r1 = self->posZ + self->velZ;
  self->posZ = temp_r1;
  if (sub_08006ED4(temp_r0_2, temp_r1) != 0)
  {
    block_3:
    sub_080526B4((s32) self->stats);

    sub_080344B0((u32) self->sprite);
    sub_08052FE0((s32) self);
    return;
  }
  temp_r1_2 = self->stats;
  if (((s32) temp_r1_2->unk_00) <= 0)
  {
    sub_080526B4((s32) temp_r1_2);
    sub_080344B0((u32) self->sprite);
    sub_08052FE0((s32) self);
  }
}
