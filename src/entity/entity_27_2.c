#include "global.h"

void Entity27_State0(void) {

}

INCLUDE_ASM("asm/nonmatchings/entity/entity_27_2", Entity27_State1);

void Entity27_State2(u8 *arg0, u8 *arg1)
{
  u16 temp_r0;
  temp_r0 = M2C_FIELD(arg1, u16 *, 0) - 1;
  M2C_FIELD(arg1, u16 *, 0) = M2C_FIELD(arg1, u16 *, 0) - 1;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    if (M2C_FIELD(arg0, s8 *, 0x2F) == M2C_FIELD(arg1, s16 *, 4))
    {
      M2C_FIELD(arg0, u8 *, 2) = M2C_FIELD(arg0, u8 *, 3);
      return;
    }
    else
    {
      M2C_FIELD(arg1, u16 *, 0) = 0x14U;
      M2C_FIELD(arg0, s8 *, 0x2F) = (s8) sub_08006784((s32) M2C_FIELD(arg1, s16 *, 4), (s32) M2C_FIELD(arg0, s8 *, 0x2F));
    }
  }
}

void Entity27_State3(u8 *arg0, u8 *arg1)
{
  sub_08027B50((s32) M2C_FIELD(arg0, s8 *, 0x2F), arg0 + 0x10, 1, 3);
  sub_08024DE0(0x10 + arg0);
  M2C_FIELD(arg1, s16 *, 0) = (sub_08054DF8() & 0x3F) + 0x3C;
  M2C_FIELD(arg0, s8 *, 2) = 4;
  sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) M2C_FIELD(arg0, s8 *, 0x2F), 5);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_27_2", Entity27_State4);

void Entity27_State5(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 1);
    M2C_FIELD(arg1, s16 *, 0) = 0x78;
    M2C_FIELD(arg0, s8 *, 2) = 6;
}

void Entity27_State6(u8 *arg0, u8 *arg1)
{
  s32 temp_r0;
  temp_r0 = M2C_FIELD(arg1, u16 *, 0) - 1;
  M2C_FIELD(arg1, u16 *, 0) = temp_r0;
  if ((((s32) (temp_r0 << 0x10)) <= 0) && (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0))
  {
    M2C_FIELD(arg0, s8 *, 2) = 1;
  }
  if (((M2C_FIELD(arg1, u16 *, 2) & 0x40) && (sub_08024E94(arg0) > 8)) && (!(M2C_FIELD(arg1, u16 *, 2) & 0x10)))
  {
    M2C_FIELD(arg0, s8 *, 2) = 9;
  }
}

void Entity27_State7(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 3);
    M2C_FIELD(arg1, s16 *, 0) = 0x12C;
    M2C_FIELD(arg0, s8 *, 2) = 8;
}

void Entity27_State8(u8 *arg0, u8 *arg1)
{
  s32 v0;
  s32 temp_r0;
  temp_r0 = M2C_FIELD(arg1, u16 *, 0) - 1;
  M2C_FIELD(arg1, u16 *, 0) = temp_r0;
  v0 = 0;
  if ((((s32) (temp_r0 << 0x10)) <= v0) && (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != v0))
  {
    M2C_FIELD(arg0, s8 *, 2) = 1;
  }
  if (!(0x100 & M2C_FIELD(arg1, u16 *, 2)))
  {
    return;
  }
  M2C_FIELD(arg0, s8 *, 2) = 1;
}

void Entity27_State9(u8 *arg0, u8 *arg1) {
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 4);
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg1, s16 *, 4) = (s16) sub_080066B8((s32) arg0);
    M2C_FIELD(arg1, s16 *, 0) = 0x14;
    M2C_FIELD(arg0, s8 *, 2) = 2;
    M2C_FIELD(arg0, s8 *, 3) = 0xA;
}

void Entity27_State10(u8 *arg0, u8 *arg1) {
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 8);
    M2C_FIELD(arg1, s16 *, 0) = (s16) sub_08024E28(0x1E);
    M2C_FIELD(arg0, s8 *, 2) = 0xB;
    M2C_FIELD(arg1, u16 *, 2) = (u16) (0x200 | M2C_FIELD(arg1, u16 *, 2));
}

void Entity27_State11(u8 *arg0, u8 *arg1)
{
  s32 temp_r0;
  temp_r0 = M2C_FIELD(arg1, u16 *, 0) - 1;
  M2C_FIELD(arg1, u16 *, 0) = temp_r0;
  if (((s32) (temp_r0 << 0x10)) > 0)
  {
    return;
  }
  sub_08027B50((s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)), arg0 + 0x10, 5, 2);
  sub_08024DE0(arg0 + 0x10);
  M2C_FIELD(arg1, u16 *, 0) = (u16) sub_08024E28(((s32) (sub_08024E9C(arg0) * 2)) / 5);
  M2C_FIELD(arg0, s8 *, 2) = 0xC;
  sub_08024B10(arg0, 0xAE);
}

