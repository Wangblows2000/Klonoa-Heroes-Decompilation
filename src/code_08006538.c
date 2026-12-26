#include "global.h"

void *sub_08006538(u8 *arg0, s32 arg1)
{
  s32 temp_r0;
  u8 *temp_r3;
  temp_r0 = M2C_FIELD(arg0, s16 *, 2) * 4;
  temp_r3 = arg0 + (temp_r0 + 4);
  return (temp_r3 + temp_r0) + M2C_FIELD((arg1 * 4) + temp_r3, s32 *, 0);
}

s16 sub_08006550(u8 *arg0)
{
  return M2C_FIELD(arg0, s16 *, 2);
}

s32 sub_08006558(s32 arg0, s32 arg1)
{
  s32 v1;
  s32 v0;
  v1 = arg0 + 4;
  v0 = M2C_FIELD((4 * arg1) + v1, s32 *, 0);
  return v0;
}

s32 sub_08006564(u8 *arg0)
{
  if ((((M2C_FIELD(arg0, u8 *, 0) == 1) && (((s32) M2C_FIELD(arg0, s32 *, 4)) > 0)) && (((s32) M2C_FIELD(arg0, s32 *, 0xC)) > 0)) && (((s32) M2C_FIELD(M2C_FIELD(arg0, s16 **, 0x38), s16 *, 0)) > 0))
  {
    return 1;
  }
  return 0;
}

void *sub_08006590(struct Entity *self, s32 arg1)
{
  void *r = 0;
  s32 d = arg1 * arg1;
  s32 x = self->posX >> 8;
  s32 z = self->posZ >> 8;
  u8 *e = gUnk_03003670.unk_134;
  if ((sub_08006564(e) && (!(M2C_FIELD(e, u32 *, 0x30) & 1))) && (!(M2C_FIELD(M2C_FIELD(e, u8 **, 0x38), u32 *, 0x2C) & 0xF0000)))
  {
    s32 dx = (M2C_FIELD(e, s32 *, 4) >> 8) - x;
    s32 dz = (M2C_FIELD(e, s32 *, 12) >> 8) - z;
    if (((dx * dx) + (dz * dz)) < d)
    {
      r = e;
    }
  }
  return r;
}

void *sub_08006604(struct Entity *self, s32 arg1)
{
  void *r = 0;
  s32 d = arg1 * arg1;
  s32 x = self->posX >> 8;
  s32 z = self->posZ >> 8;
  u8 *e = gUnk_03003670.unk_134;
  if (sub_08006564(e))
  {
    s32 dx = (M2C_FIELD(e, s32 *, 4) >> 8) - x;
    s32 dz = (M2C_FIELD(e, s32 *, 12) >> 8) - z;
    if (((dx * dx) + (dz * dz)) < d)
    {
      r = e;
    }
  }
  return r;
}

s32 sub_08006660(u8 *arg0)
{
  s32 temp_r1;
  s32 temp_r2;
  u8 *temp_r4;
  temp_r4 = gUnk_03003670.unk_134;
  if (sub_08006564(temp_r4) != 0)
  {
    temp_r2 = (M2C_FIELD(temp_r4, s32 *, 4) - M2C_FIELD(arg0, s32 *, 4)) >> 8;
    temp_r1 = ((s32) (M2C_FIELD(temp_r4, s32 *, 0xC) - M2C_FIELD(arg0, s32 *, 0xC))) >> 8;
    return (temp_r2 * temp_r2) + (temp_r1 * temp_r1);
  }
  return -1;
}

u8 sub_080066A8(s32 arg0)
{
  u8 *v2;
  u8 v1;
  u8 *v0;
  v2 = gUnk_0806815C;
  v0 = (7 & arg0) + v2;
  v1 = M2C_FIELD(v0, u8 *, 0);
  return v1;
}

s32 sub_080066B8(struct Entity *self)
{
  s32 sp0[3];
  u8 *temp_r0;
  temp_r0 = sub_08006604((void *) self, 0xB504);
  if (temp_r0 != 0)
  {
    return sub_08053200(((u8 *) self) + 4, temp_r0 + 4, (u8 *) sp0);
  }
  return 0;
}

s32 sub_080066E8(struct Entity *self)
{
  s32 sp0[3];
  u8 *temp_r0;
  temp_r0 = sub_08006604((void *) self, 0xB504);
  if (temp_r0)
  {
    return sub_080532FC(((u8 *) self) + 4, temp_r0 + 4, (u8 *) sp0);
  }
  return 0;
}

s32 sub_08006718(struct Entity *self)
{
  u8 *temp_r0;
  temp_r0 = sub_08006604((void *) self, 0xB504);
  if (temp_r0 != 0)
  {
    return (s32) sub_08006C50(((u8 *) self) + 4, temp_r0 + 4);
  }
  return 0x40;
}

u16 sub_08006740(u8 *arg0)
{
  s32 temp_r1;
  s32 temp_r2;
  u8 *temp_r0;
  temp_r0 = sub_08006604(arg0, 0xB504);
  if (temp_r0 != 0)
  {
    temp_r2 = ((s32) (M2C_FIELD(temp_r0, s32 *, 4) - M2C_FIELD(arg0, s32 *, 4))) >> 8;
    temp_r1 = ((s32) (M2C_FIELD(temp_r0, s32 *, 0xC) - M2C_FIELD(arg0, s32 *, 0xC))) >> 8;
    return Sqrt((temp_r2 * temp_r2) + (temp_r1 * temp_r1));
  }
  return 0U;
}

