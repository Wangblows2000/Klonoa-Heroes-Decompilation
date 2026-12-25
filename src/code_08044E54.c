#include "global.h"

void sub_08044E54(u8 *arg0) {
    gUnk_08251BF8[M2C_FIELD(arg0, u8 *, 1)](arg0);
}

void sub_08044E6C(void) {
    sub_080550D8(0x04000008, 0x1F08U);
    sub_080550D8(0x0400000A, 0x1D05U);
    sub_080550D8(0x0400000C, 0x1C06U);
    sub_080550D8(0x04000000, 0x1760U);
}

void sub_08044EB0(u8 *arg0) {
    s32 temp_r5;

    temp_r5 = M2C_FIELD(arg0, u8 *, 1) - 0x30;
    if (M2C_FIELD(arg0, u8 *, 2) == 0x30) {
        sub_08063000(0, 0x4000);
    } else {
        sub_08063000(temp_r5, 0x4000);
    }
    sub_08063108(temp_r5, 0x1C, 1, 0x100, 6);
    sub_0804530C(arg0, 0xE, 0, 0x1D, 0x1C, 0xA, 1, 1, 0, 0, (s32) gUnk_020316C0);
    if ((s8) M2C_FIELD(gUnk_03003670, u8 *, 0x107) == 0) {
        sub_080424A0(arg0);
        sub_08044E6C();
        return;
    }
    sub_08042450();
    sub_080550D8(0x04000054, 0x10U);
    sub_080550D8(0x04000040, 0xF0U);
    sub_080550D8(0x04000044, 0xA0U);
    sub_080550D8(0x04000048, 0x3FU);
    sub_080550D8(0x04000050, 0xFFU);
    sub_08044E6C();
}

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_08044F84);

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_080451A4);

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_0804530C);

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_08045478);

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_080454F0);

void sub_08045600(s32 arg0, u8 *arg1) {
    if ((s32) M2C_FIELD(arg1, s32 *, 0x48) > 0) {
        M2C_FIELD(arg1, s8 *, 2) = 3;
    }
}

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_08045610);

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_08045738);

void sub_0804580C(s32 arg0, s32 arg1) {
    sub_08045738(arg0, 0, 0, (u32) arg1);
}

void sub_0804581C(u8 *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x4C) != 0) {
        sub_0803564C(M2C_FIELD(arg0, void **, 0x34), (s32) (arg0 + 4), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), M2C_FIELD(arg0, s32 *, 0x50), 5, (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2D));
    }
}

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_08045854);

void sub_080459AC(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r1;
    u32 temp_r0_2;
    u8 *temp_r5;

    temp_r5 = M2C_FIELD(gUnk_03003670, void **, 0x134);
    if ((s32) M2C_FIELD(arg0, s32 *, 8) < 0) {
        if (sub_080511E0((s32) (arg0 + 4), 8) != 0) {
            M2C_FIELD(arg0, s8 *, 2) = 3;
        }
        M2C_FIELD(arg0, s32 *, 8) = 0;
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
        M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
        if (temp_r0 == 0) {
            temp_r1 = M2C_FIELD(arg0, s32 *, 0x30) & 1;
            if (temp_r1 == 0) {
                M2C_FIELD(arg0, s32 *, 0x10) = temp_r1;
                M2C_FIELD(arg0, s32 *, 0x14) = temp_r1;
                M2C_FIELD(arg0, s32 *, 0x18) = temp_r1;
                M2C_FIELD(arg0, s32 *, 0x20) = temp_r1;
                if (M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x38), s32 *, 0x2C) & 0x400) {
                    M2C_FIELD(arg0, s8 *, 2) = 2;
                }
            }
        } else {
            temp_r0_2 = 0 - M2C_FIELD(arg0, s32 *, 0x14);
            M2C_FIELD(arg0, s32 *, 0x14) = (s32) ((s32) (temp_r0_2 + (temp_r0_2 >> 0x1F)) >> 1);
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_08045A1C);

void sub_08045A6C(u8 *arg0) {
    sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
    sub_08052FE0((s32) arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_08045A84);

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_08045B54);

