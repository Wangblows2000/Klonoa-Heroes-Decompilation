#include "global.h"

s32 sub_08031160(u8 *arg0, u8 *arg1)
{
  gUnk_0300003C = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, s32 *, 0x198) |= 0x1000;
  sub_08033854(arg1 + 0x1D0, M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2));
  M2C_FIELD(arg0, void **, 0xB4) += 4;
  return 1;
}

INCLUDE_ASM("asm/nonmatchings/code_08031160", sub_0803119C);

INCLUDE_ASM("asm/nonmatchings/code_08031160", sub_08031220);

INCLUDE_ASM("asm/nonmatchings/code_08031160", sub_0803127C);

s32 sub_08031370(u8 *arg0, u8 *arg1)
{
  gUnk_03000038 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, s32 *, 0x108) = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 2);
  M2C_FIELD(arg1, s32 *, 0xE4) = M2C_FIELD(arg1, s32 *, 0xE4) | 2;
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 4);
  return 1;
}

INCLUDE_ASM("asm/nonmatchings/code_08031160", sub_080313A0);

INCLUDE_ASM("asm/nonmatchings/code_08031160", sub_08031424);

INCLUDE_ASM("asm/nonmatchings/code_08031160", sub_08031468);

INCLUDE_ASM("asm/nonmatchings/code_08031160", sub_080314B8);

s32 sub_080314FC(u8 *arg0, s32 arg1) {
    sub_0802CCF8(arg1 + 0x334, 2U, 0x5280);
    M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (M2C_FIELD(arg0, s32 *, 0xB4) + 4);
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/code_08031160", sub_08031520);

INCLUDE_ASM("asm/nonmatchings/code_08031160", sub_08031598);

INCLUDE_ASM("asm/nonmatchings/code_08031160", sub_080315FC);

INCLUDE_ASM("asm/nonmatchings/code_08031160", sub_08031644);

INCLUDE_ASM("asm/nonmatchings/code_08031160", sub_0803168C);

s32 sub_080316DC(u8 *arg0, u8 *arg1)
{
  gUnk_0300003C = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, s32 *, 0xE4) = (s32) (M2C_FIELD(arg1, s32 *, 0xE4) | 0x10);
  M2C_FIELD(arg1, s32 *, 0x108) = (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2);
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 4);
  return 1;
}

s32 sub_0803170C(u8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (M2C_FIELD(arg0, s32 *, 0xB4) + 4);
    return 1;
}

s32 sub_08031718(u8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (M2C_FIELD(arg0, s32 *, 0xB4) + 4);
    return 1;
}

s32 sub_08031724(u8 *arg0, u8 *arg1)
{
  gUnk_0300003C = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, s32 *, 0xE4) |= 0x100;
  M2C_FIELD(arg1, s32 *, 0x108) = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2);
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (4 + M2C_FIELD(arg0, void **, 0xB4));
  return 1;
}

s32 sub_08031758(u8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (M2C_FIELD(arg0, s32 *, 0xB4) + 4);
    return 1;
}

s32 sub_08031764(u8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (M2C_FIELD(arg0, s32 *, 0xB4) + 4);
    return 1;
}

s32 sub_08031770(u8 *arg0, u8 *arg1)
{
  gUnk_0300003C = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, u16 *, 0x1A8) = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2);
  M2C_FIELD(arg0, void **, 0xB4) = M2C_FIELD(arg0, void **, 0xB4) + 4;
  return 1U;
}

s32 sub_08031794(s32 arg0) {
    return (arg0 * 0x28) + 0x28;
}

s32 sub_080317A0(u8 *arg0, u8 *arg1) {
    sub_0802FCEC(arg0, (s32) (arg0 + 4), 4);
    M2C_FIELD(arg0, s32 *, 0) = sub_08031794(M2C_FIELD(arg1, s32 *, 0x104)) << 8;
    return 1;
}

s32 sub_080317C8(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg0, s8 *, 0xD3) = (s8) ((M2C_FIELD(arg1, s32 *, 0x104) + 3) & 0xF);
    M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (M2C_FIELD(arg0, s32 *, 0xB4) + 4);
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/code_08031160", sub_080317E8);

s32 sub_08031844(u8 *arg0, u8 *arg1)
{
  gUnk_03000038 = M2C_FIELD(arg0, void **, 0xB4);
  if (M2C_FIELD(arg1, u16 *, 0x312) != M2C_FIELD(arg1, s32 *, 0x104))
  {
    M2C_FIELD(arg0, void **, 0xB4) = M2C_FIELD(arg0, void **, 0xB4) + (M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 2) * 4U);
  }
  else
  {
    M2C_FIELD(arg0, void **, 0xB4) = M2C_FIELD(arg0, void **, 0xB4) + 4;
  }
  return 1;
}

INCLUDE_ASM("asm/nonmatchings/code_08031160", sub_08031880);

