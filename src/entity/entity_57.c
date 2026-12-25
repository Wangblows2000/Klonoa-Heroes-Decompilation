#include "global.h"

void Entity57_State1_Sub0(void) {

}

INCLUDE_ASM("asm/nonmatchings/entity/entity_57", Entity57_State1_Sub1);

void sub_08012500(s32 arg0, s32 arg1, s32 arg2)
{
  s32 v0;
  v0 = arg1 + 0x44;
  sub_08024D84(arg1, arg2, 4, 1);
  M2C_FIELD(v0, s16 *, 0xA) = 0x10;
}

void Entity57_State1_Sub2(u8 *arg0) {
    u8 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u8 *, 1);
    if ((temp_r0 == 0x57) || (temp_r0 == 0x9B)) {
        sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 9);
    } else {
        sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 6);
    }
    M2C_FIELD(arg0, s8 *, 3) = 3;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_57", Entity57_State1_Sub3);

void Entity57_State1_Sub4(u8 *arg0, u8 *arg1) {
    u8 *temp_r3;

    M2C_FIELD(arg0, u8 *, 0x2F) = (u8) M2C_FIELD(M2C_FIELD(arg1, void **, 4), u8 *, 0x2F);
    temp_r3 = M2C_FIELD(arg0, void **, 0x38);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) ((s32) (M2C_FIELD(temp_r3, s32 *, 0x34) - M2C_FIELD(arg0, s32 *, 4)) >> 3);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) ((s32) (M2C_FIELD(temp_r3, s32 *, 0x38) - M2C_FIELD(arg0, s32 *, 8)) >> 3);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) ((s32) (M2C_FIELD(temp_r3, s32 *, 0x3C) - M2C_FIELD(arg0, s32 *, 0xC)) >> 3);
}

void Entity57_State1_Sub5(u8 *arg0, u8 *arg1)
{
  u8 v0;
  s32 sp10[3];
  u8 temp_r0_2;
  u8 *temp_r0;
  u8 *temp_r1;
  temp_r0 = sub_08006590(M2C_FIELD(arg1, void **, 4), 0x80);
  if (temp_r0 != 0)
  {
    temp_r1 = M2C_FIELD(arg0, void **, 0x38);
    M2C_FIELD(temp_r1, s32 *, 0x34) = (s32) M2C_FIELD(temp_r0, s32 *, 4);
    M2C_FIELD(temp_r1, s32 *, 0x38) = (s32) (M2C_FIELD(temp_r0, s32 *, 8) + 0x800);
    M2C_FIELD(temp_r1, s32 *, 0x3C) = (s32) M2C_FIELD(temp_r0, s32 *, 0xC);
    M2C_FIELD(arg0, u8 *, 0x2F) = (u8) sub_08053200(arg0 + 4, temp_r0 + 4, (u8 *) sp10);
    M2C_FIELD(arg1, s16 *, 0) = 0x20;
    M2C_FIELD(arg0, s8 *, 3) = 6;
    temp_r0_2 = M2C_FIELD(arg0, u8 *, 1);
    if ((temp_r0_2 == 0x57) || (temp_r0_2 == 0x9B))
    {
      v0 = M2C_FIELD(arg0, u8 *, 0x2F);
      sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) ((s8) v0), 0xA);
    }
    else
    {
      sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)), 7);
    }
    sub_08024EAC(arg0 + 4, 0, 0x8C, 0x5A, 2, 0, (s32) arg0, 0x20);
    return;
  }
  M2C_FIELD(arg0, s8 *, 3) = 2;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_57", Entity57_State1_Sub6);

void Entity57_State1_Sub7(u8 *arg0, u8 *arg1)
{
  s32 temp_r0;
  u8 *temp_r3;
  temp_r3 = M2C_FIELD(arg0, void **, 0x38);
  if (0x20 & M2C_FIELD(arg1, u16 *, 2))
  {
    M2C_FIELD(temp_r3, s32 *, 0x34) = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(temp_r3, s32 *, 0x38) = (s32) M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(temp_r3, s32 *, 0x3C) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
  }
  M2C_FIELD(arg0, s32 *, 0x10) = (s32) (((s32) (M2C_FIELD(temp_r3, s32 *, 0x34) - M2C_FIELD(arg0, s32 *, 4))) >> 3);
  M2C_FIELD(arg0, s32 *, 0x14) = (s32) (((s32) (M2C_FIELD(temp_r3, s32 *, 0x38) - M2C_FIELD(arg0, s32 *, 8))) >> 3);
  M2C_FIELD(arg0, s32 *, 0x18) = (s32) (((s32) (M2C_FIELD(temp_r3, s32 *, 0x3C) - M2C_FIELD(arg0, s32 *, 0xC))) >> 3);
  temp_r0 = M2C_FIELD(arg1, u16 *, 0) - 1;
  M2C_FIELD(arg1, u16 *, 0) = temp_r0;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    M2C_FIELD(arg0, s32 *, 0x14) = (M2C_FIELD(arg0, s32 *, 0x18) = 0);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg1, u16 *, 0) = 0x78U;
    M2C_FIELD(arg0, s8 *, 3) = 8;
  }
  if ((((s32) ((s16) M2C_FIELD(arg1, u16 *, 0))) > 6) && (!(2 & M2C_FIELD(arg1, u16 *, 0))))
  {
    sub_08013BB4((s32) (arg0 + 4), 1);
  }
}

void Entity57_State1_Sub8(u8 *arg0, u8 *arg1)
{
  s32 temp_r0;
  temp_r0 = M2C_FIELD(arg1, u16 *, 0) - 1;
  M2C_FIELD(arg1, u16 *, 0) = temp_r0;
  if ((temp_r0 << 0x10) <= 0)
  {
    M2C_FIELD(arg1, u16 *, 2) = (u16) (0xFEFF & M2C_FIELD(arg1, u16 *, 2));
    M2C_FIELD(arg0, s8 *, 3) = 2;
  }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_57", Entity57_State1_Sub9);

void Entity57_State1_Sub10(u8 *arg0, u8 *arg1)
{
  s32 v0;
  if (((s32) ((M2C_FIELD(arg1, u16 *, 0) -= 1) << 0x10)) < 0)
  {
    M2C_FIELD(arg0, s8 *, 3) = 1;
    v0 = 0x7FFFFFFF & M2C_FIELD(arg0, s32 *, 0x30);
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (v0 & 0xFFEFFFFF);
  }
  if (((s32) ((s16) M2C_FIELD(arg1, u16 *, 0))) <= 0x3B)
  {
    if (M2C_FIELD(arg0, s32 *, 0x44) & 2)
    {
      M2C_FIELD(arg0, void (**)(void *), 0x3C) = 0;
    }
    else
    {
      M2C_FIELD(arg0, void (**)(void *), 0x3C) = sub_08024A98;
    }
  }
}

void Entity57_State1_Sub11(u8 *arg0) {
    if ((sub_08025044() == 0) && ((s32) M2C_FIELD(arg0, s32 *, 0x30) >= 0)) {
        sub_0804E360((s32) arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, u8 *, 1));
    }
    sub_080526B4(M2C_FIELD(arg0, s32 *, 0x38));
    sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
    sub_08052FE0((s32) arg0);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_57", Entity57_State1);
