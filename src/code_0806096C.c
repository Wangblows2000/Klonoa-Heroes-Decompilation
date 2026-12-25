#include "global.h"

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_0806096C);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_080609EC);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_08060A58);

void sub_08060B04(s32 arg0) {
    s32 temp_r4;
    u8 *temp_r4_2;

    temp_r4 = gUnk_0828FD70 + (((u8 *) &gUnk_0828FD70) - 0x50);
    temp_r4_2 = temp_r4 + M2C_FIELD(((arg0 * 4) + temp_r4), s32 *, 4);
    sub_0804E97C(temp_r4_2 + M2C_FIELD(temp_r4_2, s32 *, 4), 3, 1, 1);
    sub_0804E5EC(temp_r4_2 + M2C_FIELD(temp_r4_2, s32 *, 4), 0x2400, 1);
    sub_0804E5EC(temp_r4_2 + M2C_FIELD(temp_r4_2, s32 *, 8), 0x2480, 1);
    sub_0804E5EC(temp_r4_2 + M2C_FIELD(temp_r4_2, s32 *, 0xC), 0x2500, 1);
    sub_0804E5EC(temp_r4_2 + M2C_FIELD(temp_r4_2, s32 *, 0x10), 0x2580, 1);
    sub_0804E5EC(temp_r4_2 + M2C_FIELD(temp_r4_2, s32 *, 0x14), 0x25C0, 1);
    sub_0804E5EC(temp_r4_2 + M2C_FIELD(temp_r4_2, s32 *, 0x18), 0x2600, 1);
    sub_08052A88(0x120, 3, 0x88, 0, 0x40000000, 0);
    sub_08052A88(0x124, 3, 0x98, 0, 0x40000000, 0);
    sub_08052A88(0x128, 3, 0xA8, 0, 0x40000000, 0);
    sub_08052A88(0x12C, 3, 0x88, 0x10, 0x4000, 0);
    sub_08052A88(0x12E, 3, 0x98, 0x10, 0x4000, 0);
    sub_08052A88(0x130, 3, 0xA8, 0x10, 0x4000, 0);
}

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_08060C00);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_08060C44);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_08060E3C);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_08060E94);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_08060FE0);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_08061400);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_08061428);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_08061720);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_08061A5C);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_08061DA0);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_08062300);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_08062844);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_0806294C);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_08062A34);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_08062C38);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_08063000);

void sub_080630A0(u32 arg0) {
    u32 temp_r6;

    temp_r6 = arg0 >> 5;
    sub_08052BCC((s32) temp_r6, 0, 0x68, 0x80000000, 0);
    sub_08052BCC(temp_r6 + 0x20, 0, 0x88, 0x80004000, 0);
    sub_08052BCC(temp_r6 + 0x30, 0x20, 0x68, 0x8000, 0);
    sub_08052BCC(temp_r6 + 0x34, 0x20, 0x78, 0x8000, 0);
    sub_08052BCC(temp_r6 + 0x38, 0x20, 0x88, 0x8000, 0);
}

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_08063108);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_0806317C);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_080631E0);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_080632B4);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_08063320);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_080633F8);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_080634B0);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_080635A0);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_080635F0);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_080636D8);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_08063934);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_08063B48);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_08064214);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_08064908);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_080649E0);

void sub_08064B7C(void) {
    sub_08065CC0();
}

void sub_08064B88(s32 arg0) {
    sub_08065D38();
}

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_08064B94);

void sub_08064BD0(void) {
    sub_0806625C(0x97FC00);
}

void sub_08064BE0(void) {
    sub_0806625C(0x93EC00);
}

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_08064BF0);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_08064C34);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_08064C58);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_08064C90);
