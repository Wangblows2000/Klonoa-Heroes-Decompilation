#include "global.h"

s32 sub_08016574(s32 arg0) {
    return (s32) sub_08006590((void *) arg0, sub_08024EA4((void *) arg0));
}

void Entity23_State0(void) {

}

void Entity23_State1(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg1, s16 *, 0) = 6;
    M2C_FIELD(arg1, u16 *, 2) = (u16) (0xFFEF & M2C_FIELD(arg1, u16 *, 2));
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 6);
    M2C_FIELD(arg0, s8 *, 2) = 2;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_23_2", Entity23_State2);

INCLUDE_ASM("asm/nonmatchings/entity/entity_23_2", Entity23_State3);

INCLUDE_ASM("asm/nonmatchings/entity/entity_23_2", Entity23_State4);

void Entity23_State5(u8 *arg0, u8 *arg1)
{
  M2C_FIELD(arg1, s16 *, 0) = M2C_FIELD(arg1, s16 *, 0) - 1;
  if (((s32) M2C_FIELD(arg1, s16 *, 0)) <= 0)
  {
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)), 5);
    M2C_FIELD(arg0, s8 *, 2) = 6;
  }
}

void Entity23_State6(u8 *arg0) {
    if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0) {
        sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 6);
        M2C_FIELD(arg0, s8 *, 2) = 7;
    }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_23_2", Entity23_State7);

INCLUDE_ASM("asm/nonmatchings/entity/entity_23_2", Entity23_State8);

void Entity23_State9(s32 arg0, s32 arg1) {
    s32 var_r0;
    s32 var_r0_2;

    sub_08027B50((s32) M2C_FIELD(arg0, s8 *, 0x2F), arg0 + 0x10, 1, 1);
    var_r0 = M2C_FIELD(arg0, s32 *, 0x10) * gUnk_03003080;
    if (var_r0 < 0) {
        var_r0 += 0xFF;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (var_r0 >> 8);
    var_r0_2 = M2C_FIELD(arg0, s32 *, 0x18) * gUnk_03003080;
    if (var_r0_2 < 0) {
        var_r0_2 += 0xFF;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (var_r0_2 >> 8);
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) M2C_FIELD(arg0, s8 *, 0x2F), 3);
    M2C_FIELD(arg0, s8 *, 2) = 0xA;
    M2C_FIELD(arg1, s16 *, 0) = (s16) ((sub_08054DF8() % 31) + 0x14);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_23_2", Entity23_State10);

void Entity23_State11(u8 *arg0, u8 *arg1) {
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 9);
    M2C_FIELD(arg0, s8 *, 2) = 0xC;
    M2C_FIELD(arg1, s16 *, 0) = 0x18;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_23_2", Entity23_State12);

void Entity23_State13(u8 *arg0, u8 *arg1) {
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 6);
    M2C_FIELD(arg0, s8 *, 2) = 0xE;
    M2C_FIELD(arg1, s16 *, 0) = 6;
    M2C_FIELD(arg1, s8 *, 4) = (s8) sub_080066E8((s32) arg0);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_23_2", Entity23_State14);

INCLUDE_ASM("asm/nonmatchings/entity/entity_23_2", Entity23_State15);

void Entity23_State16(u8 *arg0, u8 *arg1) {
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg1, u32 *, 8);
    if (temp_r0 != 0) {
        sub_080344B0(temp_r0);
        M2C_FIELD(arg1, u32 *, 8) = 0U;
    }
    sub_0804E360((s32) arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, u8 *, 1));
    sub_08024E68(arg0);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_23_2", Entity23_Update);
