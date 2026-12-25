#include "global.h"

void Entity3A_State0(void) {

}

s32 sub_08019CA8(u8 *arg0) {
    s32 var_r3;
    s32 var_r5;
    u8 *var_r2;
    u8 *temp_r1;

    var_r5 = 0;
    var_r2 = arg0 + 0x234;
    var_r3 = 9;
    do {
        temp_r1 = M2C_FIELD(var_r2, void **, 0);
        if ((temp_r1 != NULL) && (M2C_FIELD(temp_r1, u8 *, 0) == 3) && (M2C_FIELD(temp_r1, u8 *, 1) == M2C_FIELD(arg0, s32 *, 0x30))) {
            var_r5 += 1;
        }
        var_r2 += 4;
        var_r3 -= 1;
    } while (var_r3 >= 0);
    return var_r5;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3a_2", sub_08019CDC);

void Entity3A_State1_Sub1(u8 *arg0, u8 *arg1) {
    u8 *temp_r0;

    sub_08054EB4();
    M2C_FIELD(arg0, void (**)(void *), 0x3C) = sub_080198F8;
    M2C_FIELD(arg0, void (**)(), 0x40) = sub_08019B8C;
    sub_08034C6C(M2C_FIELD(arg0, void **, 0x34), 0x3A, 3);
    sub_080346A0(M2C_FIELD(arg0, void **, 0x34), 4);
    sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 0xE);
    sub_080410D0(arg0, 0x10, 0x30);
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) | 0x100);
    M2C_FIELD(arg1, void **, 0x2C) = sub_08024D20(arg0, 0x38U, 0x18U, 0x20U, 0x20);
    temp_r0 = sub_0804E2B4(0, (s32) M2C_FIELD(arg0, u8 *, 1));
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), u16 *, 2) = (u16) M2C_FIELD(temp_r0, u16 *, 0x16);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), u16 *, 0) = (u16) M2C_FIELD(temp_r0, u16 *, 0x16);
    if (sub_08025044() != 0) {
        sub_08024164(arg0, 0x96);
    }
    sub_08024FF0(arg0, 0);
    M2C_FIELD(arg1, s8 *, 5) = 0;
    M2C_FIELD(arg1, s16 *, 2) = 0;
    M2C_FIELD(arg1, s16 *, 0) = 0x96;
    M2C_FIELD(arg0, s8 *, 3) = 4;
    M2C_FIELD(arg1, s8 *, 9) = 2;
    sub_0802404C();
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3a_2", Entity3A_State1_Sub2);

void Entity3A_State1_Sub3(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg1, s16 *, 0) = 0x3C;
    M2C_FIELD(arg0, s8 *, 3) = 4;
    M2C_FIELD(arg1, s8 *, 9) = 2;
}

void Entity3A_State1_Sub4(u8 *arg0, u8 *arg1)
{
  M2C_FIELD(arg1, s16 *, 0) = M2C_FIELD(arg1, s16 *, 0) - 1;
  if (((s32) M2C_FIELD(arg1, s16 *, 0)) <= 0)
  {
    M2C_FIELD(arg0, u8 *, 3) = (u8) M2C_FIELD(arg1, u8 *, 9);
  }
}

void Entity3A_State1_Sub5(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg1, s8 *, 4) = (s8) sub_080066B8((s32) arg0);
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 0xB);
    M2C_FIELD(arg0, s8 *, 3) = 6;
}

void Entity3A_State1_Sub6(s32 arg0, s32 arg1) {
    if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0) {
        sub_08027B50((s32) M2C_FIELD(arg1, s8 *, 4), arg0 + 0x10, 1, 2);
        M2C_FIELD(arg1, s16 *, 0) = (s16) ((sub_08054DF8() % 60) + 0x3C);
        sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 0xC);
        M2C_FIELD(arg0, s8 *, 3) = 7;
    }
}

void Entity3A_State1_Sub7(u8 *arg0, u8 *arg1)
{
  M2C_FIELD(arg1, s16 *, 0) = M2C_FIELD(arg1, s16 *, 0) - 1;
  if (((s32) M2C_FIELD(arg1, s16 *, 0)) <= 0)
  {
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s8 *, 3) = 2;
  }
}

