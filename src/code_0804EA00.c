#include "global.h"

void sub_0804EA00(s32 arg0, s32 arg1, s32 arg2) {

}

void sub_0804EA04(s32 arg0, s32 arg1, s32 arg2) {

}

void sub_0804EA08(s32 arg0, s32 arg1, s32 arg2) {

}

void sub_0804EA0C(s32 arg0, s32 arg1, s32 arg2) {

}

void sub_0804EA10(s32 arg0, s32 arg1, s32 arg2) {

}

void sub_0804EA14(void) {

}

void sub_0804EA18(void) {

}

void sub_0804EA1C(void) {
    M2C_FIELD(gUnk_03003670, s8 *, 0x121) = 1;
}

void sub_0804EA30(void) {
    M2C_FIELD(gUnk_03003670, s8 *, 0x121) = 2;
}

s32 sub_0804EA44(void)
{
  if (((s8) M2C_FIELD(gUnk_03003670, u8 *, 3)) == 6)
  {
    return 0;
  }
  return -1;
}

s8 sub_0804EA64(void) {
    return (s8) M2C_FIELD(gUnk_03003670, u8 *, 0x120);
}

void sub_0804EA78(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r5;

    M2C_FIELD(gUnk_03003670, s8 *, 0x188) = 1;
    temp_r5 = arg3 * 4;
    M2C_FIELD((temp_r5 + (gUnk_03003670 + 0x170)), s32 *, 0) = arg0;
    M2C_FIELD((temp_r5 + (gUnk_03003670 + 0x178)), s32 *, 0) = arg1;
    M2C_FIELD((temp_r5 + (gUnk_03003670 + 0x180)), s32 *, 0) = arg2;
    M2C_FIELD(gUnk_03003670, s8 *, 0x189) = (s8) arg3;
}

void sub_0804EABC(void) {
    M2C_FIELD(gUnk_03003670, s8 *, 0x188) = 0;
}

INCLUDE_ASM("asm/nonmatchings/code_0804EA00", sub_0804EAD0);

INCLUDE_ASM("asm/nonmatchings/code_0804EA00", sub_0804EAE8);

INCLUDE_ASM("asm/nonmatchings/code_0804EA00", sub_0804ED88);

INCLUDE_ASM("asm/nonmatchings/code_0804EA00", sub_0804EDD0);

void sub_0804EE18(s32 arg0)
{
  s32 var_r5;
  s32 var_r4;
  s32 v0;
  var_r5 = 0x3D4;
  var_r4 = 0;
  do
  {
    v0 = 1 << var_r4;
    if (v0 & arg0)
    {
      sub_08065D44((u16) var_r5);
    }
    var_r5 += 1;
    var_r4 = var_r4 + 1;
  }
  while (0x1F >= var_r4);
}

INCLUDE_ASM("asm/nonmatchings/code_0804EA00", sub_0804EE44);

s32 sub_0804EE7C(s32 arg0) {
    s32 temp_r1;
    s32 var_r3;

    var_r3 = arg0;
    temp_r1 = M2C_FIELD(gUnk_03003670, s32 *, 0x160) + var_r3;
    if (temp_r1 > 0x98967F) {
        var_r3 = 0x98967F - M2C_FIELD(gUnk_03003670, s32 *, 0x160);
        M2C_FIELD(gUnk_03003670, s32 *, 0x160) = 0x98967F;
    } else if (temp_r1 < 0) {
        var_r3 = 0 - var_r3;
    } else {
        M2C_FIELD(gUnk_03003670, s32 *, 0x160) = temp_r1;
    }
    return var_r3;
}

s32 sub_0804EEB4(void) {
    return M2C_FIELD(gUnk_03003670, s32 *, 0x160);
}

INCLUDE_ASM("asm/nonmatchings/code_0804EA00", sub_0804EEC4);

INCLUDE_ASM("asm/nonmatchings/code_0804EA00", sub_0804EF40);

INCLUDE_ASM("asm/nonmatchings/code_0804EA00", sub_0804EF94);

s32 sub_0804EFF8(void) {
    return (M2C_FIELD(gUnk_03003670, u8 *, 0xCC) << 8) | M2C_FIELD(gUnk_03003670, u8 *, 0xCD);
}

void sub_0804F010(void) {
    M2C_FIELD(gUnk_03003670, s8 *, 0) = 0xD;
    M2C_FIELD(gUnk_03003670, s8 *, 1) = 0;
    sub_08065E78();
    sub_0804EE18(0x2A4);
    M2C_FIELD(gUnk_03003670, s8 *, 0xCC) = 0;
    M2C_FIELD(gUnk_03003670, s8 *, 0xD6) = 1;
}

void sub_0804F040(void) {
    if ((s8) M2C_FIELD(gUnk_03003670, u8 *, 0xCC) == 0xA) {
        sub_0804F010();
        return;
    }
    M2C_FIELD(gUnk_03003670, s8 *, 0) = 1;
    M2C_FIELD(gUnk_03003670, s8 *, 1) = 0;
    sub_0804EE18(0x2A4);
}

