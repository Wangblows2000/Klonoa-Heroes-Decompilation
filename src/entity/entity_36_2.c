#include "global.h"

void Entity36_State0(void) {

}

s32 sub_080221E0(u8 *arg0)
{
  s32 v0;
  v0 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x20), s32 *, 0xC);
  if (sub_08006590(arg0, v0) != 0)
  {
    return 1;
  }
  else
  {
    return 0;
  }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_36_2", Entity36_State1);

INCLUDE_ASM("asm/nonmatchings/entity/entity_36_2", Entity36_State2);

INCLUDE_ASM("asm/nonmatchings/entity/entity_36_2", Entity36_State3);

INCLUDE_ASM("asm/nonmatchings/entity/entity_36_2", Entity36_State4);

void Entity36_State5(u8 *arg0, u8 *arg1) {
    s8 temp_r0;

    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 2);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    temp_r0 = (s8) M2C_FIELD(arg1, u8 *, 5);
    if ((s32) temp_r0 <= 7) {
        M2C_FIELD(arg1, u8 *, 4) = (u8) M2C_FIELD(arg1, u8 *, 5);
    } else if (temp_r0 == 8) {
        M2C_FIELD(arg1, u8 *, 4) = (u8) sub_080066B8((s32) arg0);
    }
    M2C_FIELD(arg1, s16 *, 0) = 4;
    M2C_FIELD(arg0, s8 *, 2) = 6;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_36_2", Entity36_State6);

INCLUDE_ASM("asm/nonmatchings/entity/entity_36_2", Entity36_State7);

INCLUDE_ASM("asm/nonmatchings/entity/entity_36_2", Entity36_State8);

void Entity36_State9(u8 *arg0, u8 *arg1) {
    u8 *temp_r1;

    temp_r1 = M2C_FIELD(arg1, void **, 8);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s32 *, 0x4C) = 0;
    }
    sub_0804E360((s32) arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, u8 *, 1));
    sub_08024E68(arg0);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_36_2", Entity36_Update);
