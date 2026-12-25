#include "global.h"

void *sub_08006538(u8 *arg0, s32 arg1) {
    s32 temp_r0;
    u8 *temp_r3;

    temp_r0 = M2C_FIELD(arg0, s16 *, 2) * 4;
    temp_r3 = arg0 + (temp_r0 + 4);
    return temp_r3 + temp_r0 + M2C_FIELD(((arg1 * 4) + temp_r3), s32 *, 0);
}

s16 sub_08006550(u8 *arg0) {
    return M2C_FIELD(arg0, s16 *, 2);
}

s32 sub_08006558(s32 arg0, s32 arg1)
{
  s32 v1;
  s32 v0;
  v1 = arg0 + 4;
  v0 = M2C_FIELD((4 * arg1) + v1, s32 *, 0);
  return v0;
}

s32 sub_08006564(u8 *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0) == 1) && ((s32) M2C_FIELD(arg0, s32 *, 4) > 0) && ((s32) M2C_FIELD(arg0, s32 *, 0xC) > 0) && ((s32) M2C_FIELD(M2C_FIELD(arg0, s16 **, 0x38), s16 *, 0) > 0)) {
        return 1;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/code_08006538", sub_08006590);

INCLUDE_ASM("asm/nonmatchings/code_08006538", sub_08006604);

s32 sub_08006660(u8 *arg0)
{
  s32 temp_r1;
  s32 temp_r2;
  u8 *temp_r4;
  temp_r4 = M2C_FIELD(gUnk_03003670, void **, 0x134);
  if (sub_08006564(temp_r4) != 0)
  {
    temp_r2 = (M2C_FIELD(temp_r4, s32 *, 4) - M2C_FIELD(arg0, s32 *, 4)) >> 8;
    temp_r1 = ((s32) (M2C_FIELD(temp_r4, s32 *, 0xC) - M2C_FIELD(arg0, s32 *, 0xC))) >> 8;
    return (temp_r2 * temp_r2) + (temp_r1 * temp_r1);
  }
  return -1;
}

u8 sub_080066A8(s32 arg0)
{
  u8 *v2;
  u8 v1;
  u8 *v0;
  v2 = gUnk_0806815C;
  v0 = (7 & arg0) + v2;
  v1 = M2C_FIELD(v0, u8 *, 0);
  return v1;
}

s32 sub_080066B8(s32 arg0)
{
  s32 sp0[3];
  u8 *temp_r0;
  temp_r0 = sub_08006604((void *) arg0, 0xB504);
  if (temp_r0 != 0)
  {
    return sub_08053200(arg0 + 4, temp_r0 + 4, (u8 *) sp0);
  }
  return 0;
}

s32 sub_080066E8(s32 arg0)
{
  s32 sp0[3];
  u8 *temp_r0;
  temp_r0 = sub_08006604((void *) arg0, 0xB504);
  if (temp_r0)
  {
    return sub_080532FC(arg0 + 4, temp_r0 + 4, (u8 *) sp0);
  }
  return 0;
}

s32 sub_08006718(s32 arg0)
{
  u8 *temp_r0;
  temp_r0 = sub_08006604((void *) arg0, 0xB504);
  if (temp_r0 != 0)
  {
    return (s32) sub_08006C50(arg0 + 4, temp_r0 + 4);
  }
  return 0x40;
}

u16 sub_08006740(u8 *arg0)
{
  s32 temp_r1;
  s32 temp_r2;
  u8 *temp_r0;
  temp_r0 = sub_08006604(arg0, 0xB504);
  if (temp_r0 != 0)
  {
    temp_r2 = ((s32) (M2C_FIELD(temp_r0, s32 *, 4) - M2C_FIELD(arg0, s32 *, 4))) >> 8;
    temp_r1 = ((s32) (M2C_FIELD(temp_r0, s32 *, 0xC) - M2C_FIELD(arg0, s32 *, 0xC))) >> 8;
    return Sqrt((temp_r2 * temp_r2) + (temp_r1 * temp_r1));
  }
  return 0U;
}

INCLUDE_ASM("asm/nonmatchings/code_08006538", sub_08006784);

s32 sub_080067BC(s32 arg0, s32 arg1) {
    s32 temp_r1;

    temp_r1 = arg0 - arg1;
    if ((u32) (temp_r1 - 1) > 3U) {
        if (((temp_r1 > -4) && (temp_r1 < 0)) || ((u32) (temp_r1 - 5) <= 2U)) {
            return -1;
        }
        if ((u32) (temp_r1 + 7) > 3U) {
            return 0;
        }
        goto block_7;
    }
block_7:
    return 1;
}

u8 sub_080067F0(s32 arg0, s32 arg1)
{
  s32 v0;
  v0 = 0;
  if (((((M2C_FIELD(gUnk_0300367C, s32 *, 8) != v0) && (arg0 >= v0)) && (arg0 < ((s32) M2C_FIELD(gUnk_0300367C, s16 *, 0x10)))) && (arg1 >= v0)) && (arg1 < ((s32) M2C_FIELD(gUnk_0300367C, s16 *, 0x12))))
  {
    v0 = M2C_FIELD(M2C_FIELD(gUnk_0300367C, s32 *, 8) + ((arg0 >> 5) + ((arg1 >> 5U) * (((s32) (((u16) M2C_FIELD(gUnk_0300367C, s16 *, 0x10)) << 0x10)) >> 0x15))), u8 *, 0);
    if (v0 != 0xB)
    {
      if (((u32) v0) > 0xFU)
      {
        if (v0 != 0x10)
        {
          goto block_8;
        }
        goto block_9;
      }
      return v0;
    }
    block_8:
    return 0U;

  }
  block_9:
  v0 = 6;

  return v0;
}

void sub_08006844(s32 arg0, s32 arg1, u8 arg2)
{
  s32 v1;
  s16 v0;
  if (((((M2C_FIELD(gUnk_0300367C, s32 *, 8) != 0) && (arg0 >= 0)) && (arg0 < ((s32) M2C_FIELD(gUnk_0300367C, s16 *, 0x10)))) && (arg1 >= 0)) && (arg1 < ((s32) M2C_FIELD(gUnk_0300367C, s16 *, 0x12))))
  {
    v0 = M2C_FIELD(gUnk_0300367C, s16 *, 0x10);
    v1 = arg0;
    M2C_FIELD(M2C_FIELD(gUnk_0300367C, s32 *, 8) + ((v1 >> 5) + ((arg1 >> 5) * (((s32) (((u16) v0) << 0x10)) >> 0x15))), u8 *, 0) = arg2;
    return;
  }
  return;
}

u8 sub_0800688C(s32 arg0, u8 arg1) {
    return arg1;
}

INCLUDE_ASM("asm/nonmatchings/code_08006538", sub_08006894);

u8 sub_08006A38(s32 arg0, s32 arg1) {
    if (((u32) (arg1 - 6) <= 1U) || (arg1 == 0)) {
        return M2C_FIELD((arg1 + gUnk_080681E4), u8 *, 0);
    }
    return sub_08006894((void *) arg0, (u32) arg1);
}

u8 sub_08006A64(s32 arg0, u32 arg1)
{
  if (arg1 <= 2U)
  {
    return M2C_FIELD(arg1 + gUnk_080681EC, u8 *, 0);
  }
  return sub_08006894(arg0, arg1);
}

u8 sub_08006A84(s32 arg0, s32 arg1)
{
  if (2U >= ((u32) (arg1 - 4)))
  {
    return M2C_FIELD(arg1 + gUnk_080681F4, u8 *, 0);
  }
  return sub_08006894((void *) arg0, (u32) arg1);
}

u8 sub_08006AA8(s32 arg0, s32 arg1)
{
  u8 *v0;
  if (((u32) (arg1 - 2)) <= 2U)
  {
    v0 = arg1 + gUnk_080681FC;
    return M2C_FIELD(v0, u8 *, 0);
  }
  return sub_08006894((void *) arg0, (u32) arg1);
}

INCLUDE_ASM("asm/nonmatchings/code_08006538", sub_08006ACC);

INCLUDE_ASM("asm/nonmatchings/code_08006538", sub_08006AF8);

INCLUDE_ASM("asm/nonmatchings/code_08006538", sub_08006B48);

INCLUDE_ASM("asm/nonmatchings/code_08006538", sub_08006BDC);

INCLUDE_ASM("asm/nonmatchings/code_08006538", sub_08006C18);

u32 sub_08006C50(u8 *arg0, u8 *arg1) {
    return (u32) (ArcTan2((s16) ((s32) ((M2C_FIELD(arg1, s32 *, 0) - M2C_FIELD(arg0, s32 *, 0)) << 8) >> 0x10), (s16) ((s32) ((M2C_FIELD(arg1, s32 *, 8) - M2C_FIELD(arg0, s32 *, 8)) << 8) >> 0x10)) << 0x10) >> 0x18;
}

s32 sub_08006C74(void) {
    return 0;
}

s32 sub_08006C78(void) {
    return 1;
}

s32 sub_08006C7C(s32 arg0, s32 arg1)
{
  if (((s32) ((0x1FFF & arg0) + (arg1 & 0x1FFF))) <= 0x2000)
  {
    return 0;
  }
  return 2;
}

s32 sub_08006CA0(s32 arg0, s32 arg1)
{
  if (((0x1FFF & arg0) - (arg1 & 0x1FFF)) >= 0)
  {
    return 0;
  }
  return 3;
}

s32 sub_08006CC0(s32 arg0, s32 arg1)
{
  if (0 >= ((s32) ((0x1FFF & arg0) - (arg1 & 0x1FFF))))
  {
    return 0;
  }
  return 4;
}

s32 sub_08006CE0(s32 arg0, s32 arg1)
{
  if (((s32) ((arg0 & 0x1FFF) + (arg1 & 0x1FFF))) > 0x1FFF)
  {
    return 0;
  }
  else
  {
    return 5;
  }
}

s32 sub_08006D00(void) {
    return 0;
}

s32 sub_08006D04(void) {
    return 1;
}

s32 sub_08006D08(s32 arg0, s32 arg1)
{
  if (((0x1FFF & arg0) + (arg1 & 0x1FFF)) <= 0x2000)
  {
    return 0;
  }
  else
  {
    return 1;
  }
}

s32 sub_08006D2C(s32 arg0, s32 arg1)
{
  if (((0x1FFF & arg0) - (arg1 & 0x1FFF)) >= 0)
  {
    return 0;
  }
  return 1;
}

s32 sub_08006D4C(s32 arg0, s32 arg1)
{
  if (((s32) ((0x1FFF & arg0) - (arg1 & 0x1FFF))) <= 0)
  {
    return 0;
  }
  return 1;
}

s32 sub_08006D6C(s32 arg0, s32 arg1)
{
  if (((arg0 & 0x1FFF) + (arg1 & 0x1FFF)) > 0x1FFF)
  {
    return 0;
  }
  return 1;
}

s32 sub_08006D8C(void) {
    return 2;
}

s32 sub_08006D90(s32 arg0, s32 arg1)
{
  if (((0x1FFF & arg0) + (0x1FFF & arg1)) <= 0x2000)
  {
    return 0;
  }
  return 2;
}

s32 sub_08006DB4(s32 arg0, s32 arg1)
{
  if (((s32) ((0x1FFF & arg0) - (arg1 & 0x1FFF))) >= 0)
  {
    return 0;
  }
  return 2;
}

s32 sub_08006DD4(s32 arg0, s32 arg1)
{
  if (((s32) ((0x1FFF & arg0) - (arg1 & 0x1FFF))) <= 0)
  {
    return 0;
  }
  return 2;
}

s32 sub_08006DF4(s32 arg0, s32 arg1)
{
  if (((s32) ((arg0 & 0x1FFF) + (arg1 & 0x1FFF))) > 0x1FFF)
  {
    return 0;
  }
  return 2;
}

s32 sub_08006E14(void) {
    return 0;
}

s32 sub_08006E18(s32 arg0, s32 arg1)
{
  if (((s32) ((0x1FFF & arg0) + (arg1 & 0x1FFF))) <= 0x2000)
  {
    return 1;
  }
  return 2;
}

s32 sub_08006E3C(s32 arg0, s32 arg1)
{
  if (((0x1FFF & arg0) - (arg1 & 0x1FFF)) > (-1))
  {
    return 1;
  }
  return 2;
}

s32 sub_08006E5C(s32 arg0, s32 arg1)
{
  if (((0x1FFF & arg0) - (arg1 & 0x1FFF)) <= 0)
  {
    return 1;
  }
  return 2;
}

s32 sub_08006E7C(s32 arg0, s32 arg1)
{
  if (((arg0 & 0x1FFF) + (arg1 & 0x1FFF)) > 0x1FFF)
  {
    return 1;
  }
  return 2;
}

s32 sub_08006E9C(s32 arg0, s32 arg1) {
    s32 sp0[16];

    memcpy(((u8 *) sp0), gUnk_08068204, 0x40U);
    return ((s32 (*)()) (M2C_FIELD((((u32) (sub_080067F0(arg0 >> 8, arg1 >> 8) << 0x18) >> 0x16) + ((u8 *) sp0)), s32 (**)(s32, s32), 0)))(arg0, arg1);
}

s32 sub_08006ED4(s32 arg0, s32 arg1) {
    s32 sp0[16];

    memcpy(((u8 *) sp0), gUnk_08068244, 0x40U);
    return ((s32 (*)()) (M2C_FIELD((((u32) (sub_080067F0(arg0 >> 8, arg1 >> 8) << 0x18) >> 0x16) + ((u8 *) sp0)), s32 (**)(s32, s32), 0)))(arg0, arg1);
}

INCLUDE_ASM("asm/nonmatchings/code_08006538", sub_08006F0C);

INCLUDE_ASM("asm/nonmatchings/code_08006538", sub_08007298);

INCLUDE_ASM("asm/nonmatchings/code_08006538", sub_08007624);

INCLUDE_ASM("asm/nonmatchings/code_08006538", sub_08007718);

u16 sub_080077A0(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r2;
    u16 temp_r4;

    temp_r0 = (s32) M2C_FIELD(arg0, s32 *, 0) >> 8;
    temp_r1 = (s32) M2C_FIELD(arg0, s32 *, 4) >> 8;
    temp_r2 = (s32) M2C_FIELD(arg0, s32 *, 8) >> 8;
    temp_r4 = Sqrt((temp_r0 * temp_r0) + (temp_r1 * temp_r1) + (temp_r2 * temp_r2));
    M2C_FIELD(arg0, s32 *, 0) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0) / (s32) temp_r4);
    M2C_FIELD(arg0, s32 *, 4) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 4) / (s32) temp_r4);
    M2C_FIELD(arg0, s32 *, 8) = (s32) ((s32) M2C_FIELD(arg0, s32 *, 8) / (s32) temp_r4);
    return temp_r4;
}

