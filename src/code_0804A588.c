#include "global.h"

void sub_0804A588(u8 *arg0) {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_0804A590(u8 *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 8) <= 0) {
        M2C_FIELD(arg0, s32 *, 8) = 0;
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
        sub_080345E4(M2C_FIELD(arg0, void **, 0x34));
        M2C_FIELD(arg0, s32 *, 0x44) = 0xC8;
        M2C_FIELD(arg0, s32 *, 0x48) = 1;
        M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    }
    sub_08049C64(arg0, 3);
}

void sub_0804A5C8(u8 *arg0) {
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = sub_08050C54((s32) arg0, (s32) (arg0 + 4), (s32) (arg0 + 0x28), 3);
    if ((temp_r0 != NULL) && !(M2C_FIELD(temp_r0, s32 *, 0x30) & 0x500000)) {
        M2C_FIELD(arg0, s8 *, 3) = 3;
    }
    temp_r0_2 = sub_08050CBC((s32) arg0, (s32) (arg0 + 4), (s32) (arg0 + 0x28), (s32) M2C_FIELD(arg0, u8 *, 0), (s32) M2C_FIELD(arg0, u8 *, 1));
    if ((temp_r0_2 != NULL) && !(M2C_FIELD(temp_r0_2, s32 *, 0x30) & 0x500000)) {
        M2C_FIELD(arg0, s8 *, 3) = 3;
    }
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
    M2C_FIELD(arg0, s32 *, 0x44) = temp_r0_3;
    if (temp_r0_3 == 0) {
        M2C_FIELD(arg0, s8 *, 3) = 3;
    }
    temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x4C);
    if (temp_r0_4 != 0) {
        temp_r0_5 = temp_r0_4 - 1;
        M2C_FIELD(arg0, s32 *, 0x4C) = temp_r0_5;
        if (temp_r0_5 == 0) {
            M2C_FIELD(arg0, s32 *, 0x10) = temp_r0_5;
            M2C_FIELD(arg0, s32 *, 0x14) = temp_r0_5;
            M2C_FIELD(arg0, s32 *, 0x18) = temp_r0_5;
            sub_080345E4(M2C_FIELD(arg0, void **, 0x34));
        }
    }
}

void sub_0804A644(u8 *arg0) {
    u8 *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0x38);
    sub_0803ECE8(arg0);
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    sub_080346BC(M2C_FIELD(arg0, void **, 0x34));
    if ((s8) M2C_FIELD(arg0, u8 *, 0x2D) == 1) {
        sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), 0, 0xD);
    } else {
        sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), 0, 1);
    }
    M2C_FIELD(temp_r5, s32 **, 4) = gUnk_08251508;
    sub_08065D44(0x4A);
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_0804A69C(u8 *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x44) <= 0x47) {
        sub_0804E258(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, (s32) (arg0 + 0x44));
    }
    if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0) {
        sub_08049C00(arg0, 3U);
        M2C_FIELD(arg0, s32 *, 0x44) = 0xA;
        sub_08049A6C(arg0);
        sub_08049A0C(arg0);
    }
}

void sub_0804A6E4(s32 arg0) {
    sub_08049A6C((void *) arg0);
    sub_08049A0C((void *) arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_0804A588", sub_0804A6F8);

INCLUDE_ASM("asm/nonmatchings/code_0804A588", sub_0804A720);

void sub_0804A7D4(u8 *arg0) {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_0804A7DC(u8 *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 8) <= 0) {
        M2C_FIELD(arg0, s32 *, 8) = 0;
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
        sub_080345E4(M2C_FIELD(arg0, void **, 0x34));
        M2C_FIELD(arg0, s32 *, 0x44) = 1;
        M2C_FIELD(arg0, s32 *, 0x48) = 1;
        M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    }
}

void sub_0804A80C(u8 *arg0) {
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = sub_08050C54((s32) arg0, (s32) (arg0 + 4), (s32) (arg0 + 0x28), 3);
    if ((temp_r0 != NULL) && !(M2C_FIELD(temp_r0, s32 *, 0x30) & 0x500000)) {
        M2C_FIELD(arg0, s8 *, 3) = 3;
    }
    temp_r0_2 = sub_08050CBC((s32) arg0, (s32) (arg0 + 4), (s32) (arg0 + 0x28), (s32) M2C_FIELD(arg0, u8 *, 0), (s32) M2C_FIELD(arg0, u8 *, 1));
    if ((temp_r0_2 != NULL) && !(M2C_FIELD(temp_r0_2, s32 *, 0x30) & 0x500000)) {
        M2C_FIELD(arg0, s8 *, 3) = 3;
    }
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
    M2C_FIELD(arg0, s32 *, 0x44) = temp_r0_3;
    if (temp_r0_3 == 0) {
        M2C_FIELD(arg0, s8 *, 3) = 3;
    }
    temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x4C);
    if (temp_r0_4 != 0) {
        temp_r0_5 = temp_r0_4 - 1;
        M2C_FIELD(arg0, s32 *, 0x4C) = temp_r0_5;
        if (temp_r0_5 == 0) {
            M2C_FIELD(arg0, s32 *, 0x10) = temp_r0_5;
            M2C_FIELD(arg0, s32 *, 0x14) = temp_r0_5;
            M2C_FIELD(arg0, s32 *, 0x18) = temp_r0_5;
            sub_080345E4(M2C_FIELD(arg0, void **, 0x34));
        }
    }
}

