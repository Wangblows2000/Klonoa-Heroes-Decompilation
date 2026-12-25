#include "global.h"

INCLUDE_ASM("asm/nonmatchings/code_080533A0", sub_080533A0);

void sub_080533B4(s32 arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = arg1;
    if (var_r1 > 5) {
        var_r1 = 0;
    }
    M2C_FIELD((arg0 + gUnk_030019BE), s8 *, 0) = (s8) var_r1;
}

s8 sub_080533CC(s32 arg0) {
    return (s8) M2C_FIELD((arg0 + gUnk_030019BE), u8 *, 0);
}

s32 sub_080533DC(s32 arg0)
{
  if ((gUnk_030019BD >> arg0) & 1)
  {
    return 1;
  }
  return 0;
}

INCLUDE_ASM("asm/nonmatchings/code_080533A0", sub_080533FC);

INCLUDE_ASM("asm/nonmatchings/code_080533A0", sub_08053410);

s32 sub_08053424(s32 arg0, s32 arg1)
{
  s32 v0;
  v0 = gUnk_030019BC & (arg1 << (2 * arg0));
  if (v0)
  {
    return 1;
  }
  return 0;
}

INCLUDE_ASM("asm/nonmatchings/code_080533A0", sub_08053444);

INCLUDE_ASM("asm/nonmatchings/code_080533A0", sub_08053458);

INCLUDE_ASM("asm/nonmatchings/code_080533A0", sub_0805346C);

INCLUDE_ASM("asm/nonmatchings/code_080533A0", sub_0805347C);

s32 sub_0805348C(void)
{
  if (0x80 & gUnk_030019BC)
  {
    return 1;
  }
  else
  {
    return 0;
  }
}

INCLUDE_ASM("asm/nonmatchings/code_080533A0", sub_080534AC);

INCLUDE_ASM("asm/nonmatchings/code_080533A0", sub_080534C8);

INCLUDE_ASM("asm/nonmatchings/code_080533A0", sub_080534FC);

INCLUDE_ASM("asm/nonmatchings/code_080533A0", sub_08053558);

u32 sub_08053574(u32 arg0)
{
  s32 v0;
  if (arg0 > 0x1EU)
  {
    return -1U;
  }
  v0 = arg0 >> 5;
  if ((M2C_FIELD((v0 * 4U) + gUnk_02031640, u32 *, 0) & (1 << (arg0 - (v0 << 5)))) != 0)
  {
    return arg0;
  }
  return -1U;
}

INCLUDE_ASM("asm/nonmatchings/code_080533A0", sub_080535A8);

void sub_080536F4(void) {
    u8 *var_r5;
    s32 var_r4;
    u32 var_r1;

    var_r5 = gUnk_020356C0;
    var_r1 = 0;
    var_r4 = 0;
loop_1:
    var_r1 = (u32) sub_080524AC(var_r5, var_r1);
    if ((s32) var_r1 >= 0) {
        var_r5 += 8;
        var_r4 += 1;
        if (var_r4 <= 0xFA) {
            goto loop_1;
        }
    }
    gUnk_030019C4 = var_r4;
}

INCLUDE_ASM("asm/nonmatchings/code_080533A0", sub_08053724);

INCLUDE_ASM("asm/nonmatchings/code_080533A0", sub_08053824);

INCLUDE_ASM("asm/nonmatchings/code_080533A0", sub_08053AE8);

s32 sub_08053B48(void) {
    sub_08053AE8();
    (*(s8 *) &gUnk_030019B8) = 0x1E;
    (*(s8 *) &gUnk_030019B9) = 0x1E;
    sub_080533FC(0);
    sub_080533FC(1);
    sub_080533FC(2);
    sub_08053444(0, 1);
    sub_08053444(0, 2);
    sub_08053444(1, 1);
    sub_08053444(1, 2);
    sub_08053444(2, 1);
    return sub_08053444(2, 2);
}

s32 sub_08053BA8(void) {
    return ((s8) gUnk_030019B8 << 8) | (s8) gUnk_030019B9 | (gUnk_030019BA << 0x10);
}

s32 sub_08053BD4(void) {
    return ((s8) gUnk_030019B8 << 0x18) | ((s8) gUnk_030019B9 << 0x10) | gUnk_030019BA;
}

INCLUDE_ASM("asm/nonmatchings/code_080533A0", sub_08053C00);

void sub_08053CD8(void) {
    s32 temp_r1;

    temp_r1 = 0xF & gUnk_030019BD;
    gUnk_030019BD = (temp_r1 * 0x10) | temp_r1;
}

void sub_08053CEC(void) {
    if (0xF0 & gUnk_030019BD) {
        gUnk_030019BD = (u8) ((u8) gUnk_030019BD >> 4);
    }
}

INCLUDE_ASM("asm/nonmatchings/code_080533A0", sub_08053D08);

INCLUDE_ASM("asm/nonmatchings/code_080533A0", sub_08053D54);

INCLUDE_ASM("asm/nonmatchings/code_080533A0", sub_08053F1C);

void sub_08054110(void) {
    sub_08053CEC();
    sub_08053D08();
}

INCLUDE_ASM("asm/nonmatchings/code_080533A0", sub_08054120);

INCLUDE_ASM("asm/nonmatchings/code_080533A0", sub_08054324);

INCLUDE_ASM("asm/nonmatchings/code_080533A0", sub_08054340);

s32 sub_08054398(void) {
    if ((sub_08053BD4() == 0x03030000) && ((s8) M2C_FIELD(gUnk_03003670, u8 *, 0xD3) == 0xB)) {
        return 0;
    }
    return -1;
}

INCLUDE_ASM("asm/nonmatchings/code_080533A0", sub_080543C8);

INCLUDE_ASM("asm/nonmatchings/code_080533A0", sub_080543DC);

INCLUDE_ASM("asm/nonmatchings/code_080533A0", sub_080543FC);

s32 sub_0805441C(void) {
    return sub_08055668(gUnk_0806A7EC);
}

INCLUDE_ASM("asm/nonmatchings/code_080533A0", sub_0805442C);

INCLUDE_ASM("asm/nonmatchings/code_080533A0", sub_08054440);

INCLUDE_ASM("asm/nonmatchings/code_080533A0", sub_0805447C);

s32 sub_080544B8(void)
{
  if (((u32) sub_08053BD4()) >= 0x9000001U)
  {
    return 1;
  }
  return 0;
}

INCLUDE_ASM("asm/nonmatchings/code_080533A0", sub_080544D0);
