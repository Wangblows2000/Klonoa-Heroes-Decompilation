#include "global.h"

s32 sub_08007C84(u8 *arg0, u8 *arg1)
{
  s32 var_r1;
  u8 *temp_r1;
  if (!(8 & M2C_FIELD(arg1, u16 *, 2)))
  {
    temp_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x20);
    if (4 & M2C_FIELD(arg1, u16 *, 2))
    {
      var_r1 = M2C_FIELD(temp_r1, s32 *, 0x10);
    }
    else
    {
      var_r1 = M2C_FIELD(temp_r1, s32 *, 0xC);
    }
    arg1 = sub_08006590(arg0, var_r1);
    if (((arg1 != 0) && (sub_0802451C(arg0, 4 + arg1) == 0)) && (sub_080245E8(sub_080245B4((s32) arg1), 0) == 0))
    {
      return 1;
    }
    goto block_8;
  }
  block_8:
  return 0;

}

s32 sub_08007CD8(u8 *arg0, u8 *arg1) {
    u8 *temp_r0;

    if (!(8 & M2C_FIELD(arg1, u16 *, 2))) {
        temp_r0 = sub_08006590(arg0, 0x40);
        if ((temp_r0 != NULL) && (sub_0802451C(arg0, temp_r0 + 4) == 0) && (sub_080245E8(sub_080245B4((s32) temp_r0), 0) == 0) && (((u32) ((M2C_FIELD(arg0, s32 *, 4) - M2C_FIELD(temp_r0, s32 *, 4)) + 0x7FF) <= 0xFFEU) || ((u32) ((M2C_FIELD(arg0, s32 *, 0xC) - M2C_FIELD(temp_r0, s32 *, 0xC)) + 0x7FF) <= 0xFFEU))) {
            return 1;
        }
    }
    return 0;
}

void sub_08007D44(s32 arg0, s32 arg1, s32 arg2)
{
  s32 v0;
  v0 = arg1 + 0x44;
  if (0x20 & M2C_FIELD(v0, u16 *, 2))
  {
  }
  else
  {
    sub_08024D98(arg1, arg2, 2, 1);
  }
}

s16 sub_08007D68(u8 *arg0) {
    u16 var_r1;
    u8 *temp_r0;

    temp_r0 = sub_0804E2B4(0, (s32) M2C_FIELD(arg0, u8 *, 1));
    var_r1 = M2C_FIELD(temp_r0, u16 *, 0x16);
    if ((s32) (s16) M2C_FIELD(temp_r0, u16 *, 0x16) <= 0) {
        var_r1 = 0x3C;
    }
    return (s16) var_r1;
}

s16 sub_08007D88(u8 *arg0) {
    u16 var_r1;
    u8 *temp_r0;

    temp_r0 = sub_0804E2B4(0, (s32) M2C_FIELD(arg0, u8 *, 1));
    var_r1 = M2C_FIELD(temp_r0, u16 *, 0x1E);
    if ((s32) (s16) M2C_FIELD(temp_r0, u16 *, 0x1E) <= 0) {
        var_r1 = 0x258;
    }
    return (s16) var_r1;
}

void *sub_08007DA8(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = sub_08024648(arg1, arg0);
    if (temp_r0 == 0) {
        return NULL;
    }
    M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = sub_08024A24;
    if (sub_08024E94((void *) temp_r0) > 8) {
        M2C_FIELD(temp_r0, void (**)(s32, s32, s32), 0x40) = sub_08007D44;
    }
    sub_080410D0((void *) temp_r0, 8, 0x10);
    sub_080346B0(M2C_FIELD(temp_r0, void **, 0x34));
    sub_080347BC((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) M2C_FIELD(temp_r0, s8 *, 0x2F), 0);
    M2C_FIELD(temp_r0, s8 *, 2) = 1;
    M2C_FIELD(temp_r0, s8 *, 0x2F) = (s8) (sub_08054DF8() & 6);
    M2C_FIELD(temp_r0, s32 *, 8) = 0x800;
    sub_0802463C();
    return (void *) temp_r0;
}

s32 Entity11_Spawn(s32 arg0) {
    return (s32) sub_08007DA8(arg0, 0x11);
}
