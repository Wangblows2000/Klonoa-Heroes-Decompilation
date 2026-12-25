#include "global.h"

void Entity3E_State0(void) {

}

void Entity3E_State1(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg1, s16 *, 8) = 0;
    M2C_FIELD(arg1, s16 *, 0) = 0x96;
    M2C_FIELD(arg0, s8 *, 2) = 6;
    M2C_FIELD(arg0, s8 *, 3) = 2;
}

void Entity3E_State2(u8 *arg0) {
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 2);
    M2C_FIELD(arg0, s8 *, 2) = 3;
}

void Entity3E_State3(u8 *arg0, u8 *arg1) {
    if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0) {
        sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 3);
        M2C_FIELD(arg0, s8 *, 2) = 4;
        M2C_FIELD(arg1, u16 *, 8) = (u16) M2C_FIELD(M2C_FIELD(arg0, u16 **, 0x38), u16 *, 0);
    }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3e_2", Entity3E_State4);

void Entity3E_State5(u8 *arg0)
{
  s32 temp_r0;
  s32 temp_r1;
  s32 var_r0;
  var_r0 = sub_08054DF8();
  temp_r1 = var_r0;
  if (temp_r1 < 0)
  {
    var_r0 = temp_r1 + 7;
  }
  temp_r0 = temp_r1 - ((var_r0 >> 3) * 8);
  if (((temp_r0 < 0) || ((temp_r1 - ((var_r0 >> 3) * 8)) <= 3)) || (temp_r0 > 7))
  {
    M2C_FIELD(arg0, u8 *, 2) = 0xF;
  }
  else
  {
    M2C_FIELD(arg0, u8 *, 2) = 7;
  }
}

void Entity3E_State6(u8 *arg0, u8 *arg1)
{
  u32 temp_r0;
  temp_r0 = M2C_FIELD(arg1, u16 *, 0) - 1;
  M2C_FIELD(arg1, u16 *, 0) = temp_r0;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    M2C_FIELD(arg0, u8 *, 2) = (u8) M2C_FIELD(arg0, u8 *, 3);
  }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3e_2", sub_08011C24);

void Entity3E_State7(u8 *arg0, u8 *arg1)
{
  s32 var_r0;
  if (1 & sub_08054DF8())
  {
    M2C_FIELD(arg1, s8 *, 4) = (s8) (M2C_FIELD(arg1, u8 *, 5) - 0x40);
    var_r0 = 8;
  }
  else
  {
    M2C_FIELD(arg1, s8 *, 4) = (s8) (M2C_FIELD(arg1, u8 *, 5) + 0x40);
    var_r0 = 9;
  }
  M2C_FIELD(arg0, s8 *, 2) = var_r0;
  M2C_FIELD(arg1, s8 *, 6) = (u8) (((((-0x10) & M2C_FIELD(arg1, s8 *, 6)) | 2) & 0xF) | 0x20);
  M2C_FIELD(arg1, s16 *, 0) = 0x100;
}

void Entity3E_State8(u8 *arg0, u8 *arg1)
{
  u16 temp_r0;
  sub_08011C24(arg0, arg1);
  M2C_FIELD(arg1, u8 *, 4) = (u8) (M2C_FIELD(arg1, u8 *, 4) + 1);
  temp_r0 = M2C_FIELD(arg1, u16 *, 0) - 1;
  M2C_FIELD(arg1, u16 *, 0) = M2C_FIELD(arg1, u16 *, 0) - 1;
  if (((s32) (temp_r0 * 0x10000)) < 0)
  {
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s8 *, 2) = 0xA;
  }
}

void Entity3E_State9(u8 *arg0, u8 *arg1)
{
  u16 temp_r0;
  sub_08011C24(arg0, arg1);
  M2C_FIELD(arg1, u8 *, 4) = (u8) (M2C_FIELD(arg1 + 0x4, u8 *, 0x0) - 1);
  temp_r0 = M2C_FIELD(arg1, u16 *, 0) - 1;
  M2C_FIELD(arg1, u16 *, 0) = M2C_FIELD(arg1, u16 *, 0) - 1;
  if ((temp_r0 << 0x10) < 0)
  {
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s8 *, 2) = 0xA;
  }
}

