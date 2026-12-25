#include "global.h"

INCLUDE_ASM("asm/nonmatchings/code_080523F4", sub_080523F4);

INCLUDE_ASM("asm/nonmatchings/code_080523F4", sub_080524AC);

void *sub_080524F4(void) {
    return gUnk_082528DC + M2C_FIELD(gUnk_082528DC, s32 *, 0x10);
}

INCLUDE_ASM("asm/nonmatchings/code_080523F4", sub_08052504);

INCLUDE_ASM("asm/nonmatchings/code_080523F4", sub_0805254C);

void sub_08052644(s32 arg0, s32 arg1, s32 arg2)
{
  M2C_FIELD(gUnk_03003670, s8 *, 0xD0) = (s8) arg0;
  M2C_FIELD(gUnk_03003670, s8 *, 0xD1) = (s8) arg1;
  M2C_FIELD(gUnk_03003670, s8 *, 0xd2) = (s8) arg2;
}

INCLUDE_ASM("asm/nonmatchings/code_080523F4", sub_0805265C);

INCLUDE_ASM("asm/nonmatchings/code_080523F4", sub_08052684);

INCLUDE_ASM("asm/nonmatchings/code_080523F4", sub_080526B4);

INCLUDE_ASM("asm/nonmatchings/code_080523F4", sub_080526EC);

INCLUDE_ASM("asm/nonmatchings/code_080523F4", sub_08052750);

INCLUDE_ASM("asm/nonmatchings/code_080523F4", sub_080527DC);

void sub_08052870(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    u8 *temp_r2;

    if ((u32) (arg5 + 0x40) <= 0x11FU) {
        temp_r2 = (gUnk_03005A84 * 0xC) + gUnk_03004C70;
        M2C_FIELD(temp_r2, void **, 0) = (void *) gUnk_03005A90;
        gUnk_03005A90 = temp_r2;
        M2C_FIELD(temp_r2, s32 *, 4) = (s32) (arg4 | ((0x1FF & arg2) << 0x10) | (0xFF & arg3));
        M2C_FIELD(temp_r2, s16 *, 8) = (s16) ((arg1 << 0xC) | (arg0 & 0x3FF) | 0x800);
        gUnk_03005A84 += 1;
    }
}

void sub_080528F0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    u8 *temp_r2;

    if ((u32) (arg5 + 0x40) <= 0x11FU) {
        temp_r2 = (gUnk_03005A84 * 0xC) + gUnk_03004C70;
        M2C_FIELD(temp_r2, void **, 0) = (void *) gUnk_03005A90;
        gUnk_03005A90 = temp_r2;
        M2C_FIELD(temp_r2, s32 *, 4) = (s32) (arg4 | ((0x1FF & arg2) << 0x10) | (0xFF & arg3) | 0x400);
        M2C_FIELD(temp_r2, s16 *, 8) = (s16) ((arg1 << 0xC) | (arg0 & 0x3FF) | 0x800);
        gUnk_03005A84 += 1;
    }
}

INCLUDE_ASM("asm/nonmatchings/code_080523F4", sub_08052978);

INCLUDE_ASM("asm/nonmatchings/code_080523F4", sub_080529D0);

INCLUDE_ASM("asm/nonmatchings/code_080523F4", sub_08052A2C);

INCLUDE_ASM("asm/nonmatchings/code_080523F4", sub_08052A88);

INCLUDE_ASM("asm/nonmatchings/code_080523F4", sub_08052AF0);

INCLUDE_ASM("asm/nonmatchings/code_080523F4", sub_08052B58);

INCLUDE_ASM("asm/nonmatchings/code_080523F4", sub_08052BCC);

INCLUDE_ASM("asm/nonmatchings/code_080523F4", sub_08052C38);

INCLUDE_ASM("asm/nonmatchings/code_080523F4", sub_08052C70);

INCLUDE_ASM("asm/nonmatchings/code_080523F4", sub_08052CCC);

INCLUDE_ASM("asm/nonmatchings/code_080523F4", sub_08052DA4);

void sub_08052DCC(void) {
    gUnk_03005274 = 0;
    gUnk_03005270 = 0;
    gUnk_03005F14 = 0x06010000;
    gUnk_03005A88 = 0;
}

INCLUDE_ASM("asm/nonmatchings/code_080523F4", sub_08052DF8);

