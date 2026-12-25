#include "global.h"

void sub_0801C6BC(void *arg0)
{
  s32 v[3];
  s32 i;
  s16 *t;
  v[1] = M2C_FIELD(arg0, s32 *, 8);
  for (i = 0, t = (s16 *) gUnk_0806A82C; i < 256; i += 8)
  {
    v[0] = M2C_FIELD(arg0, s32 *, 4) + (((t[(i + 64) & 0xFF] >> 4) * M2C_FIELD(arg0, s32 *, 76)) / 256);
    v[2] = M2C_FIELD(arg0, s32 *, 12) + (((t[i & 0xFF] >> 4) * M2C_FIELD(arg0, s32 *, 76)) / 384);
    sub_080350BC(M2C_FIELD(arg0, void **, 0x34), v, 0);
  }

}

INCLUDE_ASM("asm/nonmatchings/entity/entity_7b", sub_0801C728);

INCLUDE_ASM("asm/nonmatchings/entity/entity_7b", Entity7B_Update);
