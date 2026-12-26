#include "global.h"

void EntityA9_Update(struct Entity *self)
{
  u32 sp0;
  u8 *temp_r0;
  if (ENTITY_DATA(self, EntityA9Data)->unk_00 == 2)
  {
    temp_r0 = Entity_CheckPlayerContact(self, 1, &sp0);
    if (temp_r0 != 0)
    {
      Player_Knockback((s32) temp_r0, sp0, 8, 1);
      self->velZ = 0;
      self->velX = 0;
      ENTITY_DATA(self, EntityA9Data)->unk_00 = 0;
    }
  }
  if (CollisionMap_GetWallTypeAt(self->posX + self->velX, self->posZ + self->velZ) == 0)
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
    StatsPool_Free((s32) self->stats);
    Sprite_Free((u32) self->sprite);
    Entity_Clear((s32) self);
  }
}
