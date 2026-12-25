#include "global.h"

void Entity11_State0(void) {

}

INCLUDE_ASM("asm/nonmatchings/entity/entity_11_2", Entity11_State1);

void Entity11_State2(u8 *arg0, u8 *arg1)
{
  u16 temp_r0;
  if (M2C_FIELD(arg0, s8 *, 0x2F) == M2C_FIELD(arg1, s16 *, 4))
  {
    M2C_FIELD(arg0, s8 *, 2) = 3;
  }
  else
  {
    temp_r0 = M2C_FIELD(arg1, u16 *, 0) - 1;
    M2C_FIELD(arg1, u16 *, 0) = M2C_FIELD(arg1, u16 *, 0) - 1;
    if (((s32) (temp_r0 << 0x10)) <= 0)
    {
      M2C_FIELD(arg1, u16 *, 0) = 4U;
      M2C_FIELD(arg0, s8 *, 0x2F) = (s8) sub_08006784((s32) M2C_FIELD(arg1, s16 *, 4), (s32) M2C_FIELD(arg0, s8 *, 0x2F));
    }
  }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_11_2", Entity11_State3);

INCLUDE_ASM("asm/nonmatchings/entity/entity_11_2", Entity11_State4);

void Entity11_State5(u8 *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r6;
    s32 var_r0;

    Entity11_State4(arg0, (void *) arg1);
    temp_r6 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_r6 > 0) {
        temp_r0 = 0x4000 / (s32) gUnk_03003080;
        temp_r4 = (s32) (temp_r0 + ((u32) temp_r0 >> 0x1F)) >> 1;
        var_r0 = temp_r6 - ((s32) (0x3000 / temp_r4) / temp_r4);
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x14) = var_r0;
}

void Entity11_State6(u8 *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r6;
    s32 var_r0;

    Entity11_State4(arg0, (void *) arg1);
    temp_r6 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_r6 < 0) {
        temp_r0 = 0x4000 / (s32) gUnk_03003080;
        temp_r4 = (s32) (temp_r0 + ((u32) temp_r0 >> 0x1F)) >> 1;
        var_r0 = temp_r6 + ((s32) (0x3000 / temp_r4) / temp_r4);
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x14) = var_r0;
}

void Entity11_State7(u8 *arg0, u8 *arg1) {
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 2);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg1, s16 *, 0) = 4;
    M2C_FIELD(arg1, u16 *, 4) = (u16) (6 & M2C_FIELD(arg1, u16 *, 4));
    M2C_FIELD(arg1, u16 *, 2) = (u16) (0x10 | M2C_FIELD(arg1, u16 *, 2));
    M2C_FIELD(arg0, s8 *, 2) = 8;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_11_2", Entity11_State8);

void Entity11_State9(u8 *arg0, u8 *arg1) {
    s32 temp_r0;
    s32 temp_r4;

    M2C_FIELD(arg1, u16 *, 0) = (u16) (M2C_FIELD(arg1, u16 *, 0) - 1);
    temp_r0 = 0x4000 / (s32) gUnk_03003080;
    temp_r4 = (s32) (temp_r0 + ((u32) temp_r0 >> 0x1F)) >> 1;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) + ((s32) (0x3000 / temp_r4) / temp_r4));
    if ((s32) M2C_FIELD(arg0, s32 *, 8) > 0x1FFF) {
        sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 2);
        M2C_FIELD(arg1, u16 *, 2) = (u16) (0xFFEF & M2C_FIELD(arg1, u16 *, 2));
        M2C_FIELD(arg0, s8 *, 2) = 1;
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
        M2C_FIELD(arg0, s32 *, 8) = 0x2000;
    }
}

void Entity11_State10(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg1, s16 *, 0) = 0;
    M2C_FIELD(arg1, u16 *, 2) = (u16) ((0xFFEF & M2C_FIELD(arg1, u16 *, 2)) | 0x20);
    M2C_FIELD(arg1, s16 *, 6) = 0;
    M2C_FIELD(arg1, s16 *, 8) = sub_08007D68(arg0);
    M2C_FIELD(arg1, s16 *, 0xA) = sub_08007D88(arg0);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s8 *, 2) = 0xB;
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) M2C_FIELD(arg0, s8 *, 0x2F), 0);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_11_2", Entity11_State11);

INCLUDE_ASM("asm/nonmatchings/entity/entity_11_2", Entity11_State12);

void Entity11_State13(u8 *arg0, u8 *arg1) {
    if (0x20 & M2C_FIELD(arg1, u16 *, 2)) {
        sub_08024608(sub_080245B4(M2C_FIELD(arg1, s32 *, 0xC)), 0, 0);
    }
    sub_0804E360((s32) arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, u8 *, 1));
    sub_08024E68(arg0);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_11_2", Entity11_Update);
