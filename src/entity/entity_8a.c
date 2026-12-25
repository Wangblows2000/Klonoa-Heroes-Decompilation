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

  if (sub_08034824(self->sprite))
  {
    if ((s32) self->stats)
    {
      sub_080526B4((s32) self->stats);
    }
    if ((s32) self->sprite)
    {
      sub_080344B0((u32) self->sprite);
    }
    sub_08052FE0((s32) self);
  }
}
