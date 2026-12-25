#include "global.h"

INCLUDE_ASM("asm/nonmatchings/entity/entity_b5", sub_08024FF0);

s32 sub_08025044(void)
{
  if (M2C_FIELD(gUnk_03003670, s8 *, 0xCC) == 0xA)
  {
    return 1;
  }
  else
  {
    return 0;
  }
}

s32 sub_08025064(s32 arg0) {
    if ((sub_08025044() != 0) || (sub_080250F8(arg0) == 0)) {
        return 1;
    }
    return 0;
}

void *sub_08025088(s32 arg0, s32 arg1)
{
  u8 *temp_r0;
  if ((temp_r0 = sub_08053034()) == 0)
  {
    return 0;
  }
  sub_08052FE0(temp_r0);
  M2C_FIELD(temp_r0, u8 *, 0) = 3;
  M2C_FIELD(temp_r0, s8 *, 1) = 0xB5;
  M2C_FIELD(temp_r0, s32 *, 0x44) = arg1;
  M2C_FIELD(temp_r0, s32 *, 0x48) = arg1;
  M2C_FIELD(temp_r0, s32 *, 0x4C) = arg0;
  return temp_r0;
}

void EntityB5_Update(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
    M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
    if (temp_r0 == 0) {
        if (((s32 (*)()) (M2C_FIELD(arg0, s32 (**)(void *), 0x4C)))(arg0) != 0) {
            M2C_FIELD(arg0, s32 *, 0x44) = (s32) M2C_FIELD(arg0, s32 *, 0x48);
            return;
        }
        sub_08052FE0((s32) arg0);
    }
}