s32 sub_08006784(s32 arg0, s32 arg1)
{
  s32 d = arg0 - arg1;
  if ((d >= 1) && (d <= 4))
  {
    return (arg1 + 1) & 7;
  }
  if ((d > (-4)) && (d < 0))
  {
    return (arg1 - 1) & 7;
  }
  if ((d >= 5) && (d <= 7))
  {
    return (arg1 - 1) & 7;
  }
  if ((d >= (-7)) && (d <= (-4)))
  {
    return (arg1 + 1) & 7;
  }
  return arg1;
}

s32 sub_080067BC(s32 arg0, s32 arg1)
{
  s32 temp_r1;
  temp_r1 = arg0 - arg1;
  if (((u32) (temp_r1 - 1)) > 3U)
  {
    if (((temp_r1 > (-4)) && (temp_r1 < 0)) || (((u32) (temp_r1 - 5)) <= 2U))
    {
      return -1;
    }
    if (((u32) (temp_r1 + 7)) > 3U)
    {
      return 0;
    }
    goto block_7;
  }
  block_7:
  return 1;

}

u8 sub_080067F0(s32 arg0, s32 arg1)
{
  s32 v0;
  v0 = 0;
  if (((((gUnk_0300367C.unk_08 != v0) && (arg0 >= v0)) && (arg0 < ((s32) gUnk_0300367C.unk_10))) && (arg1 >= v0)) && (arg1 < ((s32) gUnk_0300367C.unk_12)))
  {
    v0 = M2C_FIELD(gUnk_0300367C.unk_08 + ((arg0 >> 5) + ((arg1 >> 5U) * (((s32) (((u16) gUnk_0300367C.unk_10) << 0x10)) >> 0x15))), u8 *, 0);
    if (v0 != 0xB)
    {
      if (((u32) v0) > 0xFU)
      {
        if (v0 != 0x10)
        {
          goto block_8;
        }
        goto block_9;
      }
      return v0;
    }
    block_8:
    return 0U;

  }
  block_9:
  v0 = 6;

  return v0;
}

void sub_08006844(s32 arg0, s32 arg1, u8 arg2)
{
  s32 v1;
  s16 v0;
  if (((((gUnk_0300367C.unk_08 != 0) && (arg0 >= 0)) && (arg0 < ((s32) gUnk_0300367C.unk_10))) && (arg1 >= 0)) && (arg1 < ((s32) gUnk_0300367C.unk_12)))
  {
    v0 = gUnk_0300367C.unk_10;
    v1 = arg0;
    M2C_FIELD(gUnk_0300367C.unk_08 + ((v1 >> 5) + ((arg1 >> 5) * (((s32) (((u16) v0) << 0x10)) >> 0x15))), u8 *, 0) = arg2;
    return;
  }
  return;
}

u8 sub_0800688C(s32 arg0, u8 arg1)
{
  return arg1;
}

u8 sub_08006894(s32 *p, u32 n)
{
  s32 x = p[0] & 31;
  s32 z = p[2] & 31;
  u8 t;
  switch (n)
  {
    case 0:
      t = sub_080067F0(p[0], p[2] - 32);
      if ((t == 3) || (t == 8))
    {
      return 6;
    }
      return 4;

    case 1:
      if ((x + z) <= 31)
    {
      t = sub_080067F0(p[0], p[2] - 32);
      return gUnk_08068164[t];
    }
      t = sub_080067F0(p[0] + 32, p[2]);
      return gUnk_08068174[t];

    case 2:
      t = sub_080067F0(p[0] + 32, p[2]);
      if ((t == 5) || (t == 10))
    {
      return 0;
    }
      if ((t == 3) || (t == 8))
    {
      return 4;
    }
      return 6;

    case 3:
      if (x < z)
    {
      t = sub_080067F0(p[0], p[2] + 32);
      return gUnk_08068184[t];
    }
      t = sub_080067F0(p[0] + 32, p[2]);
      return gUnk_08068194[t];

    case 4:
      t = sub_080067F0(p[0], p[2] + 32);
      if ((t == 5) || (t == 10))
    {
      return 6;
    }
      if ((t == 4) || (t == 9))
    {
      return 2;
    }
      return 0;

    case 5:
      if ((x + z) <= 31)
    {
      t = sub_080067F0(p[0] - 32, p[2]);
      return gUnk_080681A4[t];
    }
      t = sub_080067F0(p[0], p[2] + 32);
      return gUnk_080681B4[t];

    case 6:
      t = sub_080067F0(p[0] - 32, p[2]);
      if ((t == 4) || (t == 9))
    {
      return 0;
    }
      if ((t == 2) || (t == 7))
    {
      return 4;
    }
      return 2;

    case 7:
      if (x < z)
    {
      t = sub_080067F0(p[0] - 32, p[2]);
      return gUnk_080681C4[t];
    }
      t = sub_080067F0(p[0], p[2] - 32);
      return gUnk_080681D4[t];

  }

  return 0;
}

u8 sub_08006A38(s32 arg0, s32 arg1)
{
  if ((((u32) (arg1 - 6)) <= 1U) || (arg1 == 0))
  {
    return M2C_FIELD(arg1 + gUnk_080681E4, u8 *, 0);
  }
  return sub_08006894((void *) arg0, (u32) arg1);
}

u8 sub_08006A64(s32 arg0, u32 arg1)
{
  if (arg1 <= 2U)
  {
    return M2C_FIELD(arg1 + gUnk_080681EC, u8 *, 0);
  }
  return sub_08006894(arg0, arg1);
}