INCLUDE_ASM("asm/nonmatchings/code_080523F4", sub_08052E50);

INCLUDE_ASM("asm/nonmatchings/code_080523F4", sub_08052EB0);

INCLUDE_ASM("asm/nonmatchings/code_080523F4", sub_08052F94);

INCLUDE_ASM("asm/nonmatchings/code_080523F4", sub_08052FE0);

INCLUDE_ASM("asm/nonmatchings/code_080523F4", sub_08053000);

u8 *sub_08053034(void)
{
  u32 var_r2;
  u8 *var_r1;
  var_r1 = gUnk_03000218;
  var_r2 = 0;
  while (!(0x47U < var_r2))
  {
    if (0 == M2C_FIELD(var_r1, u8 *, 0))
    {
      return (u32) var_r1;
    }
    else
    {
      var_r2 += 1;
      var_r1 += 0x54;
    }
  }

  return 0;
}

void Entity_UpdateNone(void) {

}

void sub_0805305C(void) {
    s32 var_r5;
    u8 *var_r4;

    var_r4 = gUnk_03000218;
    M2C_FIELD(gUnk_03003670, s32 *, 0x124) = 0;
    var_r5 = 0x48;
    do {
        gUnk_082528E0[M2C_FIELD(var_r4, u8 *, 0)](var_r4);
        var_r4 += 0x54;
        var_r5 -= 1;
    } while (var_r5 != 0);
}

void sub_08053098(void) {
    s32 (*temp_r1)(s32 *);
    u8 *var_r4;
    s32 var_r5;

    var_r4 = gUnk_03000218;
    var_r5 = 0x48;
    do {
        temp_r1 = M2C_FIELD(var_r4, s32 (**)(s32 *), 0x3C);
        if ((temp_r1 != NULL) && (M2C_FIELD(var_r4, u8 *, 0) != 0)) {
            temp_r1(var_r4);
        }
        var_r5 -= 1;
        var_r4 += 0x54;
    } while (var_r5 != 0);
}

void sub_080530C4(void)
{
  u8 *var_r4;
  s32 var_r5;
  var_r4 = gUnk_03000218;
  var_r5 = 0x48;
  do
  {
    if (M2C_FIELD(var_r4, s32 *, 0x30) & 0x1000)
    {
      gUnk_082528E0[M2C_FIELD(var_r4, u8 *, 0)](var_r4);
    }
    var_r4 += 0x54;
    var_r5 -= 1;
  }
  while (var_r5 != 0);
}

void sub_080530FC(void) {
    u8 *var_r4;
    s32 temp_r1;
    s32 var_r5;

    var_r4 = gUnk_03000218;
    var_r5 = 0x48;
    do {
        temp_r1 = M2C_FIELD(var_r4, s32 *, 0x30);
        if (0xC00000 & temp_r1) {
            if ((M2C_FIELD(M2C_FIELD(var_r4, s16 **, 0x38), s16 *, 0) == 0) || (temp_r1 & 0x80000)) {
                gUnk_082528E0[M2C_FIELD(var_r4, u8 *, 0)](var_r4);
            }
        } else {
            gUnk_082528E0[M2C_FIELD(var_r4, u8 *, 0)](var_r4);
        }
        var_r4 += 0x54;
        var_r5 -= 1;
    } while (var_r5 != 0);
}

INCLUDE_ASM("asm/nonmatchings/code_080523F4", sub_08053158);

void sub_080531CC(void) {

}

s32 sub_080531D0(s32 arg0, s32 arg1) {
    u8 *var_r2;
    s32 var_r1;
    u32 var_r3;

    var_r1 = 0;
    var_r2 = gUnk_03000218;
    var_r3 = 0;
    do {
        if ((M2C_FIELD(var_r2, u8 *, 0) == arg0) && (M2C_FIELD(var_r2, u8 *, 1) == arg1)) {
            var_r1 += 1;
        }
        var_r2 += 0x54;
        var_r3 += 1;
    } while (var_r3 <= 0x47U);
    return var_r1;
}

INCLUDE_ASM("asm/nonmatchings/code_080523F4", sub_08053200);

INCLUDE_ASM("asm/nonmatchings/code_080523F4", sub_080532FC);

INCLUDE_ASM("asm/nonmatchings/code_080523F4", sub_08053374);

INCLUDE_ASM("asm/nonmatchings/code_080523F4", sub_08053390);
