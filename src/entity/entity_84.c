#include "global.h"

void *sub_0801D25C(s32 arg0, void *arg1)
{
  void *p = sub_08053034();
  void *r;
  if (p)
  {
    void **g;
    sub_08052FE0((s32) p);
    M2C_FIELD(p, u8 *, 0) = 3;
    M2C_FIELD(p, u8 *, 1) = 0x84;
    M2C_FIELD(p, s32 *, 0x30) |= 0x100000;
    M2C_FIELD(p, s32 *, 0x30) |= 0x20000;
    M2C_FIELD(p, s32 *, 0x30) |= 0x80000000;
    M2C_FIELD(p, s32 *, 0x44) = arg0;
    M2C_FIELD(p, s32 *, 0x48) = M2C_FIELD((u8 *) (&gUnk_03003670), s32 *, 0x198);
    M2C_FIELD(p, s32 *, 4) = M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(p, s32 *, 8) = M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(p, s32 *, 12) = M2C_FIELD(arg1, s32 *, 12);
    M2C_FIELD((u8 *) (&gUnk_03003670), void **, 0x198) = p;
    r = p;
  }
  else
  {
    r = 0;
  }
  return r;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_84", Entity84_Update);
