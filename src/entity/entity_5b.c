#include "global.h"

struct Entity *Entity5B_Spawn(struct Entity *self)
{
  struct Entity *e = Entity_Alloc();
  u8 *s;
  struct Entity *r;
  if (e != 0)
  {
    Entity_Clear(e);
    s = e->stats;
    e->active = 3;
    e->type = 91;
    e->flags |= 0x100000;
    e->flags |= 0x20000;
    e->flags |= 0x80000000;
    e->posX = *((s16 *) (&self->posX)) << 8;
    e->posY = ((s8) self->substate) << 8;
    e->posZ = M2C_FIELD(self, s16 *, 6) << 8;
    M2C_FIELD(e, s32 *, 0x44) = self->velX;
    M2C_FIELD(s, u8 **, 0x20) = self;
    r = e;
  }
  else
  {
    r = 0;
  }
  return r;
}

void Entity5B_Update(struct Entity *self)
{
  if (self->flags & 0x80000)
  {
    Entity_Clear(self);
  }
}