INCLUDE_ASM("asm/nonmatchings/code_08006538", sub_080077F4);

INCLUDE_ASM("asm/nonmatchings/code_08006538", sub_08007840);

INCLUDE_ASM("asm/nonmatchings/code_08006538", sub_080078CC);

INCLUDE_ASM("asm/nonmatchings/code_08006538", sub_08007910);

INCLUDE_ASM("asm/nonmatchings/code_08006538", sub_08007954);

INCLUDE_ASM("asm/nonmatchings/code_08006538", sub_080079B8);

s32 sub_08007A34(u8 *arg0)
{
  s32 temp_r0;
  s32 temp_r0_2;
  s32 temp_r1;
  temp_r1 = M2C_FIELD(arg0, s32 *, 0);
  if (temp_r1 > 0)
  {
    temp_r0 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r0 > 0)
    {
      return 7;
    }
    if (temp_r0 < 0)
    {
      return 5;
    }
    return 6;
  }
  if (0 > temp_r1)
  {
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r0_2 > 0)
    {
      return 1;
    }
    if (temp_r0_2 < 0)
    {
      return 3;
    }
    return 2;
  }
  if ((M2C_FIELD(arg0, s32 *, 8) > 0) || (M2C_FIELD(arg0, s32 *, 8) >= 0))
  {
    return 0;
  }
  return 4;
}

