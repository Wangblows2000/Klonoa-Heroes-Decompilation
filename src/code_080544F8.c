#include "global.h"

INCLUDE_ASM("asm/nonmatchings/code_080544F8", sub_080544F8);

INCLUDE_ASM("asm/nonmatchings/code_080544F8", sub_0805454C);

INCLUDE_ASM("asm/nonmatchings/code_080544F8", sub_080547DC);

INCLUDE_ASM("asm/nonmatchings/code_080544F8", sub_08054804);

INCLUDE_ASM("asm/nonmatchings/code_080544F8", sub_080549DC);

void sub_08054A00(void)
{
  M2C_FIELD(gUnk_03005F60, s8 *, 0) = 0;
  M2C_FIELD(gUnk_03005F60, s8 *, 1) = 0;
  M2C_FIELD(gUnk_03005F60, s32 *, 0x38) = 0;
  M2C_FIELD(gUnk_03005F60, s16 *, 0x56) = 0;
  M2C_FIELD(gUnk_03005F60, s16 *, 0x58) = 0;
  M2C_FIELD(gUnk_03005F60, s8 *, 5) = 0;
  sub_08054AE0();
  sub_08055004();
}

INCLUDE_ASM("asm/nonmatchings/code_080544F8", sub_08054A2C);

INCLUDE_ASM("asm/nonmatchings/code_080544F8", sub_08054AA4);

INCLUDE_ASM("asm/nonmatchings/code_080544F8", sub_08054AE0);

void sub_08054B18(s32 arg0, s32 arg1) {
    M2C_FIELD(gUnk_03005F60, s16 *, 0x10) = (s16) arg0;
    M2C_FIELD(gUnk_03005F60, s16 *, 0x12) = (s16) arg1;
}

INCLUDE_ASM("asm/nonmatchings/code_080544F8", sub_08054B24);

void sub_08054BD4(void) {

}

void sub_08054BD8(void) {
    gUnk_03007FF8 = 1;
}

void sub_08054BE4(void) {
    (*(u16 *) &gUnk_03007FF8) &= 0xFFFE;
}

INCLUDE_ASM("asm/nonmatchings/code_080544F8", sub_08054BF8);

INCLUDE_ASM("asm/nonmatchings/code_080544F8", sub_08054C38);

void sub_08054CE4(void) {
    ((s32 (*)()) (M2C_FIELD(gUnk_03005F60, s32 (**)(), 0x38)))();
}

void sub_08054CF8(s32 arg0) {
    M2C_FIELD(gUnk_03005F60, s32 *, 0x38) = arg0;
    if (arg0 == 0) {
        M2C_FIELD(gUnk_03005F60, s32 *, 0x38) = (s32) sub_08054BD4;
    }
}

void sub_08054D14(void) {
    sub_08054BE4();
    M2C_FIELD(gUnk_03005F60, s16 *, 0x50) = 0;
    VBlankIntrWait();
}

void sub_08054D30(void) {
    M2C_FIELD((s16 *)0x04000202, s16 *, 0) = 2;
    gUnk_03007FF8 = 2;
}

void sub_08054D44(void) {
    (*(u16 *) &gUnk_03007FF8) &= 0xFFFD;
}

void sub_08054D58(s32 arg0) {
    M2C_FIELD(gUnk_03005F60, s32 *, 0x3C) = arg0;
    if (arg0 == 0) {
        M2C_FIELD(gUnk_03005F60, s32 *, 0x3C) = (s32) sub_08054BD4;
    }
}

void sub_08054D74(void) {
    ((s32 (*)()) (M2C_FIELD(gUnk_03005F60, s32 (**)(), 0x3C)))();
}

void sub_08054D88(void) {
    ((s32 (*)()) (M2C_FIELD(gUnk_03005F60, s32 (**)(), 0x44)))();
    M2C_FIELD(gUnk_03003670, s16 *, 0xD8) = 1;
}

void *sub_08054DA8(s32 arg0) {
    M2C_FIELD(gUnk_03005F60, s32 *, 0x44) = arg0;
    if (arg0 == 0) {
        M2C_FIELD(gUnk_03005F60, s32 *, 0x44) = (s32) sub_08054BD4;
    }
    return gUnk_03005F60 + 0x44;
}

