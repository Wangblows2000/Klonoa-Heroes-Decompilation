#include "global.h"

INCLUDE_ASM("asm/nonmatchings/entity/entity_35_2", Entity35_State1);

void Entity35_State2(u8 *arg0)
{
  s32 temp_r0;
  if (M2C_FIELD(arg0, s8 *, 0x2F) == M2C_FIELD(arg0, s32 *, 0x48))
  {
    M2C_FIELD(arg0, s8 *, 2) = 3;
    return;
  }
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
  M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
  if (temp_r0 == 0)
  {
    M2C_FIELD(arg0, s32 *, 0x44) = 8;
    M2C_FIELD(arg0, s8 *, 0x2F) = (s8) sub_08006784(M2C_FIELD(arg0, s32 *, 0x48), M2C_FIELD(arg0, s8 *, 0x2F));
  }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_35_2", Entity35_State3);

INCLUDE_ASM("asm/nonmatchings/entity/entity_35_2", Entity35_State4);

void Entity35_State5(u8 *arg0) {
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 3);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 8;
    M2C_FIELD(arg0, s8 *, 2) = 6;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_35_2", Entity35_State6);

void Entity35_State7(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r0;
    u8 *temp_r0_3;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
    M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
    if (temp_r0 <= 0x9F) {
        if (temp_r0 & 2) {
            if (2 & M2C_FIELD(arg0, u8 *, 0x2F)) {
                M2C_FIELD(arg0, s32 *, 0x10) = 0x100;
            } else {
                var_r0 = 0x100;
                goto block_8;
            }
        } else if (2 & M2C_FIELD(arg0, u8 *, 0x2F)) {
            M2C_FIELD(arg0, s32 *, 0x10) = 0xFFFFFF00;
        } else {
            var_r0 = 0xFFFFFF00;
block_8:
            M2C_FIELD(arg0, s32 *, 0x18) = var_r0;
        }
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x44);
    if (temp_r0_2 > 0) {
        if (temp_r0_2 <= 0x95) {
            temp_r0_3 = sub_0801DA20(arg0);
            if (temp_r0_3 != NULL) {
                M2C_FIELD(arg0, void **, 0x48) = temp_r0_3;
                sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 0);
                M2C_FIELD(arg0, s32 *, 0x10) = 0;
                M2C_FIELD(arg0, s32 *, 0x14) = 0;
                M2C_FIELD(arg0, s32 *, 0x18) = 0;
                M2C_FIELD(arg0, s32 *, 0x44) = 0x78;
                M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (M2C_FIELD(arg0, s32 *, 0x4C) | 0x20);
                M2C_FIELD(arg0, s8 *, 2) = 8;
                sub_08024608(sub_080245B4((s32) temp_r0_3), 0, 1);
                sub_0803F5CC(temp_r0_3);
                sub_0803F6CC(temp_r0_3);
                M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) | 0x80000000);
                sub_0801D998();
                sub_08065D44(0xC7);
            }
        }
    } else {
        sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 3);
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
        M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (M2C_FIELD(arg0, s32 *, 0x4C) & 0xFFFFFEFF);
        M2C_FIELD(arg0, s32 *, 0x44) = 0x3C;
        M2C_FIELD(arg0, s8 *, 2) = 0xA;
        M2C_FIELD(arg0, s8 *, 3) = 1;
        sub_0801D998();
    }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_35_2", Entity35_State8);

INCLUDE_ASM("asm/nonmatchings/entity/entity_35_2", Entity35_State9);

void Entity35_State10(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
    M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
    if (temp_r0 <= 0) {
        M2C_FIELD(arg0, u8 *, 2) = (u8) M2C_FIELD(arg0, u8 *, 3);
    }
}

void Entity35_State11(u8 *arg0) {
    s32 temp_r4;

    sub_0801D998();
    if (M2C_FIELD(arg0, s32 *, 0x4C) & 0x20) {
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x48);
        sub_08024608(sub_080245B4(temp_r4), 0, 0);
        sub_0803F5A4(temp_r4, 0);
        sub_0803F5EC((void *) temp_r4);
        sub_0803F6D8((void *) temp_r4);
    }
    sub_0804E360((s32) arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, u8 *, 1));
    sub_08024E68(arg0);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_35_2", Entity35_Update);
