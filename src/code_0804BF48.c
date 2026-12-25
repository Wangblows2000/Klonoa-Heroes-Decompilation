#include "global.h"

void sub_0804BF48(void) {

}

INCLUDE_ASM("asm/nonmatchings/code_0804BF48", sub_0804BF4C);

void sub_0804BF98(u8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x44) = 0xF;
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

INCLUDE_ASM("asm/nonmatchings/code_0804BF48", sub_0804BFA4);

INCLUDE_ASM("asm/nonmatchings/code_0804BF48", sub_0804BFC0);

INCLUDE_ASM("asm/nonmatchings/code_0804BF48", sub_0804BFF4);

INCLUDE_ASM("asm/nonmatchings/code_0804BF48", sub_0804C00C);

void sub_0804C040(u8 *arg0) {
    M2C_FIELD(gUnk_03005F60, s8 *, 2) = 0;
    if (4 & M2C_FIELD(gUnk_03005F60, u16 *, 0xC)) {
        M2C_FIELD(gUnk_03005F60, s8 *, 2) = 1;
    }
    if (8 & M2C_FIELD(gUnk_03005F60, u16 *, 0xA)) {
        M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    }
}

void sub_0804C070(u8 *arg0) {
    M2C_FIELD(arg0, s8 *, 2) = 1;
    M2C_FIELD(arg0, s8 *, 3) = 0;
    sub_0804B78C();
    M2C_FIELD(gUnk_03005F60, s8 *, 1) = 0;
    M2C_FIELD(gUnk_03005F60, s8 *, 0) = 0;
    M2C_FIELD(gUnk_03003670, s8 *, 0x11D) = 1;
}