void sub_08054DC8(void) {
loop_1:
    goto loop_1;
}

void sub_08054DCC(s32 arg0) {
    s32 temp_r1;

    temp_r1 = arg0 & 0x7FFF;
    if (temp_r1 != 0) {
        gUnk_030019C8 = temp_r1;
        return;
    }
    gUnk_030019C8 = 1;
}

s32 sub_08054DF8(void) {
    s32 temp_r0;

    temp_r0 = ((0x41C64E6D * gUnk_030019C8) + 0x3039) & 0x7FFFFFFF;
    gUnk_030019C8 = temp_r0;
    return temp_r0;
}

void sub_08054E1C(s32 arg0) {
    gUnk_030019C8 = arg0;
}

s32 sub_08054E28(void) {
    return gUnk_030019C8;
}

INCLUDE_ASM("asm/nonmatchings/code_080544F8", sub_08054E34);

INCLUDE_ASM("asm/nonmatchings/code_080544F8", sub_08054EB4);

void sub_08054EE4(s32 arg0, s32 arg1, s32 arg2) {
    if (((s32) gUnk_03001A84 <= 0xE) && ((arg2 != 0) || (M2C_FIELD((arg0 + gUnk_030019D0), u8 *, 0) == 0))) {
        sub_08054E34(arg0, arg2);
        sub_08054FA8((s32) gUnk_03001A84, 1, (u16 *) arg1);
        gUnk_03001A84 = (u8) gUnk_03001A84 + 1;
    }
}

u8 sub_08054F2C(s32 arg0) {
    return M2C_FIELD((arg0 + gUnk_030019D0), u8 *, 0);
}

INCLUDE_ASM("asm/nonmatchings/code_080544F8", sub_08054F38);

u16 sub_08054F80(s32 arg0, s32 arg1)
{
  u8 *v0;
  v0 = gUnk_03002A88;
  return M2C_FIELD(((arg0 + (arg1 << 8)) << 1) + v0, s16 *, 0);
}

s32 sub_08054F94(s32 arg0, s32 arg1)
{
  u8 *v0;
  u8 *temp_r0;
  v0 = gUnk_03001A88;
  temp_r0 = (arg0 * 8) + v0;
  M2C_FIELD(temp_r0, s16 *, 4) = (s16) arg1;
  M2C_FIELD(temp_r0, s8 *, 0) = 1;
  return (s32) temp_r0;
}

INCLUDE_ASM("asm/nonmatchings/code_080544F8", sub_08054FA8);

void sub_08054FD4(s32 arg0, s32 arg1, s32 arg2, u8 *arg3) {
    s32 var_r2;
    u8 *var_r3;
    u8 *var_r1;

    var_r3 = arg3;
    var_r1 = (((arg0 * 0x10) + (arg1 << 8)) * 8) + gUnk_03001A88;
    var_r2 = arg2 * 0x10;
    if (var_r2 > 0) {
        do {
            M2C_FIELD(var_r1, u16 *, 4) = (u16) M2C_FIELD(var_r3, u16 *, 0);
            M2C_FIELD(var_r1, s8 *, 0) = 1;
            var_r2 -= 1;
            var_r1 += 8;
            var_r3 += 2;
        } while (var_r2 != 0);
    }
}

INCLUDE_ASM("asm/nonmatchings/code_080544F8", sub_08055004);

INCLUDE_ASM("asm/nonmatchings/code_080544F8", sub_08055028);

INCLUDE_ASM("asm/nonmatchings/code_080544F8", sub_08055044);

INCLUDE_ASM("asm/nonmatchings/code_080544F8", sub_08055090);

INCLUDE_ASM("asm/nonmatchings/code_080544F8", sub_080550B0);

void sub_080550D8(s32 arg0, u16 arg1)
{
  u8 *v0;
  if ((0xFC000000 + arg0) <= 0x60U)
  {
    v0 = gUnk_03002E88;
    M2C_FIELD((((0xFC000000 + arg0) >> 1) * 2) + v0, u16 *, 0) = arg1;
  }
}
