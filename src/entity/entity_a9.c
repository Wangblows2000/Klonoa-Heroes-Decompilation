#include "global.h"

void EntityA9_Update(struct Entity *self)
{
  u32 sp0;
  u8 *temp_r0;
  if (ENTITY_DATA(self, EntityA9Data)->unk_00 == 2)
  {
    temp_r0 = sub_08024218(self, 1, &sp0);
    if (temp_r0 != 0)
    {
      sub_0803F204((s32) temp_r0, sp0, 8, 1);
      self->velZ = 0;
      self->velX = 0;
      ENTITY_DATA(self, EntityA9Data)->unk_00 = 0;
    }
  }
  if (sub_08006ED4(self->posX + self->velX, self->posZ + self->velZ) == 0)
  {
    self->posX = (s32) (self->posX + self->velX);
    self->posZ = (s32) (self->posZ + self->velZ);
  }
  else
  {
    ENTITY_DATA(self, EntityA9Data)->unk_00 = 0;
  }
  if ((M2C_FIELD(self->stats, s16 *, 0) <= 0) && (ENTITY_DATA(self, EntityA9Data)->unk_00 == 2))
  {
    ENTITY_DATA(self, EntityA9Data)->unk_00 = 0;
  }
  if (ENTITY_DATA(self, EntityA9Data)->unk_00 == 0)
  {
    sub_080526B4((s32) self->stats);
    sub_080344B0((u32) self->sprite);
    sub_08052FE0((s32) self);
  }
}
