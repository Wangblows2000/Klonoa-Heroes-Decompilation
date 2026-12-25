#include "global.h"

void Entity06_State0(void) {

}

INCLUDE_ASM("asm/nonmatchings/entity/entity_06_2", Entity06_State1);

void Entity06_State2(u8 *arg0, u8 *arg1)
{
  s32 temp_r0;
  if (M2C_FIELD(arg0, s8 *, 0x2F) == M2C_FIELD(arg1, s16 *, 4))
  {
    M2C_FIELD(arg0, s8 *, 2) = 3;
    return;
  }
  temp_r0 = M2C_FIELD(arg1, u16 *, 0) - 1;
  M2C_FIELD(arg1, u16 *, 0) = temp_r0;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    M2C_FIELD(arg1, u16 *, 0) = 0x10U;
    M2C_FIELD(arg0, s8 *, 0x2F) = (s8) sub_08006784((s32) M2C_FIELD(arg1, s16 *, 4), (s32) M2C_FIELD(arg0 + 0x2c, s8 *, 0x3));
  }
}

void Entity06_State3(u8 *arg0, u8 *arg1)
{
  if (sub_08024E94(arg0) <= 8)
  {
    M2C_FIELD(arg0, s8 *, 2) = 1;
    return;
  }
  sub_08027B50((s32) M2C_FIELD(arg0, s8 *, 0x2F), arg0 + 0x10, 1, 4);
  sub_08024DE0(arg0 + 0x10);
  M2C_FIELD(arg1, s16 *, 0) = (sub_08054DF8() & 0x3F) + 0x3C;
  M2C_FIELD(arg0, s8 *, 2) = 4;
  sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) M2C_FIELD(arg0, s8 *, 0x2F), 1);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_06_2", Entity06_State4);

void Entity06_State5(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg1, s16 *, 4) = (s16) sub_080066B8((s32) arg0);
    M2C_FIELD(arg1, s16 *, 0) = 8;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 2);
    M2C_FIELD(arg0, s8 *, 2) = 6;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_06_2", Entity06_State6);

INCLUDE_ASM("asm/nonmatchings/entity/entity_06_2", Entity06_State7);

void Entity06_State8(u8 *arg0, u8 *arg1)
{
  M2C_FIELD(arg1, s16 *, 0) = M2C_FIELD(arg1, s16 *, 0) - 1;
  if (((((s32) M2C_FIELD(arg1, s16 *, 0)) <= 0) || (1 & M2C_FIELD(arg1, u16 *, 2))) || (sub_08024218(arg0, 1, 0) != 0))
  {
    M2C_FIELD(arg0, s8 *, 2) = 9;
  }
}

void Entity06_State9(u8 *arg0, u8 *arg1) {
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 2);
    M2C_FIELD(arg1, s16 *, 0) = 4;
    M2C_FIELD(arg0, s8 *, 2) = 0xA;
    sub_08024B10(arg0, 0xAD);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_06_2", Entity06_State10);

void Entity06_State11(u8 *arg0) {
    sub_0804E360((s32) arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, u8 *, 1));
    sub_08024E68(arg0);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_06_2", Entity06_Update);
