#include "global.h"

void Entity21_State0(void) {

}

INCLUDE_ASM("asm/nonmatchings/entity/entity_21_2", Entity21_State1);

void Entity21_State2(u8 *arg0, u8 *arg1)
{
  s32 temp_r0;
  if (M2C_FIELD(arg0, s8 *, 0x2F) == M2C_FIELD(arg1, s16 *, 4))
  {
    M2C_FIELD(arg0, s8 *, 2) = 3;
  }
  else
  {
    temp_r0 = M2C_FIELD(arg1, u16 *, 0) - 1;
    M2C_FIELD(arg1, u16 *, 0) = temp_r0;
    if (((s32) (temp_r0 << 0x10)) <= 0)
    {
      M2C_FIELD(arg1, u16 *, 0) = 8U;
      M2C_FIELD(arg0, s8 *, 0x2F) = (s8) sub_08006784((s32) M2C_FIELD(arg1, s16 *, 4), (s32) M2C_FIELD(arg0, s8 *, 0x2F));
    }
  }
  if (sub_08004F88((s32) arg0, arg1) != 0)
  {
    M2C_FIELD(arg0, s8 *, 2) = 5;
  }
}

void Entity21_State3(u8 *arg0, u8 *arg1)
{
  s8 var_r0;
  if (sub_08024E94(arg0) <= 8)
  {
    var_r0 = 1;
  }
  else
  {
    sub_08027B50((s32) M2C_FIELD(arg0, s8 *, 0x2F), arg0 + 0x10, 1, 2);
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) M2C_FIELD(arg0, s8 *, 0x2F), 1);
    sub_08024DE0(arg0 + 0x10);
    M2C_FIELD(arg1, s16 *, 0) = (s16) sub_08024E28((0x7F & sub_08054DF8()) + 0x3C);
    var_r0 = 4;
  }
  M2C_FIELD(arg0, s8 *, 2) = var_r0;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_21_2", Entity21_State4);

void Entity21_State5(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg1, s16 *, 0) = 8;
    M2C_FIELD(arg1, s16 *, 4) = 0;
    M2C_FIELD(arg0, s8 *, 2) = 6;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) M2C_FIELD(arg0, s8 *, 0x2F), 2);
}

void Entity21_State6(u8 *arg0, u8 *arg1)
{
  s32 temp_r0;
  if (M2C_FIELD(arg0, s8 *, 0x2F) == M2C_FIELD(arg1, s16 *, 4))
  {
    M2C_FIELD(arg0, s8 *, 2) = 7;
    M2C_FIELD(arg1, u16 *, 0) = 0x5AU;
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) M2C_FIELD(arg0, s8 *, 0x2F), 0);
    M2C_FIELD(arg1, u8 *, 0xA) &= 0xFD;
    return;
  }
  temp_r0 = M2C_FIELD(arg1, u16 *, 0) - 1;
  M2C_FIELD(arg1, u16 *, 0) = temp_r0;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    M2C_FIELD(arg1, u16 *, 0) = 8U;
    M2C_FIELD(arg0, s8 *, 0x2F) = (s8) sub_08006784((s32) M2C_FIELD(arg1, s16 *, 4), (s32) M2C_FIELD(arg0, s8 *, 0x2F));
  }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_21_2", Entity21_State7);

void Entity21_State8(u8 *arg0) {
    sub_0804E360((s32) arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, u8 *, 1));
    sub_08024E68(arg0);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_21_2", Entity21_Update);
