#include "global.h"

void *sub_08000B2C(u8 *arg0, s32 arg1)
{
  u8 *temp_r0;
  temp_r0 = sub_08024888(0x8B, 0x8B);
  if (temp_r0 == 0)
  {
    return (void *) sub_08027C6C((s16 *) arg0);
  }
  M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = sub_08000704;
  M2C_FIELD(temp_r0, s32 *, 0x48) = arg1;
  M2C_FIELD(temp_r0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s16 *, 4) << 8);
  M2C_FIELD(temp_r0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s8 *, 3) << 8);
  M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s16 *, 6) << 8);
  M2C_FIELD(temp_r0, s32 *, 0x50) = 0;
  M2C_FIELD(temp_r0, void **, 0x38) = arg0;
  M2C_FIELD(temp_r0, s8 *, 2) = 1;
  return temp_r0;
}

void sub_08000B7C(u8 *arg0)
{
  s32 v[3];
  sub_08034B2C(M2C_FIELD(arg0, void **, 0x34), arg0[1]);
  v[0] = M2C_FIELD(arg0, s32 *, 4);
  v[1] = 0;
  v[2] = M2C_FIELD(arg0, s32 *, 0xC);
  sub_080350BC(M2C_FIELD(arg0, void **, 0x50), v, M2C_FIELD(arg0, s8 *, 0x2F));
  sub_080350BC(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, M2C_FIELD(arg0, s8 *, 0x2F));
}

void *sub_08000BBC(struct Entity *self, s32 arg1)
{
  u8 *temp_r0;
  u8 *temp_r0_2;
  u8 *temp_r0_3;
  u8 *temp_r4;
  if (sub_08025064(arg1) == 0)
  {
    return 0;
  }
  temp_r0 = sub_08024654(arg1, (void *) self, 2);
  if (temp_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = sub_08000B7C;
  M2C_FIELD(temp_r0, void (**)(), 0x40) = sub_08024D80;
  sub_080410D0(temp_r0, 0x18, 0x10);
  sub_08034C28(M2C_FIELD(temp_r0, void **, 0x34), 0x3D, 2);
  sub_080346BC(M2C_FIELD(temp_r0, void **, 0x34));
  sub_080347BC((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) M2C_FIELD(temp_r0, s8 *, 0x2F), 2);
  temp_r4 = temp_r0 + 0x44;
  temp_r0_2 = sub_08034460();
  M2C_FIELD(temp_r4, void **, 0xC) = temp_r0_2;
  sub_08034C28(temp_r0_2, 0x3D, 1);
  sub_080346BC(M2C_FIELD(temp_r4, void **, 0xC));
  sub_080347BC((s32) M2C_FIELD(temp_r4, void **, 0xC), (s32) M2C_FIELD(temp_r0, s8 *, 0x2F), 1);
  M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100);
  M2C_FIELD(temp_r0, s8 *, 2) = 1;
  M2C_FIELD(temp_r0, s8 *, 0x2F) = 0;
  M2C_FIELD(temp_r0, s32 *, 8) = 0x400;
  sub_08024D20(temp_r0, 0x20U, 0x20U, 0x20U, 0x20);
  temp_r0_3 = sub_0804E2B4(0, (s32) M2C_FIELD(temp_r0, u8 *, 1));
  M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x38), u16 *, 2) = (u16) M2C_FIELD(temp_r0_3, u16 *, 0x16);
  M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x38), u16 *, 0) = (u16) M2C_FIELD(temp_r0_3, u16 *, 0x16);
  if (sub_08025044() != 0)
  {
    sub_08024164(temp_r0, 0x78);
  }
  sub_08024FF0(temp_r0, 0);
  sub_08024034();
  return temp_r0;
}

s32 Entity3D_Spawn(struct Entity *self)
{
  return (s32) sub_08000BBC(self, 0x3D);
}
