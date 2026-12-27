#include "global.h"

void EntityA9_Update(struct Entity *self)
{
  u32 sp0;
  struct Entity *temp_r0;
  if (ENTITY_DATA((struct Entity_old *) self, EntityA9Data)->unk_00 == 2)
  {
    temp_r0 = Entity_CheckPlayerContact(self, 1, &sp0);
    if (temp_r0 != 0)
    {
      Player_Knockback(temp_r0, sp0, 8, 1);
      self->velZ = 0;
      self->velX = 0;
      ENTITY_DATA((struct Entity_old *) self, EntityA9Data)->unk_00 = 0;
    }
  }
  if (CollisionMap_GetWallTypeAt(self->posX + self->velX, self->posZ + self->velZ) == 0)
  {
    self->posX = self->posX + self->velX;
    self->posZ = self->posZ + self->velZ;
  }
  else
  {
    ENTITY_DATA((struct Entity_old *) self, EntityA9Data)->unk_00 = 0;
  }
  if (self->stats->unk_00 <= 0 && ENTITY_DATA((struct Entity_old *) self, EntityA9Data)->unk_00 == 2)
  {
    ENTITY_DATA((struct Entity_old *) self, EntityA9Data)->unk_00 = 0;
  }
  if (ENTITY_DATA((struct Entity_old *) self, EntityA9Data)->unk_00 == 0)
  {
    StatsPool_Free(self->stats);
    Sprite_Free(self->sprite);
    Entity_Clear(self);
  }
}
