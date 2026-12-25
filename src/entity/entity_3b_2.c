#include "global.h"

s32 sub_08015E80(u8 *arg0)
{
  s32 temp_r0;
  s32 temp_r2;
  u8 *temp_r3;
  temp_r3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x20);
  temp_r2 = (((s32) M2C_FIELD(arg0, s32 *, 4)) >> 8) - M2C_FIELD(temp_r3, s16 *, 4);
  temp_r0 = (((s32) M2C_FIELD(arg0, s32 *, 0xC)) >> 8) - M2C_FIELD(temp_r3, s16 *, 6);
  if (((temp_r2 * temp_r2) + (temp_r0 * temp_r0)) <= 0xFF)
  {
    return 1;
  }
  return 0;
}

s32 sub_08015EB8(s32 arg0)
{
  if (sub_08006590((void *) arg0, sub_08024E9C((void *) arg0)) != 0)
  {
    return 1;
  }
  return 0;
}

void Entity3B_State0(void) {

}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3b_2", Entity3B_State1);

void Entity3B_State2(u8 *arg0, u8 *arg1)
{
  if (M2C_FIELD(arg0, s8 *, 0x2F) == M2C_FIELD(arg1, u8 *, 4))
  {
    M2C_FIELD(arg0, s8 *, 2) = 3;
    return;
  }
  M2C_FIELD(arg1, s16 *, 0) = M2C_FIELD(arg1, s16 *, 0) - 1;
  if (((s32) M2C_FIELD(arg1, s16 *, 0)) <= 0)
  {
    M2C_FIELD(arg1, s16 *, 0) = 2U;
    M2C_FIELD(arg0, s8 *, 0x2F) = (s8) sub_08006784((s32) M2C_FIELD(arg1, u8 *, 4), (s32) M2C_FIELD(arg0, s8 *, 0x2F));
  }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3b_2", Entity3B_State3);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3b_2", Entity3B_State4);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3b_2", Entity3B_State5);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3b_2", Entity3B_State6);

void Entity3B_State7(u8 *arg0, u8 *arg1) {
    u8 *temp_r1;

    temp_r1 = M2C_FIELD(arg1, void **, 8);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s32 *, 0x44) = 1;
    }
    sub_0804E360((s32) arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, u8 *, 1));
    sub_08024E68(arg0);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3b_2", Entity3B_Update);
