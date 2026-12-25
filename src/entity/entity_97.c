#include "global.h"

s32 sub_08000940(u8 *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;

    temp_r1 = ((s32) M2C_FIELD(arg0, s32 *, 0) >> 8) - M2C_FIELD(gUnk_03005F60, s16 *, 0x62);
    if ((temp_r1 >= -0x20) && (temp_r1 <= (s32) (M2C_FIELD(gUnk_03003670, s16 *, 0xE4) + 0x20))) {
        temp_r1_2 = ((s32) M2C_FIELD(arg0, s32 *, 8) >> 8) - M2C_FIELD(gUnk_03005F60, s16 *, 0x64);
        if ((temp_r1_2 >= -0x20) && (temp_r1_2 <= (s32) (M2C_FIELD(gUnk_03003670, s16 *, 0xE6) + 0x20))) {
            return 1;
        }
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_97", sub_080009A0);

void Entity97_State1(u8 *arg0)
{
  s32 temp_r1;
  s32 temp_r2_2;
  u8 *temp_r3;
  temp_r3 = M2C_FIELD(arg0, void **, 0x44);
  M2C_FIELD(arg0, s32 *, 0x50) += 0x10;
  temp_r1 = M2C_FIELD(arg0, s32 *, 0x4C) + M2C_FIELD(arg0, s32 *, 0x14);
  M2C_FIELD(arg0, s32 *, 0x4C) = temp_r1;
  temp_r2_2 = M2C_FIELD(arg0, s32 *, 0x14) + M2C_FIELD(arg0, s32 *, 0x20);
  M2C_FIELD(arg0, s32 *, 0x14) = temp_r2_2;
  if (temp_r1 <= 0x1000)
  {
    if (temp_r2_2 < 0)
    {
      sub_08024E68(temp_r3);
      M2C_FIELD(arg0, s32 *, 0x50) = 0x100;
      M2C_FIELD(arg0, s8 *, 2) = 2;
      return;
    }
  }
  M2C_FIELD(temp_r3, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0x4C);
}

void Entity97_State2(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x50) - 0x10;
    M2C_FIELD(arg0, s32 *, 0x50) = temp_r0;
    if (temp_r0 <= 0) {
        M2C_FIELD(arg0, s8 *, 2) = 3;
    }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_97", Entity97_Update);
