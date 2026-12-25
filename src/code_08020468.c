#include "global.h"

void sub_08020468(s32 arg0)
{
  if ((arg0 = arg0 >> 1) < 0)
  {
    arg0 = 0;
  }
  else
  {
    if (arg0 > 0x10)
    {
      arg0 = 0x10;
    }
  }
  sub_080550D8(0x04000054, arg0);
  sub_080550D8(0x04000050, 0xFFU);
}

INCLUDE_ASM("asm/nonmatchings/code_08020468", sub_0802049C);

s32 sub_08020614(u8 *arg0, u32 arg1) {
    s32 temp_r9;
    u8 *temp_r0;

    M2C_FIELD(arg0, s16 *, 0x20) = 9;
    temp_r0 = sub_08006538(M2C_FIELD(arg0, void **, 0), 0);
    temp_r9 = sub_0804E594(temp_r0, arg1 + 0x8000, 1);
    sub_0802049C(0x0600B800, (s32) (arg1 >> 5), 3, 0, 0, M2C_FIELD(arg0, s16 *, 0x20) + 5, 0xC);
    sub_0804E97C(temp_r0, 3, 0, 1);
    return temp_r9;
}

INCLUDE_ASM("asm/nonmatchings/code_08020468", sub_08020680);

INCLUDE_ASM("asm/nonmatchings/code_08020468", sub_0802079C);

void sub_080207E0(u8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x658) = (s32) (M2C_FIELD(arg0, s32 *, 0x658) + sub_0802569C(sub_08006538(M2C_FIELD(arg0, void **, 0), 6), 0x20, 0x68, M2C_FIELD(arg0, s32 *, 0x658), 9, 3));
}

INCLUDE_ASM("asm/nonmatchings/code_08020468", sub_08020814);

INCLUDE_ASM("asm/nonmatchings/code_08020468", sub_0802088C);

void sub_08020948(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    sub_08052A88(0xC0, 0xA, arg0 - 2, arg1 + (arg2 * 0x10), 0, arg3);
}

INCLUDE_ASM("asm/nonmatchings/code_08020468", sub_08020970);

INCLUDE_ASM("asm/nonmatchings/code_08020468", sub_080209E0);

void sub_08020A6C(void) {
    sub_080550D8(0x04000008, 0x702U);
    sub_080550D8(0x0400000A, 0xF06U);
    sub_080550D8(0x0400000C, 0x170BU);
    sub_080550D8(0x0400000E, 0x1F0FU);
}

void sub_08020AB4(u8 *arg0) {
    sub_08020814(arg0);
    sub_080207E0(arg0);
    sub_08020948(0x10, 0x6C, (s32) M2C_FIELD(arg0, s8 *, 0x17), 3);
}

void sub_08020AD8(u8 *arg0) {
    sub_08020AB4(arg0);
    sub_08020948(0x10, 0x14, M2C_FIELD(arg0, s8 *, 0x1C) - M2C_FIELD(arg0, s8 *, 0x1D), 3);
}

void sub_08020AFC(u8 *arg0) {
    sub_08020948(((s32) M2C_FIELD(arg0, s32 *, 0x65C) >> 8) + 0x10, 0x14, M2C_FIELD(arg0, s8 *, 0x1E) - M2C_FIELD(arg0, s8 *, 0x1F), 1);
    sub_08020AD8(arg0);
    if (M2C_FIELD(arg0, s8 *, 0x1A) != M2C_FIELD(arg0, s8 *, 0x1E)) {
        sub_0802088C(arg0);
        M2C_FIELD(arg0, s8 *, 0x1A) = (s8) (u8) M2C_FIELD(arg0, s8 *, 0x1E);
        sub_08065D44(0x78);
    }
    sub_0802079C((s32) M2C_FIELD(arg0, s32 *, 0x65C) >> 8, 0, (M2C_FIELD(arg0, s16 *, 0x22) + 5) * 8);
}

void sub_08020B5C(void) {

}

INCLUDE_ASM("asm/nonmatchings/code_08020468", sub_08020B60);

void sub_08020D48(u8 *arg0) {
    if ((s32) (s8) M2C_FIELD(arg0, u8 *, 0x15) >= 0) {
        M2C_FIELD(arg0, u8 *, 0x15) = (u8) (M2C_FIELD(arg0, u8 *, 0x15) - 1);
        sub_08020468((s32) (s8) M2C_FIELD(arg0, u8 *, 0x15));
    } else {
        M2C_FIELD(arg0, s8 *, 0x14) = 4;
    }
    sub_08020AB4(arg0);
}

void sub_08020D74(u8 *arg0) {
    if ((s32) (s8) M2C_FIELD(arg0, u8 *, 0x15) >= 0) {
        M2C_FIELD(arg0, u8 *, 0x15) = (u8) (M2C_FIELD(arg0, u8 *, 0x15) - 1);
        sub_08020468((s32) (s8) M2C_FIELD(arg0, u8 *, 0x15));
    } else {
        M2C_FIELD(arg0, s8 *, 0x14) = 7;
    }
    sub_08020AFC(arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_08020468", sub_08020DA0);

INCLUDE_ASM("asm/nonmatchings/code_08020468", sub_08020E5C);

INCLUDE_ASM("asm/nonmatchings/code_08020468", sub_08020F4C);

INCLUDE_ASM("asm/nonmatchings/code_08020468", sub_08020FA8);

INCLUDE_ASM("asm/nonmatchings/code_08020468", sub_08021064);

void sub_080210BC(u8 *arg0) {
    if ((s32) (s8) M2C_FIELD(arg0, u8 *, 0x15) <= 0x20) {
        M2C_FIELD(arg0, u8 *, 0x15) = (u8) (M2C_FIELD(arg0, u8 *, 0x15) + 1);
        sub_08020468((s32) (s8) M2C_FIELD(arg0, u8 *, 0x15));
    } else {
        M2C_FIELD(arg0, s8 *, 0x1B) = 0;
        M2C_FIELD(arg0, s8 *, 0x16) = 0;
        M2C_FIELD(arg0, s8 *, 0x14) = 0;
    }
    sub_08020AB4(arg0);
}

void sub_080210EC(u8 *arg0) {
    if ((s32) (s8) M2C_FIELD(arg0, u8 *, 0x15) <= 0x20) {
        M2C_FIELD(arg0, u8 *, 0x15) = (u8) (M2C_FIELD(arg0, u8 *, 0x15) + 1);
        sub_08020468((s32) (s8) M2C_FIELD(arg0, u8 *, 0x15));
    } else {
        M2C_FIELD(gUnk_03003070, s32 *, 4) = (s32) ((M2C_FIELD(arg0, s8 *, 0x1D) << 0x18) | ((M2C_FIELD(arg0, s8 *, 0x1C) << 0x10) & 0xFF0000) | ((M2C_FIELD(arg0, s8 *, 0x1F) << 8) & 0xFF00) | M2C_FIELD(arg0, u8 *, 0x1E));
        M2C_FIELD(arg0, s8 *, 0x1B) = 1;
        M2C_FIELD(arg0, s8 *, 0x16) = 1;
        M2C_FIELD(arg0, s8 *, 0x14) = 0;
    }
    sub_08020AFC(arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_08020468", sub_0802114C);

INCLUDE_ASM("asm/nonmatchings/code_08020468", sub_08021240);

INCLUDE_ASM("asm/nonmatchings/code_08020468", sub_080212F8);
