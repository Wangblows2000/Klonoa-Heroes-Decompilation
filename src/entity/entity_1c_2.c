#include "global.h"

void Entity1C_State0(void) {

}

INCLUDE_ASM("asm/nonmatchings/entity/entity_1c_2", sub_0801FE04);

INCLUDE_ASM("asm/nonmatchings/entity/entity_1c_2", sub_0801FE64);

INCLUDE_ASM("asm/nonmatchings/entity/entity_1c_2", Entity1C_State1);

INCLUDE_ASM("asm/nonmatchings/entity/entity_1c_2", Entity1C_State3);

INCLUDE_ASM("asm/nonmatchings/entity/entity_1c_2", Entity1C_State2);

INCLUDE_ASM("asm/nonmatchings/entity/entity_1c_2", Entity1C_State4);

INCLUDE_ASM("asm/nonmatchings/entity/entity_1c_2", Entity1C_State5);

void Entity1C_State6(u8 *arg0, u8 *arg1) {
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r3 == 0) {
        M2C_FIELD(arg0, s8 *, 2) = 7;
        M2C_FIELD(arg1, s16 *, 0) = 0xA;
        M2C_FIELD(arg0, s32 *, 0x18) = temp_r3;
        M2C_FIELD(arg0, s32 *, 0x14) = temp_r3;
        M2C_FIELD(arg0, s32 *, 0x10) = temp_r3;
        sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 2);
    }
}

void Entity1C_State7(u8 *arg0, u8 *arg1)
{
  M2C_FIELD(arg1, s16 *, 0) = M2C_FIELD(arg1, s16 *, 0) - 1;
  if (((s32) M2C_FIELD(arg1, s16 *, 0)) <= 0)
  {
    M2C_FIELD(arg0, s8 *, 2) = 1;
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)), 3);
  }
}

void Entity1C_State8(u8 *arg0) {
    sub_0804E360((s32) arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, u8 *, 1));
    sub_08024E68(arg0);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_1c_2", Entity1C_Update);