INCLUDE_ASM("asm/nonmatchings/code_08006538", sub_08007A80);

void *sub_08007B04(u8 *arg0, s32 arg1)
{
  u8 *temp_r0;
  temp_r0 = sub_08024888(0x8A, 0x8A);
  if (temp_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = sub_08007A80;
  sub_08034898(M2C_FIELD(temp_r0, void **, 0x34), 8);
  M2C_FIELD(temp_r0, s32 *, 0x44) = arg1;
  M2C_FIELD(temp_r0, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0);
  M2C_FIELD(temp_r0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 4);
  M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 8);
  M2C_FIELD(temp_r0, s8 *, 2) = 0;
  return temp_r0;
}

void *sub_08007B48(u8 *arg0, u8 *arg1, s32 arg2)
{
  u8 *temp_r0;
  if (0 == (temp_r0 = sub_08024888(0x8A, 0x8A)))
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = sub_08007A80;
  sub_08034898(M2C_FIELD(temp_r0, void **, 0x34), 8);
  M2C_FIELD(temp_r0, s32 *, 0x44) = arg2;
  M2C_FIELD(temp_r0, s32 *, 4) = M2C_FIELD(arg0, s32 *, 0);
  M2C_FIELD(temp_r0, s32 *, 8) = M2C_FIELD(arg0, s32 *, 4);
  M2C_FIELD(temp_r0, s32 *, 0xC) = M2C_FIELD(arg0, s32 *, 8);
  M2C_FIELD(temp_r0, s32 *, 0x10) = M2C_FIELD(arg1, s32 *, 0);
  M2C_FIELD(temp_r0 + 0x14, s32 *, 0x0) = M2C_FIELD(arg1, s32 *, 4);
  M2C_FIELD(temp_r0, s32 *, 0x18) = M2C_FIELD(arg1, s32 *, 8);
  M2C_FIELD(temp_r0, s8 *, 2) = 1;
  return temp_r0;
}

