#include "global.h"

void *sub_0801F234(struct Entity *self, s32 *arg1, s32 arg2)
{
  s32 r;
  s16 *q;
  u8 *p = (u8 *) sub_08024648(0x55, 0);
  if (p == 0)
  {
    return 0;
  }
  M2C_FIELD(p, void (**)(u8 *), 0x3C) = sub_08024A98;
  M2C_FIELD(p, void (**)(void), 0x40) = sub_08024D80;
  sub_080410D0(p, 0x10, 0x10);
  sub_080346BC(M2C_FIELD(p, u8 **, 0x34));
  M2C_FIELD(p, s32 *, 0x4) = arg1[0];
  M2C_FIELD(p, s32 *, 0x8) = arg1[1];
  M2C_FIELD(p, s32 *, 0xC) = arg1[2];
  M2C_FIELD(p, s8 *, 0x2F) = 0;
  M2C_FIELD(p, s32 *, 0x44) = 0x708;
  M2C_FIELD(p, s32 *, 0x48) = (((sub_08054DF8() % 40) + 0x50) * 2) | 0x07D00000;
  M2C_FIELD(p, s32 *, 0x4C) = 0;
  M2C_FIELD(p, s32 *, 0x50) = self;
  r = (sub_08054DF8() % 150) + 0xC8;
  M2C_FIELD(p, s32 *, 0x10) = ((gUnk_0806A82C[(arg2 + 0x40) & 0xFF] >> 4) * r) / 0x100;
  M2C_FIELD(p, s32 *, 0x14) = 0;
  M2C_FIELD(p, s32 *, 0x18) = ((gUnk_0806A82C[arg2 & 0xFF] >> 4) * r) / 0x100;
  if (sub_08054DF8() & 1)
  {
    sub_080347BC(M2C_FIELD(p, s32 *, 0x34), M2C_FIELD(p, s8 *, 0x2F), 4);
    M2C_FIELD(M2C_FIELD(p, u8 **, 0x38), s8 *, 0x30) = 1;
  }
  else
  {
    sub_080347BC(M2C_FIELD(p, s32 *, 0x34), M2C_FIELD(p, s8 *, 0x2F), 0);
    M2C_FIELD(M2C_FIELD(p, u8 **, 0x38), s8 *, 0x30) = 2;
  }
  q = M2C_FIELD(p, s16 **, 0x38);
  if (!(sub_08054DF8() & 3))
  {
    *q >>= 1;
  }
  if (sub_08025044() != 0)
  {
    sub_08024164(p, 0x78);
  }
  return p;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_55", Entity55_Update);
