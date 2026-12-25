#include "global.h"

INCLUDE_ASM("asm/nonmatchings/entity/entity_50", sub_0800E470);

void sub_0800E58C(struct Entity *self)
{
  sub_080526B4((s32) self->stats);
  sub_080344B0((u32) self->sprite);
  sub_08052FE0((s32) self);
}

void Entity50_Update(struct Entity *self)
{
  s32 temp_r0;
  if (self->active != 0)
  {
    if (((sub_08006590(self, 8) != 0) && (sub_0804E0D0(self, (s32) M2C_FIELD(self, s8 *, 0x2D), 1, 0) != 0)) || (sub_08006ED4(self->posX, self->posZ) > 1))
    {
      sub_0800E58C(self);
      return;
    }
    temp_r0 = ENTITY_DATA(self, Entity50Data)->unk_00;
    if (temp_r0 <= 0)
    {
      sub_0800E58C(self);
      return;
    }
    ENTITY_DATA(self, Entity50Data)->unk_00 = (s32) (temp_r0 - 1);
    if (((s32) M2C_FIELD(self->stats, s16 *, 0)) <= 0)
    {
      sub_0800E58C(self);
      return;
    }
    self->posX = (s32) (self->posX + self->velX);
    self->posY = (s32) (self->posY + self->velY);
    self->posZ = (s32) (self->posZ + self->velZ);
  }
}
