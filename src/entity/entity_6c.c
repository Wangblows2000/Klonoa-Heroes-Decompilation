#include "global.h"

INCLUDE_ASM("asm/nonmatchings/entity/entity_6c", sub_0800BF88);

INCLUDE_ASM("asm/nonmatchings/entity/entity_6c", sub_0800C0E4);

void sub_0800C170(u8 *arg0)
{
  u16 b[16];
  s32 i;
  s32 k = ((s32 (*)(s32)) sub_08054F2C)(arg0[0x17]);
  for (i = 10; i < 16; i++)
  {
    b[i] = sub_08054F80((k * 16) + i, 1);
  }

  for (i = 0; i < 5; i++)
  {
    sub_08054F94(((k * 16) + 0x10B) + i, b[i + 10]);
  }

  sub_08054F94((k * 16) + 0x10A, b[15]);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_6c", Entity6C_Update);
