#include "global.h"

s32 sub_0802CDA8(s32 arg0) {
    (*(s32 *) &gUnk_03000034) = arg0;
    memset((void *) arg0, 0, 0x40U);
    return 0x40;
}

INCLUDE_ASM("asm/nonmatchings/code_0802CDA8", sub_0802CDC0);

void sub_0802CE8C(void) {

}

void sub_0802CE90(s32 arg0) {
    M2C_FIELD(M2C_FIELD(gUnk_03000034, void **, 8), s16 *, 0x318) = (s16) arg0;
}

void sub_0802CEA4(s32 arg0) {
    s32 temp_r1;
    s32 temp_r4;
    s32 temp_r5_2;
    s32 temp_r6;
    u8 *temp_r5;

    if ((gUnk_03003084 != 0) && (gUnk_03000034 != NULL)) {
        temp_r1 = M2C_FIELD(gUnk_03000034, s32 *, 0xC);
        if (temp_r1 != 0) {
            temp_r5 = M2C_FIELD(gUnk_03000034, void **, 8);
            if (temp_r5 != NULL) {
                sub_08031F94(temp_r5, temp_r1, gUnk_03003084, M2C_FIELD(gUnk_03000034, s32 *, 0), 0);
                M2C_FIELD(temp_r5, s32 *, 0x2E4) = (s32) M2C_FIELD(gUnk_03000034, s32 *, 0x10);
                M2C_FIELD(temp_r5, s32 *, 0x2E8) = (s32) M2C_FIELD(gUnk_03000034, s32 *, 0x14);
                M2C_FIELD(temp_r5, s32 *, 0x2EC) = (s32) M2C_FIELD(gUnk_03000034, s32 *, 0x18);
                M2C_FIELD(temp_r5, s32 *, 0x2F0) = (s32) M2C_FIELD(gUnk_03000034, s32 *, 0x1C);
                M2C_FIELD(temp_r5, s32 *, 0x308) = (s32) M2C_FIELD(gUnk_03000034, s32 *, 0x24);
                M2C_FIELD(temp_r5, s32 *, 0x30C) = (s32) M2C_FIELD(gUnk_03000034, s32 *, 0x28);
                M2C_FIELD(M2C_FIELD(gUnk_03000034, s32 *, 0), s8 *, 0x59) = 0;
                temp_r5_2 = M2C_FIELD(gUnk_03000034, s32 *, 0);
                temp_r6 = M2C_FIELD(gUnk_03000034, s32 *, 4);
                temp_r4 = sub_0802D694();
                sub_0802EB54((void *) temp_r5_2, temp_r6, temp_r4, sub_0802D6AC());
                sub_0802D4DC(0, arg0);
            }
        }
    }
}

void sub_0802CF4C(u8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r5;

    M2C_FIELD(arg0, s8 *, 0x59) = 1;
    temp_r5 = sub_0802D694();
    sub_0802EB54(arg0, arg1, temp_r5, sub_0802D6AC());
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) & 0xFFFBFFFF);
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    sub_0802D638(arg2);
}

INCLUDE_ASM("asm/nonmatchings/code_0802CDA8", sub_0802CFA0);

INCLUDE_ASM("asm/nonmatchings/code_0802CDA8", sub_0802D000);

INCLUDE_ASM("asm/nonmatchings/code_0802CDA8", sub_0802D040);

void sub_0802D0A4(s32 arg0) {
    u8 *temp_r4;
    u8 *temp_r5;

    temp_r4 = M2C_FIELD(gUnk_03000034, void **, 8);
    temp_r5 = M2C_FIELD(gUnk_03000034, void **, 0);
    if (arg0 == 0) {
        sub_0802E9BC(temp_r5);
        sub_08033F3C(temp_r4, temp_r5);
        if (M2C_FIELD(temp_r4, s32 *, 0x198) & 0x800) {
            sub_0803359C(temp_r4);
        }
        sub_08033168(temp_r4, 0, 0);
    }
}

INCLUDE_ASM("asm/nonmatchings/code_0802CDA8", sub_0802D0EC);

void sub_0802D14C(s32 arg0) {
    u8 *temp_r4;

    temp_r4 = M2C_FIELD(gUnk_03000034, void **, 8);
    if (arg0 == 0) {
        if (M2C_FIELD(temp_r4, s32 *, 0x198) & 0x800) {
            sub_0803359C(temp_r4);
        }
        sub_08033168(temp_r4, 0, 0);
        sub_08033D88(temp_r4);
    }
}

INCLUDE_ASM("asm/nonmatchings/code_0802CDA8", sub_0802D18C);

void sub_0802D1B0(s32 arg0) {
    memset((void *) arg0, 0, 0x30U);
}

void sub_0802D1C0(u8 *arg0) {
    s32 temp_r2;
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 8) = temp_r3;
    temp_r2 = M2C_FIELD(arg0, s32 *, 0xC) + M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0xC) = temp_r2;
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) + temp_r3);
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + temp_r2);
}

INCLUDE_ASM("asm/nonmatchings/code_0802CDA8", sub_0802D1E0);

