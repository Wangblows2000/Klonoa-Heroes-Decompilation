#include "global.h"

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_08050128);

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_08050188);

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_0805021C);

void sub_08050294(void) {
    sub_0805932C();
    M2C_FIELD(gUnk_03003670, s8 *, 0) = 5;
    M2C_FIELD(gUnk_03003670, s8 *, 1) = 0;
    sub_0804EE18(0x2A4);
}

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_080502B4);

void sub_08050344(void) {
    M2C_FIELD(gUnk_03003670, s32 *, 0x108) = 0;
    M2C_FIELD(gUnk_03003670, s8 *, 0x122) = 0;
    sub_08054AA4();
    sub_0804E9FC();
    M2C_FIELD(gUnk_03003670, s32 *, 0x158) = sub_08058DAC();
    if ((s8) M2C_FIELD(gUnk_03003670, u8 *, 0xD2) == 1) {
        M2C_FIELD(gUnk_03003670, s8 *, 0x120) = 0;
    } else {
        M2C_FIELD(gUnk_03003670, s8 *, 0x120) = 1;
    }
    if (sub_08053BD4() == 0x01010000) {
        M2C_FIELD(gUnk_03003670, u8 *, 0) = 5U;
        M2C_FIELD(gUnk_03003670, s8 *, 1) = 0;
        M2C_FIELD(gUnk_03003670, s32 *, 0x158) = 0;
        sub_08058DA0(0);
    } else {
        M2C_FIELD(gUnk_03003670, u8 *, 0) = (u8) (M2C_FIELD(gUnk_03003670, u8 *, 0) + 1);
        M2C_FIELD(gUnk_03003670, s8 *, 1) = 0;
        M2C_FIELD(gUnk_03003670, s8 *, 3) = 1;
    }
    M2C_FIELD(gUnk_03003670, s8 *, 0x11F) = 1;
    sub_08053D54((s32) (s8) M2C_FIELD(gUnk_03003670, u8 *, 0xD0), (s32) (s8) M2C_FIELD(gUnk_03003670, u8 *, 0xD1));
}

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_08050404);

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_08050548);

void sub_08050704(void) {
    if (M2C_FIELD(gUnk_03003670, u8 *, 0xD4) == 1) {
        M2C_FIELD(gUnk_03003670, u8 *, 0xD4) = 0U;
        sub_08039798(0);
    }
}

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_08050724);

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_0805082C);

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_08050A24);

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_08050B0C);

void sub_08050B80(void) {
    sub_080550D8(0x04000000, 0U);
    M2C_FIELD(gUnk_03003670, s8 *, 0) = 0;
    M2C_FIELD(gUnk_03003670, s8 *, 1) = 0;
}

void sub_08050B9C(void) {
    M2C_FIELD(gUnk_03003670, s8 *, 0) = 0x15;
    M2C_FIELD(gUnk_03003670, s8 *, 1) = 0;
    M2C_FIELD(gUnk_03003670, s8 *, 2) = 0;
    M2C_FIELD(gUnk_03003670, s8 *, 0xD6) = 0;
    M2C_FIELD(gUnk_03003670, s8 *, 0x121) = 0;
}

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_08050BC0);

s32 sub_08050BEC(u8 *arg0, u8 *arg1, u8 *arg2, u8 *arg3) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r2_3;
    s32 temp_r3;

    temp_r3 = (s32) M2C_FIELD(arg2, s32 *, 4) >> 8;
    temp_r2_2 = (s32) M2C_FIELD(arg0, s32 *, 4) >> 8;
    if (((s32) (temp_r2_2 + M2C_FIELD(arg1, s16 *, 2)) >= temp_r3) && (temp_r2_2 <= (s32) (temp_r3 + M2C_FIELD(arg3, s16 *, 2)))) {
        temp_r2_3 = ((s32) M2C_FIELD(arg2, s32 *, 0) >> 8) - ((s32) M2C_FIELD(arg0, s32 *, 0) >> 8);
        temp_r1 = ((s32) M2C_FIELD(arg2, s32 *, 8) >> 8) - ((s32) M2C_FIELD(arg0, s32 *, 8) >> 8);
        temp_r2 = (temp_r2_3 * temp_r2_3) + (temp_r1 * temp_r1);
        temp_r0 = M2C_FIELD(arg1, s16 *, 0) + M2C_FIELD(arg3, s16 *, 0);
        if (temp_r2 <= (s32) (temp_r0 * temp_r0)) {
            return temp_r2;
        }
    }
    return 0x01000000;
}

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_08050C54);

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_08050CBC);