void sub_0804C0A0(u8 *arg0) {
    gUnk_082522C8[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

void sub_0804C0B8(u8 *arg0) {
    gUnk_082522D4[M2C_FIELD(arg0, u8 *, 2)]((s32) arg0);
}

void sub_0804C0D0(u8 *arg0)
{
  if (((*(u8 *) gUnk_03005F60) != 0) || (M2C_FIELD(arg0, u8 *, 1) != 1))
  {
    if (M2C_FIELD(arg0, u8 *, 1) == 1)
    {
      M2C_FIELD(gUnk_03003670, s8 *, 0x11D) = 0;
    }
    gUnk_082522E8[M2C_FIELD(arg0, u8 *, 1)](arg0);
  }
}

void sub_0804C118(u8 *arg0) {
    u8 *temp_r4;

    sub_0804085C(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2C), 1);
    M2C_FIELD(arg0, u8 *, 1) = 2U;
    M2C_FIELD(arg0, void (**)(void *), 0x3C) = sub_08040BCC;
    M2C_FIELD(arg0, s8 *, 2) = 2;
    M2C_FIELD(arg0, s8 *, 3) = 0;
    temp_r4 = M2C_FIELD(arg0, void **, 0x38);
    M2C_FIELD(arg0, s8 *, 0x2C) = (s8) M2C_FIELD(temp_r4, u8 *, 0x25);
    sub_0803F3EC(arg0);
    M2C_FIELD(temp_r4, s8 *, 0x26) = 0;
    sub_080410D0(arg0, 8, 0x10);
    sub_08034CE4(M2C_FIELD(arg0, s32 *, 0x34), (s32) M2C_FIELD(arg0, u8 *, 1));
    sub_080346A0((void *) M2C_FIELD(arg0, s32 *, 0x34), 3);
    sub_08038348(1);
    sub_0803E60C(arg0, 0x13, 8, 0x10);
    sub_0803E768(arg0, 0x13, 7);
    sub_0803DF48((s32) arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_0804BF48", sub_0804C1A0);

void sub_0804C320(s32 arg0) {
    sub_08052FE0(arg0);
}

void sub_0804C32C(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = sub_08050C54((s32) arg0, (s32) (arg0 + 4), (s32) (arg0 + 0x28), 3);
    if (temp_r0 != NULL) {
        sub_08040298((M2C_FIELD(arg0, s8 *, 0x2F) + 4) & 7, arg0 + 0x10, 1, 4);
        sub_08027BEC((s32) temp_r0, (s32) M2C_FIELD(arg0, s8 *, 0x2F), 3);
        M2C_FIELD(arg0, s8 *, 2) = 1;
        M2C_FIELD(arg0, s8 *, 3) = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/code_0804BF48", sub_0804C378);

void sub_0804C3D8(u8 *arg0) {
    s32 temp_r0;
    u8 *temp_r0_2;

    temp_r0 = sub_0804CF18((s32) arg0);
    if (temp_r0 == 0) {
        M2C_FIELD(arg0, s8 *, 2) = 2;
        M2C_FIELD(arg0, s8 *, 3) = (s8) temp_r0;
    }
    temp_r0_2 = M2C_FIELD(arg0, void **, 0x38);
    M2C_FIELD(temp_r0_2, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r0_2, s32 *, 0x2C) & 0xFEFF5EEE);
    sub_0803ECE8(arg0);
}

void sub_0804C408(u8 *arg0) {
    sub_0803E768(arg0, 0x13, 7);
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

INCLUDE_ASM("asm/nonmatchings/code_0804BF48", sub_0804C420);

INCLUDE_ASM("asm/nonmatchings/code_0804BF48", sub_0804C4C4);

void sub_0804C4DC(s32 arg0, s32 arg1) {
    sub_0803EB68((void *) arg0, arg1, (s32) gUnk_080698F8, (s32) gUnk_08069AD8, 1);
}

void sub_0804C4FC(u8 *arg0) {
    sub_0803E768(arg0, 0x14, 8);
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

INCLUDE_ASM("asm/nonmatchings/code_0804BF48", sub_0804C514);

INCLUDE_ASM("asm/nonmatchings/code_0804BF48", sub_0804C590);

INCLUDE_ASM("asm/nonmatchings/code_0804BF48", sub_0804C65C);

INCLUDE_ASM("asm/nonmatchings/code_0804BF48", sub_0804C674);

INCLUDE_ASM("asm/nonmatchings/code_0804BF48", sub_0804C6B0);

INCLUDE_ASM("asm/nonmatchings/code_0804BF48", sub_0804C728);

INCLUDE_ASM("asm/nonmatchings/code_0804BF48", sub_0804C7A0);

INCLUDE_ASM("asm/nonmatchings/code_0804BF48", sub_0804C818);

INCLUDE_ASM("asm/nonmatchings/code_0804BF48", sub_0804C890);

void sub_0804C908(u8 *arg0) {
    M2C_FIELD(arg0, s8 *, 2) = 2;
    M2C_FIELD(arg0, s8 *, 3) = 0;
}

INCLUDE_ASM("asm/nonmatchings/code_0804BF48", sub_0804C914);

u16 sub_0804C934(s32 arg0) {
    return (u16) sub_0804C514((void *) arg0);
}

void sub_0804C944(u8 *arg0) {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    sub_0804C914(arg0, sub_0804C934((s32) arg0));
}

INCLUDE_ASM("asm/nonmatchings/code_0804BF48", sub_0804C96C);

void sub_0804C9AC(u8 *arg0) {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    M2C_FIELD(arg0, s32 *, 0x4C) = 6;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    sub_0803ECE8(arg0);
    sub_0803DB10(arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, s8 *, 0x2F), (s32) M2C_FIELD(((arg0 + 0x2F) - 2), s8 *, 0));
    sub_08065D44(0x3E);
}

INCLUDE_ASM("asm/nonmatchings/code_0804BF48", sub_0804C9E8);

void sub_0804CA60(u8 *arg0) {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    M2C_FIELD(arg0, s32 *, 0x4C) = 0x3C;
    sub_0803ECE8(arg0);
    sub_0803DB10(arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, s8 *, 0x2F), (s32) M2C_FIELD(((arg0 + 0x2F) - 2), s8 *, 0));
    sub_08065D44(0x3F);
}

INCLUDE_ASM("asm/nonmatchings/code_0804BF48", sub_0804CA98);

void sub_0804CB04(u8 *arg0) {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    M2C_FIELD(arg0, s32 *, 0x4C) = 0x1E;
    sub_0803ECE8(arg0);
    sub_0803DB10(arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, s8 *, 0x2F), (s32) M2C_FIELD(((arg0 + 0x2F) - 2), s8 *, 0));
    sub_08065D44(0x40);
}

INCLUDE_ASM("asm/nonmatchings/code_0804BF48", sub_0804CB3C);

void sub_0804CBA8(u8 *arg0) {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0xF;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    sub_0803ECE8(arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_0804BF48", sub_0804CBC4);

void sub_0804CC64(u8 *arg0) {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0x3C;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    sub_0803ECE8(arg0);
    sub_0803DB10(arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, s8 *, 0x2F), (s32) M2C_FIELD(((arg0 + 0x2F) - 2), s8 *, 0));
}

INCLUDE_ASM("asm/nonmatchings/code_0804BF48", sub_0804CC9C);

void sub_0804CD0C(u8 *arg0) {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    sub_0803ECE8(arg0);
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    sub_08065D44(0x22C);
}

INCLUDE_ASM("asm/nonmatchings/code_0804BF48", sub_0804CD30);

void sub_0804CD8C(u8 *arg0)
{
  gUnk_08252510[M2C_FIELD(arg0, u8 *, 3)](arg0);
  sub_0803FBD4(arg0);
}

void sub_0804CDB0(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    sub_08040298(arg1, arg0 + 0x10, arg2, arg3);
    M2C_FIELD(arg0, s8 *, 2) = 1;
    M2C_FIELD(arg0, s8 *, 3) = 0;
}

INCLUDE_ASM("asm/nonmatchings/code_0804BF48", sub_0804CDCC);

void sub_0804CE54(u8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x44) = 8;
    sub_0803E768(arg0, 2, 7);
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_0804CE74(u8 *arg0) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
    M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
    if (temp_r0 != 0) {
        if (sub_08051210((s32) arg0, (s32) (arg0 + 4), (M2C_FIELD(arg0, s8 *, 0x2F) + 4) & 7, (s32) &sp0) != 0) {
            M2C_FIELD(arg0, s32 *, 0x10) = 0;
            M2C_FIELD(arg0, s32 *, 0x18) = 0;
            M2C_FIELD(arg0, s32 *, 0x1C) = 0;
            M2C_FIELD(arg0, s32 *, 0x24) = 0;
            goto block_3;
        }
    } else {
block_3:
        M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    }
}

void sub_0804CEB8(u8 *arg0) {
    s32 temp_r0;
    u8 *temp_r5;

    temp_r5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x20);
    temp_r0 = sub_0804CF18((s32) arg0);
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

void sub_0804CEF4(u8 *arg0) {
    gUnk_0825254C[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

s32 sub_0804CF0C(u8 *arg0) {
    M2C_FIELD(arg0, s8 *, 2) = 5;
    M2C_FIELD(arg0, s8 *, 3) = 0;
    return (s32) arg0;
}

s32 sub_0804CF18(s32 arg0) {
    return sub_08040480((void *) arg0, 5);
}

void sub_0804CF24(u8 *arg0) {
    s32 var_r0;
    s32 var_r0_2;
    u8 *temp_r2;

    sub_0803E768(arg0, 0x14, 8);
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

void sub_0804CF8C(s32 arg0) {
    sub_080404B8((void *) arg0, 2);
}

void sub_0804CF98(u8 *arg0) {
    gUnk_08252558[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_0804BF48", sub_0804CFB0);

void sub_0804D008(u8 *arg0) {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    sub_0803E768(arg0, 0x14, 8);
}

INCLUDE_ASM("asm/nonmatchings/code_0804BF48", sub_0804D020);

void sub_0804D080(void) {

}

void sub_0804D084(void) {

}

void sub_0804D088(u8 *arg0) {
    gUnk_08252560[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

void sub_0804D0A0(s32 arg0) {
    sub_0803F610((void *) arg0, 7);
}

void sub_0804D0AC(u8 *arg0) {
    sub_0804C514(arg0);
    sub_0803E768(arg0, 0x14, 8);
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_0804D0CC(s32 arg0) {
    sub_0804C514((void *) arg0);
}

void sub_0804D0D8(void) {

}

void sub_0804D0DC(u8 *arg0) {
    gUnk_08252570[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

void sub_0804D0F4(s32 arg0) {
    sub_0803F660((void *) arg0, 8);
}

void sub_0804D100(u8 *arg0) {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
}

void sub_0804D10C(void) {

}

void sub_0804D110(void) {

}

void sub_0804D114(u8 *arg0) {
    gUnk_0825257C[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

void sub_0804D12C(s32 arg0) {
    sub_0803F688((void *) arg0, 9);
}

void sub_0804D138(u8 *arg0) {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
}

void sub_0804D144(s32 arg0) {
    sub_0804C3D8((void *) arg0);
}

void sub_0804D150(void) {

}

void sub_0804D154(u8 *arg0) {
    gUnk_08252588[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_0804BF48", sub_0804D16C);

void sub_0804D1B0(u8 *arg0) {
    sub_0804C514(arg0);
    sub_0803E768(arg0, 0x14, 8);
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_0804D1D0(s32 arg0) {
    sub_0804C514((void *) arg0);
}

void sub_0804D1DC(void) {

}

void sub_0804D1E0(u8 *arg0) {
    gUnk_08252594[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

void sub_0804D1F8(u8 *arg0) {
    s32 temp_r1;
    u8 *temp_r2;

    sub_0803823C(0x1E0, 7, -2);
    if (1 & sub_08054DF8()) {
        sub_08040F70(0x17);
        sub_0803DB80(M2C_FIELD(gUnk_03003670, s32 *, 0x158), 3);
    } else {
        sub_08040F70(0x18);
        sub_0803DB80(M2C_FIELD(gUnk_03003670, s32 *, 0x158), 4);
    }
    M2C_FIELD(arg0, s8 *, 0x2F) = 0;
    sub_0803E768(arg0, 0xD, 7);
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

void sub_0804D294(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
    M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
    if (temp_r0 == 0) {
        M2C_FIELD(arg0, s32 *, 0x48) = temp_r0;
        M2C_FIELD(arg0, s32 *, 0x4C) = temp_r0;
        M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
        M2C_FIELD(arg0, s32 *, 0x44) = 3;
        M2C_FIELD(arg0, s32 *, 0x14) = 0x140;
        M2C_FIELD(arg0, s32 *, 0x20) = -8;
        sub_0803E0AC();
        sub_0804ED88(0x2A0U, 1);
        sub_0803E768(arg0, 9, 7);
        sub_08065D44(0x44);
    }
}

void sub_0804D2E0(u8 *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 8) > 0x1800) {
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
        M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
        sub_08040FC4(0x19, 0x96);
        sub_0803DB80(M2C_FIELD(gUnk_03003670, s32 *, 0x158), 5);
        M2C_FIELD(arg0, s32 *, 0x44) = 0x40;
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
        sub_08038510(0xF0);
    }
}

INCLUDE_ASM("asm/nonmatchings/code_0804BF48", sub_0804D328);

INCLUDE_ASM("asm/nonmatchings/code_0804BF48", sub_0804D36C);

INCLUDE_ASM("asm/nonmatchings/code_0804BF48", sub_0804D3CC);

void sub_0804D3F0(u8 *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 8) <= 0) {
        sub_0803E768(arg0, 0x13, 7);
        sub_08065D44(0x3D);
        M2C_FIELD(arg0, s32 *, 8) = 0;
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
        M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    }
}

void sub_0804D420(u8 *arg0) {
    sub_0803E0D4();
    sub_0804EDD0(0x2A0U, 1);
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_0804D440(u8 *arg0) {
    sub_080409CC(arg0);
    M2C_FIELD(arg0, s8 *, 2) = 2;
    M2C_FIELD(arg0, s8 *, 3) = 0;
}

void sub_0804D458(u8 *arg0) {
    gUnk_082525A0[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

void sub_0804D470(u8 *arg0) {
    sub_0803823C(0x1E0, 7, -2);
    if (1 & sub_08054DF8()) {
        sub_08040F70(0x17);
        sub_0803DB80(M2C_FIELD(gUnk_03003670, s32 *, 0x158), 3);
    } else {
        sub_08040F70(0x18);
        sub_0803DB80(M2C_FIELD(gUnk_03003670, s32 *, 0x158), 4);
    }
    sub_0803E768(arg0, 0xD, 7);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0x3C;
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

INCLUDE_ASM("asm/nonmatchings/code_0804BF48", sub_0804D4F0);

INCLUDE_ASM("asm/nonmatchings/code_0804BF48", sub_0804D534);

void sub_0804D66C(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) + 1;
    M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
    if (temp_r0 == 0x1E) {
        M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    }
}

void sub_0804D684(u8 *arg0) {
    sub_080409CC(arg0);
    M2C_FIELD(arg0, s8 *, 2) = 2;
    M2C_FIELD(arg0, s8 *, 3) = 0;
}

void sub_0804D69C(u8 *arg0) {
    gUnk_082525C4[M2C_FIELD(arg0, u8 *, 3)](arg0);
}