u8 sub_08006A84(s32 arg0, s32 arg1)
{
  if (2U >= ((u32) (arg1 - 4)))
  {
    return M2C_FIELD(arg1 + gUnk_080681F4, u8 *, 0);
  }
  return sub_08006894((void *) arg0, (u32) arg1);
}

u8 sub_08006AA8(s32 arg0, s32 arg1)
{
  u8 *v0;
  if (((u32) (arg1 - 2)) <= 2U)
  {
    v0 = arg1 + gUnk_080681FC;
    return M2C_FIELD(v0, u8 *, 0);
  }
  return sub_08006894((void *) arg0, (u32) arg1);
}

extern s32 (*const gUnk_0825020C_006ACC[])(s32 arg0, s32 arg1) __asm__("gUnk_0825020C");

s32 sub_08006ACC(s32 arg0, s32 arg1, u32 arg2)
{
  if (arg2 > 15)
  {
    arg2 = 6;
  }
  return gUnk_0825020C_006ACC[arg2](arg0, arg1) & 7;
}

extern struct V3_006AF8 gUnk_0806A63C_006AF8[] __asm__("gUnk_0806A63C");
s32 sub_08006AF8(struct V3_006AF8 *arg0, s32 arg1)
{
  u8 *g = (u8 *) (&gUnk_0300367C);
  s32 x = (arg0->x + gUnk_0806A63C_006AF8[arg1].x) >> 8;
  s32 z = (arg0->z + gUnk_0806A63C_006AF8[arg1].z) >> 8;
  if ((((x <= 0) || (x >= M2C_FIELD(g, s16 *, 0x10))) || (z <= 0)) || (z >= M2C_FIELD(g, s16 *, 0x12)))
  {
    return 1;
  }
  return 0;
}

void sub_08006B48(s16 a, s16 b, u16 c, s16 *o)
{
  s32 k = (gUnk_0806A82C[(a + 0x40) & 0xFF] >> 4) << 8;
  s32 s;
  o[0] = k / b;
  s = gUnk_0806A82C[a & 0xFF] >> 4;
  o[1] = (s << 8) / b;
  o[2] = ((-s) << 8) / ((s16) c);
  o[3] = k / ((s16) c);
}

extern u16 gUnk_0806A82C_006BDC[] __asm__("gUnk_0806A82C");

void sub_08006BDC(s16 arg0, s16 *arg1)
{
  s32 c = ((s16) gUnk_0806A82C_006BDC[(arg0 + 0x40) & 0xFF]) >> 4;
  s32 s;
  arg1[0] = c;
  s = ((s16) gUnk_0806A82C_006BDC[arg0 & 0xFF]) >> 4;
  arg1[1] = s;
  arg1[2] = -s;
  arg1[3] = c;
}

void sub_08006C18(s16 arg0, s16 arg1, s16 *arg2)
{
  arg2[0] = 0x10000 / arg0;
  arg2[1] = 0;
  arg2[2] = 0;
  arg2[3] = 0x10000 / arg1;
}

u32 sub_08006C50(u8 *arg0, u8 *arg1)
{
  return ((u32) (ArcTan2((s16) (((s32) ((M2C_FIELD(arg1, s32 *, 0) - M2C_FIELD(arg0, s32 *, 0)) << 8)) >> 0x10), (s16) (((s32) ((M2C_FIELD(arg1, s32 *, 8) - M2C_FIELD(arg0, s32 *, 8)) << 8)) >> 0x10)) << 0x10)) >> 0x18;
}

s32 sub_08006C74(void)
{
  return 0;
}

s32 sub_08006C78(void)
{
  return 1;
}

s32 sub_08006C7C(s32 arg0, s32 arg1)
{
  if (((s32) ((0x1FFF & arg0) + (arg1 & 0x1FFF))) <= 0x2000)
  {
    return 0;
  }
  return 2;
}

s32 sub_08006CA0(s32 arg0, s32 arg1)
{
  if (((0x1FFF & arg0) - (arg1 & 0x1FFF)) >= 0)
  {
    return 0;
  }
  return 3;
}

s32 sub_08006CC0(s32 arg0, s32 arg1)
{
  if (0 >= ((s32) ((0x1FFF & arg0) - (arg1 & 0x1FFF))))
  {
    return 0;
  }
  return 4;
}

s32 sub_08006CE0(s32 arg0, s32 arg1)
{
  if (((s32) ((arg0 & 0x1FFF) + (arg1 & 0x1FFF))) > 0x1FFF)
  {
    return 0;
  }
  else
  {
    return 5;
  }
}

s32 sub_08006D00(void)
{
  return 0;
}

s32 sub_08006D04(void)
{
  return 1;
}

s32 sub_08006D08(s32 arg0, s32 arg1)
{
  if (((0x1FFF & arg0) + (arg1 & 0x1FFF)) <= 0x2000)
  {
    return 0;
  }
  else
  {
    return 1;
  }
}

s32 sub_08006D2C(s32 arg0, s32 arg1)
{
  if (((0x1FFF & arg0) - (arg1 & 0x1FFF)) >= 0)
  {
    return 0;
  }
  return 1;
}

s32 sub_08006D4C(s32 arg0, s32 arg1)
{
  if (((s32) ((0x1FFF & arg0) - (arg1 & 0x1FFF))) <= 0)
  {
    return 0;
  }
  return 1;
}