void sub_0804A888(u8 *arg0) {
    u8 *temp_r6;

    temp_r6 = M2C_FIELD(arg0, void **, 0x38);
    sub_0803ECE8(arg0);
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    sub_080346BC(M2C_FIELD(arg0, void **, 0x34));
    sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), 0, 5);
    M2C_FIELD(temp_r6, s32 **, 4) = gUnk_08251550;
    sub_08065D44(0x4B);
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_0804A8C4(u8 *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x44) <= 0x47) {
        sub_0804E258(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, (s32) (arg0 + 0x44));
    }
    if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0) {
        sub_08049C00(arg0, 3U);
        M2C_FIELD(arg0, s32 *, 0x44) = 0xA;
        sub_08049A6C(arg0);
        sub_08049A0C(arg0);
    }
}

void sub_0804A90C(s32 arg0) {
    sub_08049A6C((void *) arg0);
    sub_08049A0C((void *) arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_0804A588", sub_0804A920);

INCLUDE_ASM("asm/nonmatchings/code_0804A588", sub_0804A938);

void sub_0804A9FC(u8 *arg0) {
    if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0) {
        M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    }
}

void sub_0804AA18(s32 arg0) {
    sub_08049A0C((void *) arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_0804A588", sub_0804AA24);

void sub_0804AA3C(void) {

}

INCLUDE_ASM("asm/nonmatchings/code_0804A588", sub_0804AA40);

INCLUDE_ASM("asm/nonmatchings/code_0804A588", sub_0804AA60);

void sub_0804AADC(void) {

}

void sub_0804AAE0(s32 arg0) {
    s32 var_r1;

    var_r1 = arg0;
    if (var_r1 == 0) {
        var_r1 = 1;
    }
    sub_0806625C((0xF & var_r1) << 0xC);
}

INCLUDE_ASM("asm/nonmatchings/code_0804A588", sub_0804AAF8);

INCLUDE_ASM("asm/nonmatchings/code_0804A588", sub_0804AB38);

void sub_0804B110(u8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x44) = 0x30;
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

INCLUDE_ASM("asm/nonmatchings/code_0804A588", sub_0804B11C);

INCLUDE_ASM("asm/nonmatchings/code_0804A588", sub_0804B158);

void sub_0804B178(void) {
    s32 var_r4;
    s32 var_r5;

    var_r5 = 0x3800;
    var_r4 = 0xF;
    do {
        sub_08052E50((s32) gUnk_0806A410, 0x2C, var_r5);
        var_r5 += 0x40;
        var_r4 -= 1;
    } while (var_r4 >= 0);
}

void sub_0804B19C(s32 arg0) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = arg0 << 0xB;
    var_r5 = 0x13;
    do {
        sub_08052E50((s32) gUnk_0806A410, 0x2C, var_r4);
        var_r4 += 0x40;
        var_r5 -= 1;
    } while (var_r5 >= 0);
}

INCLUDE_ASM("asm/nonmatchings/code_0804A588", sub_0804B1C0);

INCLUDE_ASM("asm/nonmatchings/code_0804A588", sub_0804B238);

void sub_0804B284(u8 *arg0) {
    sub_080550D8(0x04000052, 0x80CU);
    M2C_FIELD(gUnk_03003670, s8 *, 0x11F) = 0;
    M2C_FIELD(arg0, s8 *, 1) = 1;
    M2C_FIELD(arg0, s8 *, 2) = 1;
    M2C_FIELD(arg0, s8 *, 3) = 0;
}

void sub_0804B2B8(u8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x44) = 0xF0;
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

INCLUDE_ASM("asm/nonmatchings/code_0804A588", sub_0804B2C4);

void sub_0804B2E4(void) {
    sub_080550D8(0x04000052, 0x80CU);
    M2C_FIELD(gUnk_03003670, s8 *, 0x11F) = 0;
}

void sub_0804B30C(void) {

}

INCLUDE_ASM("asm/nonmatchings/code_0804A588", sub_0804B310);

INCLUDE_ASM("asm/nonmatchings/code_0804A588", sub_0804B3D0);

void sub_0804B434(s32 arg0) {
    sub_0804AAF8((void *) arg0);
}

void sub_0804B440(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r4;
    s32 var_r5;

    var_r5 = 0x3800;
    var_r4 = 0xF;
    do {
        sub_08052E50((s32) gUnk_0806A410, 0x2C, var_r5);
        var_r5 += 0x40;
        var_r4 -= 1;
    } while (var_r4 >= 0);
}

INCLUDE_ASM("asm/nonmatchings/code_0804A588", sub_0804B464);

void sub_0804B558(void) {
    sub_0804B464();
}

INCLUDE_ASM("asm/nonmatchings/code_0804A588", sub_0804B564);

INCLUDE_ASM("asm/nonmatchings/code_0804A588", sub_0804B5B4);

INCLUDE_ASM("asm/nonmatchings/code_0804A588", sub_0804B6BC);

void sub_0804B754(u8 *arg0) {
    sub_0804B178();
    sub_0804B558();
    sub_0804B6BC((s32) arg0);
    M2C_FIELD(gUnk_03003670, s8 *, 0x11D) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

INCLUDE_ASM("asm/nonmatchings/code_0804A588", sub_0804B78C);

INCLUDE_ASM("asm/nonmatchings/code_0804A588", sub_0804B7F8);

INCLUDE_ASM("asm/nonmatchings/code_0804A588", sub_0804B854);

void sub_0804B8B8(s32 arg0) {
    sub_0804B854((void *) arg0);
}

void sub_0804B8C4(u8 *arg0) {
    s32 temp_r4_2;
    s8 temp_r4;
    u8 *temp_r1;
    u8 *var_r5;

    sub_0804B178();
    sub_0804E760(sub_08034400(sub_080343D0(0xC), 0xE), 0x134, 0xB, 7, 0, 0x14);
    temp_r1 = sub_080343D0(0xC);
    temp_r4 = M2C_FIELD(gUnk_03003670, s8 *, 0xF9);
    if (temp_r4 == 0) {
        var_r5 = sub_08034400(temp_r1, 0xE);
        M2C_FIELD(arg0, s32 *, 0x48) = (s32) temp_r4;
    } else {
        var_r5 = sub_08034400(temp_r1, 0xF);
        M2C_FIELD(arg0, s32 *, 0x48) = 1;
    }
    temp_r4_2 = sub_0804E56C(var_r5);
    sub_08052E50((s32) sub_0804E57C(var_r5), temp_r4_2, 0x6680);
    sub_0804B564(0, 0x14, 0, 6, 0x16, 7, 7);
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

INCLUDE_ASM("asm/nonmatchings/code_0804A588", sub_0804B960);

INCLUDE_ASM("asm/nonmatchings/code_0804A588", sub_0804BA58);

INCLUDE_ASM("asm/nonmatchings/code_0804A588", sub_0804BC18);

void sub_0804BCE8(s32 arg0) {
    sub_0804B564(arg0 * 2, 0x1A, 0xA, 0xA, 2, 2, 7);
}

void sub_0804BD08(u8 *arg0) {
    s32 temp_r5;
    s8 temp_r0_3;
    u8 *temp_r0;
    u8 *temp_r0_2;

    sub_0804B178();
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    temp_r0 = sub_08034400(sub_080343D0(0xC), 0x10);
    sub_0804E760(temp_r0, 0x134, 0xB, 7, 0, 0x14);
    sub_0804E55C(temp_r0);
    temp_r0_2 = sub_08034400(sub_080343D0(0xC), 0x10);
    temp_r5 = sub_0804E56C(temp_r0_2);
    sub_08052E50((s32) sub_0804E57C(temp_r0_2), temp_r5, 0x6680);
    sub_0804E55C(temp_r0_2);
    sub_0804B564(0, 0x14, 6, 7, 0xC, 6, 7);
    sub_0804B564(0xC, 0x14, 8, 0xA, 2, 2, 7);
    sub_0804B564(0xE, 0x14, 0xE, 0xA, 2, 2, 7);
    temp_r0_3 = (s8) M2C_FIELD(gUnk_03003670, u8 *, 0x105);
    M2C_FIELD(arg0, s32 *, 0x48) = (s32) temp_r0_3;
    sub_0804BCE8((s32) temp_r0_3);
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

INCLUDE_ASM("asm/nonmatchings/code_0804A588", sub_0804BDD4);
