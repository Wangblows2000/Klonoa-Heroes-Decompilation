#include "global.h"

void Entity51_State0(void) {

}

INCLUDE_ASM("asm/nonmatchings/entity/entity_51", sub_08005550);

INCLUDE_ASM("asm/nonmatchings/entity/entity_51", sub_080055A0);

void Entity51_State1(u8 *arg0, s32 arg1)
{
  s32 temp_r0;
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
  M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
  M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (M2C_FIELD(arg0, s32 *, 0x4C) + 0x20);
  if (((s32) (temp_r0 & 3)) <= 1)
  {
    M2C_FIELD(arg0, void (**)(void *), 0x3C) = 0;
  }
  else
  {
    M2C_FIELD(arg0, void (**)(void *), 0x3C) = sub_08024A98;
  }
  if (arg1 & 2U)
  {
    M2C_FIELD(arg0, s32 *, 0x48) = (s32) (M2C_FIELD(arg0, s32 *, 0x48) + 1);
  }
  if (((s32) M2C_FIELD(arg0, s32 *, 0x44)) <= 0)
  {
    M2C_FIELD(arg0, void (**)(void *), 0x3C) = sub_08024A98;
    M2C_FIELD(arg0, s8 *, 2) = 2;
  }
}

void Entity51_State2(u8 *arg0, s32 arg1) {
    if (4 & arg1) {
        M2C_FIELD(arg0, s8 *, 2) = 3;
        M2C_FIELD(arg0, s32 *, 0x44) = 0x3C;
    }
    if (2 & arg1) {
        M2C_FIELD(arg0, s32 *, 0x48) = (s32) (M2C_FIELD(arg0, s32 *, 0x48) + 1);
    }
}

void Entity51_State3(u8 *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
    M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (M2C_FIELD(arg0, s32 *, 0x4C) + sub_08024E10(temp_r0 * 0x10));
    if ((s32) M2C_FIELD(arg0, s32 *, 0x44) <= 0) {
        M2C_FIELD(arg0, s8 *, 2) = 4;
        M2C_FIELD(arg0, s32 *, 0x44) = 0x3C;
    }
    if (2 & arg1) {
        M2C_FIELD(arg0, s32 *, 0x48) = (s32) (M2C_FIELD(arg0, s32 *, 0x48) + 1);
    }
}

void Entity51_State4(u8 *arg0)
{
  s32 temp_r0;
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
  M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
  if (((s32) (temp_r0 & 3)) <= 1)
  {
    M2C_FIELD(arg0, void (**)(void *), 0x3C) = 0;
  }
  else
  {
    M2C_FIELD(arg0, void (**)(void *), 0x3C) = sub_08024A98;
  }
  if (((s32) M2C_FIELD(arg0, s32 *, 0x44)) <= 0)
  {
    M2C_FIELD(arg0, void (**)(void *), 0x3C) = 0;
    M2C_FIELD(arg0, s8 *, 2) = 5;
  }
}

void Entity51_State5(u8 *arg0, s32 arg1) {
    sub_080526B4(M2C_FIELD(arg0, s32 *, 0x38));
    sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
    sub_08052FE0((s32) arg0);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_51", Entity51_Update);
