#include "global.h"

INCLUDE_ASM("asm/nonmatchings/code_080373F0", sub_080373F0);

INCLUDE_ASM("asm/nonmatchings/code_080373F0", sub_080374AC);

s8 sub_080375B8(s32 arg0, s32 arg1)
{
  u8 *temp_r2;
  temp_r2 = (arg1 * 0xC) + gUnk_03003090;
  M2C_FIELD(temp_r2, s8 *, 8) = (s8) arg0;
  M2C_FIELD(temp_r2, s8 *, 9) = (s8) (arg0 - ((M2C_FIELD(temp_r2, u8 *, 2) + (M2C_FIELD(temp_r2, u8 *, 0) + M2C_FIELD(temp_r2, u8 *, 1))) + M2C_FIELD((arg1 * 0xC) + gUnk_03003090, u8 *, 3)));
  return M2C_FIELD(temp_r2, s8 *, 9);
}

void sub_080375E0(void) {
    M2C_FIELD(gUnk_030030C0, s32 *, 0) = 0xA;
    M2C_FIELD(gUnk_030030C0, s32 *, 4) = 0xC;
    M2C_FIELD(gUnk_030030C0, s32 *, 8) = 0xA;
    M2C_FIELD(gUnk_030030C0, s32 *, 0xC) = 0xF;
    M2C_FIELD(gUnk_030030C0, s32 *, 0x10) = 0x1E;
    M2C_FIELD(gUnk_030030C0, s32 *, 0x14) = 2;
    M2C_FIELD(gUnk_030030C0, s32 *, 0x18) = 0xA;
    M2C_FIELD(gUnk_030030C0, s32 *, 0x1C) = 9;
    M2C_FIELD(gUnk_030030C0, s32 *, 0x20) = 0xA;
    M2C_FIELD(gUnk_030030C0, s32 *, 0x24) = 0xA;
    M2C_FIELD(gUnk_030030C0, s32 *, 0x28) = 0x14;
    M2C_FIELD(gUnk_030030C0, s32 *, 0x2C) = 7;
    M2C_FIELD(gUnk_03003090, s8 *, 0xA) = 4;
    M2C_FIELD(gUnk_03003090, s8 *, 0x16) = 2;
    M2C_FIELD(gUnk_03003090, s8 *, 0x22) = 2;
}

void sub_08037620(void) {
    u8 *temp_r0;

    temp_r0 = sub_08053034();
    if (temp_r0 != NULL) {
        sub_08052FE0((s32) temp_r0);
        M2C_FIELD(temp_r0, u8 *, 0) = 7;
        M2C_FIELD(temp_r0, s8 *, 1) = 1;
        M2C_FIELD(temp_r0, s8 *, 2) = 1;
        M2C_FIELD(temp_r0, s32 *, 0x44) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x48) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x4C) = 1;
    }
}

