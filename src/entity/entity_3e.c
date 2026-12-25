#include "global.h"

INCLUDE_ASM("asm/nonmatchings/entity/entity_3e", sub_080116E4);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3e", sub_08011760);

void sub_0801193C(u8 *arg0)
{
  u16 m[4];
  s32 c;
  u8 *p;
  sub_08034B2C(M2C_FIELD(arg0, void **, 0x34), arg0[1]);
  p = arg0 + 0x44;
  if (M2C_FIELD(p, s16 *, 0xC) <= 0)
  {
    return;
  }
  if (M2C_FIELD(p, s16 *, 0xC) != 0x100)
  {
    ((void (*)(s16, s16, void *)) sub_08006C18)(M2C_FIELD(p, s16 *, 0xC), 0x100, m);
    c = ((s32 (*)(u16, u16, u16, u16)) sub_08052C70)(m[0], m[1], m[2], m[3]);
    sub_08034868(M2C_FIELD(arg0, s32 *, 0x34), c, 0);
    sub_080357C8(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, M2C_FIELD(arg0, s8 *, 0x2F));
  }
  else
  {
    sub_080350BC(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, M2C_FIELD(arg0, s8 *, 0x2F));
  }
}

void sub_080119B0(s32 arg0, s32 arg1, s32 arg2)
{
  u8 *temp_r4;
  temp_r4 = arg1 + 0x44;
  if (!(0x60 & M2C_FIELD(temp_r4, u16 *, 2)))
  {
    sub_08024D84(arg1, arg2, 4, 1);
    M2C_FIELD(temp_r4, s8 *, 0xE) = 8;
  }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3e", sub_080119D8);

s32 Entity3E_Spawn(struct Entity *self)
{
  return (s32) sub_080119D8(self, 0x3E);
}