void Entity3A_State1_Sub8(u8 *arg0, u8 *arg1) {
    sub_08019CDC(arg1);
    M2C_FIELD(arg1, s16 *, 0) = 0x5A;
    M2C_FIELD(arg0, s8 *, 3) = 4;
    M2C_FIELD(arg1, s8 *, 9) = 9;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3a_2", Entity3A_State1_Sub9);

void Entity3A_State1_Sub10(u8 *arg0, u8 *arg1) {
    if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0) {
        M2C_FIELD(arg1, s16 *, 0) = 0;
        sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 0);
        M2C_FIELD(arg0, s8 *, 3) = 0xB;
    }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3a_2", Entity3A_State1_Sub11);

void Entity3A_State1_Sub12(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg1, s16 *, 0) = 0;
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 0xF);
    M2C_FIELD(arg0, s8 *, 3) = 0xD;
    sub_08065D44(0xEF);
}

void Entity3A_State1_Sub13(u8 *arg0, u8 *arg1)
{
  M2C_FIELD(arg1, s16 *, 0) = M2C_FIELD(arg1, s16 *, 0) - 1;
  if (((s32) M2C_FIELD(arg1, s16 *, 0)) <= 0)
  {
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)), 0xD);
    M2C_FIELD(arg1, s16 *, 0) = 0x78U;
    M2C_FIELD(arg0, s8 *, 3) = 0xE;
    M2C_FIELD(arg1, s8 *, 0xC) = 3;
  }
}

void Entity3A_State1_Sub14(u8 *arg0, u8 *arg1)
{
  if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0)
  {
    sub_080345E4(M2C_FIELD(arg0, void **, 0x34));
  }
  M2C_FIELD(arg1, s16 *, 0) = M2C_FIELD(arg1, s16 *, 0) - 1;
  if (M2C_FIELD(arg1, s16 *, 0) == 0x3C)
  {
    M2C_FIELD(arg0, s8 *, 3) = 0xF;
  }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3a_2", Entity3A_State1_Sub15);

void Entity3A_State1_Sub16(u8 *arg0, u8 *arg1)
{
  M2C_FIELD(arg1, s16 *, 0) = M2C_FIELD(arg1, s16 *, 0) - 1;
  if (((s32) M2C_FIELD(arg1, s16 *, 0)) <= 0)
  {
    M2C_FIELD(arg0, s8 *, 3) = 2;
  }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3a_2", Entity3A_State1_Sub17);

void Entity3A_State1_Sub18(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
    M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
    if (temp_r0 <= 0) {
        M2C_FIELD(arg0, s32 *, 0x44) = 1;
    }
    if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0) {
        sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 4);
        M2C_FIELD(arg0, void (**)(void *), 0x3C) = sub_080198F8;
        M2C_FIELD(arg0, s8 *, 3) = 0x13;
        sub_080346BC(M2C_FIELD(arg0, void **, 0x34));
    }
}

void Entity3A_State1_Sub19(u8 *arg0, u8 *arg1) {
    if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0) {
        sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 6);
        M2C_FIELD(arg1, s16 *, 0) = 0x12C;
        M2C_FIELD(arg0, s8 *, 3) = 0x14;
    }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3a_2", Entity3A_State1_Sub20);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3a_2", Entity3A_State1_Sub21);

void Entity3A_State1_Sub22(u8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, void (**)(void *), 0x3C) = sub_080198F8;
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 2);
    M2C_FIELD(arg0, s8 *, 3) = 0x17;
}

void Entity3A_State1_Sub23(u8 *arg0, u8 *arg1) {
    if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0) {
        sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 5);
        M2C_FIELD(arg1, s16 *, 0) = 0xA;
        M2C_FIELD(arg1, s8 *, 0xB) = 0;
        M2C_FIELD(arg0, s8 *, 3) = 0x18;
        sub_08065D44(0xF3);
    }
}

void Entity3A_State1_Sub24(u8 *arg0, u8 *arg1)
{
  if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0)
  {
    M2C_FIELD(arg1, s16 *, 0) = M2C_FIELD(arg1, s16 *, 0) - 1;
    if (((s32) M2C_FIELD(arg1, s16 *, 0)) <= 0)
    {
      sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)), 7);
      M2C_FIELD(arg0, s8 *, 3) = 0x19;
      sub_08064B94(0xF3);
    }
  }
}