void sub_08037648(u8 *arg0) {
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

INCLUDE_ASM("asm/nonmatchings/code_080373F0", sub_08037650);

INCLUDE_ASM("asm/nonmatchings/code_080373F0", sub_080376A0);

INCLUDE_ASM("asm/nonmatchings/code_080373F0", sub_080376DC);

INCLUDE_ASM("asm/nonmatchings/code_080373F0", sub_08037AD0);

INCLUDE_ASM("asm/nonmatchings/code_080373F0", sub_08037B00);

INCLUDE_ASM("asm/nonmatchings/code_080373F0", sub_08037B84);

INCLUDE_ASM("asm/nonmatchings/code_080373F0", sub_08037CEC);

INCLUDE_ASM("asm/nonmatchings/code_080373F0", sub_08037D04);

s32 sub_08037D1C(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/code_080373F0", sub_08037D20);

void sub_08037E50(s32 arg0) {
    sub_08052FE0(arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_080373F0", sub_08037E5C);

void sub_08037E74(void) {

}

INCLUDE_ASM("asm/nonmatchings/code_080373F0", sub_08037E78);

void sub_08037FF0(u8 *arg0) {
    sub_08035B0C(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
}

INCLUDE_ASM("asm/nonmatchings/code_080373F0", sub_08038008);

INCLUDE_ASM("asm/nonmatchings/code_080373F0", sub_080380D4);

INCLUDE_ASM("asm/nonmatchings/code_080373F0", sub_080380FC);

void sub_08038118(u8 *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x4C) == 0) {
        M2C_FIELD(gUnk_03003670, u8 *, 0x104) = (u8) (M2C_FIELD(gUnk_03003670, u8 *, 0x104) - 1);
    }
    sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
    sub_08052FE0((s32) arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_080373F0", sub_08038148);

INCLUDE_ASM("asm/nonmatchings/code_080373F0", sub_080381D8);

void sub_08038220(s32 arg0) {
    if (arg0 == 1) {
        M2C_FIELD(gUnk_03003670, s8 *, 0xF5) = (s8) sub_080381D8(1U);
    }
}

INCLUDE_ASM("asm/nonmatchings/code_080373F0", sub_0803823C);

INCLUDE_ASM("asm/nonmatchings/code_080373F0", sub_080382C8);

void sub_08038348(s32 arg0) {
    sub_080382C8(arg0, 1);
}

void sub_08038354(u8 *arg0)
{
  s32 temp_r1;
  sub_080382C8(M2C_FIELD(arg0, s32 *, 0x48), 0);
  M2C_FIELD(arg0, u8 *, 2) = M2C_FIELD(arg0, u8 *, 2) + 1;
  temp_r1 = M2C_FIELD(arg0, s32 *, 0x4C);
  if ((temp_r1 == (-3)) || (temp_r1 == (-1)))
  {
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  }
}

INCLUDE_ASM("asm/nonmatchings/code_080373F0", sub_08038380);

INCLUDE_ASM("asm/nonmatchings/code_080373F0", sub_0803839C);

INCLUDE_ASM("asm/nonmatchings/code_080373F0", sub_0803840C);

void sub_08038424(u8 *arg0) {
    if ((u32) M2C_FIELD(gUnk_03003670, u8 *, 0x103) <= 1U) {
        sub_08035B0C(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F));
    }
}

void sub_08038450(u8 *arg0) {
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = sub_08053034();
    if (temp_r0 != NULL) {
        temp_r0_2 = sub_08034460();
        if (temp_r0_2 != NULL) {
            sub_08052FE0((s32) temp_r0);
            M2C_FIELD(temp_r0, u8 *, 0) = 2;
            M2C_FIELD(temp_r0, s8 *, 1) = 4;
            M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = sub_08038424;
            M2C_FIELD(temp_r0, void **, 0x34) = temp_r0_2;
            M2C_FIELD(temp_r0, s8 *, 2) = 1;
            M2C_FIELD(temp_r0, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0);
            M2C_FIELD(temp_r0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 4);
            M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 8);
            sub_08034CE4((s32) temp_r0_2, 1);
            sub_080347BC((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) (s8) M2C_FIELD(temp_r0, u8 *, 0x2F), 0x13);
            M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100000);
        }
    }
}

void sub_080384BC(u8 *arg0) {
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void sub_080384C4(u8 *arg0) {
    if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0) {
        M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
    }
}

void sub_080384E0(u8 *arg0) {
    sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
    sub_08052FE0((s32) arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_080373F0", sub_080384F8);

void sub_08038510(s32 arg0) {
    u8 *temp_r0;

    temp_r0 = sub_08053034();
    if (temp_r0 != NULL) {
        sub_08052FE0((s32) temp_r0);
        M2C_FIELD(temp_r0, u8 *, 0) = 2;
        M2C_FIELD(temp_r0, s8 *, 1) = 5;
        M2C_FIELD(temp_r0, s32 *, 0x3C) = 0;
        M2C_FIELD(temp_r0, s8 *, 2) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x44) = 0x100;
        M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100000);
    }
}

void sub_08038544(u8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

INCLUDE_ASM("asm/nonmatchings/code_080373F0", sub_08038550);

void sub_080385A8(s32 arg0) {
    M2C_FIELD(gUnk_03003670, s16 *, 0x12C) = 0;
    M2C_FIELD(gUnk_03003670, s16 *, 0x12E) = 0;
    sub_08052FE0(arg0);
}
