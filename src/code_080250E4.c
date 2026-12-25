#include "global.h"

s32 sub_080250E4(void) {
    return (s32) sub_080343E8((s32) sub_08027CA8(0x26U));
}

s32 sub_080250F8(s32 arg0)
{
  u8 *v0;
  s32 v1;
  v1 = arg0;
  v0 = gUnk_02031440;
  return 0x7FFF & M2C_FIELD((v1 * 2) + v0, u16 *, 0);
}

INCLUDE_ASM("asm/nonmatchings/code_080250E4", sub_08025110);

INCLUDE_ASM("asm/nonmatchings/code_080250E4", sub_08025158);

INCLUDE_ASM("asm/nonmatchings/code_080250E4", sub_080251E8);

INCLUDE_ASM("asm/nonmatchings/code_080250E4", sub_08025240);

void sub_080252C0(u8 *arg0, s32 arg1, s32 arg2) {
    sub_08052E50((s32) (arg0 + M2C_FIELD(arg0, s32 *, 0x14) + (arg2 << 5)), 0x20, arg1);
}

INCLUDE_ASM("asm/nonmatchings/code_080250E4", sub_080252D8);

INCLUDE_ASM("asm/nonmatchings/code_080250E4", sub_08025470);

s32 sub_080255B4(u8 *arg0) {
    s32 var_r3;
    s32 var_r4;
    u8 *var_r0;
    u16 var_r1;

    var_r0 = arg0;
    var_r4 = 0;
    var_r3 = 0;
    var_r1 = M2C_FIELD(var_r0, u16 *, 0);
    if (var_r1 != 0xFFFF) {
        do {
            if (var_r1 == 0xFFFD) {
                var_r3 += 1;
                var_r4 = 0;
            } else {
                var_r4 = 1;
            }
            var_r0 += 2;
            var_r1 = M2C_FIELD(var_r0, u16 *, 0);
        } while (var_r1 != 0xFFFF);
    }
    return var_r3 + var_r4;
}

INCLUDE_ASM("asm/nonmatchings/code_080250E4", sub_080255EC);

INCLUDE_ASM("asm/nonmatchings/code_080250E4", sub_08025650);

INCLUDE_ASM("asm/nonmatchings/code_080250E4", sub_0802569C);

INCLUDE_ASM("asm/nonmatchings/code_080250E4", sub_08025760);

INCLUDE_ASM("asm/nonmatchings/code_080250E4", sub_08025790);

INCLUDE_ASM("asm/nonmatchings/code_080250E4", sub_080257F4);

u16 sub_080258E8(void) {
    return M2C_FIELD(sub_08006538(gUnk_08267940, 5), u16 *, 0);
}

u16 sub_080258FC(void) {
    return M2C_FIELD(sub_08006538(gUnk_08267940, 5), u16 *, 0x14);
}

u16 sub_08025910(void) {
    return M2C_FIELD(sub_08006538(gUnk_08267940, 5), u16 *, 0x1A);
}

u16 sub_08025924(void) {
    return M2C_FIELD(sub_08006538(gUnk_08267940, 5), u16 *, 0x1C);
}

u16 sub_08025938(void) {
    return M2C_FIELD(sub_08006538(gUnk_08267940, 5), u16 *, 0x1E);
}

u16 sub_0802594C(void) {
    return M2C_FIELD(sub_08006538(gUnk_08267940, 5), u16 *, 0x20);
}

u16 sub_08025960(void) {
    return M2C_FIELD(sub_08006538(gUnk_08267940, 5), u16 *, 0x22);
}

INCLUDE_ASM("asm/nonmatchings/code_080250E4", sub_08025974);

INCLUDE_ASM("asm/nonmatchings/code_080250E4", sub_08025A30);

INCLUDE_ASM("asm/nonmatchings/code_080250E4", sub_08025A84);

INCLUDE_ASM("asm/nonmatchings/code_080250E4", sub_08025AEC);

INCLUDE_ASM("asm/nonmatchings/code_080250E4", sub_08025CF8);

s32 sub_08025D54(u8 *arg0, s32 arg1) {
    sub_08052E50((s32) (arg0 + M2C_FIELD(arg0, s32 *, 0x14)), M2C_FIELD(arg0, s32 *, 0x10), arg1);
    return M2C_FIELD(arg0, s32 *, 0x10);
}

INCLUDE_ASM("asm/nonmatchings/code_080250E4", sub_08025D6C);

INCLUDE_ASM("asm/nonmatchings/code_080250E4", sub_08025E48);

void sub_08025F00(void) {
    sub_08054F94(0, 0x7FFF);
}

INCLUDE_ASM("asm/nonmatchings/code_080250E4", sub_08025F14);

INCLUDE_ASM("asm/nonmatchings/code_080250E4", sub_08025FA8);

INCLUDE_ASM("asm/nonmatchings/code_080250E4", sub_08026040);

s32 sub_080260FC(s32 arg0, s32 arg1) {
    u8 *temp_r0;

    temp_r0 = sub_08006538(gUnk_08267940, 6);
    sub_0804E5EC(temp_r0, arg0 << 5, 1);
    sub_0804E97C(temp_r0, arg1, 1, 1);
    return 4;
}

INCLUDE_ASM("asm/nonmatchings/code_080250E4", sub_08026130);

void sub_080262C0(u8 *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x22) != 0) {
        sub_08052E50((s32) (arg0 + 0x180), 0x500, 0x9800);
        return;
    }
    sub_08052E50((s32) (arg0 + 0x180), 0x500, 0x9000);
}

INCLUDE_ASM("asm/nonmatchings/code_080250E4", sub_080262F8);

void sub_0802633C(u8 *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x23) != 0) {
        sub_08052E50((s32) (arg0 + 0x980), 0x500, 0x7800);
        return;
    }
    sub_08052E50((s32) (arg0 + 0x980), 0x500, 0x3800);
}

INCLUDE_ASM("asm/nonmatchings/code_080250E4", sub_08026374);

void sub_08026400(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r4 = (arg2 % 3) * 0x50;
    temp_r5 = (arg2 / 3) << 6;
    sub_08025FA8(2, temp_r4 - 1, temp_r5 + 0x16);
    sub_08025FA8(3, 2, 0);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) ((temp_r4 + 0x26) << 8);
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) ((temp_r5 + 0x38) << 8);
    M2C_FIELD(arg0, s32 *, 0x48) = (s32) ((temp_r4 + 0x48) << 8);
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = (s32) ((temp_r5 + 0x54) << 8);
}

INCLUDE_ASM("asm/nonmatchings/code_080250E4", sub_08026460);

INCLUDE_ASM("asm/nonmatchings/code_080250E4", sub_08026490);

INCLUDE_ASM("asm/nonmatchings/code_080250E4", sub_080267F4);
