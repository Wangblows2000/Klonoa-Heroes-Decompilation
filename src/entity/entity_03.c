#include "global.h"

INCLUDE_ASM("asm/nonmatchings/entity/entity_03", sub_08022974);

s32 sub_080229E4(struct Entity *self, s32 arg1)
{
  void *p = (void *) sub_08024648(arg1, self);
  void *r;
  if (p)
  {
    u8 *q;
    u16 *a;
    M2C_FIELD(p, void **, 0x40) = sub_08022974;
    sub_080410D0(p, 16, 16);
    sub_080346B0(M2C_FIELD(p, void **, 0x34));
    sub_080347BC(M2C_FIELD(p, s32 *, 0x34), M2C_FIELD(p, s8 *, 0x2F), 2);
    a = M2C_FIELD(p, u16 **, 0x38);
    q = ((u8 *) p) + 0x44;
    M2C_FIELD(q, u16 *, 8) = *a;
    M2C_FIELD(p, u8 *, 2) = 1;
    r = p;
  }
  else
  {
    r = 0;
  }
  return (s32) r;
}

s32 Entity03_Spawn(struct Entity *self)
{
  return (s32) sub_080229E4(self, 3);
}