void Entity3A_State1_Sub25(u8 *arg0, u8 *arg1) {
    if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0) {
        sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 9);
        M2C_FIELD(arg0, s8 *, 3) = 0x1A;
        M2C_FIELD(arg1, s16 *, 0) = 0x14;
        M2C_FIELD(arg1, s8 *, 0xB) = 0;
        sub_08065D44(0xF4);
        sub_08065D44(0x108);
    }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3a_2", Entity3A_State1_Sub26);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3a_2", Entity3A_State1_Sub27);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3a_2", Entity3A_State1);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3a_2", sub_0801A770);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3a_2", sub_0801A830);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3a_2", Entity3A_State2_Sub1);

void Entity3A_State2_Sub2(u8 *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    sub_0801A770((void *) arg1, 0);
    M2C_FIELD(arg0, s8 *, 3) = 3;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3a_2", Entity3A_State2_Sub3);

void Entity3A_State2_Sub4(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    sub_0801A770(arg1, 0);
    M2C_FIELD(arg1, s16 *, 0) = 0;
    M2C_FIELD(arg0, s8 *, 3) = 5;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3a_2", Entity3A_State2_Sub5);

void Entity3A_State2_Sub6(u8 *arg0, u8 *arg1) {
    sub_0801A770(arg1, 1);
    M2C_FIELD(arg1, s16 *, 0) = 1;
    M2C_FIELD(arg1, s16 *, 6) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0x8000;
    M2C_FIELD(arg0, s8 *, 3) = 7;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3a_2", Entity3A_State2_Sub7);

void Entity3A_State2_Sub8(u8 *arg0, u8 *arg1)
{
  M2C_FIELD(arg1, s16 *, 0) = M2C_FIELD(arg1, s16 *, 0) - 1;
  if (((s32) M2C_FIELD(arg1, s16 *, 0)) <= 0)
  {
    M2C_FIELD(arg1, s16 *, 0) = 0;
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  }
}

void Entity3A_State2_Sub9(u8 *arg0, u8 *arg1) {
    s32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0x44) = (s32) (M2C_FIELD(arg0, s32 *, 0x44) + 0xC0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x48) - 0x40;
    M2C_FIELD(arg0, s32 *, 0x48) = temp_r0;
    if (temp_r0 <= 0x2800) {
        M2C_FIELD(arg1, s16 *, 0) = 0x78;
        M2C_FIELD(arg0, s32 *, 0x48) = 0x2800;
        M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    }
}

void Entity3A_State2_Sub10(u8 *arg0, u8 *arg1)
{
  M2C_FIELD(arg1, s16 *, 0) = M2C_FIELD(arg1, s16 *, 0) - 1;
  if (((s32) M2C_FIELD(arg1, s16 *, 0)) <= 0)
  {
    M2C_FIELD(arg1, s16 *, 0) = 0x4B0;
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3a_2", Entity3A_State2_Sub11);

void Entity3A_State2_Sub12(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg1, s16 *, 0) = 0x78;
    M2C_FIELD(arg1, s16 *, 6) = 0;
    M2C_FIELD(arg0, s8 *, 3) = 0xD;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3a_2", Entity3A_State2_Sub13);

void Entity3A_State2_Sub14(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    sub_0801A830((s32) arg1);
    M2C_FIELD(M2C_FIELD(arg1, void **, 0x1C), s32 *, 0x3C) = 0;
    M2C_FIELD(M2C_FIELD(arg1, void **, 0x20), s32 *, 0x3C) = 0;
    sub_08054EB4();
    sub_08034C6C(M2C_FIELD(arg0, void **, 0x34), 0x79, 1);
    sub_080346A0(M2C_FIELD(arg0, void **, 0x34), 4);
    sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 0);
    M2C_FIELD(arg0, void (**)(void *), 0x3C) = sub_080198F8;
    M2C_FIELD(arg1, s16 *, 0) = 8;
    M2C_FIELD(arg0, s8 *, 3) = 0xF;
    sub_08065D44(0xF9);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3a_2", Entity3A_State2_Sub15);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3a_2", Entity3A_State2_Sub16);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3a_2", Entity3A_State2_Sub17);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3a_2", Entity3A_State2);

void Entity3A_State3_Sub1(u8 *arg0, u8 *arg1) {
    u8 *temp_r0;

    sub_08054EB4();
    M2C_FIELD(arg0, void (**)(void *), 0x3C) = sub_08019B24;
    M2C_FIELD(arg0, void (**)(), 0x40) = sub_08019B8C;
    sub_08034C6C(M2C_FIELD(arg0, void **, 0x34), 0x76, 1);
    sub_080346A0(M2C_FIELD(arg0, void **, 0x34), 4);
    sub_08034680(M2C_FIELD(arg0, void **, 0x34));
    sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 0x10);
    sub_080410D0(arg0, 0x10, 0x40);
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) | 0x100);
    M2C_FIELD(arg1, void **, 0x1C) = sub_0801D678(arg0, 0);
    M2C_FIELD(arg1, void **, 0x20) = sub_0801D678(arg0, 1);
    temp_r0 = sub_0804E2B4(0, (s32) M2C_FIELD(arg0, u8 *, 1));
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), u16 *, 2) = (u16) M2C_FIELD(temp_r0, u16 *, 0x16);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), u16 *, 0) = (u16) M2C_FIELD(temp_r0, u16 *, 0x16);
    M2C_FIELD(arg1, void **, 0x2C) = sub_08024D20(arg0, 0x30U, 0x18U, 0x20U, 0x20);
    if (sub_08025044() != 0) {
        sub_08024164(arg0, 0x96);
    }
    sub_08024FF0(arg0, 2);
    M2C_FIELD(arg1, s16 *, 2) = 0;
    M2C_FIELD(arg1, s16 *, 0) = 0x96;
    M2C_FIELD(arg0, s8 *, 3) = 0x28;
    M2C_FIELD(arg1, s8 *, 9) = 2;
    M2C_FIELD(arg1, s8 *, 0xD) = 4;
    sub_0802404C();
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3a_2", Entity3A_State3_Sub2);

