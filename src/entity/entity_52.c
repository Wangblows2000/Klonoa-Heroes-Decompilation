#include "global.h"

void *sub_08022644(u8 *arg0, u16 arg1, u16 arg2)
{
  u8 *p;
  u8 *s;
  u8 *q;
  switch (M2C_FIELD(arg0, u8 *, 0x1))
  {
    case 0x36:
      p = (u8 *) sub_08024648(0x52, 0);
      break;

    case 0x5D:
      p = (u8 *) sub_08024648(0x90, 0);
      break;

    case 0x5E:
      p = (u8 *) sub_08024648(0x91, 0);
      break;

    default:
      p = 0;
      break;

  }

  if (p == 0)
  {
    return 0;
  }
  M2C_FIELD(p, void (**)(u8 *), 0x3C) = sub_08024A98;
  M2C_FIELD(p, void (**)(void), 0x40) = sub_08024D80;
  sub_080410D0(p, 8, 8);
  sub_080346B0(M2C_FIELD(p, u8 **, 0x34));
  sub_080347BC(M2C_FIELD(p, s32 *, 0x34), M2C_FIELD(p, s8 *, 0x2F), 0);
  M2C_FIELD(p, s32 *, 0x30) &= ~0x800000;
  M2C_FIELD(p, s32 *, 0x30) |= 0x400000;
  M2C_FIELD(p, s32 *, 0x4) = M2C_FIELD(arg0, s32 *, 0x4);
  M2C_FIELD(p, s32 *, 0x8) = M2C_FIELD(arg0, s32 *, 0x8) + 0x1000;
  M2C_FIELD(p, s32 *, 0xC) = M2C_FIELD(arg0, s32 *, 0xC);
  M2C_FIELD(p, s8 *, 0x2F) = 0;
  s = M2C_FIELD(p, u8 **, 0x38);
  M2C_FIELD(s, u16 *, 0x14) = (M2C_FIELD(s, u16 *, 0x16) = arg1);
  M2C_FIELD(s, u16 *, 0x1A) = arg2;
  q = p + 0x44;
  M2C_FIELD(q, u8 **, 0x8) = arg0;
  M2C_FIELD(q, s16 *, 0x0) = sub_08024E28(0x78);
  M2C_FIELD(q, s16 *, 0x2) = M2C_FIELD(q, s16 *, 0x0) / 2;
  M2C_FIELD(q, s16 *, 0x4) = 0;
  M2C_FIELD(q, s32 *, 0xC) = sub_080066A8(M2C_FIELD(arg0, s8 *, 0x2F));
  M2C_FIELD(q, s16 *, 0x6) = sub_080066A8(M2C_FIELD(arg0, s8 *, 0x2F) + 4);
  if (M2C_FIELD(s, s16 *, 0x0) <= 0)
  {
    M2C_FIELD(s, s16 *, 0x0) = 1;
  }
  return p;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_52", Entity52_Update);
