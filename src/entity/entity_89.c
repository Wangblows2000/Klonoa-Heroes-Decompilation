#include "global.h"

s32 sub_0801D5F4(s32 arg0, s32 arg1, s32 arg2)
{
  if (arg2 != 0)
  {
    return (s32) sub_08024EAC((u8 *) arg0, arg1, 0x98, 0x81, 8, 0, 0, 0);
  }
  else
  {
    return (s32) sub_08024EAC((u8 *) arg0, arg1, 0x98, 0x81, 7, 0, 0, 0);
  }
}

s32 sub_0801D628(struct Entity *self, s32 arg1)
{
  s32 v[3];
  v[0] = self->posX;
  v[1] = self->posY + 0x1000;
  v[2] = self->posZ + 0x100;
  if (arg1 != 0)
  {
    return (s32) sub_08024EAC((u8 *) v, 0, 0x99, 0, 1, 2, (s32) self, 0);
  }
  else
  {
    return (s32) sub_08024EAC((u8 *) v, 0, 0x99, 0, 0, 2, (s32) self, 0);
  }
}

void *sub_0801D678(struct Entity *self, s32 arg1)
{
  void *p = sub_08053034();
  void *r;
  if (p)
  {
    sub_08052FE0((s32) p);
    M2C_FIELD(p, s32 *, 0x38) = (s32) self->stats;
    M2C_FIELD(p, u8 *, 0) = 3;
    M2C_FIELD(p, u8 *, 1) = 0x89;
    M2C_FIELD(p, void **, 0x40) = sub_08024D80;
    sub_080410D0(p, 16, 64);
    M2C_FIELD(p, s32 *, 0x30) |= 0x800000;
    M2C_FIELD(p, s32 *, 0x30) |= 0x100;
    M2C_FIELD(p, void **, 0x44) = self;
    M2C_FIELD(p, s32 *, 0x48) = arg1;
    M2C_FIELD(p, s32 *, 4) = self->posX;
    M2C_FIELD(p, s32 *, 8) = self->posY;
    M2C_FIELD(p, s32 *, 12) = self->posZ;
    r = p;
  }
  else
  {
    r = 0;
  }
  return r;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_89", Entity89_Update);
