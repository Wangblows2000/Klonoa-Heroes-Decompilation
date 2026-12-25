#include "global.h"

void Entity03_State0(void) {

}

INCLUDE_ASM("asm/nonmatchings/entity/entity_03_2", Entity03_State1);

INCLUDE_ASM("asm/nonmatchings/entity/entity_03_2", Entity03_State2);

INCLUDE_ASM("asm/nonmatchings/entity/entity_03_2", Entity03_State3);

INCLUDE_ASM("asm/nonmatchings/entity/entity_03_2", Entity03_State4);

void Entity03_State5(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg1, s16 *, 4) = (s16) sub_080066B8((s32) arg0);
    M2C_FIELD(arg1, s16 *, 0) = 8;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 2);
    M2C_FIELD(arg0, s8 *, 2) = 6;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_03_2", Entity03_State6);

void Entity03_State7(u8 *arg0, u8 *arg1)
{
  s32 temp_r0;
  u32 temp_r0_2;
  temp_r0 = M2C_FIELD(arg1, u16 *, 0) - 1;
  M2C_FIELD(arg1, u16 *, 0) = temp_r0;
  if ((temp_r0 << 0x10) <= 0)
  {
    sub_08027B50((s32) M2C_FIELD(arg0, s8 *, 0x2F), (u32) (arg0 + 0x10), 2, 1);
    sub_08024DE0(arg0 + 0x10);
    temp_r0_2 = sub_08024E9C(arg0);
    M2C_FIELD(arg1, u16 *, 0) = sub_08024E28(((s32) (temp_r0_2 + (temp_r0_2 >> 0x1F))) >> 1);
    M2C_FIELD(arg0, s8 *, 2) = 8;
  }
  if (((s16) M2C_FIELD(arg1, u16 *, 0)) == 8)
  {
    sub_08024B10(arg0, 0xAE);
  }
}

void Entity03_State8(u8 *arg0, u8 *arg1)
{
  s8 var_r0;
  u16 temp_r0;
  temp_r0 = M2C_FIELD(arg1, u16 *, 0) - 1;
  M2C_FIELD(arg1, u16 *, 0) = M2C_FIELD(arg1, u16 *, 0) - 1;
  if ((temp_r0 << 0x10) <= 0)
  {
    var_r0 = 0xA;
    goto block_5;
  }
  if ((1 & M2C_FIELD(arg1, u16 *, 2)) || (sub_08024218(arg0, 1, 0) != 0))
  {
    var_r0 = 9;
    block_5:
    M2C_FIELD(arg0, s8 *, 2) = var_r0;

  }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_03_2", Entity03_State9);

void Entity03_State10(u8 *arg0, u8 *arg1) {
    if ((s32) M2C_FIELD(arg0, s32 *, 8) <= 0) {
        M2C_FIELD(arg1, s16 *, 4) = (s16) (sub_08054DF8() & 6);
        M2C_FIELD(arg1, s16 *, 4) = (s16) sub_080243C0((s32) M2C_FIELD(arg0, s8 *, 0x2F), (s32) M2C_FIELD(arg1, s16 *, 4), (s32) (arg0 + 4));
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
        sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) M2C_FIELD(arg0, s8 *, 0x2F), 2);
        M2C_FIELD(arg1, u16 *, 2) = (u16) (0x10 | M2C_FIELD(arg1, u16 *, 2));
        M2C_FIELD(arg1, s16 *, 0) = 0x10;
        M2C_FIELD(arg0, s8 *, 2) = 2;
    }
}

void Entity03_State11(u8 *arg0) {
    sub_0804E360((s32) arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, u8 *, 1));
    sub_08024E68(arg0);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_03_2", Entity03_Update);
