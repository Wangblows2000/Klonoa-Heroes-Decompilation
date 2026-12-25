#include "global.h"

void sub_08005848(u8 *a)
{
  u8 *q = a + 0x44;
  s32 r;
  if (M2C_FIELD(q, u16 *, 2) & 0x100)
  {
    r = 0;
  }
  else
  {
    if (M2C_FIELD(q, u16 *, 2) & 0x400)
    {
      r = sub_08035B0C(M2C_FIELD(a, u8 **, 0x34), a + 4, M2C_FIELD(a, s8 *, 0x2F));
    }
    else
    {
      r = sub_080350BC(M2C_FIELD(a, u8 **, 0x34), a + 4, M2C_FIELD(a, s8 *, 0x2F));
    }
  }
  if ((M2C_FIELD(q, u16 *, 2) & 0x1000) && M2C_FIELD(q, u8 **, 12))
  {
    if (M2C_FIELD(q, u16 *, 2) & 0x100)
    {
      sub_08035B0C(M2C_FIELD(q, u8 **, 12), a + 4, M2C_FIELD(a, s8 *, 0x2F));
    }
    else
    {
      sub_080350BC(M2C_FIELD(q, u8 **, 12), a + 4, M2C_FIELD(a, s8 *, 0x2F));
    }
  }
  if ((!(M2C_FIELD(q, u16 *, 2) & 0x100)) && (r < 0))
  {
    u8 *s = M2C_FIELD(a, u8 **, 0x38);
    if (M2C_FIELD(s, s16 *, 0x2C))
    {
      s32 x = r & 0x1FF;
      s32 y = ((r >> 16) & 0xFF) - (M2C_FIELD(a, s32 *, 8) >> 8);
      sub_080410D8(M2C_FIELD(s, s16 *, 0), M2C_FIELD(s, s16 *, 2), x, y - 30, M2C_FIELD(s, s8 *, 0x30));
    }
  }
}

void sub_08005920(s32 arg0, s32 arg1, s32 arg2)
{
  s32 v0;
  v0 = 0x44;
  if (!(0x100 & M2C_FIELD(arg1 + v0, u16 *, 2)))
  {
    sub_08024D98(arg1, arg2, 3, 1);
  }
}

void *sub_08005944(struct Entity *self, s32 arg1)
{
  u8 *temp_r0;
  u8 *temp_r0_2;
  u8 *temp_r4;
  u8 *temp_r6;
  temp_r0 = sub_08024654(arg1, (void *) self, 1);
  if (temp_r0 == 0)
  {
    return 0;
  }
  temp_r6 = temp_r0 + 0x44;
  M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = sub_08005848;
  if (sub_08024E94(temp_r0) > 8)
  {
    M2C_FIELD(temp_r0, void (**)(s32, s32, s32), 0x40) = sub_08005920;
  }
  sub_080410D0(temp_r0, 0xC, 0x18);
  sub_080346B0(M2C_FIELD(temp_r0, void **, 0x34));
  sub_080347BC((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) M2C_FIELD(temp_r0, s8 *, 0x2F), 8);
  temp_r0_2 = sub_08034460();
  M2C_FIELD(temp_r6, void **, 0xC) = temp_r0_2;
  sub_08034BF8(temp_r0_2, (s32) ((u8) sub_08027CC0(M2C_FIELD(temp_r0, u8 *, 1))), (s32) M2C_FIELD(temp_r0, u8 *, 1));
  temp_r4 = M2C_FIELD(temp_r6, void **, 0xC);
  sub_08034C6C(temp_r4, (s32) sub_08027CA8(M2C_FIELD(temp_r0, u8 *, 1)), 1);
  sub_080347BC((s32) M2C_FIELD(temp_r6, void **, 0xC), (s32) M2C_FIELD(temp_r0, s8 *, 0x2F), 8);
  sub_08034898(M2C_FIELD(temp_r6, void **, 0xC), -2);
  M2C_FIELD(temp_r0, s8 *, 2) = 1;
  sub_0802463C();
  return temp_r0;
}

s32 Entity62_Spawn(struct Entity *self)
{
  return (s32) sub_08005944(self, 0x62);
}
