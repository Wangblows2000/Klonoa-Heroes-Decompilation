#include "global.h"

INCLUDE_ASM("asm/nonmatchings/entity/entity_3c", sub_0801E27C);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3c", sub_0801E2E0);

s32 Entity3C_Spawn(s32 arg0) {
    return (s32) sub_0801E2E0(arg0, 0x3C);
}

void Entity3C_State0(void) {

}

void Entity3C_State1(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg1, s16 *, 0) = 0x96;
    M2C_FIELD(arg0, s8 *, 2) = 2;
}

void Entity3C_State2(u8 *arg0, u8 *arg1)
{
  M2C_FIELD(arg1, s16 *, 0) = M2C_FIELD(arg1, s16 *, 0) - 1;
  if (((s32) M2C_FIELD(arg1, s16 *, 0)) <= 0)
  {
    M2C_FIELD(arg0, s8 *, 2) = 3;
  }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3c", Entity3C_State3);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3c", Entity3C_State4);

void Entity3C_State5(u8 *arg0, u8 *arg1) {
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 0xB);
    M2C_FIELD(arg1, s16 *, 0) = 0x10;
    M2C_FIELD(arg0, s8 *, 2) = 6;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3c", Entity3C_State6);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3c", Entity3C_State7);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3c", Entity3C_State8);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3c", Entity3C_State9);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3c", Entity3C_State10);

void Entity3C_State11(u8 *arg0, u8 *arg1) {
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 2);
    M2C_FIELD(arg0, s8 *, 2) = 0xC;
    M2C_FIELD(arg1, s8 *, 5) = 1;
    M2C_FIELD(arg1, s16 *, 8) = (s16) (M2C_FIELD(M2C_FIELD(arg0, u16 **, 0x38), u16 *, 0) - 0xC8);
    M2C_FIELD(arg1, u16 *, 2) = (u16) (0xEFFF & M2C_FIELD(arg1, u16 *, 2));
}

void Entity3C_State12(u8 *arg0, u8 *arg1) {
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), u16 *, 0xC) == 3) {
        sub_08065D44(0xCE);
    }
    if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0) {
        sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 3);
        M2C_FIELD(arg1, s16 *, 0) = 0x30;
        M2C_FIELD(arg0, s8 *, 2) = 0xD;
    }
    sub_08007840(arg0 + 0x10, 0x180, 0x10);
    if (0x1000 & M2C_FIELD(arg1, u16 *, 2)) {
        M2C_FIELD(arg1, s16 *, 0) = 0;
        M2C_FIELD(arg1, s8 *, 6) = 0;
        M2C_FIELD(arg0, s8 *, 2) = 0x11;
    }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3c", Entity3C_State13);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3c", Entity3C_State14);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3c", Entity3C_State15);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3c", Entity3C_State16);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3c", Entity3C_State17);

void Entity3C_State18(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg1, s16 *, 0) = 0x258;
    M2C_FIELD(arg0, s8 *, 2) = 0x13;
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 0x12);
    M2C_FIELD(arg1, s16 *, 8) = (s16) (M2C_FIELD(M2C_FIELD(arg0, u16 **, 0x38), u16 *, 0) - 0xC8);
    M2C_FIELD(arg1, u16 *, 2) = (u16) (0xEFFF & M2C_FIELD(arg1, u16 *, 2));
    M2C_FIELD(arg1, s8 *, 5) = 3;
    M2C_FIELD(arg1, s16 *, 0xE) = 0;
    sub_080410D0(arg0, 0x20, 0x10);
    sub_080241B8(arg0, 0xA);
    sub_0801F9CC((s32) arg0);
    sub_08065D44(0xD0);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3c", sub_0801ECC4);

void Entity3C_State19(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg1, u16 *, 0) = (u16) (M2C_FIELD(arg1, u16 *, 0) - 1);
    sub_0801ECC4(arg0, arg1);
    if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0) {
        sub_080344E8(M2C_FIELD(arg0, void **, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 0x13U, 1);
        M2C_FIELD(arg0, s8 *, 2) = 0x14;
    }
    if (0x1000 & M2C_FIELD(arg1, u16 *, 2)) {
        M2C_FIELD(arg0, s8 *, 2) = 0x15;
    }
}

void Entity3C_State20(u8 *arg0, u8 *arg1)
{
  s32 temp_r0;
  temp_r0 = M2C_FIELD(arg1, u16 *, 0) - 1;
  M2C_FIELD(arg1, u16 *, 0) = temp_r0;
  if ((((s32) (temp_r0 << 0x10)) <= 0) && (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0))
  {
    M2C_FIELD(arg0, s8 *, 2) = 0x15;
  }
  sub_0801ECC4(arg0, arg1);
  if (0x1000 & M2C_FIELD(arg1, u16 *, 2))
  {
    M2C_FIELD(arg0, s8 *, 2) = 0x15;
  }
  if (!(0xFU & M2C_FIELD(arg1, u16 *, 0)))
  {
    sub_0801F520((s32) arg0, 3, 1);
  }
}

void Entity3C_State21(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg1, s16 *, 0) = 0x46;
    M2C_FIELD(arg1, s16 *, 0xA) = 0;
    M2C_FIELD(arg1, u16 *, 2) = (u16) (0xDFFF & M2C_FIELD(arg1, u16 *, 2));
    M2C_FIELD(arg1, s8 *, 5) = 0;
    M2C_FIELD(arg0, s8 *, 2) = 0x16;
    sub_080410D0(arg0, 0x18, 0x10);
    sub_080241CC(arg0);
    sub_08064B94(0xD0);
}

void Entity3C_State22(u8 *arg0, u8 *arg1)
{
  M2C_FIELD(arg1, s16 *, 0) = M2C_FIELD(arg1, s16 *, 0) - 1;
  if (((s32) M2C_FIELD(arg1, s16 *, 0)) <= 0)
  {
    M2C_FIELD(arg0, s8 *, 2) = 3;
  }
}

void Entity3C_State23(u8 *arg0, u8 *arg1) {
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 0xE);
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg1, s16 *, 0) = 0xF0;
    M2C_FIELD(arg0, s8 *, 2) = 0x18;
    M2C_FIELD(arg1, s8 *, 5) = 0;
    sub_08064B94(0xD0);
    sub_08065D44(0x108);
    sub_08023FB0((s32) M2C_FIELD(arg0, u8 *, 1));
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3c", Entity3C_State24);

void Entity3C_State25(u8 *arg0) {
    if (sub_08025044() != 0) {
        sub_0804E360((s32) arg0, (s32) (arg0 + 4), 0xAC);
    } else {
        sub_0804E360((s32) arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, u8 *, 1));
    }
    sub_080526B4(M2C_FIELD(arg0, s32 *, 0x38));
    sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
    sub_08052FE0((s32) arg0);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3c", Entity3C_Update);
