#include "global.h"

INCLUDE_ASM("asm/nonmatchings/entity/entity_6e", sub_0800A344);

void *sub_0800A444(struct Entity *self)
{
  u8 *e = sub_08053034();
  void *r;
  if (e != 0)
  {
    s32 z;
    sub_08052FE0((s32) e);
    z = 0;
    e[0] = 3;
    e[1] = 110;
    M2C_FIELD(e, void **, 0x3C) = sub_0800A344;
    M2C_FIELD(e, u32 *, 0x30) |= 0x100000;
    M2C_FIELD(e, u32 *, 0x30) |= 0x20000;
    M2C_FIELD(e, u32 *, 0x30) |= 0x80000000;
    M2C_FIELD(e, s32 *, 0x44) = 1;
    M2C_FIELD(e, s32 *, 0x48) = self;
    M2C_FIELD(e, s32 *, 0x4C) = z;
    M2C_FIELD(e, s32 *, 0x50) = z;
    sub_0800A704();
    sub_0803466C();
    r = e;
  }
  else
  {
    r = 0;
  }
  return r;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_6e", Entity6E_Update);
