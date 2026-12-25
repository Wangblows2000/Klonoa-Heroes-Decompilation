#include "global.h"

INCLUDE_ASM("asm/nonmatchings/code_080385CC", sub_080385CC);

INCLUDE_ASM("asm/nonmatchings/code_080385CC", sub_080385E4);

INCLUDE_ASM("asm/nonmatchings/code_080385CC", sub_080386BC);

INCLUDE_ASM("asm/nonmatchings/code_080385CC", sub_08038754);

INCLUDE_ASM("asm/nonmatchings/code_080385CC", sub_080387B4);

INCLUDE_ASM("asm/nonmatchings/code_080385CC", sub_08038868);

INCLUDE_ASM("asm/nonmatchings/code_080385CC", sub_0803889C);

INCLUDE_ASM("asm/nonmatchings/code_080385CC", sub_080388F0);

INCLUDE_ASM("asm/nonmatchings/code_080385CC", sub_08038908);

INCLUDE_ASM("asm/nonmatchings/code_080385CC", sub_08038B4C);

INCLUDE_ASM("asm/nonmatchings/code_080385CC", sub_08038BA4);

void sub_08038BEC(u8 *arg0) {
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

INCLUDE_ASM("asm/nonmatchings/code_080385CC", sub_08038BF4);

void sub_08038C30(s32 arg0) {
    sub_08052FE0(arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_080385CC", sub_08038C3C);

void sub_08038C88(u8 *arg0) {
    sub_08054F94(0xD6, (s32) sub_0804E9EC(M2C_FIELD(arg0, void **, 0x44), (s32) ((u32) ((u32) M2C_FIELD(gUnk_03003670, u32 *, 0x16C) >> 1) % (u32) M2C_FIELD(arg0, u32 *, 0x4C)), 6));
    if (sub_0803F894() < 0) {
        M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
    }
}

void sub_08038CD0(s32 arg0) {
    s32 temp_r4;

    temp_r4 = (M2C_FIELD(gUnk_03003670, s8 *, 0x105) * 2) + 2;
    sub_08054FA8(0xD, 0, sub_0804E9E0(sub_08034400(sub_080343D0(0xF), temp_r4), 1));
    sub_08052FE0(arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_080385CC", sub_08038D14);

void sub_08038D2C(u8 *arg0) {
    sub_080350BC(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
}

INCLUDE_ASM("asm/nonmatchings/code_080385CC", sub_08038D44);

void sub_08039008(s32 arg0) {
    s32 var_r5;
    u8 *var_r4;

    var_r4 = M2C_FIELD(gUnk_03003670, void **, 0x130);
    var_r5 = 0x47;
    do {
        if (M2C_FIELD(var_r4, s32 *, 0x30) & 0x04000000) {
            sub_080344B0(M2C_FIELD(var_r4, u32 *, 0x34));
            sub_080526B4(M2C_FIELD(var_r4, s32 *, 0x38));
            sub_08052FE0((s32) var_r4);
        }
        var_r5 -= 1;
        var_r4 += 0x54;
    } while (var_r5 >= 0);
}

void sub_08039048(u8 *arg0) {
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

INCLUDE_ASM("asm/nonmatchings/code_080385CC", sub_08039050);

void sub_080390C8(u8 *arg0) {
    if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0) {
        sub_08039050(arg0);
        sub_08039008((s32) arg0);
        M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
    }
}

void sub_080390F0(u8 *arg0) {
    sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
    sub_08052FE0((s32) arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_080385CC", sub_08039108);

void sub_08039120(u8 *arg0) {
    sub_080350BC(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
}

INCLUDE_ASM("asm/nonmatchings/code_080385CC", sub_08039138);

INCLUDE_ASM("asm/nonmatchings/code_080385CC", sub_08039178);

void sub_080392CC(u8 *arg0) {
    sub_08039138(arg0);
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

INCLUDE_ASM("asm/nonmatchings/code_080385CC", sub_080392E0);

void sub_08039318(u8 *arg0) {
    sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
    sub_08052FE0((s32) arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_080385CC", sub_08039330);

void sub_08039348(u8 *arg0) {
    if (!(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), void **, 0x38), s32 *, 0x2C) & 8)) {
        sub_080350BC(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F));
    }
}

void sub_08039370(void) {
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r2;
    u8 *temp_r4;

    temp_r0 = sub_08053034();
    if (temp_r0 != NULL) {
        temp_r0_2 = sub_08034460();
        if (temp_r0_2 != NULL) {
            sub_08052FE0((s32) temp_r0);
            M2C_FIELD(temp_r0, u8 *, 0) = 2;
            M2C_FIELD(temp_r0, s8 *, 1) = 0xA;
            M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = sub_08039348;
            M2C_FIELD(temp_r0, s8 *, 2) = 0;
            M2C_FIELD(temp_r0, void **, 0x34) = temp_r0_2;
            temp_r4 = M2C_FIELD(gUnk_03003670, void **, 0x134);
            M2C_FIELD(temp_r0, s32 *, 4) = (s32) M2C_FIELD(temp_r4, s32 *, 4);
            M2C_FIELD(temp_r0, s32 *, 8) = (s32) M2C_FIELD(temp_r4, s32 *, 8);
            M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r4, s32 *, 0xC) + 0xFFFFFF00);
            M2C_FIELD(temp_r0, void **, 0x50) = temp_r4;
            sub_08034CE4((s32) temp_r0_2, 1);
            sub_080347BC((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) (s8) M2C_FIELD(temp_r0, u8 *, 0x2F), 0);
            sub_08065D44(0x39);
            temp_r2 = M2C_FIELD(temp_r4, void **, 0x38);
            M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x2C) | 0x02000000);
            M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100000);
        }
    }
}

void sub_08039404(u8 *arg0) {
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(gUnk_03003670, void **, 0x134), void **, 0x38), s16 *, 0x28) == 0x5A) {
        sub_08065D44(0x39);
        sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 0);
        M2C_FIELD(arg0, void (**)(void *), 0x3C) = sub_08039348;
        M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
    }
}

void sub_0803944C(u8 *arg0) {
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(gUnk_03003670, void **, 0x134), void **, 0x38), s16 *, 0x28) == 2) {
        sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 1);
        sub_0804EE18(0x20);
        sub_08065D44(0x65);
        M2C_FIELD(arg0, s32 *, 0x44) = 0x1E;
        M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
    }
}

INCLUDE_ASM("asm/nonmatchings/code_080385CC", sub_08039498);

void sub_080394BC(u8 *arg0) {
    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(gUnk_03003670, void **, 0x134), void **, 0x38), s32 *, 0x2C) & 0x100) {
        sub_0804EE18(0x20);
        M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
    }
}

void sub_080394EC(u8 *arg0) {
    u8 *temp_r2;

    sub_0804EE18(0x20);
    temp_r2 = M2C_FIELD(M2C_FIELD(gUnk_03003670, void **, 0x134), void **, 0x38);
    M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x2C) & 0xFDFFFFFF);
    sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
    sub_08052FE0((s32) arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_080385CC", sub_08039524);

void sub_080395B4(u8 *arg0) {
    sub_08035548(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), (s32) M2C_FIELD(arg0, s8 *, 0x2F));
}

INCLUDE_ASM("asm/nonmatchings/code_080385CC", sub_080395D0);

INCLUDE_ASM("asm/nonmatchings/code_080385CC", sub_0803966C);

void sub_080396F8(u8 *arg0) {
    sub_0803E10C();
    M2C_FIELD(gUnk_03003670, s8 *, 0x106) = 1;
    sub_080395D0(arg0);
    sub_08065D44(0x25E);
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}
