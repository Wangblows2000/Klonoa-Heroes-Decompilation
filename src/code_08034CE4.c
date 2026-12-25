#include "global.h"

void sub_08034CE4(s32 arg0, s32 arg1) {
    sub_08034CBC((void *) arg0, arg1, 0);
}

void sub_08034CF0(u8 *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s8 *, 0x13) = 0;
    sub_080344E8(arg0, 0, 0U, 0);
}

s8 sub_08034D04(u8 *arg0) {
    return (s8) M2C_FIELD(arg0, u8 *, 0x10);
}

s8 sub_08034D0C(u8 *arg0) {
    return (s8) M2C_FIELD(arg0, u8 *, 0xC);
}

s32 sub_08034D14(u8 *arg0) {
    return M2C_FIELD(M2C_FIELD(arg0, void **, 4), s16 *, 2) - 1;
}

INCLUDE_ASM("asm/nonmatchings/code_08034CE4", sub_08034D20);

INCLUDE_ASM("asm/nonmatchings/code_08034CE4", sub_08034DEC);

void sub_08035080(u8 *arg0, s32 arg1, u16 arg2, u16 arg3) {
    if ((0x200 & M2C_FIELD(arg0, u16 *, 0x14)) && (M2C_FIELD(arg0, u8 *, 0x12) != 0)) {
        sub_080346C8((s32) (s16) arg2, (s32) (s16) arg3, (u32) M2C_FIELD(arg0, u8 *, 0x12));
    }
    sub_08034D20(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/code_08034CE4", sub_080350BC);

INCLUDE_ASM("asm/nonmatchings/code_08034CE4", sub_08035278);

INCLUDE_ASM("asm/nonmatchings/code_08034CE4", sub_08035434);

INCLUDE_ASM("asm/nonmatchings/code_08034CE4", sub_08035548);

INCLUDE_ASM("asm/nonmatchings/code_08034CE4", sub_0803564C);

INCLUDE_ASM("asm/nonmatchings/code_08034CE4", sub_080357C8);

INCLUDE_ASM("asm/nonmatchings/code_08034CE4", sub_080359C8);

INCLUDE_ASM("asm/nonmatchings/code_08034CE4", sub_08035B0C);

INCLUDE_ASM("asm/nonmatchings/code_08034CE4", sub_08035CC8);

INCLUDE_ASM("asm/nonmatchings/code_08034CE4", sub_08035ED0);

INCLUDE_ASM("asm/nonmatchings/code_08034CE4", sub_08035F44);

INCLUDE_ASM("asm/nonmatchings/code_08034CE4", sub_08035FB4);

INCLUDE_ASM("asm/nonmatchings/code_08034CE4", sub_08036008);

void sub_0803605C(u8 *arg0) {
    u8 *temp_r4;

    sub_0804085C(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2C), 2);
    M2C_FIELD(arg0, u8 *, 1) = 3U;
    M2C_FIELD(arg0, void (**)(void *), 0x3C) = sub_08040BCC;
    M2C_FIELD(arg0, s8 *, 2) = 2;
    M2C_FIELD(arg0, s8 *, 3) = 0;
    temp_r4 = M2C_FIELD(arg0, void **, 0x38);
    M2C_FIELD(arg0, s8 *, 0x2C) = (s8) M2C_FIELD(temp_r4, u8 *, 0x25);
    sub_0803F3EC(arg0);
    M2C_FIELD(temp_r4, s8 *, 0x26) = 0;
    sub_080410D0(arg0, 0xC, 0x10);
    sub_08034CE4(M2C_FIELD(arg0, s32 *, 0x34), (s32) M2C_FIELD(arg0, u8 *, 1));
    sub_080346A0((void *) M2C_FIELD(arg0, s32 *, 0x34), 3);
    sub_08038348(1);
    sub_0803E60C(arg0, 0x14, 0xC, 0x10);
    sub_0803E768(arg0, 0xA, 1);
    sub_0803DF48((s32) arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_08034CE4", sub_080360E8);

void sub_0803626C(s32 arg0) {
    sub_08052FE0(arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_08034CE4", sub_08036278);

void sub_080362DC(u8 *arg0) {
    sub_0803E768(arg0, 0xA, 1);
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

INCLUDE_ASM("asm/nonmatchings/code_08034CE4", sub_080362F4);

INCLUDE_ASM("asm/nonmatchings/code_08034CE4", sub_08036368);

void sub_08036380(s32 arg0, s32 arg1) {
    sub_0803EB68((void *) arg0, arg1, (s32) gUnk_080699B8, (s32) gUnk_08069AD8, 2);
}

void sub_080363A0(u8 *arg0) {
    sub_0803E768(arg0, 0, 2);
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

INCLUDE_ASM("asm/nonmatchings/code_08034CE4", sub_080363B8);

INCLUDE_ASM("asm/nonmatchings/code_08034CE4", sub_08036404);

INCLUDE_ASM("asm/nonmatchings/code_08034CE4", sub_08036498);

u16 sub_080364B0(s32 arg0) {
    return (u16) sub_080363B8((void *) arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_08034CE4", sub_080364C0);

INCLUDE_ASM("asm/nonmatchings/code_08034CE4", sub_080364FC);

INCLUDE_ASM("asm/nonmatchings/code_08034CE4", sub_08036574);

INCLUDE_ASM("asm/nonmatchings/code_08034CE4", sub_080365EC);

INCLUDE_ASM("asm/nonmatchings/code_08034CE4", sub_08036640);

void sub_080366B8(u8 *arg0) {
    M2C_FIELD(arg0, s8 *, 2) = 2;
    M2C_FIELD(arg0, s8 *, 3) = 0;
}

INCLUDE_ASM("asm/nonmatchings/code_08034CE4", sub_080366C4);

void sub_080366E4(u8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    sub_0803ECE8(arg0);
    sub_080366C4(arg0, sub_080364B0((s32) arg0));
}

void sub_08036710(u8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    sub_0803ECE8(arg0);
    sub_080366C4(arg0, sub_080364B0((s32) arg0));
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

INCLUDE_ASM("asm/nonmatchings/code_08034CE4", sub_0803673C);

void sub_080367DC(u8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    sub_0803ECE8(arg0);
    sub_080366C4(arg0, sub_080364B0((s32) arg0));
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

INCLUDE_ASM("asm/nonmatchings/code_08034CE4", sub_08036808);

void sub_080368A8(u8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    sub_0803ECE8(arg0);
    sub_080366C4(arg0, sub_080364B0((s32) arg0));
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

INCLUDE_ASM("asm/nonmatchings/code_08034CE4", sub_080368D4);

void sub_08036974(u8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    sub_0803ECE8(arg0);
    sub_080366C4(arg0, sub_080364B0((s32) arg0));
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

INCLUDE_ASM("asm/nonmatchings/code_08034CE4", sub_080369A0);

void sub_08036A20(u8 *arg0) {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    sub_0803ECE8(arg0);
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    sub_08065D44(0x22C);
}

INCLUDE_ASM("asm/nonmatchings/code_08034CE4", sub_08036A44);

void sub_08036AA0(u8 *arg0)
{
  gUnk_082515E4[M2C_FIELD(arg0, u8 *, 3)](arg0);
  sub_0803FBD4(arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_08034CE4", sub_08036AC4);

void sub_08036B4C(u8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x44) = 8;
    sub_0803E768(arg0, 2, 1);
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_08036B6C(u8 *arg0) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
    M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
    if (temp_r0 != 0) {
        if (sub_08051210((s32) arg0, (s32) (arg0 + 4), (M2C_FIELD(arg0, s8 *, 0x2F) + 4) & 7, (s32) &sp0) != 0) {
            M2C_FIELD(arg0, s32 *, 0x10) = 0;
            M2C_FIELD(arg0, s32 *, 0x14) = 0;
            M2C_FIELD(arg0, s32 *, 0x18) = 0;
            M2C_FIELD(arg0, s32 *, 0x1C) = 0;
            M2C_FIELD(arg0, s32 *, 0x20) = 0;
            M2C_FIELD(arg0, s32 *, 0x24) = 0;
            goto block_3;
        }
    } else {
block_3:
        M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    }
}

void sub_08036BB4(u8 *arg0) {
    s32 temp_r0;
    u8 *temp_r5;

    temp_r5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x20);
    temp_r0 = sub_08036C14((s32) arg0);
    if (temp_r0 == 0) {
        M2C_FIELD(arg0, s8 *, 2) = 2;
        M2C_FIELD(arg0, s8 *, 3) = (s8) temp_r0;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(temp_r5, s16 *, 0x5C) = 0xA;
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) | 0x40000);
}

void sub_08036BF0(u8 *arg0) {
    gUnk_08251610[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

s32 sub_08036C08(u8 *arg0) {
    M2C_FIELD(arg0, s8 *, 2) = 5;
    M2C_FIELD(arg0, s8 *, 3) = 0;
    return (s32) arg0;
}

s32 sub_08036C14(s32 arg0) {
    return sub_08040480((void *) arg0, 5);
}

void sub_08036C20(u8 *arg0) {
    s32 var_r0;
    s32 var_r0_2;
    u8 *temp_r2;

    sub_0803E768(arg0, 0, 2);
    sub_0803823C(0, 6, -3);
    M2C_FIELD(arg0, s32 *, 0x44) = 0x78;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x2C) & 0x1000) {
        var_r0 = M2C_FIELD(arg0, s32 *, 0x10);
        if (var_r0 < 0) {
            var_r0 += 3;
        }
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) (var_r0 >> 2);
        var_r0_2 = M2C_FIELD(arg0, s32 *, 0x18);
        if (var_r0_2 < 0) {
            var_r0_2 += 3;
        }
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) (var_r0_2 >> 2);
    }
    sub_0803F3EC(arg0);
    temp_r2 = M2C_FIELD(arg0, void **, 0x38);
    M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x2C) | 0x8000);
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    sub_0804EE18(0x20);
}

void sub_08036C88(s32 arg0) {
    sub_080404B8((void *) arg0, 2);
}

void sub_08036C94(u8 *arg0) {
    gUnk_0825161C[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

void sub_08036CAC(u8 *arg0) {
    s32 temp_r0;
    u8 *temp_r0_2;

    temp_r0 = sub_08036C14((s32) arg0);
    if (temp_r0 == 0) {
        M2C_FIELD(arg0, s8 *, 2) = 2;
        M2C_FIELD(arg0, s8 *, 3) = (s8) temp_r0;
    }
    temp_r0_2 = M2C_FIELD(arg0, void **, 0x38);
    M2C_FIELD(temp_r0_2, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r0_2, s32 *, 0x2C) & 0xFEFF5EEE);
    sub_0803ECE8(arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_08034CE4", sub_08036CDC);

void sub_08036D34(u8 *arg0) {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    sub_0803E768(arg0, 0, 2);
}

INCLUDE_ASM("asm/nonmatchings/code_08034CE4", sub_08036D4C);

void sub_08036DAC(void) {

}

void sub_08036DB0(void) {

}

void sub_08036DB4(u8 *arg0) {
    gUnk_08251624[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

void sub_08036DCC(s32 arg0) {
    sub_0803F610((void *) arg0, 7);
}

void sub_08036DD8(u8 *arg0) {
    sub_080363B8(arg0);
    sub_0803E768(arg0, 0, 2);
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_08036DF8(s32 arg0) {
    sub_080363B8((void *) arg0);
}

void sub_08036E04(void) {

}

void sub_08036E08(u8 *arg0) {
    gUnk_08251634[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

void sub_08036E20(s32 arg0) {
    sub_0803F660((void *) arg0, 8);
}

void sub_08036E2C(u8 *arg0) {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
}

void sub_08036E38(void) {

}

void sub_08036E3C(void) {

}

void sub_08036E40(u8 *arg0) {
    gUnk_08251640[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

void sub_08036E58(s32 arg0) {
    sub_0803F688((void *) arg0, 9);
}

void sub_08036E64(u8 *arg0) {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
}

void sub_08036E70(s32 arg0) {
    sub_08036CAC((void *) arg0);
}

void sub_08036E7C(void) {

}

void sub_08036E80(u8 *arg0) {
    gUnk_0825164C[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_08034CE4", sub_08036E98);

void sub_08036EDC(u8 *arg0) {
    sub_080363B8(arg0);
    sub_0803E768(arg0, 0, 2);
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_08036EFC(s32 arg0) {
    sub_080363B8((void *) arg0);
}

void sub_08036F08(void) {

}

void sub_08036F0C(u8 *arg0) {
    gUnk_08251658[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

void sub_08036F24(u8 *arg0) {
    s32 temp_r1;
    u8 *temp_r2;

    sub_0803823C(0x1E0, 7, -2);
    if (1 & sub_08054DF8()) {
        sub_08040F70(0x27);
        sub_0803DB80(M2C_FIELD(gUnk_03003670, s32 *, 0x158), 3);
    } else {
        sub_08040F70(0x28);
        sub_0803DB80(M2C_FIELD(gUnk_03003670, s32 *, 0x158), 4);
    }
    M2C_FIELD(arg0, s8 *, 0x2F) = 0;
    sub_0803E768(arg0, 0xB, 1);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0x1E;
    temp_r2 = M2C_FIELD(arg0, void **, 0x38);
    temp_r1 = M2C_FIELD(temp_r2, s32 *, 0x2C);
    if (!(0x1000 & temp_r1)) {
        M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) (temp_r1 | 0x01000000);
    }
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_08036FC0(u8 *arg0) {
    s32 temp_r5;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
    M2C_FIELD(arg0, s32 *, 0x44) = temp_r5;
    if (temp_r5 == 0) {
        sub_0803E768(arg0, 8, 1);
        M2C_FIELD(arg0, s32 *, 0x48) = temp_r5;
        M2C_FIELD(arg0, s32 *, 0x4C) = temp_r5;
        M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
        M2C_FIELD(arg0, s32 *, 0x44) = 3;
        M2C_FIELD(arg0, s32 *, 0x14) = 0x140;
        M2C_FIELD(arg0, s32 *, 0x20) = -8;
        sub_0803E0AC();
        sub_0804ED88(0x2A0U, 1);
        sub_08065D44(0x4E);
    }
}

void sub_0803700C(u8 *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 8) > 0x1800) {
        sub_0803E768(arg0, 8, 1);
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
        M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
        sub_0803DB80(M2C_FIELD(gUnk_03003670, s32 *, 0x158), 5);
        sub_08040FC4(0x29, 0x96);
        M2C_FIELD(arg0, s32 *, 0x44) = 0x40;
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
        sub_08038510(0xF0);
    }
}

INCLUDE_ASM("asm/nonmatchings/code_08034CE4", sub_08037060);

INCLUDE_ASM("asm/nonmatchings/code_08034CE4", sub_0803709C);

INCLUDE_ASM("asm/nonmatchings/code_08034CE4", sub_08037108);

void sub_0803712C(u8 *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 8) <= 0) {
        sub_0803E768(arg0, 5, 1);
        sub_08065D44(0x3D);
        M2C_FIELD(arg0, s32 *, 8) = 0;
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
        M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    }
}

void sub_0803715C(u8 *arg0) {
    sub_0803E0D4();
    sub_0804EDD0(0x2A0U, 1);
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_0803717C(u8 *arg0) {
    sub_080409CC(arg0);
    M2C_FIELD(arg0, s8 *, 2) = 2;
    M2C_FIELD(arg0, s8 *, 3) = 0;
}

void sub_08037194(u8 *arg0) {
    gUnk_08251664[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

void sub_080371AC(u8 *arg0) {
    sub_0803823C(0x1E0, 7, -2);
    if (1 & sub_08054DF8()) {
        sub_08040F70(0x27);
        sub_0803DB80(M2C_FIELD(gUnk_03003670, s32 *, 0x158), 3);
    } else {
        sub_08040F70(0x28);
        sub_0803DB80(M2C_FIELD(gUnk_03003670, s32 *, 0x158), 4);
    }
    sub_0803E768(arg0, 0xB, 1);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0x3C;
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

INCLUDE_ASM("asm/nonmatchings/code_08034CE4", sub_0803722C);

INCLUDE_ASM("asm/nonmatchings/code_08034CE4", sub_0803727C);

void sub_080373A8(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) + 1;
    M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
    if (temp_r0 == 0x1E) {
        M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    }
}

void sub_080373C0(u8 *arg0) {
    sub_080409CC(arg0);
    M2C_FIELD(arg0, s8 *, 2) = 2;
    M2C_FIELD(arg0, s8 *, 3) = 0;
}

void sub_080373D8(u8 *arg0) {
    gUnk_08251688[M2C_FIELD(arg0, u8 *, 3)](arg0);
}