s32 sub_08006D6C(s32 arg0, s32 arg1)
{
  if (((arg0 & 0x1FFF) + (arg1 & 0x1FFF)) > 0x1FFF)
  {
    return 0;
  }
  return 1;
}

s32 sub_08006D8C(void)
{
  return 2;
}

s32 sub_08006D90(s32 arg0, s32 arg1)
{
  if (((0x1FFF & arg0) + (0x1FFF & arg1)) <= 0x2000)
  {
    return 0;
  }
  return 2;
}

s32 sub_08006DB4(s32 arg0, s32 arg1)
{
  if (((s32) ((0x1FFF & arg0) - (arg1 & 0x1FFF))) >= 0)
  {
    return 0;
  }
  return 2;
}

s32 sub_08006DD4(s32 arg0, s32 arg1)
{
  if (((s32) ((0x1FFF & arg0) - (arg1 & 0x1FFF))) <= 0)
  {
    return 0;
  }
  return 2;
}

s32 sub_08006DF4(s32 arg0, s32 arg1)
{
  if (((s32) ((arg0 & 0x1FFF) + (arg1 & 0x1FFF))) > 0x1FFF)
  {
    return 0;
  }
  return 2;
}

s32 sub_08006E14(void)
{
  return 0;
}

s32 sub_08006E18(s32 arg0, s32 arg1)
{
  if (((s32) ((0x1FFF & arg0) + (arg1 & 0x1FFF))) <= 0x2000)
  {
    return 1;
  }
  return 2;
}

s32 sub_08006E3C(s32 arg0, s32 arg1)
{
  if (((0x1FFF & arg0) - (arg1 & 0x1FFF)) > (-1))
  {
    return 1;
  }
  return 2;
}

s32 sub_08006E5C(s32 arg0, s32 arg1)
{
  if (((0x1FFF & arg0) - (arg1 & 0x1FFF)) <= 0)
  {
    return 1;
  }
  return 2;
}

s32 sub_08006E7C(s32 arg0, s32 arg1)
{
  if (((arg0 & 0x1FFF) + (arg1 & 0x1FFF)) > 0x1FFF)
  {
    return 1;
  }
  return 2;
}

s32 sub_08006E9C(s32 arg0, s32 arg1)
{
  s32 sp0[16];
  memcpy((u8 *) sp0, gUnk_08068204, 0x40U);
  return ((s32 (*)()) M2C_FIELD((((u32) (sub_080067F0(arg0 >> 8, arg1 >> 8) << 0x18)) >> 0x16) + ((u8 *) sp0), s32 (**)(s32, s32), 0))(arg0, arg1);
}

s32 sub_08006ED4(s32 arg0, s32 arg1)
{
  s32 sp0[16];
  memcpy((u8 *) sp0, gUnk_08068244, 0x40U);
  return ((s32 (*)()) M2C_FIELD((((u32) (sub_080067F0(arg0 >> 8, arg1 >> 8) << 0x18)) >> 0x16) + ((u8 *) sp0), s32 (**)(s32, s32), 0))(arg0, arg1);
}

typedef struct { s32 x, y, z; } V3_006F0C;

s32 sub_08006F0C(void *a, void *b) {
    u8 t[16][4];
    u8 m[16];
    s32 x, z, nx, nz, k, c;
    memcpy(t, gUnk_08068284, 64);
    memcpy(m, gUnk_080682C4, 16);
    x = ((V3_006F0C *) a)->x & 0x1FFF;
    z = ((V3_006F0C *) a)->z & 0x1FFF;
    nx = x + ((V3_006F0C *) b)->x;
    nz = z + ((V3_006F0C *) b)->z;
    if (nx < 0) {
        if (nz < 0) k = 3;
        else if (nz > 0x1FFF) k = 1;
        else k = 2;
    } else if (nx > 0x1FFF) {
        if (nz < 0) k = 5;
        else if (nz > 0x1FFF) k = 7;
        else k = 6;
    } else {
        if (nz < 0) k = 4;
        else if (nz > 0x1FFF) k = 0;
        else k = 8;
    }
    c = m[sub_080067F0(((V3_006F0C *) a)->x >> 8, ((V3_006F0C *) a)->z >> 8)];
    switch (k) {
    case 0:
        if (t[c][0]) return c;
        c = m[sub_080067F0(((V3_006F0C *) a)->x >> 8, (((V3_006F0C *) a)->z >> 8) + 32)];
        if (t[c][2]) return c;
        break;
    case 1:
        if (t[c][0] || t[c][1]) return c;
        if (x + z > 0x1FFF) {
            c = m[sub_080067F0(((V3_006F0C *) a)->x >> 8, (((V3_006F0C *) a)->z >> 8) + 32)];
            if (t[c][2] || t[c][1]) return c;
        } else {
            c = m[sub_080067F0((((V3_006F0C *) a)->x >> 8) - 32, ((V3_006F0C *) a)->z >> 8)];
            if (t[c][3] || t[c][0]) return c;
        }
        break;
    case 2:
        if (t[c][1]) return c;
        c = m[sub_080067F0((((V3_006F0C *) a)->x >> 8) - 32, ((V3_006F0C *) a)->z >> 8)];
        if (t[c][3]) return c;
        break;
    case 3:
        if (t[c][1] || t[c][2]) return c;
        if (x - z <= 0) {
            c = m[sub_080067F0((((V3_006F0C *) a)->x >> 8) - 32, ((V3_006F0C *) a)->z >> 8)];
            if (t[c][3] || t[c][2]) return c;
        } else {
            c = m[sub_080067F0(((V3_006F0C *) a)->x >> 8, (((V3_006F0C *) a)->z >> 8) - 32)];
            if (t[c][0] || t[c][1]) return c;
        }
        break;
    case 4:
        if (t[c][2]) return c;
        c = m[sub_080067F0(((V3_006F0C *) a)->x >> 8, (((V3_006F0C *) a)->z >> 8) - 32)];
        if (t[c][0]) return c;
        break;
    case 5:
        if (t[c][2] || t[c][3]) return c;
        if (x + z <= 0x2000) {
            c = m[sub_080067F0(((V3_006F0C *) a)->x >> 8, (((V3_006F0C *) a)->z >> 8) - 32)];
            if (t[c][0] || t[c][3]) return c;
        } else {
            c = m[sub_080067F0((((V3_006F0C *) a)->x >> 8) + 32, ((V3_006F0C *) a)->z >> 8)];
            if (t[c][1] || t[c][2]) return c;
        }
        break;
    case 6:
        if (t[c][3]) return c;
        c = m[sub_080067F0((((V3_006F0C *) a)->x >> 8) + 32, ((V3_006F0C *) a)->z >> 8)];
        if (t[c][1]) return c;
        break;
    case 7:
        if (t[c][3] || t[c][1]) return c;
        if (x - z >= 0) {
            c = m[sub_080067F0((((V3_006F0C *) a)->x >> 8) + 32, ((V3_006F0C *) a)->z >> 8)];
            if (t[c][1] || t[c][0]) return c;
        } else {
            c = m[sub_080067F0(((V3_006F0C *) a)->x >> 8, (((V3_006F0C *) a)->z >> 8) + 32)];
            if (t[c][2] || t[c][3]) return c;
        }
        break;
    default:
    case 8:
        if (x == 0 && z == 0) return 2;
        break;
    }
    nx = ((V3_006F0C *) a)->x + ((V3_006F0C *) b)->x;
    nz = ((V3_006F0C *) a)->z + ((V3_006F0C *) b)->z;
    return m[sub_080067F0(nx >> 8, nz >> 8)];
}