void Entity27_State12(u8 *arg0, u8 *arg1)
{
  s8 var_r0;
  u16 temp_r0;
  temp_r0 = M2C_FIELD(arg1, u16 *, 0) - 1;
  M2C_FIELD(arg1, u16 *, 0) = M2C_FIELD(arg1, u16 *, 0) - 1;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    var_r0 = 0xE;
    goto block_5;
  }
  if ((1 & M2C_FIELD(arg1, u16 *, 2)) || (sub_08024218(arg0, 1, 0) != 0))
  {
    var_r0 = 0xD;
    block_5:
    M2C_FIELD(arg0, s8 *, 2) = var_r0;

  }
}

void Entity27_State13(u8 *arg0)
{
  sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) M2C_FIELD(arg0, s8 *, 0x2F), 4);
  sub_08027B50((M2C_FIELD(arg0, s8 *, 0x2F) + 4) & 7, (arg0 + 0x2F) - 0x1F, 5, 4);
  sub_08024DE0((arg0 + 0x2F) - 0x1F);
  M2C_FIELD(arg0, s32 *, 0x14) = sub_08024E10(0x200);
  M2C_FIELD(arg0, s8 *, 2) = 0xE;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_27_2", Entity27_State14);

void Entity27_State15(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg0, s8 *, 2) = 0x10;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg1, s16 *, 0) = 4;
    M2C_FIELD(arg1, u16 *, 2) = (u16) (0x400 | M2C_FIELD(arg1, u16 *, 2));
    M2C_FIELD(arg1, s16 *, 0xA) = (s16) sub_08024E28(0xB4);
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) M2C_FIELD(arg0, s8 *, 0x2F), 2);
}

void Entity27_State16(u8 *arg0, u8 *arg1)
{
  s32 v0;
  s32 temp_r0;
  u16 temp_r0_2;
  temp_r0 = M2C_FIELD(arg1, u16 *, 0) - 1;
  M2C_FIELD(arg1, u16 *, 0) = temp_r0;
  if ((temp_r0 << 0x10) <= 0)
  {
    M2C_FIELD(arg0, u8 *, 0x2F) = (u8) (7 & (M2C_FIELD(arg0, u8 *, 0x2F) + 1));
    if (0x3F < ((s16) (temp_r0_2 = M2C_FIELD(arg1, u16 *, 0xA))))
    {
      M2C_FIELD(arg1, u16 *, 0) = 4;
    }
    else
    {
      M2C_FIELD(arg1, u16 *, 0) = 0x14 - ((temp_r0_2 << 0x10) >> 0x12);
    }
  }
  v0 = M2C_FIELD(arg1, u16 *, 0xA) - 1;
  M2C_FIELD(arg1, u16 *, 0xA) = v0;
  if (((v0 << 0x10) <= 0) || (0x20 & M2C_FIELD(arg1, u16 *, 2)))
  {
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 4);
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s8 *, 2) = 1;
    M2C_FIELD(arg1, u16 *, 2) = (u16) (0xFBFF & M2C_FIELD(arg1, u16 *, 2));
    return;
  }
  sub_08027B50(M2C_FIELD(arg1, s16 *, 4), arg0 + 0x10, 8, 2);
  M2C_FIELD(arg0, s32 *, 0x10) = (M2C_FIELD(arg0 + 0x10, s32 *, 0x0) * M2C_FIELD(arg1, s16 *, 0xA)) / sub_08024E28(0xB4U);
  M2C_FIELD(arg0, s32 *, 0x18) = (M2C_FIELD(arg0, s32 *, 0x18) * M2C_FIELD(arg1, s16 *, 0xA)) / sub_08024E28(0xB4);
  v0 = 0x10;
  sub_08024DE0(arg0 + v0);
}

void Entity27_State17(u8 *arg0, u8 *arg1)
{
  s32 temp_r4;
  s32 temp_r0;
  temp_r0 = M2C_FIELD(arg1, u16 *, 0) - 1;
  M2C_FIELD(arg1, u16 *, 0) = temp_r0;
  if ((((s32) (temp_r0 << 0x10)) <= 0) || ((temp_r4 = M2C_FIELD(arg0, s8 *, 0x2F), temp_r4 != sub_080066B8((s32) arg0))))
  {
    M2C_FIELD(arg0, u8 *, 2) = (u8) M2C_FIELD(arg0, u8 *, 3);
  }
}

void Entity27_State18(u8 *arg0) {
    sub_0804E360((s32) arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, u8 *, 1));
    sub_08024E68(arg0);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_27_2", Entity27_Update);