void sub_08045CAC(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r1;
    u32 temp_r0_2;
    u8 *temp_r5;

    temp_r5 = M2C_FIELD(gUnk_03003670, void **, 0x134);
    if ((s32) M2C_FIELD(arg0, s32 *, 8) < 0) {
        if (sub_080511E0((s32) (arg0 + 4), 8) != 0) {
            M2C_FIELD(arg0, s8 *, 2) = 3;
        }
        M2C_FIELD(arg0, s32 *, 8) = 0;
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
        M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
        if (temp_r0 == 0) {
            temp_r1 = M2C_FIELD(arg0, s32 *, 0x30) & 1;
            if (temp_r1 == 0) {
                M2C_FIELD(arg0, s32 *, 0x10) = temp_r1;
                M2C_FIELD(arg0, s32 *, 0x14) = temp_r1;
                M2C_FIELD(arg0, s32 *, 0x18) = temp_r1;
                M2C_FIELD(arg0, s32 *, 0x20) = temp_r1;
                if (M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x38), s32 *, 0x2C) & 0x800) {
                    M2C_FIELD(arg0, s8 *, 2) = 2;
                }
            }
        } else {
            temp_r0_2 = 0 - M2C_FIELD(arg0, s32 *, 0x14);
            M2C_FIELD(arg0, s32 *, 0x14) = (s32) ((s32) (temp_r0_2 + (temp_r0_2 >> 0x1F)) >> 1);
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_08045D1C);

void sub_08045D6C(u8 *arg0) {
    sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
    sub_08052FE0((s32) arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_08045D84);

void sub_08045E54(u8 *arg0) {
    gUnk_08251C3C[M2C_FIELD(arg0, u8 *, 1)](arg0);
}

void sub_08045E6C(u8 *arg0) {
    u8 *temp_r4;

    sub_0804085C(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2C), 0);
    M2C_FIELD(arg0, u8 *, 1) = 1U;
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
    sub_0803E60C(arg0, 0x12, 8, 0x10);
    sub_0803E768(arg0, 0x1A, 7);
    sub_0803DF48((s32) arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_08045EF8);

void sub_08046064(s32 arg0) {
    sub_08052FE0(arg0);
}

void sub_08046070(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = sub_08050C54((s32) arg0, (s32) (arg0 + 4), (s32) (arg0 + 0x28), 3);
    if (temp_r0 != NULL) {
        sub_08040298((M2C_FIELD(arg0, s8 *, 0x2F) + 4) & 7, arg0 + 0x10, 1, 4);
        sub_08027BEC((s32) temp_r0, (s32) M2C_FIELD(arg0, s8 *, 0x2F), 3);
        M2C_FIELD(arg0, s8 *, 2) = 1;
        M2C_FIELD(arg0, s8 *, 3) = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_080460BC);

s32 sub_0804614C(u8 *arg0)
{
  u8 *v0;
  v0 = gUnk_03003670;
  if (3 & M2C_FIELD((M2C_FIELD(arg0, s8 *, 0x2C) << 3) + v0, u16 *, 0x142))
  {
    sub_08040910(arg0);
    return 1;
  }
  return 0;
}

void sub_08046184(u8 *arg0) {
    s32 temp_r0;
    u8 *temp_r0_2;

    temp_r0 = sub_080478FC((s32) arg0);
    if (temp_r0 == 0) {
        M2C_FIELD(arg0, s8 *, 2) = 2;
        M2C_FIELD(arg0, s8 *, 3) = (s8) temp_r0;
    }
    temp_r0_2 = M2C_FIELD(arg0, void **, 0x38);
    M2C_FIELD(temp_r0_2, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r0_2, s32 *, 0x2C) & 0xFEFF5EEE);
    sub_0803ECE8(arg0);
}

void sub_080461B4(u8 *arg0) {
    sub_0803E768(arg0, 0x1A, 7);
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_080461CC);

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_08046240);

void sub_08046258(s32 arg0, s32 arg1) {
    sub_0803EB68((void *) arg0, arg1, (s32) gUnk_08069838, (s32) gUnk_08069AD8, 1);
}

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_08046278);

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_080462C4);

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_08046310);

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_080463A0);

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_080463B8);

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_0804640C);

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_08046484);

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_080464FC);

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_08046574);

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_080465EC);

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_08046640);

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_080466B8);

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_08046730);

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_08046780);

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_080467E8);

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_08046860);

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_080468D8);

