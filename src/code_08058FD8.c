#include "global.h"

INCLUDE_ASM("asm/nonmatchings/code_08058FD8", sub_08058FD8);

INCLUDE_ASM("asm/nonmatchings/code_08058FD8", sub_0805912C);

INCLUDE_ASM("asm/nonmatchings/code_08058FD8", sub_08059180);

INCLUDE_ASM("asm/nonmatchings/code_08058FD8", sub_080591F0);

INCLUDE_ASM("asm/nonmatchings/code_08058FD8", sub_0805932C);

INCLUDE_ASM("asm/nonmatchings/code_08058FD8", sub_08059480);

INCLUDE_ASM("asm/nonmatchings/code_08058FD8", sub_08059518);

INCLUDE_ASM("asm/nonmatchings/code_08058FD8", sub_080595A4);

INCLUDE_ASM("asm/nonmatchings/code_08058FD8", sub_08059748);

INCLUDE_ASM("asm/nonmatchings/code_08058FD8", sub_08059794);

INCLUDE_ASM("asm/nonmatchings/code_08058FD8", sub_080597EC);

INCLUDE_ASM("asm/nonmatchings/code_08058FD8", sub_08059844);

INCLUDE_ASM("asm/nonmatchings/code_08058FD8", sub_0805985C);

INCLUDE_ASM("asm/nonmatchings/code_08058FD8", sub_08059884);

INCLUDE_ASM("asm/nonmatchings/code_08058FD8", sub_08059A54);

INCLUDE_ASM("asm/nonmatchings/code_08058FD8", sub_08059AAC);

INCLUDE_ASM("asm/nonmatchings/code_08058FD8", sub_08059AE0);

INCLUDE_ASM("asm/nonmatchings/code_08058FD8", sub_08059B40);

INCLUDE_ASM("asm/nonmatchings/code_08058FD8", sub_08059BA0);

INCLUDE_ASM("asm/nonmatchings/code_08058FD8", sub_08059C00);

void sub_08059C60(s32 arg0, s32 arg1) {
    M2C_FIELD(((arg0 * 0xA4) + gUnk_030069E4), s16 *, 4) = (s16) arg1;
}

void sub_08059C70(s32 arg0, s32 arg1) {
    M2C_FIELD(((arg0 * 0xA4) + gUnk_030069E4), s16 *, 6) = (s16) arg1;
}

void sub_08059C80(s32 arg0, s32 arg1) {
    M2C_FIELD(((arg0 * 0xA4) + gUnk_030069E4), s16 *, 8) = (s16) arg1;
}

void sub_08059C90(s32 arg0, s32 arg1) {
    M2C_FIELD(((arg0 * 0xA4) + gUnk_030069E4), s16 *, 0xA) = (s16) arg1;
}

INCLUDE_ASM("asm/nonmatchings/code_08058FD8", sub_08059CA0);

INCLUDE_ASM("asm/nonmatchings/code_08058FD8", sub_08059D00);

INCLUDE_ASM("asm/nonmatchings/code_08058FD8", sub_08059D60);

INCLUDE_ASM("asm/nonmatchings/code_08058FD8", sub_08059DC8);

INCLUDE_ASM("asm/nonmatchings/code_08058FD8", sub_08059E30);

u16 sub_08059EB8(u8 *arg0) {
    return M2C_FIELD(arg0, u16 *, 0x1A);
}

u16 sub_08059EBC(s32 arg0) {
    return sub_08059EB8(sub_08059A54((void *) arg0));
}

u16 sub_08059ED0(u8 *arg0) {
    return M2C_FIELD(arg0, u16 *, 0x1C);
}

u16 sub_08059ED4(s32 arg0) {
    return sub_08059ED0(sub_08059A54((void *) arg0));
}

u16 sub_08059EE8(u8 *arg0) {
    return M2C_FIELD(arg0, u16 *, 0x1A);
}

u16 sub_08059EEC(s32 arg0) {
    return sub_08059EE8(sub_08059A54((void *) arg0));
}

u16 sub_08059F00(u8 *arg0) {
    return M2C_FIELD(arg0, u16 *, 0x1C);
}

u16 sub_08059F04(s32 arg0) {
    return sub_08059F00(sub_08059A54((void *) arg0));
}

INCLUDE_ASM("asm/nonmatchings/code_08058FD8", sub_08059F18);

INCLUDE_ASM("asm/nonmatchings/code_08058FD8", sub_08059F44);

INCLUDE_ASM("asm/nonmatchings/code_08058FD8", sub_0805A04C);

INCLUDE_ASM("asm/nonmatchings/code_08058FD8", sub_0805A154);

INCLUDE_ASM("asm/nonmatchings/code_08058FD8", sub_0805A264);

INCLUDE_ASM("asm/nonmatchings/code_08058FD8", sub_0805A374);

INCLUDE_ASM("asm/nonmatchings/code_08058FD8", sub_0805A474);

void sub_0805A574(s32 arg0) {
    u8 *temp_r4;
    u8 *temp_r4_2;

    temp_r4 = gUnk_0828FE4C + gUnk_0828FD20;
    temp_r4_2 = temp_r4 + M2C_FIELD(((arg0 * 4) + temp_r4), s32 *, 4);
    sub_080564CC(temp_r4_2, 5, 0, 1);
    sub_080564F4(temp_r4_2, 0x13BC0);
}