void Entity3A_State3_Sub3(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 0x10);
    M2C_FIELD(arg1, s16 *, 0) = 0x78;
    M2C_FIELD(arg0, s8 *, 3) = 0x28;
    M2C_FIELD(arg1, s8 *, 9) = 2;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3a_2", Entity3A_State3_Sub4);

void Entity3A_State3_Sub5(u8 *arg0, u8 *arg1) {
    u8 *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0x34);
    if (M2C_FIELD(temp_r2, s8 *, 0x10) != 0xB) {
        sub_080347BC((s32) temp_r2, (s32) M2C_FIELD(arg0, s8 *, 0x2F), 0xB);
    }
    sub_08027B50((s32) (s8) (u8) M2C_FIELD(arg0, s8 *, 0x2F), arg0 + 0x10, 4, 0xA);
    M2C_FIELD(arg1, s16 *, 0) = 0x1E;
    M2C_FIELD(arg0, s8 *, 3) = 6;
}

void Entity3A_State3_Sub6(u8 *arg0, u8 *arg1)
{
  M2C_FIELD(arg1, s16 *, 0) = M2C_FIELD(arg1, s16 *, 0) - 1;
  if (((s32) M2C_FIELD(arg1, s16 *, 0)) <= 0)
  {
    M2C_FIELD(arg0, s8 *, 3) = 2;
  }
}

void Entity3A_State3_Sub7(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 0x10);
    M2C_FIELD(arg1, s8 *, 4) = 0;
    M2C_FIELD(arg0, s8 *, 3) = 0x29;
    M2C_FIELD(arg1, s8 *, 9) = 8;
}

void Entity3A_State3_Sub8(u8 *arg0, u8 *arg1) {
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 0xC);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0x180;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s8 *, 3) = 9;
    sub_08065D44(0xFB);
    M2C_FIELD(arg1, u16 *, 2) = (u16) (0x100 | M2C_FIELD(arg1, u16 *, 2));
}

void Entity3A_State3_Sub9(u8 *arg0) {
    s32 temp_r1;

    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) + 6);
    if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0) {
        sub_080345E4(M2C_FIELD(arg0, void **, 0x34));
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r1 > 0x7FFF) {
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        M2C_FIELD(arg0, s8 *, 3) = 0xA;
        return;
    }
    M2C_FIELD(arg0, s32 *, 8) = (s32) (temp_r1 + M2C_FIELD(arg0, s32 *, 0x14));
}

void Entity3A_State3_Sub10(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = sub_08006604(arg0, 0xB504);
    if (temp_r0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) ((s32) (M2C_FIELD(temp_r0, s32 *, 4) - M2C_FIELD(arg0, s32 *, 4)) / 40);
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) ((s32) (M2C_FIELD(temp_r0, s32 *, 0xC) - M2C_FIELD(arg0, s32 *, 0xC)) / 40);
    }
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 0xF);
    M2C_FIELD(arg0, s8 *, 3) = 0xB;
}

