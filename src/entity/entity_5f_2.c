#include "global.h"

INCLUDE_ASM("asm/nonmatchings/entity/entity_5f_2", Entity5F_State1);

void Entity5F_State2(u8 *arg0)
{
  s32 temp_r0;
  s32 temp_r2;
  if (M2C_FIELD(arg0, s8 *, 0x2F) == (temp_r2 = M2C_FIELD(arg0, s32 *, 0x48)))
  {
    M2C_FIELD(arg0, s8 *, 2) = 3;
    return;
  }
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
  M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
  if (temp_r0 <= 0)
  {
    M2C_FIELD(arg0, s32 *, 0x44) = 8;
    M2C_FIELD(arg0, s8 *, 0x2F) = (s8) sub_08006784(temp_r2, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
  }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_5f_2", Entity5F_State3);

INCLUDE_ASM("asm/nonmatchings/entity/entity_5f_2", Entity5F_State4);

void Entity5F_State5(u8 *arg0) {
    sub_0804E360((s32) arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, u8 *, 1));
    sub_08024E68(arg0);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_5f_2", Entity5F_Update);
