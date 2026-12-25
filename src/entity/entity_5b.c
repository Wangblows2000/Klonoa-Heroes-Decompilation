#include "global.h"

void *Entity5B_Spawn(struct Entity *self)
{
  u8 *e = sub_08053034();
  u8 *s;
  void *r;
  if (e != 0)
  {
    sub_08052FE0((s32) e);
    s = M2C_FIELD(e, u8 **, 0x38);
    e[0] = 3;
    e[1] = 91;
    M2C_FIELD(e, u32 *, 0x30) |= 0x100000;
    M2C_FIELD(e, u32 *, 0x30) |= 0x20000;
    M2C_FIELD(e, u32 *, 0x30) |= 0x80000000;
    M2C_FIELD(e, s32 *, 4) = M2C_FIELD(self, s16 *, 4) << 8;
    M2C_FIELD(e, s32 *, 8) = ((s8) self->substate) << 8;
    M2C_FIELD(e, s32 *, 12) = M2C_FIELD(self, s16 *, 6) << 8;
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
    sub_08052FE0((s32) self);
  }
}
