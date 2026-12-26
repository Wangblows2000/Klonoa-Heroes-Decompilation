#include "global.h"

void Entity8A_Update(struct Entity *self)
{
  switch (((u8 *) self)[2])
  {
    case 0:
      break;

    case 1:
      self->posX += self->velX;
      self->posY += self->velY;
      self->posZ += self->velZ;
      break;

    case 2:
      self->posX += self->velX;
      self->posY += self->velY;
      self->posZ += self->velZ;
      self->velX += self->accelX;
      self->velY += self->accelY;
      self->velZ += self->accelZ;
      break;

  }

  if (Sprite_IsAnimDone(self->sprite))
  {
    if ((s32) self->stats)
    {
      StatsPool_Free((s32) self->stats);
    }
    if ((s32) self->sprite)
    {
      Sprite_Free((u32) self->sprite);
    }
    Entity_Clear((s32) self);
  }
}