void *sub_08007B98(u8 *arg0, u8 *arg1, u8 *arg2, s32 arg3)
{
  u8 *temp_r0;
  temp_r0 = sub_08024888(0x8A, 0x8A);
  if (temp_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = sub_08007A80;
  sub_08034898(M2C_FIELD(temp_r0, void **, 0x34), 8);
  M2C_FIELD(temp_r0, s32 *, 0x44) = arg3;
  M2C_FIELD(temp_r0, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0);
  M2C_FIELD(temp_r0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 4);
  M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 8);
  M2C_FIELD(temp_r0, s32 *, 0x10) = (s32) M2C_FIELD(arg1, s32 *, 0);
  M2C_FIELD(temp_r0, s32 *, 0x14) = (s32) M2C_FIELD(arg1, s32 *, 4);
  M2C_FIELD(temp_r0, s32 *, 0x18) = (s32) M2C_FIELD(arg1, s32 *, 8);
  M2C_FIELD(temp_r0, s32 *, 0x1C) = (s32) M2C_FIELD(arg2, s32 *, 0);
  M2C_FIELD(temp_r0, s32 *, 0x20) = (s32) M2C_FIELD(arg2, s32 *, 4);
  M2C_FIELD(temp_r0, s32 *, 0x24) = (s32) M2C_FIELD(arg2, s32 *, 8);
  M2C_FIELD(temp_r0, s8 *, 2) = 2;
  return temp_r0;
}