typedef struct { s32 x, y, z; } V3_007298;

s32 sub_08007298(void *a, void *b) {
    u8 t[16][4];
    u8 m[16];
    s32 x, z, nx, nz, k, c;
    memcpy(t, gUnk_080682D4, 64);
    memcpy(m, gUnk_08068314, 16);
    x = ((V3_007298 *) a)->x & 0x1FFF;
    z = ((V3_007298 *) a)->z & 0x1FFF;
    nx = x + ((V3_007298 *) b)->x;
    nz = z + ((V3_007298 *) b)->z;
    if (nx < 0) {
        if (nz < 0) k = 3;
        else if (nz > 0x1FFF) k = 1;
        else k = 2;
    } else if (nx > 0x1FFF) {
        if (nz < 0) k = 5;
        else if (nz > 0x1FFF) k = 7;
        else k = 6;
    } else {
        if (nz < 0) k = 4;
        else if (nz > 0x1FFF) k = 0;
        else k = 8;
    }
    c = m[sub_080067F0(((V3_007298 *) a)->x >> 8, ((V3_007298 *) a)->z >> 8)];
    switch (k) {
    case 0:
        if (t[c][0]) return c;
        c = m[sub_080067F0(((V3_007298 *) a)->x >> 8, (((V3_007298 *) a)->z >> 8) + 32)];
        if (t[c][2]) return c;
        break;
    case 1:
        if (t[c][0] || t[c][1]) return c;
        if (x + z > 0x1FFF) {
            c = m[sub_080067F0(((V3_007298 *) a)->x >> 8, (((V3_007298 *) a)->z >> 8) + 32)];
            if (t[c][2] || t[c][1]) return c;
        } else {
            c = m[sub_080067F0((((V3_007298 *) a)->x >> 8) - 32, ((V3_007298 *) a)->z >> 8)];
            if (t[c][3] || t[c][0]) return c;
        }
        break;
    case 2:
        if (t[c][1]) return c;
        c = m[sub_080067F0((((V3_007298 *) a)->x >> 8) - 32, ((V3_007298 *) a)->z >> 8)];
        if (t[c][3]) return c;
        break;
    case 3:
        if (t[c][1] || t[c][2]) return c;
        if (x - z <= 0) {
            c = m[sub_080067F0((((V3_007298 *) a)->x >> 8) - 32, ((V3_007298 *) a)->z >> 8)];
            if (t[c][3] || t[c][2]) return c;
        } else {
            c = m[sub_080067F0(((V3_007298 *) a)->x >> 8, (((V3_007298 *) a)->z >> 8) - 32)];
            if (t[c][0] || t[c][1]) return c;
        }
        break;
    case 4:
        if (t[c][2]) return c;
        c = m[sub_080067F0(((V3_007298 *) a)->x >> 8, (((V3_007298 *) a)->z >> 8) - 32)];
        if (t[c][0]) return c;
        break;
    case 5:
        if (t[c][2] || t[c][3]) return c;
        if (x + z <= 0x2000) {
            c = m[sub_080067F0(((V3_007298 *) a)->x >> 8, (((V3_007298 *) a)->z >> 8) - 32)];
            if (t[c][0] || t[c][3]) return c;
        } else {
            c = m[sub_080067F0((((V3_007298 *) a)->x >> 8) + 32, ((V3_007298 *) a)->z >> 8)];
            if (t[c][1] || t[c][2]) return c;
        }
        break;
    case 6:
        if (t[c][3]) return c;
        c = m[sub_080067F0((((V3_007298 *) a)->x >> 8) + 32, ((V3_007298 *) a)->z >> 8)];
        if (t[c][1]) return c;
        break;
    case 7:
        if (t[c][3] || t[c][1]) return c;
        if (x - z >= 0) {
            c = m[sub_080067F0((((V3_007298 *) a)->x >> 8) + 32, ((V3_007298 *) a)->z >> 8)];
            if (t[c][1] || t[c][0]) return c;
        } else {
            c = m[sub_080067F0(((V3_007298 *) a)->x >> 8, (((V3_007298 *) a)->z >> 8) + 32)];
            if (t[c][2] || t[c][3]) return c;
        }
        break;
    default:
    case 8:
        if (x == 0 && z == 0) return 2;
        break;
    }
    nx = ((V3_007298 *) a)->x + ((V3_007298 *) b)->x;
    nz = ((V3_007298 *) a)->z + ((V3_007298 *) b)->z;
    return m[sub_080067F0(nx >> 8, nz >> 8)];
}

