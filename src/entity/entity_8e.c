#include "global.h"

void *sub_08000A88(u8 *arg0)
{
  u8 *temp_r0;
  temp_r0 = sub_08024888(0x8E, 0x8B);
  if (0 == temp_r0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = sub_08000704;
  M2C_FIELD(temp_r0, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0);
  M2C_FIELD(temp_r0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 4);
  M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 8);
  M2C_FIELD(temp_r0, s32 *, 0x44) = 0;
  M2C_FIELD(temp_r0, s32 *, 0x50) = 0;
  M2C_FIELD(temp_r0, s8 *, 2) = 1;
  return temp_r0;
}

void Entity8E_State1(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x50) + 0x10;
    M2C_FIELD(arg0, s32 *, 0x50) = temp_r0;
    if (temp_r0 > 0xFF) {
        M2C_FIELD(arg0, s32 *, 0x50) = 0x100;
        M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
    }
}

void Entity8E_State2(u8 *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x44) != 0) {
        M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
    }
}

void Entity8E_State3(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x50) - 0x10;
    M2C_FIELD(arg0, s32 *, 0x50) = temp_r0;
    if (temp_r0 <= 0) {
        M2C_FIELD(arg0, s32 *, 0x50) = 0;
        M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
    }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_8e", Entity8E_Update);
