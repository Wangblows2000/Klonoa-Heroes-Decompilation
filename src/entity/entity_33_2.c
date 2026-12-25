#include "global.h"

void Entity33_State1(u8 *arg0)
{
  s32 temp_r0;
  u8 *var_r4;
  if (sub_08006590(arg0, 0x1C) != 0)
  {
    M2C_FIELD(arg0, s32 *, 0x44) = 0xA;
    sub_080410D0(arg0, 8, 0x10);
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) M2C_FIELD(arg0, s8 *, 0x2F), 1);
    var_r4 = arg0 + 0x2F;
    M2C_FIELD(arg0, s8 *, 2) = 2;
  }
  else
  {
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
    M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
    var_r4 = arg0 + 0x2F;
    if (temp_r0 <= 0)
    {
      M2C_FIELD(arg0, s32 *, 0x44) = 0xF0;
      sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) M2C_FIELD(arg0, s8 *, 0x2F), 2);
    }
    if (sub_08034824((void *) M2C_FIELD(arg0, s32 *, 0x34)) != 0)
    {
      M2C_FIELD(arg0, s32 *, 0x44) = 0xF0;
      sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) M2C_FIELD(arg0, s8 *, 0x2F), 0);
    }
  }
  M2C_FIELD(var_r4, s8 *, 0) = (s8) sub_080066E8((s32) arg0);
}

void Entity33_State2(u8 *arg0) {
    s32 temp_r5;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r1;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
    M2C_FIELD(arg0, s32 *, 0x44) = temp_r5;
    if (temp_r5 == 1) {
        sub_08024B10(arg0, 0xC9);
        temp_r0 = sub_0804E0D0(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2D), 1, 0);
        if (temp_r0 != NULL) {
            M2C_FIELD(arg0, s32 *, 0x48) = (s32) (M2C_FIELD(arg0, s32 *, 0x48) | temp_r5);
            M2C_FIELD(arg0, void **, 0x50) = temp_r0;
            temp_r1 = M2C_FIELD(arg0, void **, 0x4C);
            if (temp_r1 != NULL) {
                M2C_FIELD(temp_r1, s32 *, 0x50) = 0x1E;
            }
        }
    } else if (temp_r5 == 0) {
        if (M2C_FIELD(arg0, s32 *, 0x48) & 1) {
            temp_r0_2 = M2C_FIELD(arg0, void **, 0x50);
            if (temp_r0_2 != NULL) {
                sub_0804779C(temp_r0_2, (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 3, 1);
            }
        }
        M2C_FIELD(arg0, s32 *, 0x48) = (s32) (M2C_FIELD(arg0, s32 *, 0x48) & ~1);
        M2C_FIELD(arg0, void **, 0x50) = NULL;
    }
    if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0) {
        sub_080345E4(M2C_FIELD(arg0, void **, 0x34));
        M2C_FIELD(arg0, s32 *, 0x44) = 0x78;
        M2C_FIELD(arg0, s8 *, 2) = 3;
    }
}

void Entity33_State3(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
    M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
    if (temp_r0 <= 0) {
        sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 0);
        sub_080410D0(arg0, 8, 1);
        sub_080345F0((void *) M2C_FIELD(arg0, s32 *, 0x34));
        M2C_FIELD(arg0, s8 *, 2) = 1;
        M2C_FIELD(arg0, s32 *, 0x44) = 0xF0;
    }
}

void Entity33_State4(u8 *arg0) {
    sub_0804E360((s32) arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, u8 *, 1));
    sub_08024E68(arg0);
}

void Entity33_Update(u8 *arg0) {
    s32 sp0;
    u8 *temp_r0;
    u8 *temp_r1;
    u8 *temp_r1_2;

    temp_r0 = sub_08024218(arg0, 0, &sp0);
    if (temp_r0 != NULL) {
        temp_r1 = M2C_FIELD(arg0, void **, 0x4C);
        if (temp_r1 != NULL) {
            M2C_FIELD(temp_r1, s32 *, 0x50) = 0x1E;
        }
        sub_0804779C(temp_r0, (s32) M2C_FIELD(arg0, s8 *, 0x2F), 2, 1);
    }
    gUnk_08250444[M2C_FIELD(arg0, u8 *, 2)](arg0);
    if (!(M2C_FIELD(arg0, s32 *, 0x48) & 0x8000)) {
        temp_r1_2 = M2C_FIELD(arg0, void **, 0x38);
        if ((s16) M2C_FIELD(temp_r1_2, u16 *, 0x2C) != 0) {
            M2C_FIELD(temp_r1_2, u16 *, 0x2C) = (u16) (M2C_FIELD(temp_r1_2, u16 *, 0x2C) - 1);
        }
        if ((s32) M2C_FIELD(temp_r1_2, s16 *, 0) <= 0) {
            M2C_FIELD(arg0, s32 *, 0x48) = (s32) (M2C_FIELD(arg0, s32 *, 0x48) | 0x8000);
            M2C_FIELD(arg0, u8 *, 2) = 4U;
        }
        if (M2C_FIELD(arg0, s32 *, 0x30) & 0x80000) {
            M2C_FIELD(arg0, s32 *, 0x48) = (s32) (M2C_FIELD(arg0, s32 *, 0x48) | 0x8000);
            sub_08024E68(arg0);
        }
    }
}
