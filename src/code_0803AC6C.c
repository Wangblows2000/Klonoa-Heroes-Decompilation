#include "global.h"

INCLUDE_ASM("asm/nonmatchings/code_0803AC6C", sub_0803AC6C);

void sub_0803ACB4(u8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x14) = 0x200;
    M2C_FIELD(arg0, s32 *, 0x20) = -0x10;
    M2C_FIELD(arg0, s8 *, 0x2D) = 3;
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

INCLUDE_ASM("asm/nonmatchings/code_0803AC6C", sub_0803ACD0);

INCLUDE_ASM("asm/nonmatchings/code_0803AC6C", sub_0803AD98);

INCLUDE_ASM("asm/nonmatchings/code_0803AC6C", sub_0803AE40);

INCLUDE_ASM("asm/nonmatchings/code_0803AC6C", sub_0803B0BC);

void sub_0803B0D8(u8 *arg0) {
    sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
    sub_08052FE0((s32) arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_0803AC6C", sub_0803B0F0);

void sub_0803B114(u8 *arg0) {
    sub_080350BC(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
}

INCLUDE_ASM("asm/nonmatchings/code_0803AC6C", sub_0803B12C);

void sub_0803B2D4(u8 *arg0) {
    sub_08051850(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0xC), 1, 1, 6);
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void sub_0803B2F8(void) {

}

void sub_0803B2FC(u8 *arg0) {
    if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0) {
        sub_0803A910(M2C_FIELD(arg0, void **, 0x50), (s32) M2C_FIELD(arg0, u8 *, 3));
        M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
    }
}

void sub_0803B320(u8 *arg0) {
    sub_08051850(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0xC), 1, 1, 0);
    sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
    sub_08052FE0((s32) arg0);
}

void sub_0803B34C(u8 *arg0) {
    if (M2C_FIELD(arg0, u8 *, 2) == 1) {
        sub_080345F0(M2C_FIELD(arg0, void **, 0x34));
        sub_08065D44(0x6B);
        M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
    }
}

INCLUDE_ASM("asm/nonmatchings/code_0803AC6C", sub_0803B370);

void sub_0803B388(u8 *arg0) {
    sub_08035B0C(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
}

void sub_0803B3A0(u8 *arg0) {
    sub_080350BC(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
}

INCLUDE_ASM("asm/nonmatchings/code_0803AC6C", sub_0803B3B8);

void sub_0803B654(u8 *arg0) {
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

INCLUDE_ASM("asm/nonmatchings/code_0803AC6C", sub_0803B65C);

INCLUDE_ASM("asm/nonmatchings/code_0803AC6C", sub_0803B6E0);

INCLUDE_ASM("asm/nonmatchings/code_0803AC6C", sub_0803B8F4);

void sub_0803B920(void) {
    M2C_FIELD(gUnk_03003670, s8 *, 0x103) = 3;
}

void sub_0803B934(u8 *arg0) {
    sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
    sub_08052FE0((s32) arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_0803AC6C", sub_0803B94C);

INCLUDE_ASM("asm/nonmatchings/code_0803AC6C", sub_0803B964);

INCLUDE_ASM("asm/nonmatchings/code_0803AC6C", sub_0803B9AC);

INCLUDE_ASM("asm/nonmatchings/code_0803AC6C", sub_0803BA14);

void sub_0803BAA8(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = sub_08053034();
    if (temp_r0 != NULL) {
        sub_08052FE0((s32) temp_r0);
        M2C_FIELD(temp_r0, u8 *, 0) = 0xE;
        M2C_FIELD(temp_r0, s8 *, 1) = 6;
        M2C_FIELD(temp_r0, void (**)(s32), 0x3C) = sub_0803BA14;
        M2C_FIELD(temp_r0, s8 *, 2) = 0;
        M2C_FIELD(temp_r0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s16 *, 2) << 8);
        M2C_FIELD(temp_r0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s16 *, 4) << 8);
        M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s16 *, 6) << 8);
        M2C_FIELD(temp_r0, void **, 0x50) = arg0;
        M2C_FIELD(temp_r0, s32 *, 0x4C) = (s32) ((M2C_FIELD(arg0, u8 *, 9) * 0xA) + M2C_FIELD(arg0, u8 *, 0xA));
        M2C_FIELD(temp_r0, s32 *, 0x48) = 0;
        M2C_FIELD(temp_r0, s8 *, 0x2D) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100000);
    }
}

void sub_0803BB10(u8 *arg0) {
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

INCLUDE_ASM("asm/nonmatchings/code_0803AC6C", sub_0803BB18);

INCLUDE_ASM("asm/nonmatchings/code_0803AC6C", sub_0803BBD0);

void sub_0803BC08(u8 *arg0) {
    if (!(M2C_FIELD(arg0, s32 *, 0x44) & 7)) {
        sub_08065D44(0x49);
        sub_08039D24();
    }
    M2C_FIELD(arg0, s32 *, 0x44) = (s32) (M2C_FIELD(arg0, s32 *, 0x44) + 1);
}

INCLUDE_ASM("asm/nonmatchings/code_0803AC6C", sub_0803BC2C);

void sub_0803BC44(u8 *arg0) {
    sub_080350BC(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
}

void sub_0803BC5C(u8 *arg0) {
    sub_08035B0C(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
}

INCLUDE_ASM("asm/nonmatchings/code_0803AC6C", sub_0803BC74);

void sub_0803BE14(void) {

}

INCLUDE_ASM("asm/nonmatchings/code_0803AC6C", sub_0803BE18);

INCLUDE_ASM("asm/nonmatchings/code_0803AC6C", sub_0803BE30);

INCLUDE_ASM("asm/nonmatchings/code_0803AC6C", sub_0803BE48);

INCLUDE_ASM("asm/nonmatchings/code_0803AC6C", sub_0803BE60);

INCLUDE_ASM("asm/nonmatchings/code_0803AC6C", sub_0803BFD0);

INCLUDE_ASM("asm/nonmatchings/code_0803AC6C", sub_0803C1B8);