INCLUDE_ASM("asm/nonmatchings/code_08031160", sub_080318C4);

INCLUDE_ASM("asm/nonmatchings/code_08031160", sub_0803191C);

INCLUDE_ASM("asm/nonmatchings/code_08031160", sub_08031988);

INCLUDE_ASM("asm/nonmatchings/code_08031160", sub_080319BC);

s32 sub_08031AC4(u8 *arg0)
{
  gUnk_0300003C = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg0, s8 *, 0xDE) = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2);
  M2C_FIELD(arg0, void **, 0xB4) += 4;
  return 1;
}

s32 sub_08031AE4(u8 *arg0, u8 *arg1)
{
  gUnk_0300003C = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, u16 *, 0x1AA) = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2);
  if (M2C_FIELD(arg1, u16 *, 0x1AA) == 0x18)
  {
    sub_08034184();
  }
  sub_0803411C(M2C_FIELD(arg1, u16 *, 0x1AA));
  M2C_FIELD(arg0, void **, 0xB4) += 4;
  return 1;
}

s32 sub_08031B20(u8 *arg0, u8 *arg1)
{
  gUnk_03000040 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, u16 *, 0x1AA) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2);
  sub_0803411C(M2C_FIELD(arg1, u16 *, 0x1AA));
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 8);
  return 1;
}

s32 sub_08031B50(u8 *arg0)
{
  gUnk_0300003C = M2C_FIELD(arg0, void **, 0xB4);
  sub_08034104(M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2));
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 4);
  return 1;
}

s32 sub_08031B74(u8 *arg0, u8 *arg1) {
    u16 temp_r0;

    temp_r0 = M2C_FIELD(arg1, u16 *, 0x1AA);
    if (temp_r0 != 0x18) {
        sub_08034134(temp_r0);
    } else {
        sub_08034190();
    }
    M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (M2C_FIELD(arg0, s32 *, 0xB4) + 4);
    return 1;
}

s32 sub_08031BA0(u8 *arg0, u8 *arg1)
{
  u8 *temp_r3;
  gUnk_0300003C = M2C_FIELD(arg0, void **, 0xB4);
  temp_r3 = M2C_FIELD(arg0, void **, 0xB4);
  if (0x18 != M2C_FIELD(arg1, u16 *, 0x1AA))
  {
    sub_0803414C(M2C_FIELD(temp_r3, u16 *, 2));
  }
  else
  {
    sub_08034168(M2C_FIELD(temp_r3, u16 *, 2));
  }
  M2C_FIELD(arg0, void **, 0xB4) += 4;
  return 1;
}

s32 sub_08031BDC(u8 *arg0, u8 *arg1)
{
  gUnk_0300003C = M2C_FIELD(arg0, void **, 0xB4);
  if (M2C_FIELD(arg1 + 0x44, u16 *, 0x166) != 0x18)
  {
    sub_0803419C((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2));
  }
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 4);
  return 1;
}

INCLUDE_ASM("asm/nonmatchings/code_08031160", sub_08031C0C);

void *sub_08031C2C(u8 *arg0, u16 arg1)
{
  s32 var_r3;
  var_r3 = 0;
  loop_1:
  if ((M2C_FIELD(arg0, u8 *, 2) != 0) && (M2C_FIELD(arg0, u16 *, 0) == arg1))
  {
    return arg0;
  }

  var_r3 += 1;
  arg0 += 4;
  if (var_r3 > 1)
  {
    return 0;
  }
  goto loop_1;
}

void sub_08031C54(u8 *arg0) {
    s32 var_r5;
    u8 *var_r4;

    var_r4 = arg0;
    var_r5 = 1;
    do {
        if (M2C_FIELD(var_r4, u8 *, 2) != 0) {
            sub_080341DC(M2C_FIELD(var_r4, u16 *, 0));
            M2C_FIELD(var_r4, u8 *, 2) = 0U;
        }
        var_r5 -= 1;
        var_r4 += 4;
    } while (var_r5 >= 0);
}

s32 sub_08031C78(u8 *arg0, s32 arg1) {
    u8 *temp_r0;

    gUnk_0300003C = M2C_FIELD(arg0, void **, 0xB4);
    temp_r0 = sub_08031C0C(arg1 + 0x1B0);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, u16 *, 0) = (u16) M2C_FIELD(gUnk_0300003C, u16 *, 2);
        M2C_FIELD(temp_r0, s8 *, 2) = 1;
        sub_080341C4(M2C_FIELD(gUnk_0300003C, u16 *, 2));
    }
    M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 4);
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/code_08031160", sub_08031CBC);

void *sub_08031CFC(u8 *arg0, s32 arg1) {
    u8 *temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xB4) + ((s32) (arg1 << 0x10) >> 0xE);
    return temp_r0 + (M2C_FIELD(temp_r0, s32 *, 0) * 4);
}
