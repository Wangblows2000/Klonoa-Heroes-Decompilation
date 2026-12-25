#include "global.h"

INCLUDE_ASM("asm/nonmatchings/code_08056554", sub_08056554);

INCLUDE_ASM("asm/nonmatchings/code_08056554", sub_08056594);

INCLUDE_ASM("asm/nonmatchings/code_08056554", sub_0805671C);

INCLUDE_ASM("asm/nonmatchings/code_08056554", sub_080568F0);

void sub_08056918(void) {
    sub_08064BF0(0x40U);
}

void sub_08056924(void) {
    sub_08064C58(3U, (s32) sub_08054DA8(0));
}

void sub_08056938(void) {
    sub_08054DA8(0);
}

INCLUDE_ASM("asm/nonmatchings/code_08056554", sub_08056944);

INCLUDE_ASM("asm/nonmatchings/code_08056554", sub_080569B0);

INCLUDE_ASM("asm/nonmatchings/code_08056554", sub_08056B00);

INCLUDE_ASM("asm/nonmatchings/code_08056554", sub_08056C5C);

INCLUDE_ASM("asm/nonmatchings/code_08056554", sub_08056CB8);

INCLUDE_ASM("asm/nonmatchings/code_08056554", sub_08056DC8);

INCLUDE_ASM("asm/nonmatchings/code_08056554", sub_08056EF8);

INCLUDE_ASM("asm/nonmatchings/code_08056554", sub_08056F3C);

INCLUDE_ASM("asm/nonmatchings/code_08056554", sub_08056F78);

void sub_08056FF4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    sub_08056F3C(arg0, arg1, 0x30, (arg2 * 0x10) + 0x12, arg3);
    sub_08056F78(arg0, arg1, arg2);
}

INCLUDE_ASM("asm/nonmatchings/code_08056554", sub_08057020);

INCLUDE_ASM("asm/nonmatchings/code_08056554", sub_080570A4);

INCLUDE_ASM("asm/nonmatchings/code_08056554", sub_0805712C);

INCLUDE_ASM("asm/nonmatchings/code_08056554", sub_080572B4);

INCLUDE_ASM("asm/nonmatchings/code_08056554", sub_08057300);

INCLUDE_ASM("asm/nonmatchings/code_08056554", sub_080574A4);

INCLUDE_ASM("asm/nonmatchings/code_08056554", sub_0805765C);

INCLUDE_ASM("asm/nonmatchings/code_08056554", sub_080576F4);

INCLUDE_ASM("asm/nonmatchings/code_08056554", sub_08057A3C);

INCLUDE_ASM("asm/nonmatchings/code_08056554", sub_08057B4C);

INCLUDE_ASM("asm/nonmatchings/code_08056554", sub_08057C64);

INCLUDE_ASM("asm/nonmatchings/code_08056554", sub_08057D74);

INCLUDE_ASM("asm/nonmatchings/code_08056554", sub_08057EB0);

INCLUDE_ASM("asm/nonmatchings/code_08056554", sub_08057FFC);

INCLUDE_ASM("asm/nonmatchings/code_08056554", sub_080584DC);

INCLUDE_ASM("asm/nonmatchings/code_08056554", sub_08058CB0);

INCLUDE_ASM("asm/nonmatchings/code_08056554", sub_08058CFC);

INCLUDE_ASM("asm/nonmatchings/code_08056554", sub_08058D50);

void sub_08058DA0(s32 arg0) {
    M2C_FIELD(gUnk_030069D0, s32 *, 4) = arg0;
}

s32 sub_08058DAC(void) {
    return M2C_FIELD(gUnk_030069D0, s32 *, 4);
}

void sub_08058DB8(s32 arg0)
{
  M2C_FIELD(gUnk_030069D0, u16 *, 0x428) |= 1 << arg0;
}

void sub_08058DD0(s32 arg0) {
    M2C_FIELD(gUnk_030069D0, u16 *, 0x428) = (u16) (M2C_FIELD(gUnk_030069D0, u16 *, 0x428) & ~(1 << arg0));
}

void sub_08058DE8(s32 arg0, s32 arg1)
{
  u8 *temp_r3;
  temp_r3 = (0xA4 * arg0) + gUnk_030069E4;
  if (arg1 > M2C_FIELD(temp_r3, u16 *, 0))
  {
    M2C_FIELD(gUnk_030069E4, u16 *, 0x416) |= 1 << arg0;
  }
  M2C_FIELD(temp_r3, u16 *, 0) = (u16) arg1;
}

u16 sub_08058E1C(s32 arg0) {
    return M2C_FIELD(((arg0 * 0xA4) + gUnk_030069E4), u16 *, 0);
}

s8 sub_08058E2C(s32 arg0)
{
  s32 v2;
  u8 *priv0;
  if (arg0 <= (v2 = 0x0))
  {
    return -1U;
  }
  else
  {
    v2 = 0x44;
    priv0 = (arg0 + gUnk_030069D0) + v2;
    v2 = M2C_FIELD(priv0, s8 *, 0x34d);
    return v2;
  }
}

INCLUDE_ASM("asm/nonmatchings/code_08056554", sub_08058E54);

INCLUDE_ASM("asm/nonmatchings/code_08056554", sub_08058EE8);

INCLUDE_ASM("asm/nonmatchings/code_08056554", sub_08058F58);