void sub_0802D2E4(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    if (M2C_FIELD(arg0, u16 *, 0x32) == 0) {
        sub_0802D1C0(arg0);
        return;
    }
    sub_0802D1E0(arg0 + 0x28, arg0, arg0 + 8, M2C_FIELD(arg0, s32 *, 0x38) - M2C_FIELD(arg0, s32 *, 0x24));
    if (!(1 & M2C_FIELD(arg0, u16 *, 0x32))) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 0x10);
        M2C_FIELD(arg0, s32 *, 8) = temp_r0;
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) + temp_r0);
    }
    if (!(2 & M2C_FIELD(arg0, u16 *, 0x32))) {
        temp_r0_2 = M2C_FIELD(arg0, s32 *, 0xC) + M2C_FIELD(arg0, s32 *, 0x14);
        M2C_FIELD(arg0, s32 *, 0xC) = temp_r0_2;
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + temp_r0_2);
    }
}

INCLUDE_ASM("asm/nonmatchings/code_0802CDA8", sub_0802D340);

void sub_0802D35C(u8 *arg0) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 4) + M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 4) = temp_r2;
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) + temp_r2);
}

INCLUDE_ASM("asm/nonmatchings/code_0802CDA8", sub_0802D36C);

void sub_0802D3AC(u8 *arg0) {
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) & ~1);
    M2C_FIELD(arg0, s16 *, 0x22) = 0;
}

s32 sub_0802D3C0(void) {
    return (s32) sub_08034400(sub_080343D0(0x18), 0x17);
}

INCLUDE_ASM("asm/nonmatchings/code_0802CDA8", sub_0802D3D4);

s32 sub_0802D3F8(u8 *arg0)
{
  if (arg0 == 0)
  {
    return 0;
  }
  return M2C_FIELD(arg0, s32 *, 0);
}

INCLUDE_ASM("asm/nonmatchings/code_0802CDA8", sub_0802D408);

void sub_0802D460(s32 arg0, s32 arg1) {
    u8 *var_r0;
    u32 var_r2;

    var_r0 = arg0 + 0x06000000;
    var_r2 = 0;
    do {
        M2C_FIELD(var_r0, s32 *, 0) = arg1;
        var_r0 += 4;
        var_r2 += 1;
    } while (var_r2 <= 0x1FFU);
}

void sub_0802D47C(void) {
    sub_080550D8(0x0400000C, 0x5D85U);
}

void sub_0802D494(void) {
    sub_080550D8(0x0400000C, 0x5D05U);
}

void sub_0802D4AC(void) {
    sub_080550D8(0x04000008, 0x1F83U);
}

void sub_0802D4C4(void) {
    sub_080550D8(0x04000008, 0x1F03U);
}

INCLUDE_ASM("asm/nonmatchings/code_0802CDA8", sub_0802D4DC);

void sub_0802D638(s32 arg0) {
    u8 *temp_r0;

    sub_0804E9AC(sub_0802CC30(), 9, 1, 1U, 1, 1);
    sub_0804E9AC((void *) sub_0802E178(0), 8, 0, 1U, 1, 1);
    temp_r0 = sub_0802D3D4(gUnk_0873D350, 8U);
    if (temp_r0 != NULL) {
        sub_0802DFAC((s32) temp_r0, 0x1800, 0xA, arg0);
    }
    sub_0802E578(0x1840);
}

s32 sub_0802D694(void)
{
  u8 *temp_r0;
  temp_r0 = sub_0802CC30();
  if (0 == temp_r0)
  {
    return 0;
  }
  return sub_0804E58C(temp_r0);
}

INCLUDE_ASM("asm/nonmatchings/code_0802CDA8", sub_0802D6AC);

INCLUDE_ASM("asm/nonmatchings/code_0802CDA8", sub_0802D6C4);

INCLUDE_ASM("asm/nonmatchings/code_0802CDA8", sub_0802D70C);

INCLUDE_ASM("asm/nonmatchings/code_0802CDA8", sub_0802D7D0);

INCLUDE_ASM("asm/nonmatchings/code_0802CDA8", sub_0802D82C);

s32 sub_0802D86C(s32 arg0) {
    return arg0 + 0x5280;
}

s32 sub_0802D874(s32 arg0) {
    return arg0 + 0x7080;
}

void sub_0802D87C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    sub_08052E50(sub_0802D86C(arg1), arg2, 0x5280);
    sub_08052E50(sub_0802D874(arg1), arg3, 0x7080);
}

INCLUDE_ASM("asm/nonmatchings/code_0802CDA8", sub_0802D8AC);

INCLUDE_ASM("asm/nonmatchings/code_0802CDA8", sub_0802D950);

s32 sub_0802DB58(s32 arg0, s32 arg1, u8 *arg2) {
    s32 temp_r0;

    temp_r0 = sub_0802D6C4(arg0, 0U, arg1);
    M2C_FIELD(arg2, s32 *, 0) = temp_r0;
    return temp_r0;
}

s32 sub_0802DB70(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 == 0) {
        sub_0804E644((void *) arg2, 0, 8, 0);
    } else {
        sub_0802D7D0(arg2, (s8 *) arg1, 8);
        sub_08052E50(arg1, sub_0804E56C((void *) arg2), 0);
    }
    return arg2;
}