typedef struct { s32 x, y, z; } V3_007624;

s32 sub_08007624(void *p, void *v) {
    V3_007624 t;
    s32 c, r;
    t.x = ((V3_007624 *) p)->x + ((V3_007624 *) v)->x;
    t.y = ((V3_007624 *) p)->y + ((V3_007624 *) v)->y;
    t.z = ((V3_007624 *) p)->z + ((V3_007624 *) v)->z;
    c = sub_08006F0C((s32) p, (s32) v);
    if (c == 0) goto done;
    if (c == 1) {
l1:
        t.x = ((V3_007624 *) p)->x;
        t.z = ((V3_007624 *) p)->z + ((V3_007624 *) v)->z;
        if (sub_08006E9C(t.x, t.z) == 0) goto done;
        t.x = ((V3_007624 *) p)->x + ((V3_007624 *) v)->x;
        t.z = ((V3_007624 *) p)->z;
        r = sub_08006E9C(t.x, t.z);
        if (r) return r;
    } else if (c == 2) {
        s32 h, k;
        k = ((V3_007624 *) v)->x + ((V3_007624 *) v)->z;
        if (k <= 0) goto l1;
        k++;
        h = k / 2;
        t.x = ((V3_007624 *) p)->x + (((V3_007624 *) v)->x - h);
        t.z = ((V3_007624 *) p)->z + (((V3_007624 *) v)->z - h);
        r = sub_08006E9C(t.x, t.z);
        if (r) return r;
    } else if (c == 3) {
        s32 h, k;
        k = ((V3_007624 *) v)->z - ((V3_007624 *) v)->x;
        if (k <= 0) goto l1;
        k++;
        h = k / 2;
        t.x = ((V3_007624 *) p)->x + (((V3_007624 *) v)->x + h);
        t.z = ((V3_007624 *) p)->z + (((V3_007624 *) v)->z - h);
        r = sub_08006E9C(t.x, t.z);
        if (r) return r;
    } else if (c == 4) {
        s32 h, k;
        k = ((V3_007624 *) v)->x - ((V3_007624 *) v)->z;
        if (k <= 0) goto l1;
        k++;
        h = k / 2;
        t.x = ((V3_007624 *) p)->x + (((V3_007624 *) v)->x - h);
        t.z = ((V3_007624 *) p)->z + (((V3_007624 *) v)->z + h);
        r = sub_08006E9C(t.x, t.z);
        if (r) return r;
    } else {
        s32 h, k;
        k = -((V3_007624 *) v)->x - ((V3_007624 *) v)->z;
        if (k <= 0) goto l1;
        k++;
        h = k / 2;
        t.x = ((V3_007624 *) p)->x + (((V3_007624 *) v)->x + h);
        t.z = ((V3_007624 *) p)->z + (((V3_007624 *) v)->z + h);
        r = sub_08006E9C(t.x, t.z);
        if (r) return r;
    }
done:
    ((V3_007624 *) p)->x = t.x;
    ((V3_007624 *) p)->y = t.y;
    ((V3_007624 *) p)->z = t.z;
    return c;
}

u8 sub_08007718(s32 *arg0, s32 *arg1, u8 arg2)
{
  s32 v[3];
  s32 a;
  s32 y;
  a = sub_08007298((s32) arg0, (s32) arg1);
  if (a != 0)
  {
    y = arg1[2];
    if (a == 1)
    {
      probe:
      v[0] = arg0[0];

      v[2] = arg0[2] + y;
      a = sub_08006E9C(v[0], v[2]);
      a = (a) ? (64) : (0);
    }
    else
    {
      if (a == 2)
      {
        if ((arg1[0] + y) <= 0)
        {
          goto probe;
        }
        a = 160;
      }
      else
      {
        if (a == 3)
        {
          if ((y - arg1[0]) <= 0)
          {
            goto probe;
          }
          a = 224;
        }
        else
        {
          if (a == 4)
          {
            if ((arg1[0] - y) <= 0)
            {
              goto probe;
            }
            a = 96;
          }
          else
          {
            if (((-arg1[0]) - y) <= 0)
            {
              goto probe;
            }
            a = 32;
          }
        }
      }
    }
    arg2 = (a + (a - arg2)) - 128;
  }
  return arg2;
}

