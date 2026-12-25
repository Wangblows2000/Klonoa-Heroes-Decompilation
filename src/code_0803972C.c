#include "global.h"

INCLUDE_ASM("asm/nonmatchings/code_0803972C", sub_0803972C);

void sub_0803974C(u8 *arg0) {
    sub_0803E134();
    M2C_FIELD(gUnk_03003670, s8 *, 0x106) = 0;
    sub_08064B94(0x25E);
    sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
    sub_08052FE0((s32) arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_0803972C", sub_08039780);

INCLUDE_ASM("asm/nonmatchings/code_0803972C", sub_08039798);

void sub_0803984C(u8 *arg0) {
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void sub_08039854(u8 *arg0) {
    u8 *var_r1;
    s8 var_r0;

    sub_0803823C(0, 0xA, -3);
    sub_0804B19C(7);
    sub_0803DB80(M2C_FIELD(gUnk_03003670, s32 *, 0x158), 8);
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
    if (M2C_FIELD(arg0, s8 *, 0x2D) == 0) {
        var_r1 = gUnk_03003670 + 0x103;
        if (M2C_FIELD(gUnk_03003670, u8 *, 0x103) == 1) {
            var_r0 = 2;
        } else {
            goto block_4;
        }
    } else {
        var_r1 = gUnk_03003670 + 0x103;
block_4:
        var_r0 = 3;
    }
    M2C_FIELD(var_r1, s8 *, 0) = var_r0;
}

INCLUDE_ASM("asm/nonmatchings/code_0803972C", sub_080398B4);

INCLUDE_ASM("asm/nonmatchings/code_0803972C", sub_08039944);

INCLUDE_ASM("asm/nonmatchings/code_0803972C", sub_080399DC);

INCLUDE_ASM("asm/nonmatchings/code_0803972C", sub_08039A38);

INCLUDE_ASM("asm/nonmatchings/code_0803972C", sub_08039A50);

INCLUDE_ASM("asm/nonmatchings/code_0803972C", sub_08039ABC);

INCLUDE_ASM("asm/nonmatchings/code_0803972C", sub_08039B18);

void sub_08039BB0(s32 arg0) {
    sub_08052FE0(arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_0803972C", sub_08039BBC);

void sub_08039BD4(void) {
    u8 *temp_r0;

    temp_r0 = sub_08053034();
    if (temp_r0 != NULL) {
        sub_08052FE0((s32) temp_r0);
        M2C_FIELD(temp_r0, u8 *, 0) = 2;
        M2C_FIELD(temp_r0, s8 *, 1) = 0xE;
        M2C_FIELD(temp_r0, s32 *, 0x3C) = 0;
        M2C_FIELD(temp_r0, s8 *, 2) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x44) = 0x1E;
        M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100000);
    }
}

INCLUDE_ASM("asm/nonmatchings/code_0803972C", sub_08039C08);

void sub_08039C54(void) {

}

INCLUDE_ASM("asm/nonmatchings/code_0803972C", sub_08039C58);

void sub_08039C70(s32 arg0, s32 arg1)
{
  u8 *temp_r0;
  temp_r0 = sub_08053034();
  if (temp_r0 == 0)
  {
    return;
  }
  sub_08052FE0((s32) temp_r0);
  M2C_FIELD(temp_r0, u8 *, 0) = 2;
  M2C_FIELD(temp_r0, s8 *, 1) = 0xF;
  M2C_FIELD(temp_r0, s32 *, 0x3C) = 0;
  M2C_FIELD(temp_r0, s8 *, 2) = 0;
  if (arg0 <= 0)
  {
    arg0 = 1;
  }
  M2C_FIELD(temp_r0, s32 *, 0x44) = arg0;
  M2C_FIELD(temp_r0, s32 *, 0x48) = arg1;
  M2C_FIELD(temp_r0, s32 *, 0x30) = M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100000;
}

INCLUDE_ASM("asm/nonmatchings/code_0803972C", sub_08039CAC);

void sub_08039CC8(u8 *arg0) {
    sub_0803F3EC(M2C_FIELD(gUnk_03003670, void **, 0x134));
    sub_0804EEC4(1, M2C_FIELD(arg0, s32 *, 0x48));
    sub_08052FE0((s32) arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_0803972C", sub_08039CF4);

INCLUDE_ASM("asm/nonmatchings/code_0803972C", sub_08039D0C);

INCLUDE_ASM("asm/nonmatchings/code_0803972C", sub_08039D24);

INCLUDE_ASM("asm/nonmatchings/code_0803972C", sub_08039DB0);

void sub_08039F58(u8 *arg0) {
    sub_080350BC(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
}

INCLUDE_ASM("asm/nonmatchings/code_0803972C", sub_08039F70);

void sub_0803A08C(u8 *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x4C) == 1) {
        if ((s8) M2C_FIELD(arg0, u8 *, 0x2D) == 0) {
            sub_08051850(M2C_FIELD(arg0, s32 *, 4) + 0xFFFFF000, M2C_FIELD(arg0, s32 *, 0xC), 2, 1, 6);
        } else {
            sub_08051850(M2C_FIELD(arg0, s32 *, 4) + 0xFFFFF000, M2C_FIELD(arg0, s32 *, 0xC) + 0xFFFFF000, 2, 2, 6);
        }
    } else {
        sub_08051850(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0xC), 1, 1, 6);
    }
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

INCLUDE_ASM("asm/nonmatchings/code_0803972C", sub_0803A0FC);

void sub_0803A170(u8 *arg0) {
    s32 temp_r0;
    s8 temp_r2;

    sub_08065D44(0x6C);
    if (M2C_FIELD(arg0, s32 *, 0x4C) == 1) {
        temp_r2 = M2C_FIELD(arg0, s8 *, 0x2D);
        if (temp_r2 == 0) {
            sub_08051850(M2C_FIELD(arg0, s32 *, 4) + 0xFFFFF000, M2C_FIELD(arg0, s32 *, 0xC), 2, 1, (s32) temp_r2);
        } else {
            sub_08051850(M2C_FIELD(arg0, s32 *, 4) + 0xFFFFF000, M2C_FIELD(arg0, s32 *, 0xC) + 0xFFFFF000, 2, 2, 0);
        }
    } else {
        sub_08051850(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0xC), 1, 1, 0);
    }
    sub_08053824(4U, (s32) M2C_FIELD(arg0, u8 *, 3), 0, 1);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x48);
    switch (temp_r0) {                              /* irregular */
    case 0:
        sub_08053824(5U, (s32) M2C_FIELD(arg0, u8 *, 3), 1, 1);
        break;
    case 1:
        sub_08053824(5U, (s32) M2C_FIELD(arg0, u8 *, 3), 2, 1);
        break;
    }
    sub_08041508(0x17, 0x12, 7);
    sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
    sub_08052FE0((s32) arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_0803972C", sub_0803A224);

void sub_0803A23C(s32 arg0) {
    u8 *temp_r0;

    temp_r0 = sub_08053034();
    if (temp_r0 != NULL) {
        sub_08052FE0((s32) temp_r0);
        M2C_FIELD(temp_r0, u8 *, 0) = 0xE;
        M2C_FIELD(temp_r0, s8 *, 1) = 2;
        M2C_FIELD(temp_r0, s32 *, 0x3C) = 0;
        M2C_FIELD(temp_r0, s8 *, 2) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x44) = (s32) M2C_FIELD(gUnk_03003670, u8 *, 0x196);
        M2C_FIELD(temp_r0, s32 *, 0x48) = arg0;
        M2C_FIELD(gUnk_03003670, u8 *, 0x196) = 0xFFU;
        M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100000);
    }
}

INCLUDE_ASM("asm/nonmatchings/code_0803972C", sub_0803A284);

void sub_0803A2D0(s32 arg0) {
    sub_08052FE0(arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_0803972C", sub_0803A2DC);

void sub_0803A2F4(u8 *arg0)
{
  u8 *temp_r0;
  sub_080350BC(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, M2C_FIELD(arg0, s8 *, 0x2F));
  temp_r0 = M2C_FIELD(arg0, void **, 0x38);
  if (temp_r0 != 0)
  {
    sub_08035B0C(temp_r0, arg0 + 4, 0);
  }
}

INCLUDE_ASM("asm/nonmatchings/code_0803972C", sub_0803A320);

s32 sub_0803A498(s32 arg0)
{
  u8 *temp_r0;
  temp_r0 = sub_08034460();
  if (temp_r0 == 0)
  {
    return 0;
  }
  sub_08034CF0(temp_r0, sub_080343D0(0x28));
  sub_080347BC(temp_r0, 0, 0xE);
  return temp_r0;
}

INCLUDE_ASM("asm/nonmatchings/code_0803972C", sub_0803A4C8);

INCLUDE_ASM("asm/nonmatchings/code_0803972C", sub_0803A68C);

INCLUDE_ASM("asm/nonmatchings/code_0803972C", sub_0803A7E4);

INCLUDE_ASM("asm/nonmatchings/code_0803972C", sub_0803A910);

INCLUDE_ASM("asm/nonmatchings/code_0803972C", sub_0803AA50);

INCLUDE_ASM("asm/nonmatchings/code_0803972C", sub_0803ABC0);
