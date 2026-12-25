#include "global.h"

void Entity1F_State0(void) {

}

s32 sub_080049EC(s32 arg0, u8 *arg1) {
    s32 sp0[3];
    u8 *temp_r0;
    u8 *temp_r5;

    temp_r0 = sub_08006590((void *) arg0, sub_08024E9C((void *) arg0));
    if (temp_r0 != NULL) {
        if (sub_08024E94((void *) arg0) <= 8) {
            return 1;
        }
        temp_r5 = temp_r0 + 4;
        if (sub_0802451C((void *) arg0, temp_r5) == 0) {
            M2C_FIELD(arg1, s16 *, 4) = (s16) sub_080532FC(arg0 + 4, temp_r5, ((u8 *) sp0));
            return 1;
        }
        goto block_5;
    }
block_5:
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_1f_2", Entity1F_State1);

void Entity1F_State2(u8 *arg0, u8 *arg1)
{
  u32 temp_r0;
  if (M2C_FIELD(arg0, s8 *, 0x2F) == M2C_FIELD(arg1, s16 *, 4))
  {
    M2C_FIELD(arg0, s8 *, 2) = 3;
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

void Entity1F_State3(u8 *arg0, u8 *arg1)
{
  if (sub_08024E94(arg0) <= 8)
  {
    M2C_FIELD(arg0, s8 *, 2) = 1;
  }
  else
  {
    if (0x10 & M2C_FIELD(arg1, u16 *, 2))
    {
      sub_08027B50((s32) M2C_FIELD(arg0, s8 *, 0x2F), arg0 + 0x10, 1, 1);
      sub_08024DE0(arg0 + 0x10);
      sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) M2C_FIELD(arg0, s8 *, 0x2F), 1);
    }
    else
    {
      sub_08027B50((s32) M2C_FIELD(arg0, s8 *, 0x2F), arg0 + 0x10, 1, 2);
      sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 6);
      sub_08024DE0(0x10 + arg0);
      M2C_FIELD(arg1, s16 *, 0) = (s16) sub_08024E28((0x3F & sub_08054DF8()) + 0x3C);
    }
    M2C_FIELD(arg0, s8 *, 2) = 4;
  }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_1f_2", Entity1F_State4);

INCLUDE_ASM("asm/nonmatchings/entity/entity_1f_2", Entity1F_State5);

void Entity1F_State6(u8 *arg0, u8 *arg1)
{
  u32 temp_r0;
  temp_r0 = M2C_FIELD(arg1, u16 *, 0) - 1;
  M2C_FIELD(arg1, u16 *, 0) = temp_r0;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    sub_080526B4(M2C_FIELD(arg0, s32 *, 0x38));
    sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
    sub_08052FE0((s32) arg0);
  }
}

void Entity1F_State7(u8 *arg0) {
    sub_0804E360((s32) arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, u8 *, 1));
    sub_08024E68(arg0);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_1f_2", Entity1F_Update);