void Entity3A_State3_Sub11(u8 *arg0, u8 *arg1)
{
  u8 *v0;
  if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0)
  {
    sub_080345E4(M2C_FIELD(arg0, void **, 0x34));
  }
  M2C_FIELD(arg0, s32 *, 8) += M2C_FIELD(arg0, s32 *, 0x14);
  M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) - 0x28);
  if (M2C_FIELD(arg0, s32 *, 8) <= 0)
  {
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg1, s16 *, 0) = 0xB4;
    sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)), 0x11);
    M2C_FIELD(arg0, s8 *, 3) = 0xC;
    v0 = arg0 + 4;
    sub_0801D504(v0, 0x200);
    sub_08065D44(0xFC);
    M2C_FIELD(arg1, u16 *, 2) = (u16) (0xFEFF & M2C_FIELD(arg1, u16 *, 2));
  }
}

void Entity3A_State3_Sub12(u8 *arg0) {
    if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0) {
        sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 0x12);
        M2C_FIELD(arg0, s8 *, 3) = 0xD;
    }
}

void Entity3A_State3_Sub13(u8 *arg0, u8 *arg1)
{
  M2C_FIELD(arg1, s16 *, 0) = M2C_FIELD(arg1, s16 *, 0) - 1;
  if (((s32) M2C_FIELD(arg1, s16 *, 0)) <= 0)
  {
    M2C_FIELD(arg0, s8 *, 3) = 2;
  }
}

void Entity3A_State3_Sub14(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 0x10);
    M2C_FIELD(arg1, s8 *, 4) = (s8) sub_080066B8((s32) arg0);
    M2C_FIELD(arg0, s8 *, 3) = 0x29;
    M2C_FIELD(arg1, s8 *, 9) = 0xF;
}

void Entity3A_State3_Sub15(u8 *arg0) {
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 7);
    sub_08065D44(0x101);
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3a_2", Entity3A_State3_Sub16);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3a_2", Entity3A_State3_Sub17);

void Entity3A_State3_Sub18(u8 *arg0, u8 *arg1) {
    if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0) {
        M2C_FIELD(arg1, s16 *, 0) = 0;
        M2C_FIELD(arg1, s16 *, 6) = 0xA;
        sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 6);
        sub_08065D44(0x102);
        M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3a_2", Entity3A_State3_Sub19);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3a_2", Entity3A_State3_Sub20);

void Entity3A_State3_Sub21(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 0x10);
    M2C_FIELD(arg1, s8 *, 4) = 0;
    M2C_FIELD(arg0, s8 *, 3) = 0x29;
    M2C_FIELD(arg1, s8 *, 9) = 0x16;
}

void Entity3A_State3_Sub22(u8 *arg0) {
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 1);
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    sub_08065D44(0xFD);
}

void Entity3A_State3_Sub23(u8 *arg0, u8 *arg1) {
    if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0) {
        M2C_FIELD(arg1, s16 *, 6) = 0xA;
        sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 3);
        M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    }
}

void Entity3A_State3_Sub24(u8 *arg0, u8 *arg1)
{
  if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0)
  {
    M2C_FIELD(arg1, s16 *, 6) = M2C_FIELD(arg1, s16 *, 6) - 1;
    if (((s32) M2C_FIELD(arg1, s16 *, 6)) <= 0)
    {
      sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)), 5);
      M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    }
  }
}

void Entity3A_State3_Sub25(u8 *arg0, u8 *arg1) {
    if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0) {
        M2C_FIELD(arg1, s16 *, 0) = 0;
        M2C_FIELD(arg1, s16 *, 6) = 0xA;
        sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 8);
        M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3a_2", Entity3A_State3_Sub26);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3a_2", Entity3A_State3_Sub27);

void Entity3A_State3_Sub28(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 0x10);
    M2C_FIELD(arg1, s8 *, 4) = (s8) sub_080066E8((s32) arg0);
    M2C_FIELD(arg0, s8 *, 3) = 0x29;
    M2C_FIELD(arg1, s8 *, 9) = 0x1D;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3a_2", Entity3A_State3_Sub29);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3a_2", Entity3A_State3_Sub30);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3a_2", Entity3A_State3_Sub31);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3a_2", Entity3A_State3_Sub32);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3a_2", Entity3A_State3_Sub33);