void sub_08046950(u8 *arg0) {
    M2C_FIELD(arg0, s8 *, 2) = 2;
    M2C_FIELD(arg0, s8 *, 3) = 0;
}

void sub_0804695C(u8 *arg0, u16 arg1)
{
  u8 *v0;
  u8 *temp_r4;
  temp_r4 = M2C_FIELD(arg0, void **, 0x38);
  v0 = M2C_FIELD(temp_r4, u8 **, 4);
  gUnk_08251EF0[M2C_FIELD(v0, u8 *, 0)](arg0, arg1);
  M2C_FIELD(temp_r4, s16 *, 0x2A) = 0;
}

u16 sub_08046984(s32 arg0) {
    return (u16) sub_080462C4((void *) arg0);
}

void sub_08046994(u8 *arg0) {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    sub_0804695C(arg0, sub_08046984((s32) arg0));
}

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_080469BC);

void sub_080469FC(u8 *arg0) {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    sub_0803ECE8(arg0);
    M2C_FIELD(arg0, void **, 0x44) = sub_080498D8((s32) arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, s8 *, 0x2F), (s32) M2C_FIELD(((arg0 + 0x2F) - 2), s8 *, 0), 4);
    sub_08065D44(0x32);
}

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_08046A40);

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_08046AC8);

void sub_08046B58(u8 *arg0) {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    sub_0803ECE8(arg0);
    sub_08065D44(0x22D);
}

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_08046B78);

void sub_08046C38(void) {

}

void sub_08046C3C(u8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x44) = (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F);
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    sub_08065D44(0x228);
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_08046C64);

void sub_08046D1C(u8 *arg0) {
    sub_08046984((s32) arg0);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x14) < 0) {
        sub_080345F0(M2C_FIELD(arg0, void **, 0x34));
        M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    }
}

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_08046D3C);

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_08046DD0);

void sub_08046DF4(u8 *arg0) {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    sub_08065D44(0x33);
}

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_08046E0C);

void sub_08046E90(u8 *arg0) {
    s32 temp_r1;
    u32 temp_r0;
    u32 temp_r0_2;

    sub_08046984((s32) arg0);
    sub_08046258((s32) arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x10) * 3;
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) ((s32) (temp_r0 + (temp_r0 >> 0x1F)) >> 1);
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x18) * 3;
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) ((s32) (temp_r0_2 + (temp_r0_2 >> 0x1F)) >> 1);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = (s32) M2C_FIELD(arg0, s8 *, 0x2F);
    M2C_FIELD(arg0, s8 *, 0x2F) = (s8) (((u8) M2C_FIELD(arg0, s8 *, 0x2F) - 2) & 7);
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x48) = 1;
        M2C_FIELD(arg0, s32 *, 0x50) = temp_r1;
    } else {
        M2C_FIELD(arg0, s32 *, 0x48) = temp_r1;
        M2C_FIELD(arg0, s32 *, 0x50) = (s32) M2C_FIELD(arg0, s32 *, 0x18);
    }
    sub_08065D44(0x227);
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_08046F04(u8 *arg0) {
    u8 *temp_r4;
    s32 var_r1;
    u8 *temp_r0;
    u8 *temp_r6;

    temp_r6 = M2C_FIELD(arg0, void **, 0x38);
    if (M2C_FIELD(arg0, s32 *, 0x48) != 0) {
        var_r1 = M2C_FIELD(arg0, s32 *, 0x10);
    } else {
        var_r1 = M2C_FIELD(arg0, s32 *, 0x18);
    }
    if ((s32) (M2C_FIELD(arg0, s32 *, 0x50) * var_r1) <= 0) {
        M2C_FIELD(arg0, s32 *, 0x50) = 0;
        M2C_FIELD(arg0, s32 *, 8) = 0;
        sub_0803ECE8(arg0);
    }
    if (sub_08034850(M2C_FIELD(arg0, void **, 0x34)) != 0) {
        M2C_FIELD(arg0, u8 *, 0x2F) = (u8) ((M2C_FIELD(arg0, u8 *, 0x2F) + 1) & 7);
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x4C) == 0) {
        temp_r4 = M2C_FIELD(temp_r6, s32 **, 4);
        M2C_FIELD(temp_r6, s32 **, 4) = gUnk_08251D30;
        temp_r0 = sub_0804E0D0(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
        M2C_FIELD(temp_r6, s32 **, 4) = temp_r4;
        if (temp_r0 != NULL) {
            M2C_FIELD(arg0, s32 *, 0x4C) = 1;
        }
    }
    if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0) {
        sub_080345E4(M2C_FIELD(arg0, void **, 0x34));
        M2C_FIELD(arg0, s32 *, 0x4C) = 0x1E;
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (0 - ((s32) M2C_FIELD(arg0, s32 *, 0x10) / 30));
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (0 - ((s32) M2C_FIELD(arg0, s32 *, 0x18) / 30));
        M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    }
}

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_08046FAC);