void Entity3E_State10(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg1, u16 *, 2) = (u16) (0x40 | M2C_FIELD(arg1, u16 *, 2));
    M2C_FIELD(arg1, s16 *, 0) = 0x1E;
    M2C_FIELD(arg1, s8 *, 6) = 0x11;
    M2C_FIELD(arg0, s8 *, 2) = 0xB;
    sub_08065D44(0xD8);
}

void Entity3E_State11(u8 *arg0, u8 *arg1)
{
  u8 *v1;
  s32 v0;
  s32 temp_r0;
  temp_r0 = M2C_FIELD(arg1, u16 *, 0) - 1;
  M2C_FIELD(arg1, u16 *, 0) = temp_r0;
  if (0 >= (temp_r0 << 0x10))
  {
    M2C_FIELD(arg1 + 0xc, s16 *, 0x0) = 0;
    M2C_FIELD(arg0, s8 *, 2) = 0xC;
  }
  v1 = gUnk_0806A82C;
  v0 = ((s32) (M2C_FIELD(((0xFF & (((s32) (((s16) M2C_FIELD(arg1, u16 *, 0)) << 6)) / 30)) * 2) + v1, u16 *, 0) << 0x10U)) >> 0x14;
  M2C_FIELD(arg1, s16 *, 0xC) = (s16) v0;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3e_2", Entity3E_State12);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3e_2", Entity3E_State13);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3e_2", Entity3E_State14);

void Entity3E_State15(u8 *arg0, u8 *arg1) {
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 5);
    M2C_FIELD(arg0, s8 *, 2) = 0x10;
    M2C_FIELD(arg1, s16 *, 0) = 0xBE;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3e_2", Entity3E_State16);

void Entity3E_State17(u8 *arg0, u8 *arg1)
{
  u8 *temp_r2;
  if (M2C_FIELD(arg0, u8 *, 1) == 0x9A)
  {
    temp_r2 = M2C_FIELD(arg0, void **, 0x38);
    M2C_FIELD(arg1, u16 *, 8) = (u16) (M2C_FIELD(arg1, u16 *, 8) - (M2C_FIELD(temp_r2, s16 *, 2) / 0x8));
    if (((s32) ((s16) M2C_FIELD(arg1, u16 *, 8))) < ((s32) ((M2C_FIELD(temp_r2, s16 *, 2) / 0x8) * 2)))
    {
      goto block_6;
    }
  }
  else
  {
    block_6:
    M2C_FIELD(arg1, u16 *, 8) = 0U;

  }
  if (M2C_FIELD(arg0, u8 *, 1) == 0x3E)
  {
    sub_080135FC((s32) arg0, (s32) arg0, 4, 0);
  }
  else
  {
    sub_080135FC((s32) arg0, (s32) arg0, 4, 1);
  }
  sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)), 0xC);
  M2C_FIELD(arg0, s32 *, 0x18) = 0;
  M2C_FIELD(arg0, s32 *, 0x14) = 0;
  M2C_FIELD(arg0, s32 *, 0x10) = 0;
  M2C_FIELD(arg1, s8 *, 6) = 0x55;
  M2C_FIELD(arg1, s8 *, 7) = 2;
  M2C_FIELD(arg1, s16 *, 0xC) = 0x100;
  M2C_FIELD(arg0, s8 *, 2) = 6;
  M2C_FIELD(arg0, s8 *, 3) = 0x12;
  M2C_FIELD(arg1, s16 *, 0) = 0x1E;
}

void Entity3E_State18(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg1, s16 *, 0) = 0x3C;
    M2C_FIELD(arg1, s16 *, 0xA) = 0x50;
    M2C_FIELD(arg0, s8 *, 2) = 0x13;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3e_2", sub_08011FB8);