void sub_0804F070(void) {
    M2C_FIELD(gUnk_03003670, s8 *, 0) = 8;
    M2C_FIELD(gUnk_03003670, s8 *, 1) = 0;
    M2C_FIELD(gUnk_03003670, s8 *, 3) = 2;
    sub_0804EE18(0x2A4);
}

void sub_0804F090(void) {
    M2C_FIELD(gUnk_03003670, s8 *, 0) = 8;
    M2C_FIELD(gUnk_03003670, s8 *, 1) = 0;
    M2C_FIELD(gUnk_03003670, s8 *, 3) = 4;
    sub_08065E78();
}

INCLUDE_ASM("asm/nonmatchings/code_0804EA00", sub_0804F0AC);

void sub_0804F0E4(void) {
    M2C_FIELD(gUnk_03003670, s8 *, 0) = 8;
    M2C_FIELD(gUnk_03003670, s8 *, 1) = 0;
    M2C_FIELD(gUnk_03003670, s8 *, 3) = 7;
    sub_08065E78();
}

s32 sub_0804F100(void)
{
  if (6 == M2C_FIELD(gUnk_03003670, s8 *, 3))
  {
    return 0;
  }
  else
  {
    return -1;
  }
}

INCLUDE_ASM("asm/nonmatchings/code_0804EA00", sub_0804F120);

INCLUDE_ASM("asm/nonmatchings/code_0804EA00", sub_0804F178);

INCLUDE_ASM("asm/nonmatchings/code_0804EA00", sub_0804F228);

void sub_0804F2A0(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(gUnk_03003670, s8 *, 0) = 0x10;
    M2C_FIELD(gUnk_03003670, s8 *, 1) = 0;
    sub_0804EE18(0x2A4);
    M2C_FIELD(gUnk_03003670, s8 *, 0xD7) = (s8) arg0;
    M2C_FIELD(gUnk_03003670, s8 *, 3) = (s8) arg1;
    M2C_FIELD(gUnk_03003670, s8 *, 0xD6) = 1;
}

void sub_0804F2D0(u8 *arg0) {
    M2C_FIELD(gUnk_03003670, u8 *, 0x1A0) = (u8) M2C_FIELD(arg0, u8 *, 0);
    M2C_FIELD(gUnk_03003670, u8 *, 0x1A1) = (u8) M2C_FIELD(arg0, u8 *, 1);
    M2C_FIELD(gUnk_03003670, u8 *, 0x1A2) = (u8) M2C_FIELD(arg0, u8 *, 2);
    M2C_FIELD(gUnk_03003670, u8 *, 0x1A3) = (u8) M2C_FIELD(arg0, u8 *, 3);
    M2C_FIELD(gUnk_03003670, s8 *, 0x107) = 0;
    M2C_FIELD(gUnk_03003670, s8 *, 0xD6) = 1;
    M2C_FIELD(gUnk_03003670, s8 *, 0) = 0x12;
    M2C_FIELD(gUnk_03003670, s8 *, 1) = 0;
    sub_0804EE18(0x2A4);
}

void sub_0804F330(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(gUnk_03003670, s8 *, 0xD6) = (s8) arg2;
    M2C_FIELD(gUnk_03003670, s8 *, 0xD7) = (s8) arg1;
    M2C_FIELD(gUnk_03003670, s8 *, 0) = (s8) arg0;
    M2C_FIELD(gUnk_03003670, s8 *, 1) = 0;
    sub_0804EE18(0x800007FF);
}

void sub_0804F360(void) {
    if (M2C_FIELD(gUnk_03003670, s8 *, 0) == 0x10) {
        sub_0804488C(6, 1, 2);
        return;
    }
    M2C_FIELD(gUnk_03003670, s8 *, 0) = (s8) M2C_FIELD(gUnk_03003670, u8 *, 0xD6);
    M2C_FIELD(gUnk_03003670, s8 *, 1) = 0;
    sub_0804EE18(0x2A4);
}

INCLUDE_ASM("asm/nonmatchings/code_0804EA00", sub_0804F394);

void sub_0804F5CC(void) {
    sub_0804F360();
}

void sub_0804F5D8(void) {
    sub_08050B9C();
    M2C_FIELD(gUnk_03003670, s8 *, 0) = 0x13;
    M2C_FIELD(gUnk_03003670, s8 *, 1) = 0;
    sub_0804EE18(0x2A4);
}

void sub_0804F5F8(void) {
    M2C_FIELD(gUnk_03003670, s8 *, 0) = 0x15;
    M2C_FIELD(gUnk_03003670, s8 *, 1) = 0;
    sub_0804EE18(0x800007FF);
}

void sub_0804F618(void) {
    M2C_FIELD(gUnk_03003670, s8 *, 0) = 0xB;
    M2C_FIELD(gUnk_03003670, s8 *, 1) = 0;
}

void sub_0804F628(void) {
    M2C_FIELD(gUnk_03003670, s8 *, 0x121) = 1;
    M2C_FIELD(gUnk_03003670, s8 *, 0xD0) = 8;
    M2C_FIELD(gUnk_03003670, s8 *, 0xD1) = 0;
    sub_0804F330(0xA, 1, 8);
    M2C_FIELD(gUnk_03003670, s8 *, 3) = 6;
    sub_08054440();
    sub_08065E78();
}