void sub_08047050(u8 *arg0) {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    sub_0803ECE8(arg0);
    sub_08065D44(0x37);
}

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_08047070);

void sub_0804716C(u8 *arg0) {
    u8 *temp_r0;

    sub_0803ECE8(arg0);
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0x18;
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    sub_08065D44(0x22B);
    temp_r0 = sub_0804E0D0(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2D), 0xC00000, 0);
    if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, s32 *, 0x30) & 0x400000)) {
        sub_08065D44(0x38);
    }
}

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_080471BC);

void sub_0804723C(u8 *arg0) {
    sub_0803ECE8(arg0);
    M2C_FIELD(arg0, s32 *, 0x4C) = 0xA;
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_08047254);

void sub_08047298(u8 *arg0) {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    sub_0803ECE8(arg0);
    M2C_FIELD(arg0, void **, 0x44) = sub_080498D8((s32) arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, s8 *, 0x2F), (s32) M2C_FIELD(((arg0 + 0x2F) - 2), s8 *, 0), 1);
    sub_08065D44(0x36);
}

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_080472DC);

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_08047374);

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_080473F4);

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_08047484);

void sub_080474EC(u8 *arg0) {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    sub_0803ECE8(arg0);
    M2C_FIELD(arg0, void **, 0x44) = sub_080498D8((s32) arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, s8 *, 0x2F), (s32) M2C_FIELD(((arg0 + 0x2F) - 2), s8 *, 0), 6);
    sub_08065D44(0x35);
}

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_08047530);

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_080475D4);

void sub_08047664(u8 *arg0) {
    sub_080498D8((s32) arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, s8 *, 0x2F), (s32) M2C_FIELD(((arg0 + 0x2F) - 2), s8 *, 0), 3);
    M2C_FIELD(arg0, s32 *, 0x44) = 0x28;
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_08047694);

void sub_080476F8(u8 *arg0) {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    sub_0803ECE8(arg0);
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    sub_08065D44(0x22C);
}

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_0804771C);

void sub_08047778(u8 *arg0)
{
  gUnk_08251F3C[M2C_FIELD(arg0, u8 *, 3)](arg0);
  sub_0803FBD4(arg0);
}