u16 sub_080077A0(u8 *arg0)
{
  s32 temp_r0;
  s32 temp_r1;
  s32 temp_r2;
  u16 temp_r4;
  temp_r0 = ((s32) M2C_FIELD(arg0, s32 *, 0)) >> 8;
  temp_r1 = ((s32) M2C_FIELD(arg0, s32 *, 4)) >> 8;
  temp_r2 = ((s32) M2C_FIELD(arg0, s32 *, 8)) >> 8;
  temp_r4 = Sqrt(((temp_r0 * temp_r0) + (temp_r1 * temp_r1)) + (temp_r2 * temp_r2));
  M2C_FIELD(arg0, s32 *, 0) = (s32) (((s32) M2C_FIELD(arg0, s32 *, 0)) / ((s32) temp_r4));
  M2C_FIELD(arg0, s32 *, 4) = (s32) (((s32) M2C_FIELD(arg0, s32 *, 4)) / ((s32) temp_r4));
  M2C_FIELD(arg0, s32 *, 8) = (s32) (((s32) M2C_FIELD(arg0, s32 *, 8)) / ((s32) temp_r4));
  return temp_r4;
}

s32 sub_080077F4(s32 *arg0, s32 arg1)
{
  s32 d;
  s32 c;
  s32 a;
  a = arg0[0];
  if (0 > a)
  {
    a = -a;
  }
  if (arg0[2] < 0)
  {
    c = -arg0[2];
  }
  else
  {
    c = arg0[2];
  }
  if (a < c)
  {
    d = (a + c) - (a >> 1);
  }
  else
  {
    d = (a + c) - (c >> 1);
  }
  if (arg1 < d)
  {
    arg0[0] = (arg1 * arg0[0]) / d;
    arg0[2] = (arg0[2] * arg1) / d;
  }
  return d;
}

s32 sub_08007840(s32 *v, s32 lim, s32 dec)
{
  s32 b;
  s32 a;
  s32 v0;
  s32 d;
  s32 t;
  a = v[0];
  if (a < 0)
  {
    a = -a;
  }
  b = v[2];
  if (b < 0)
  {
    b = -b;
  }
  if (a < b)
  {
    d = (a + b) - (a >> 1);
  }
  else
  {
    d = (a + b) - (b >> 1);
  }
  if (d > lim)
  {
    v[0] = (v[0U] * lim) / d;
    v0 = v[2] * lim;
    v[2] = v0 / d;
  }
  else
  {
    if (d > dec)
    {
      a = (v[0] * dec) / d;
      b = (v[2] * dec) / d;
      v[0] -= a;
      v[2] -= b;
    }
    else
    {
      d = 0;
      v[2] = (v[0] = d);
    }
  }
  return d;
}

s32 sub_080078CC(u8 *a, s32 b, s32 c, s32 d)
{
  s32 s;
  s32 e;
  s32 n;
  s32 r;
  if (c == (-1))
  {
    r = -1;
  }
  else
  {
    n = b + c;
    s = ((s32) (a + M2C_FIELD(a, s32 *, 0x14))) + c;
    e = c + d;
    if (M2C_FIELD(a, s32 *, 0x10) <= e)
    {
      d = M2C_FIELD(a, s32 *, 0x10) - c;
      sub_08052E50(s, d, n);
      r = -1;
    }
    else
    {
      sub_08052E50(s, d, n);
      r = e;
    }
  }
  return r;
}

s32 sub_08007910(u8 *a, s32 b, s32 c, s32 d)
{
  s32 s;
  s32 e;
  s32 n;
  s32 r;
  if (c == (-1))
  {
    r = -1;
  }
  else
  {
    n = b + c;
    s = ((s32) (a + M2C_FIELD(a, s32 *, 0x1C))) + c;
    e = c + d;
    if (M2C_FIELD(a, s32 *, 0x18) <= e)
    {
      d = M2C_FIELD(a, s32 *, 0x18) - c;
      sub_08052E50(s, d, n);
      r = -1;
    }
    else
    {
      sub_08052E50(s, d, n);
      r = e;
    }
  }
  return r;
}

void sub_08007954(u8 *arg0, s32 arg1, s32 arg2)
{
  u16 b[16];
  u16 *d;
  u16 *s;
  u32 n;
  s = (u16 *) (arg0 + M2C_FIELD(arg0, s32 *, 8));
  d = b;
  d++;
  s++;
  if (arg2 != 15)
  {
    n = (15 - arg2) * 2;
    {
      volatile u32 *r = (volatile u32 *) 0x040000D4;
      r[0] = (u32) (s + arg2);
      r[1] = (u32) d;
      r[2] = 0x80000000 | (n >> 1);
      r[2];
    }
    d = (u16 *) (((u8 *) d) + n);
  }
  if (arg2 != 0)
  {
    n = arg2 * 2;
    {
      volatile u32 *r = (volatile u32 *) 0x040000D4;
      r[0] = (u32) s;
      r[1] = (u32) d;
      r[2] = 0x80000000 | (n >> 1);
      r[2];
    }
  }
  sub_08054FA8(arg1, 0, b);
}

void sub_080079B8(u8 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
  u16 b[16];
  u16 *d;
  u16 *s;
  s32 n;
  s32 k;
  s = (u16 *) (arg0 + M2C_FIELD(arg0, s32 *, 8));
  b[0] = 0;
  d = b;
  d++;
  s++;
  k = arg2 % arg3;
  if (k != arg3)
  {
    n = (arg3 - k) * 2;
    {
      volatile u32 *r = (volatile u32 *) 0x040000D4;
      r[0] = (u32) (s + k);
      r[1] = (u32) d;
      r[2] = 0x80000000 | (n >> 1);
      r[2];
    }
    d = (u16 *) (((u8 *) d) + n);
  }
  if (k != 0)
  {
    n = k * 2;
    {
      volatile u32 *r = (volatile u32 *) 0x040000D4;
      r[0] = (u32) s;
      r[1] = (u32) d;
      r[2] = 0x80000000 | (n >> 1);
      r[2];
    }
  }
  sub_08054FA8(arg1, 0, b);
}

