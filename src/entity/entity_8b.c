#include "global.h"

INCLUDE_ASM("asm/nonmatchings/entity/entity_8b", sub_08000704);

s32 sub_08000770(u8 *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;

    temp_r1 = M2C_FIELD(arg0, s16 *, 4) - M2C_FIELD(gUnk_03005F60, s16 *, 0x62);
    if ((temp_r1 >= -0x30) && (temp_r1 <= (s32) (M2C_FIELD(gUnk_03003670, s16 *, 0xE4) + 0x30))) {
        temp_r1_2 = M2C_FIELD(arg0, s16 *, 6) - M2C_FIELD(gUnk_03005F60, s16 *, 0x64);
        if ((temp_r1_2 >= -0x30) && (temp_r1_2 <= (s32) (M2C_FIELD(gUnk_03003670, s16 *, 0xE6) + 0x30))) {
            return 1;
        }
    }
    return 0;
}

void *sub_080007D0(u8 *arg0) {
    s16 temp_r0_2;
    u8 *temp_r0;

    if (sub_08000770(arg0) != 0) {
        temp_r0_2 = M2C_FIELD(arg0, s16 *, 0);
        if ((temp_r0_2 != 0x46) && (temp_r0_2 != 0x23) && (temp_r0_2 != 0x24) && (temp_r0_2 != 0x25) && (temp_r0_2 != 0x33) && (temp_r0_2 != 0x34)) {
            temp_r0 = sub_08024888(0x8B, 0x8B);
            if (temp_r0 != NULL) {
                M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = sub_08000704;
                M2C_FIELD(temp_r0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s16 *, 4) << 8);
                M2C_FIELD(temp_r0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s8 *, 3) << 8);
                M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s16 *, 6) << 8);
                M2C_FIELD(temp_r0, s32 *, 0x48) = 0;
                M2C_FIELD(temp_r0, s32 *, 0x50) = 0;
                M2C_FIELD(temp_r0, void **, 0x38) = arg0;
                M2C_FIELD(temp_r0, s8 *, 2) = 1;
                return temp_r0;
            }
        }
    }
    return (void *) sub_08027C6C((s16 *) arg0);
}

void Entity8B_State1(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x50) + 0x10;
    M2C_FIELD(arg0, s32 *, 0x50) = temp_r0;
    if (temp_r0 > 0xFF) {
        M2C_FIELD(arg0, s32 *, 0x50) = 0x100;
        M2C_FIELD(arg0, s8 *, 2) = 2;
    }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_8b", Entity8B_State2);

void Entity8B_State3(u8 *arg0)
{
  s32 v1;
  s32 v0;
  u8 *temp_r4;
  temp_r4 = M2C_FIELD(arg0, void **, 0x44);
  M2C_FIELD(arg0, s32 *, 0x50) = (s32) (M2C_FIELD(arg0, s32 *, 0x50) - 0x10);
  M2C_FIELD(arg0, s32 *, 0x4C) = M2C_FIELD(arg0, s32 *, 0x4C) + M2C_FIELD(arg0, s32 *, 0x14);
  M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) + M2C_FIELD(arg0, s32 *, 0x20));
  if (0 >= M2C_FIELD(arg0, s32 *, 0x4C))
  {
    M2C_FIELD(temp_r4, s32 *, 8) = 0;
    v0 = 0x80;
    v1 = M2C_FIELD(temp_r4, s32 *, 0x30);
    M2C_FIELD(temp_r4, s32 *, 0x30) = (s32) ((v1 & (~v0)) & 0x7FFFFFFF);
    M2C_FIELD(arg0, s8 *, 2) = 4;
    return;
  }
  M2C_FIELD(temp_r4, s32 *, 8) = M2C_FIELD(arg0, s32 *, 0x4C);
}

void Entity8B_State4(u8 *arg0) {
    sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
    sub_08052FE0((s32) arg0);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_8b", Entity8B_Update);