void *sub_08050D2C(u8 *arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 var_r6;
    u32 var_r5;
    u8 *var_r3;
    u8 *var_r7;

    var_r6 = 0x01000000;
    var_r7 = NULL;
    var_r3 = M2C_FIELD(gUnk_03003670, void **, 0x130);
    var_r5 = 0;
    do {
        if ((M2C_FIELD(var_r3, u8 *, 0) == arg1) && (var_r3 != arg0)) {
            temp_r2 = ((s32) M2C_FIELD(var_r3, s32 *, 4) >> 8) - ((s32) M2C_FIELD(arg0, s32 *, 4) >> 8);
            temp_r1 = ((s32) M2C_FIELD(var_r3, s32 *, 0xC) >> 8) - ((s32) M2C_FIELD(arg0, s32 *, 0xC) >> 8);
            temp_r2_2 = (temp_r2 * temp_r2) + (temp_r1 * temp_r1);
            if (temp_r2_2 < var_r6) {
                var_r6 = temp_r2_2;
                var_r7 = var_r3;
            }
        }
        var_r5 += 1;
        var_r3 += 0x54;
    } while (var_r5 <= 0x47U);
    return var_r7;
}

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_08050D8C);

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_08050E04);

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_08050E84);

s32 sub_08050E8C(void) {
    return 1;
}

s32 sub_08050E90(s32 arg0, u8 *arg1, s32 arg2, s32 arg3)
{
  s32 v3;
  u8 *v2;
  s16 v1;
  s32 v0;
  v0 = M2C_FIELD(arg1, s32 *, 0);
  v1 = v0 - arg2;
  v2 = arg1;
  v3 = M2C_FIELD(v2, u32 *, 8) - arg3;
  if (0x20 >= (((s16) v1) + ((s16) v3)))
  {
    return 0;
  }
  return 1;
}

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_08050EB4);

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_08050ED8);

s32 sub_08050EFC(s32 arg0, u8 *arg1, s32 arg2, s32 arg3)
{
  s32 v2;
  u8 *v1;
  u16 v0;
  v1 = arg1 + 0x8;
  arg0 = M2C_FIELD(arg1, u32 *, 0) - arg2;
  v2 = M2C_FIELD(v1, u32 *, 0x0) - arg3;
  if ((((s16) (v0 = arg0)) + ((s16) v2)) > 0x1F)
  {
    arg2 = 0U;
    return arg2;
  }
  return 1;
}

s32 sub_08050F20(void) {
    return 1;
}

s32 sub_08050F24(s32 arg0, u8 *arg1, s32 arg2, s32 arg3)
{
  s32 v2;
  s32 v1;
  arg0 = M2C_FIELD(arg1, s32 *, 0);
  v1 = arg0 - arg2;
  v2 = M2C_FIELD(arg1, s32 *, 8) - arg3;
  if (0x20 >= ((s32) (((s16) v1) + ((s16) v2))))
  {
    return 0;
  }
  return 1;
}

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_08050F48);

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_08050F6C);

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_08050F90);

s32 sub_08050FB4(u8 *arg0) {
    if ((arg0 == NULL) || !(M2C_FIELD(arg0, s32 *, 0x30) & 0x0C200000)) {
        return 1;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_08050FD0);

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_08051058);

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_080510DC);

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_0805113C);

s32 sub_080511E0(s32 arg0, s32 arg1) {
    s32 sp0;

    return sub_0805113C(0, (void *) arg0, (u32) arg1, &sp0);
}

s32 sub_080511F8(s32 arg0, s32 arg1, s32 arg2) {
    return sub_0805113C(0, (void *) arg0, (u32) arg1, (s32 *) arg2);
}

s32 sub_08051210(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    return sub_0805113C(arg0, (void *) arg1, 8U, (s32 *) arg3);
}

s32 sub_0805121C(s32 arg0, s32 arg1) {
    s32 sp0;

    return sub_0805113C(arg0, (void *) arg1, 8U, &sp0);
}

s32 sub_08051230(s32 arg0, s32 arg1) {
    s32 sp0;
    s32 var_r0;

    var_r0 = sub_0805113C(0, (void *) arg0, (u32) arg1, &sp0);
    if ((var_r0 == 1) && (((u32) sp0 <= 5U) || (sp0 == 0x10) || ((u32) sp0 > 0x1FU))) {
        var_r0 = 0;
    }
    return var_r0;
}

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_0805125C);

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_080513C8);

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_08051470);

INCLUDE_ASM("asm/nonmatchings/code_08050128", AgbMain);

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_080516F4);

void sub_0805182C(s32 arg0, s32 arg1) {
    sub_080516F4((void *) arg0, arg1, 0x06008000, 6, 0, 0, 0, 9);
}

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_08051850);

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_080518DC);

void *sub_08051A18(u8 *arg0)
{
  s32 temp_r0;
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x14);
  if (temp_r0 != 0)
  {
    return arg0 + temp_r0;
  }
  return 0;
}

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_08051A2C);

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_08051B70);

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_08051CF4);

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_08051D40);

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_0805206C);

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_080521DC);

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_08052250);