void sub_0804779C(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r1;
    u8 *temp_r2;

    if (M2C_FIELD(arg0, u8 *, 2) != 1) {
        temp_r2 = M2C_FIELD(arg0, void **, 0x38);
        temp_r1 = M2C_FIELD(temp_r2, s32 *, 0x2C);
        if (!(0x110 & temp_r1)) {
            M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) ((temp_r1 & 0xFFFF7FFF) | 0x20);
            M2C_FIELD(temp_r2, s16 *, 0x3C) = (s16) arg1;
            M2C_FIELD(temp_r2, s32 *, 0x40) = arg2;
            M2C_FIELD(temp_r2, s32 *, 0x44) = arg3;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_080477D4);

void sub_08047838(u8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x44) = 8;
    sub_0803E768(arg0, 0xB, 0xA);
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_08047858(u8 *arg0) {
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

void sub_0804789C(u8 *arg0) {
    s32 temp_r0;
    u8 *temp_r5;

    temp_r5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x20);
    temp_r0 = sub_080478FC((s32) arg0);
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

void sub_080478D8(u8 *arg0) {
    gUnk_08251FD0[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

s32 sub_080478F0(u8 *arg0) {
    M2C_FIELD(arg0, s8 *, 2) = 5;
    M2C_FIELD(arg0, s8 *, 3) = 0;
    return (s32) arg0;
}

s32 sub_080478FC(s32 arg0) {
    return sub_08040480((void *) arg0, 5);
}

void sub_08047908(u8 *arg0) {
    s32 var_r0;
    s32 var_r0_2;
    u8 *temp_r2;

    sub_0803E768(arg0, 0x1F, 0xA);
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
    sub_0804EE18(0x20);
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_08047970(s32 arg0) {
    sub_080404B8((void *) arg0, 2);
}

void sub_0804797C(u8 *arg0) {
    gUnk_08251FDC[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_08047994);

void sub_080479EC(u8 *arg0) {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    sub_0803E768(arg0, 0x1F, 0xA);
}

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_08047A04);

void sub_08047A64(void) {

}

void sub_08047A68(void) {

}

void sub_08047A6C(u8 *arg0) {
    gUnk_08251FE4[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

void sub_08047A84(s32 arg0) {
    sub_0803F610((void *) arg0, 7);
}

void sub_08047A90(u8 *arg0) {
    sub_080462C4(arg0);
    sub_0803E768(arg0, 0x1F, 0xA);
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_08047AB0(s32 arg0) {
    sub_080462C4((void *) arg0);
}

void sub_08047ABC(void) {

}

void sub_08047AC0(u8 *arg0) {
    gUnk_08251FF4[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

void sub_08047AD8(s32 arg0) {
    sub_0803F660((void *) arg0, 8);
}

void sub_08047AE4(u8 *arg0) {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    M2C_FIELD(arg0, s32 *, 0x44) = 0xA;
}

void sub_08047AF0(u8 *arg0) {
    s32 temp_r1;
    u8 *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0x38);
    temp_r1 = M2C_FIELD(temp_r2, s32 *, 0x2C);
    if (0x20 & temp_r1) {
        M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) (temp_r1 & ~0x20);
    }
}

void sub_08047B0C(void) {

}

void sub_08047B10(u8 *arg0) {
    gUnk_08252000[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

void sub_08047B28(s32 arg0) {
    sub_0803F688((void *) arg0, 9);
}

void sub_08047B34(void) {

}

void sub_08047B38(void) {

}

void sub_08047B3C(u8 *arg0)
{
  s32 v1;
  s32 v0;
  u8 *temp_r3;
  temp_r3 = M2C_FIELD(arg0, void **, 0x38);
  v1 = M2C_FIELD(temp_r3, s32 *, 0x2C) & (-0x40001);
  v0 = v1 & (-0x2001);
  M2C_FIELD(temp_r3, s32 *, 0x2C) = v0 & (~0x10);
  sub_08046184(arg0);
}

void sub_08047B64(u8 *arg0) {
    gUnk_0825200C[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_08047B7C);

void sub_08047BC0(u8 *arg0) {
    sub_080462C4(arg0);
    sub_0803E768(arg0, 0x1F, 0xA);
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_08047BE0(s32 arg0) {
    sub_080462C4((void *) arg0);
}

void sub_08047BEC(void) {

}

void sub_08047BF0(u8 *arg0) {
    gUnk_08252018[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

void sub_08047C08(u8 *arg0) {
    s32 temp_r1;
    u8 *temp_r2;

    sub_0803823C(0x1E0, 7, -2);
    if (1 & sub_08054DF8()) {
        sub_08040F70(7);
        sub_0803DB80(M2C_FIELD(gUnk_03003670, s32 *, 0x158), 3);
    } else {
        sub_08040F70(8);
        sub_0803DB80(M2C_FIELD(gUnk_03003670, s32 *, 0x158), 4);
    }
    M2C_FIELD(arg0, s8 *, 0x2F) = 0;
    sub_0803E768(arg0, 0x16, 7);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0x32;
    temp_r2 = M2C_FIELD(arg0, void **, 0x38);
    temp_r1 = M2C_FIELD(temp_r2, s32 *, 0x2C);
    if (!(0x1000 & temp_r1)) {
        M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) (temp_r1 | 0x01000000);
    }
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_08047CA4(u8 *arg0) {
    s32 temp_r5;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
    M2C_FIELD(arg0, s32 *, 0x44) = temp_r5;
    if (temp_r5 == 0) {
        sub_0803E768(arg0, 0x17, 7);
        M2C_FIELD(arg0, s32 *, 0x48) = temp_r5;
        M2C_FIELD(arg0, s32 *, 0x4C) = temp_r5;
        M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
        M2C_FIELD(arg0, s32 *, 0x44) = 3;
        M2C_FIELD(arg0, s32 *, 0x14) = 0x180;
        M2C_FIELD(arg0, s32 *, 0x20) = -8;
        sub_0803E0AC();
        sub_08065D44(0x3B);
    }
}

void sub_08047CE8(u8 *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 8) > 0x1A00) {
        M2C_FIELD(arg0, s32 *, 0x44) = (s32) (M2C_FIELD(arg0, s32 *, 0x44) - 1);
        sub_0803E768(arg0, 0xF, 3);
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
        M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
        sub_0803DB80(M2C_FIELD(gUnk_03003670, s32 *, 0x158), 5);
        sub_08040FC4(9, 0x96);
        M2C_FIELD(arg0, s32 *, 0x44) = 0x40;
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
        sub_08038510(0xF0);
    }
}

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_08047D40);

void sub_08047D94(s32 arg0) {
    u8 *temp_r6;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r5;
    u8 *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x38);
    temp_r6 = M2C_FIELD(temp_r4, s32 **, 4);
    M2C_FIELD(temp_r4, s32 **, 4) = gUnk_08251C7C;
    temp_r5 = M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 8) = 0;
    sub_0804E258((void *) arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, arg0 + 0x48);
    M2C_FIELD(arg0, s32 *, 8) = temp_r5;
    M2C_FIELD(temp_r4, s32 **, 4) = temp_r6;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x4C) + 1;
    M2C_FIELD(arg0, s32 *, 0x4C) = temp_r0;
    if (temp_r0 > 0x47) {
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    }
    if (((s32) M2C_FIELD(arg0, s32 *, 0x44) % 20) == 0) {
        sub_08065D44(0x3C);
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
    M2C_FIELD(arg0, s32 *, 0x44) = temp_r0_2;
    if (temp_r0_2 == 0) {
        M2C_FIELD(arg0, s32 *, 0x44) = 0xA;
        M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    }
}

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_08047E0C);

void sub_08047E3C(u8 *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 8) <= 0) {
        sub_08065D44(0x3D);
        M2C_FIELD(arg0, s32 *, 8) = 0;
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
        M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    }
}

void sub_08047E60(u8 *arg0) {
    sub_0803E0D4();
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_08047E74(u8 *arg0) {
    sub_080409CC(arg0);
    M2C_FIELD(arg0, s8 *, 2) = 2;
    M2C_FIELD(arg0, s8 *, 3) = 0;
}

void sub_08047E8C(u8 *arg0) {
    gUnk_08252024[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

void sub_08047EA4(u8 *arg0) {
    sub_0803823C(0x1E0, 7, -2);
    if (1 & sub_08054DF8()) {
        sub_08040F70(7);
        sub_0803DB80(M2C_FIELD(gUnk_03003670, s32 *, 0x158), 3);
    } else {
        sub_08040F70(8);
        sub_0803DB80(M2C_FIELD(gUnk_03003670, s32 *, 0x158), 4);
    }
    sub_0803E768(arg0, 0x17, 7);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0x3C;
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_08047F24(u8 *arg0) {
    s32 temp_r5;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x44);
    if (temp_r5 == 0) {
        if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0) {
            sub_0803E768(arg0, 0x11, 4);
            sub_08040FC4(0xA, 0x96);
            sub_0803DB80(M2C_FIELD(gUnk_03003670, s32 *, 0x158), 6);
            M2C_FIELD(arg0, s32 *, 0x48) = temp_r5;
            M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x44) = (s32) (temp_r5 - 1);
    }
}

INCLUDE_ASM("asm/nonmatchings/code_08044E54", sub_08047F74);

void sub_0804808C(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) + 1;
    M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
    if (temp_r0 == 0x1E) {
        M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    }
}

void sub_080480A4(u8 *arg0) {
    sub_080409CC(arg0);
    M2C_FIELD(arg0, s8 *, 2) = 2;
    M2C_FIELD(arg0, s8 *, 3) = 0;
}

void sub_080480BC(u8 *arg0) {
    gUnk_08252048[M2C_FIELD(arg0, u8 *, 3)](arg0);
}