s32 sub_08007A34(u8 *arg0)
{
  s32 temp_r0;
  s32 temp_r0_2;
  s32 temp_r1;
  temp_r1 = M2C_FIELD(arg0, s32 *, 0);
  if (temp_r1 > 0)
  {
    temp_r0 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r0 > 0)
    {
      return 7;
    }
    if (temp_r0 < 0)
    {
      return 5;
    }
    return 6;
  }
  if (0 > temp_r1)
  {
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r0_2 > 0)
    {
      return 1;
    }
    if (temp_r0_2 < 0)
    {
      return 3;
    }
    return 2;
  }
  if ((M2C_FIELD(arg0, s32 *, 8) > 0) || (M2C_FIELD(arg0, s32 *, 8) >= 0))
  {
    return 0;
  }
  return 4;
}

void sub_08007A80(u8 *arg0)
{
  u16 m[4];
  s32 t;
  if (M2C_FIELD(arg0, s32 *, 0x44) == 0x100)
  {
    sub_080350BC(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, M2C_FIELD(arg0, s8 *, 0x2F));
  }
  else
  {
    ((void (*)(s16, s16, void *)) sub_08006C18)(M2C_FIELD(arg0, s32 *, 0x44), M2C_FIELD(arg0, s32 *, 0x44), m);
    t = ((s32 (*)(u16, u16, u16, u16)) sub_08052C70)(m[0], m[1], m[2], m[3]);
    if (M2C_FIELD(arg0, s32 *, 0x44) & 0xF00)
    {
      sub_08034868(M2C_FIELD(arg0, s32 *, 0x34), t, 1);
    }
    else
    {
      sub_08034868(M2C_FIELD(arg0, s32 *, 0x34), t, 0);
    }
    sub_080357C8(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, M2C_FIELD(arg0, s8 *, 0x2F));
  }
}

void *sub_08007B04(u8 *arg0, s32 arg1)
{
  u8 *temp_r0;
  temp_r0 = sub_08024888(0x8A, 0x8A);
  if (temp_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = sub_08007A80;
  sub_08034898(M2C_FIELD(temp_r0, void **, 0x34), 8);
  M2C_FIELD(temp_r0, s32 *, 0x44) = arg1;
  M2C_FIELD(temp_r0, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0);
  M2C_FIELD(temp_r0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 4);
  M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 8);
  M2C_FIELD(temp_r0, s8 *, 2) = 0;
  return temp_r0;
}

void *sub_08007B48(u8 *arg0, u8 *arg1, s32 arg2)
{
  u8 *temp_r0;
  if (0 == (temp_r0 = sub_08024888(0x8A, 0x8A)))
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = sub_08007A80;
  sub_08034898(M2C_FIELD(temp_r0, void **, 0x34), 8);
  M2C_FIELD(temp_r0, s32 *, 0x44) = arg2;
  M2C_FIELD(temp_r0, s32 *, 4) = M2C_FIELD(arg0, s32 *, 0);
  M2C_FIELD(temp_r0, s32 *, 8) = M2C_FIELD(arg0, s32 *, 4);
  M2C_FIELD(temp_r0, s32 *, 0xC) = M2C_FIELD(arg0, s32 *, 8);
  M2C_FIELD(temp_r0, s32 *, 0x10) = M2C_FIELD(arg1, s32 *, 0);
  M2C_FIELD(temp_r0 + 0x14, s32 *, 0x0) = M2C_FIELD(arg1, s32 *, 4);
  M2C_FIELD(temp_r0, s32 *, 0x18) = M2C_FIELD(arg1, s32 *, 8);
  M2C_FIELD(temp_r0, s8 *, 2) = 1;
  return temp_r0;
}

void *sub_08007B98(u8 *arg0, u8 *arg1, u8 *arg2, s32 arg3)
{
  u8 *temp_r0;
  temp_r0 = sub_08024888(0x8A, 0x8A);
  if (temp_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = sub_08007A80;
  sub_08034898(M2C_FIELD(temp_r0, void **, 0x34), 8);
  M2C_FIELD(temp_r0, s32 *, 0x44) = arg3;
  M2C_FIELD(temp_r0, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0);
  M2C_FIELD(temp_r0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 4);
  M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 8);
  M2C_FIELD(temp_r0, s32 *, 0x10) = (s32) M2C_FIELD(arg1, s32 *, 0);
  M2C_FIELD(temp_r0, s32 *, 0x14) = (s32) M2C_FIELD(arg1, s32 *, 4);
  M2C_FIELD(temp_r0, s32 *, 0x18) = (s32) M2C_FIELD(arg1, s32 *, 8);
  M2C_FIELD(temp_r0, s32 *, 0x1C) = (s32) M2C_FIELD(arg2, s32 *, 0);
  M2C_FIELD(temp_r0, s32 *, 0x20) = (s32) M2C_FIELD(arg2, s32 *, 4);
  M2C_FIELD(temp_r0, s32 *, 0x24) = (s32) M2C_FIELD(arg2, s32 *, 8);
  M2C_FIELD(temp_r0, s8 *, 2) = 2;
  return temp_r0;
}
