#include "global.h"

void sub_0801F4C0(void *arg0, void *arg1, s32 arg2, s32 arg3)
{
  s32 v[3];
  s32 *a = arg0;
  s32 *b = arg1;
  a[0] += b[0];
  a[1] += b[1];
  a[2] += b[2];
  sub_08007840(b, 0x200, 3);
  if (arg3 == 2)
  {
    sub_08027B50(arg2, v, 2, 20);
    b[0] += v[0];
    b[1] += v[1];
    b[2] += v[2];
  }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_68", sub_0801F520);

INCLUDE_ASM("asm/nonmatchings/entity/entity_68", Entity68_Update);
