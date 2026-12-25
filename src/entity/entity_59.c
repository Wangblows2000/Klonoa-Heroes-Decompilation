#include "global.h"

void sub_080135D8(s32 arg0, u8 *arg1, s32 arg2)
{
  sub_08024D84((s32) arg1, arg2, 3, 1);
  M2C_FIELD(M2C_FIELD(arg1, void **, 0x38), s16 *, 0) = 1;
  M2C_FIELD(M2C_FIELD(arg1, void **, 0x38), s16 *, 0x2C) = 0;
}

s32 sub_080135FC(struct Entity *self, struct Entity *arg1, s32 arg2, s32 arg3)
{
  u8 t[5];
  s32 id;
  u8 *p;
  memcpy(t, gUnk_0806834C, 5);
  if (arg3 == 0)
  {
    p = (u8 *) sub_08024648(89, 0);
  }
  else
  {
    p = (u8 *) sub_08024648(157, 0);
  }
  if (p == 0)
  {
    return 0;
  }
  M2C_FIELD(p, void (**)(u8 *), 0x3C) = sub_08024A98;
  M2C_FIELD(p, void (**)(s32, u8 *, s32), 0x40) = sub_080135D8;
  sub_080347BC(M2C_FIELD(p, s32 *, 0x34), 0, t[arg2]);
  M2C_FIELD(p, s32 *, 0x30) |= 0x100000;
  M2C_FIELD(p, s32 *, 0x30) |= 0x20000;
  M2C_FIELD(p, s32 *, 0x30) |= 0x80000000;
  switch (arg2)
  {
    case 0:

    case 1:

    default:
      sub_080346A0(M2C_FIELD(p, u8 **, 0x34), 2);
      sub_080410D0(p, 4, 4);
      sub_080241B8(p, 6);
      break;

    case 2:

    case 3:
      sub_080346A0(M2C_FIELD(p, u8 **, 0x34), 3);
      sub_080410D0(p, 8, 8);
      sub_080241B8(p, 7);
      break;

    case 4:

    case 5:
      sub_080346A0(M2C_FIELD(p, u8 **, 0x34), 3);
      sub_080410D0(p, 16, 16);
      sub_080241B8(p, 8);
      break;

  }

  M2C_FIELD(p, s32 *, 4) = arg1->posX;
  M2C_FIELD(p, s32 *, 8) = arg1->posY;
  M2C_FIELD(p, s32 *, 0xC) = arg1->posZ;
  M2C_FIELD(p, u8 *, 0x2F) = 0;
  M2C_FIELD(p, s32 *, 0x44) = self;
  M2C_FIELD(p, u8 **, 0x48) = arg1;
  M2C_FIELD(M2C_FIELD(p, u8 **, 0x38), s16 *, 0) = 1;
  M2C_FIELD(M2C_FIELD(p, u8 **, 0x38), s16 *, 0x2C) = 0;
  if (arg2 != 0)
  {
    sub_080135FC(self, p, arg2 - 1, arg3);
  }
  if (sub_08025044() != 0)
  {
    sub_08024164(p, 0x78);
  }
  return (s32) p;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_59", Entity59_Update);