void Entity3A_State3_Sub34(u8 *arg0, u8 *arg1) {
    s32 temp_r0;
    s32 temp_r1;
    u8 *temp_r1_2;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x14) - 0x10;
    M2C_FIELD(arg0, s32 *, 0x14) = temp_r1;
    temp_r0 = M2C_FIELD(arg0, s32 *, 8) + temp_r1;
    M2C_FIELD(arg0, s32 *, 8) = temp_r0;
    if (temp_r0 <= 0) {
        M2C_FIELD(arg0, s32 *, 8) = 0x1C00;
        sub_0804E0D0(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2D), 1, 0);
        M2C_FIELD(arg0, s32 *, 8) = 0;
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        M2C_FIELD(M2C_FIELD(arg1, void **, 0x14), s32 *, 0x50) = 1;
        M2C_FIELD(arg1, s16 *, 0) = 0x3C;
        M2C_FIELD(arg0, s8 *, 3) = 0x23;
        sub_08065D44(0xFC);
    }
    temp_r1_2 = M2C_FIELD(arg1, void **, 0x10);
    M2C_FIELD(temp_r1_2, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(temp_r1_2, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + 0x1C00);
    M2C_FIELD(temp_r1_2, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + 0x100);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3a_2", Entity3A_State3_Sub35);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3a_2", Entity3A_State3_Sub36);

void Entity3A_State3_Sub37(u8 *arg0) {
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 1);
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    sub_08065D44(0xFD);
}

void Entity3A_State3_Sub38(u8 *arg0, u8 *arg1) {
    s32 var_r1;
    u8 *temp_r1;
    u8 *temp_r1_2;

    if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0) {
        M2C_FIELD(arg1, s16 *, 6) = 0xA;
        sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 3);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s16 *, 0) = 1;
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) | 0x80000000);
        temp_r1 = M2C_FIELD(arg1, void **, 0x1C);
        M2C_FIELD(temp_r1, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r1, s32 *, 0x30) | 0x80000000);
        temp_r1_2 = M2C_FIELD(arg1, void **, 0x20);
        M2C_FIELD(temp_r1_2, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r1_2, s32 *, 0x30) | 0x80000000);
        var_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s16 *, 2) * M2C_FIELD(arg1, s8 *, 0xD);
        if (var_r1 < 0) {
            var_r1 += 3;
        }
        sub_080179F8(arg0, 0x8C, var_r1 >> 2);
        M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3a_2", Entity3A_State3_Sub39);

void Entity3A_State3_Sub42(u8 *arg0, u8 *arg1) {
    sub_08064B94(0x101);
    sub_08064B94(0x102);
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 0x10);
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg1, s8 *, 4) = 0;
    M2C_FIELD(arg0, s8 *, 3) = 0x29;
    M2C_FIELD(arg1, s8 *, 9) = 0x2B;
}

void Entity3A_State3_Sub43(u8 *arg0, u8 *arg1)
{
  s32 temp_r0;
  temp_r0 = M2C_FIELD(arg1, u8 *, 0xD) - 1;
  M2C_FIELD(arg1, u8 *, 0xD) = temp_r0;
  if ((temp_r0 << 0x18) != 0)
  {
    M2C_FIELD(arg0, s8 *, 3) = 0x25;
    return;
  }
  sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)), 0x13);
  M2C_FIELD(arg0, s8 *, 3) = 0x2C;
  M2C_FIELD(arg1, s16 *, 0) = 0x1E0;
  sub_08023FB0((s32) M2C_FIELD(arg0, u8 *, 1));
  sub_08024060();
  sub_08023FEC();
  sub_08065D44(0x108);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3a_2", Entity3A_State3_Sub44);

void Entity3A_State3_Sub40(u8 *arg0, u8 *arg1)
{
  M2C_FIELD(arg1, s16 *, 0) = M2C_FIELD(arg1, s16 *, 0) - 1;
  if (((s32) M2C_FIELD(arg1, s16 *, 0)) <= 0)
  {
    M2C_FIELD(arg0, u8 *, 3) = (u8) M2C_FIELD(arg1, u8 *, 9);
  }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3a_2", Entity3A_State3_Sub41);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3a_2", Entity3A_State3_Sub45);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3a_2", Entity3A_State3);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3a_2", Entity3A_Update);