void Entity3E_State19(u8 *arg0, u8 *arg1)
{
  s32 v0;
  u8 *temp_r1;
  u8 *temp_r0_3;
  v0 = M2C_FIELD(arg1, u16 *, 0xA) - 1;
  M2C_FIELD(arg1, u16 *, 0xA) = v0;
  if ((v0 << 0x10) <= 0)
  {
    M2C_FIELD(arg1, u16 *, 0xA) = 0x50U;
    temp_r0_3 = sub_08006590(arg0, 0xB504);
    if (temp_r0_3 != 0)
    {
      if (0x3E == M2C_FIELD(arg0, u8 *, 1))
      {
        sub_08013870(arg0 + 4, temp_r0_3 + 4, 0, 0, 0, 0);
      }
      else
      {
        sub_08013870(arg0 + 4, temp_r0_3 + 4, 0, 0, 0, 1);
      }
      v0 = M2C_FIELD(arg0, s32 *, 0x34);
      sub_080347BC(v0, M2C_FIELD(arg0, s8 *, 0x2F), 1);
      sub_08065D44(0xDA);
    }
  }
  if (M2C_FIELD(arg1, s16 *, 0xA) == 0x3C)
  {
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 0xC);
  }
  sub_08011FB8(arg0, arg1);
  temp_r0_3 = sub_08006590(arg0, sub_08024E9C(arg0));
  if (temp_r0_3 != 0)
  {
    temp_r1 = M2C_FIELD(arg0, void **, 0x38);
    M2C_FIELD(temp_r1, s32 *, 0x34) = M2C_FIELD(temp_r0_3, s32 *, 4);
    M2C_FIELD(temp_r1, s32 *, 0x38) = M2C_FIELD(temp_r0_3, s32 *, 8);
    M2C_FIELD(temp_r1, s32 *, 0x3C) = M2C_FIELD(temp_r0_3, s32 *, 0xC);
    M2C_FIELD(arg0, s8 *, 2) = 0x14;
  }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3e_2", Entity3E_State20);

void Entity3E_State21(u8 *arg0, u8 *arg1)
{
  u32 temp_r0;
  sub_08011FB8(arg0, arg1);
  temp_r0 = M2C_FIELD(arg1, u16 *, 0xA) - 1;
  M2C_FIELD(arg1, u16 *, 0xA) = temp_r0;
  if ((temp_r0 << 0x10) == 0x01180000)
  {
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)), 0xC);
  }
  if (((s32) ((s16) M2C_FIELD(arg1, u16 *, 0xA))) <= 0)
  {
    M2C_FIELD(arg1, s16 *, 0) = 0x3C;
    M2C_FIELD(arg1, u16 *, 0xA) = 0x50U;
    M2C_FIELD(arg0, s8 *, 2) = 0x13;
  }
}

void Entity3E_State22(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg1, s16 *, 0) = 0xF0;
    M2C_FIELD(arg0, s8 *, 2) = 0x17;
    sub_08065D44(0x108);
    sub_08023FB0((s32) M2C_FIELD(arg0, u8 *, 1));
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3e_2", Entity3E_State23);

void Entity3E_State24(u8 *arg0) {
    if (sub_08025044() != 0) {
        if (M2C_FIELD(arg0, u8 *, 1) == 0x3E) {
            sub_0804E360((s32) arg0, (s32) (arg0 + 4), 0xAE);
        } else {
            sub_0804E360((s32) arg0, (s32) (arg0 + 4), 0xAF);
        }
    } else {
        sub_0804E360((s32) arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, u8 *, 1));
    }
    sub_080526B4(M2C_FIELD(arg0, s32 *, 0x38));
    sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
    sub_08052FE0((s32) arg0);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3e_2", sub_080122F8);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3e_2", Entity3E_Update);
