#include "global.h"

void sub_0801645C(s32 arg0, s32 arg1, s32 arg2)
{
  u8 *temp_r4;
  temp_r4 = arg1 + 0x44;
  if (!(0x80 & M2C_FIELD(temp_r4, u16 *, 2)))
  {
    sub_08024D98(arg1, arg2, 2, 1);
    M2C_FIELD(temp_r4, u16 *, 2) = (u16) (0x10 | M2C_FIELD(temp_r4, u16 *, 2));
  }
}

void sub_08016488(s32 arg0)
{
  u8 *temp_r0;
  u8 *temp_r5;
  temp_r5 = arg0 + 0x44;
  sub_080249C8((void *) arg0);
  if (!(0x80 & M2C_FIELD(temp_r5, u16 *, 2)))
  {
    return;
  }
  if (!(0x100 & M2C_FIELD(temp_r5, u16 *, 2)))
  {
    temp_r0 = M2C_FIELD(temp_r5, void **, 8);
    if (M2C_FIELD(temp_r5 + 0x8, void **, 0x0) != 0)
    {
      sub_08035B0C(temp_r0, arg0 + 4, 0);
    }
  }
}

u8 *sub_080164BC(struct Entity *self, s32 arg1)
{
  u8 *p = ((u8 *(*)(s32, s32)) sub_08024648)(arg1, self);
  u8 *q;
  if (p == 0)
  {
    return 0;
  }
  M2C_FIELD(p, void **, 0x3C) = sub_08016488;
  if (sub_08024E94(p) > 8)
  {
    M2C_FIELD(p, void **, 0x40) = sub_0801645C;
  }
  sub_080410D0(p, 8, 16);
  sub_080346B0(M2C_FIELD(p, u8 **, 0x34));
  sub_080347BC(M2C_FIELD(p, s32 *, 0x34), M2C_FIELD(p, s8 *, 0x2F), 2);
  q = p + 0x44;
  M2C_FIELD(q, s32 *, 8) = ((s32 (*)(u8 *)) sub_0803A498)(p);
  M2C_FIELD(q, s16 *, 0) = 0;
  M2C_FIELD(q, u16 *, 6) = *M2C_FIELD(p, u16 **, 0x38);
  M2C_FIELD(q, u16 *, 2) |= 0x80;
  M2C_FIELD(p, u32 *, 0x30) |= 0x100000;
  M2C_FIELD(p, u32 *, 0x30) |= 0x20000;
  M2C_FIELD(p, u32 *, 0x30) |= 0x80000000;
  p[0x2F] = 0;
  p[2] = 4;
  return p;
}

s32 Entity23_Spawn(struct Entity *self)
{
  return (s32) sub_080164BC(self, 0x23);
}
