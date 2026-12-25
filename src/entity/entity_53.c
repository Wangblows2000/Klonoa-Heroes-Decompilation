#include "global.h"

INCLUDE_ASM("asm/nonmatchings/entity/entity_53", sub_0800E61C);

INCLUDE_ASM("asm/nonmatchings/entity/entity_53", sub_0800E734);

void Entity53_Update(struct Entity *self)
{
  s16 *q;
  if (((u8 *) self)[0] == 0)
  {
    return;
  }
  q = self->stats;
  if (sub_08024218(self, 1, 0) == 0)
  {
    if (((((u32) sub_08006ED4(self->posX, self->posZ)) > 1) && (self->posY <= 0x7FF)) || (self->posY < 0))
    {
      sub_080410D0(self, (s16) (ENTITY_DATA(self, Entity53Data)->unk_04 >> 4), 32);
      sub_08024218(self, 1, 0);
    }
    else
    {
      goto move;
    }
  }
  sub_08024B10(self, 0xB9);
  sub_08007B04(((u8 *) self) + 4, ENTITY_DATA(self, Entity53Data)->unk_04);
  sub_0800E58C(self);
  return;
  move:
  self->posX += self->velX;

  self->posY += self->velY;
  self->posZ += self->velZ;
  self->velY -= self->accelY;
  if ((*q) <= 0)
  {
    sub_0800E58C(self);
  }
}
