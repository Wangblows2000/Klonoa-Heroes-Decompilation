#include "global.h"

void Entity14_State0(void) {

}

INCLUDE_ASM("asm/nonmatchings/entity/entity_14_2", Entity14_State1);

INCLUDE_ASM("asm/nonmatchings/entity/entity_14_2", Entity14_State2);

void Entity14_State3(u8 *arg0, u8 *arg1)
{
  s32 temp_r0;
  if (M2C_FIELD(arg0, s8 *, 0x2F) == M2C_FIELD(arg1, u8 *, 0xA))
  {
    M2C_FIELD(arg0, s8 *, 2) = 4;
    return;
  }
  temp_r0 = M2C_FIELD(arg1, u16 *, 0) - 1;
  M2C_FIELD(arg1, u16 *, 0) = temp_r0;
  if ((temp_r0 << 0x10) <= 0)
  {
    M2C_FIELD(arg1, u16 *, 0) = 0x10U;
    M2C_FIELD(arg0, s8 *, 0x2F) = (s8) sub_08006784(M2C_FIELD(arg1, u8 *, 0xA), M2C_FIELD(arg0, s8 *, 0x2F));
  }
}

void Entity14_State4(u8 *arg0, u8 *arg1) {
    s32 var_r0;
    s32 var_r0_2;

    sub_08027B50((s32) M2C_FIELD(arg0, s8 *, 0x2F), arg0 + 0x10, 1, 2);
    var_r0 = M2C_FIELD(arg0, s32 *, 0x10) * gUnk_03003080;
    if (var_r0 < 0) {
        var_r0 += 0xFF;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (var_r0 >> 8);
    var_r0_2 = M2C_FIELD(arg0, s32 *, 0x18) * gUnk_03003080;
    if (var_r0_2 < 0) {
        var_r0_2 += 0xFF;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (var_r0_2 >> 8);
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) M2C_FIELD(arg0, s8 *, 0x2F), (s32) M2C_FIELD(M2C_FIELD(arg1, void **, 0xC), u8 *, 1));
    M2C_FIELD(arg1, s16 *, 0) = (s16) ((sub_08054DF8() & 0x3F) + 0x3C);
    M2C_FIELD(arg0, s8 *, 2) = 5;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_14_2", Entity14_State5);

INCLUDE_ASM("asm/nonmatchings/entity/entity_14_2", Entity14_State6);

INCLUDE_ASM("asm/nonmatchings/entity/entity_14_2", Entity14_State7);

INCLUDE_ASM("asm/nonmatchings/entity/entity_14_2", Entity14_State8);

void Entity14_State9(u8 *arg0, u8 *arg1)
{
  u16 v0;
  s32 temp_r0;
  v0 = M2C_FIELD(arg1, u16 *, 0);
  temp_r0 = v0 - 1;
  M2C_FIELD(arg1, u16 *, 0) = temp_r0;
  if (((s32) (temp_r0 << 0x10)) >= 0)
  {
    return;
  }
  M2C_FIELD(arg0, u8 *, 2) = (u8) M2C_FIELD(arg0, u8 *, 3);
  M2C_FIELD(arg1, s16 *, 2) = (u16) ((-5) & M2C_FIELD(arg1, s16 *, 2));
}

void Entity14_State10(u8 *arg0) {
    sub_0804E360((s32) arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, u8 *, 1));
    sub_08024E68(arg0);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_14_2", Entity14_Update);
