#include "global.h"

INCLUDE_ASM("asm/nonmatchings/entity/entity_3a", sub_080198F8);

void sub_08019988(u8 *arg0)
{
  u16 m[4];
  s32 s;
  sub_08034B2C(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, u8 *, 0x1));
  if (M2C_FIELD(arg0, s32 *, 0x44) != 0)
  {
    s16 *t = gUnk_0806A82C;
    s = t[((M2C_FIELD(arg0, s32 *, 0x44) << 8) / 80) & 0xFF] >> 4;
    if (s != 0x100)
    {
      sub_08006C18(s, 0x100, m);
      s = ((s32 (*)(u16, u16, u16, u16)) sub_08052C70)(m[0], m[1], m[2], m[3]);
      sub_08034868(M2C_FIELD(arg0, s32 *, 0x34), s, 0);
      sub_080357C8(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, M2C_FIELD(arg0, s8 *, 0x2F));
    }
    else
    {
      sub_080350BC(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, M2C_FIELD(arg0, s8 *, 0x2F));
    }
  }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3a", sub_08019A18);

void sub_08019B24(void *arg0)
{
  if (sub_08019A18(arg0))
  {
    sub_08034B2C(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, u8 *, 1));
    sub_08035278(M2C_FIELD(arg0, void **, 0x34), ((u8 *) arg0) + 4, M2C_FIELD(arg0, s8 *, 0x2F), 80);
  }
  else
  {
    s32 x = (M2C_FIELD(arg0, s32 *, 4) >> 8) - gUnk_03005F60.unk_62;
    s32 y = (M2C_FIELD(arg0, s32 *, 12) >> 8) - gUnk_03005F60.unk_64;
    ((void (*)(void *, s32, s16, s16)) sub_08035080)(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), x, y);
  }
}

void sub_08019B8C(void)
{
}

s32 sub_08019B90(void)
{
  return 0;
}

s32 Entity3A_Spawn(struct Entity *self)
{
  if (sub_08025064(58))
  {
    u8 *p = (u8 *) sub_08024648(58, self);
    if (p)
    {
      u32 z;
      u32 k = 0;
      p[2] = 1;
      p[3] = 1;
      {
        void *d = (u8 *) (&gUnk_020316C0);
        volatile u32 *r;
        z = k;
        r = (volatile u32 *) 0x40000D4;
        r[0] = (u32) (&z);
        r[1] = (u32) d;
        r[2] = 0x850000AD;
        r[2];
      }
      sub_08024034();
      sub_08023FEC();
      return (s32) p;
    }
  }
  return 0;
}
