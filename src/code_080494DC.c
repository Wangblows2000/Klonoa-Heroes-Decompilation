#include "global.h"

void sub_080494DC(u8 *arg0)
{
  void *r = 0;
  s32 t;
  if (((M2C_FIELD(arg0, s32 *, 0x4C)++) & 7) == 0)
  {
    r = sub_0804E0D0(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
  }
  t = M2C_FIELD(arg0, s32 *, 0x44)--;
  if (((t == 0) || r) || sub_08051230((s32) (arg0 + 4), 8))
  {
    arg0[3]++;
  }
}

extern void (*const gUnk_082520FC_049530[])(void *arg0) __asm__("gUnk_082520FC");

void sub_08049530(u8 *arg0)
{
  gUnk_082520FC_049530[arg0[3]](arg0);
}

void sub_08049548(u8 *arg0)
{
  s32 temp_r1;
  s32 var_r4;
  if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x2C) & 8))
  {
    var_r4 = M2C_FIELD(arg0, s32 *, 0x44) * 4;
    if (var_r4 > 0x200)
    {
      var_r4 = 0x200;
    }
    temp_r1 = sub_08052CCC(var_r4, var_r4, 0);
    if (var_r4 > 0x100)
    {
      sub_08034868(M2C_FIELD(arg0, s32 *, 0x34), temp_r1, 1);
    }
    else
    {
      sub_08034868(M2C_FIELD(arg0, s32 *, 0x34), temp_r1, 0);
    }
    sub_08035CC8((void *) M2C_FIELD(arg0, s32 *, 0x34), arg0 + 4, (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)));
  }
}

void *sub_080495A4(u8 *arg0, s32 arg1, s32 arg2)
{
  u8 *t;
  s32 one;
  u8 *p = sub_08053034();
  if (p == 0)
  {
    return 0;
  }
  sub_08052FE0((s32) p);
  t = sub_08034460();
  if (t == 0)
  {
    sub_080344B0(0);
    return 0;
  }
  {
    M2C_FIELD(p, void **, 0x34) = t;
    M2C_FIELD(p, s32 *, 0x38) = 0;
    one = 1;
    M2C_FIELD(p, u8 *, 0) = one;
    M2C_FIELD(p, s8 *, 1) = 5;
    M2C_FIELD(p, void (**)(void *), 0x3C) = sub_08049548;
    M2C_FIELD(p, s8 *, 2) = 5;
    M2C_FIELD(p, s8 *, 3) = 0;
    sub_08034CE4((s32) t, (s32) M2C_FIELD(arg0, u8 *, 1));
    sub_080347BC((s32) M2C_FIELD(p, void **, 0x34), (s32) ((s8) M2C_FIELD(p, u8 *, 0x2F)), 0x10);
    M2C_FIELD(p, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & (-0x100));
    M2C_FIELD(p, s32 *, 8) = 0;
    M2C_FIELD(p, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) & (-0x100));
    M2C_FIELD(p, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) & (-0x100));
    M2C_FIELD(p, u8 *, 0x2F) = 0U;
    M2C_FIELD(p, s8 *, 0x2D) = (s8) arg2;
    M2C_FIELD(p, s32 *, 0x44) = one;
    sub_080410D0(p, 4, 4);
    M2C_FIELD(p, s32 *, 0x30) = (s32) (M2C_FIELD(p, s32 *, 0x30) | 0x04000000);
    return p;
  }
}

void sub_08049654(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x44) = 1;
  M2C_FIELD(arg0, s32 *, 0x48) = 0;
  M2C_FIELD(arg0, s32 *, 0x4C) = 0;
  M2C_FIELD(arg0, s32 *, 0x50) = (s32) ((0x7F & sub_08054DF8()) + 0x78);
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_0804967C(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x10) = (gUnk_0806A82C[(M2C_FIELD(arg0, s32 *, 0x48) & 0xFF) + 0x40] * M2C_FIELD(arg0, s32 *, 0x44)) / M2C_FIELD(arg0, s32 *, 0x50);
  M2C_FIELD(arg0, s32 *, 0x18) = (gUnk_0806A82C[M2C_FIELD(arg0, s32 *, 0x48) & 0xFF] * M2C_FIELD(arg0, s32 *, 0x44)) / M2C_FIELD(arg0, s32 *, 0x50);
  M2C_FIELD(arg0, s32 *, 0x44)++;
  M2C_FIELD(arg0, s32 *, 0x48) -= 7;
  if (M2C_FIELD(arg0, s32 *, 0x44) >= M2C_FIELD(arg0, s32 *, 0x50))
  {
    arg0[3]++;
  }
}

void sub_080496E8(s32 arg0)
{
  sub_08048220((void *) arg0);
}

extern void (*const gUnk_08252120_0496F4[])(void *arg0) __asm__("gUnk_08252120");

void sub_080496F4(u8 *arg0)
{
  gUnk_08252120_0496F4[arg0[3]](arg0);
}

void sub_0804970C(u8 *arg0)
{
  s32 temp_r0;
  if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x2C) & 8))
  {
    temp_r0 = sub_08052CCC(0x140, 0x140, 0);
    if (temp_r0 != 0)
    {
      sub_08034868(M2C_FIELD(arg0, s32 *, 0x34), temp_r0, 1);
      if (((s32) M2C_FIELD(arg0, s32 *, 0xC)) > ((s32) M2C_FIELD(gUnk_03003670.unk_134, s32 *, 0xC)))
      {
        sub_08035CC8((void *) M2C_FIELD(arg0, s32 *, 0x34), arg0 + 4, (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)));
        return;
      }
      sub_080357C8((void *) M2C_FIELD(arg0, s32 *, 0x34), arg0 + 4, (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)));
    }
  }
}

void *sub_08049778(u8 *arg0, s32 arg1, s32 arg2)
{
  s32 z;
  s32 a;
  s32 r;
  u8 *t;
  u8 *p = sub_08053034();
  if (p == 0)
  {
    return 0;
  }
  sub_08052FE0((s32) p);
  t = sub_08034460();
  if (t == 0)
  {
    sub_080344B0(0);
    return 0;
  }
  {
    M2C_FIELD(p, u8 **, 0x34) = t;
    z = 0;
    M2C_FIELD(p, s32 *, 0x38) = z;
    p[0] = 1;
    p[1] = 5;
    M2C_FIELD(p, void (**)(u8 *), 0x3C) = sub_0804970C;
    p[2] = 7;
    p[3] = z;
    sub_08034CE4((s32) t, arg0[1]);
    sub_080347BC(M2C_FIELD(p, s32 *, 0x34), M2C_FIELD(p, s8 *, 0x2F), 18);
    a = sub_08054DF8() & 0xFF;
    r = ((sub_08054DF8() & 15) + 16) << 8;
    M2C_FIELD(p, s32 *, 4) = M2C_FIELD(arg0, s32 *, 4) + ((r * gUnk_0806A82C[(a & 0xFF) + 0x40]) >> 11);
    M2C_FIELD(p, s32 *, 8) = M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(p, s32 *, 12) = M2C_FIELD(arg0, s32 *, 12) + ((r * gUnk_0806A82C[a & 0xFF]) >> 11);
    p[0x2F] = z;
    p[0x2D] = arg2;
    M2C_FIELD(p, s32 *, 0x44) = 320;
    sub_080410D0(p, 4, 4);
    return p;
  }
}

void sub_08049864(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x44) = 0x140;
  M2C_FIELD(arg0, s32 *, 0x48) = 0;
  M2C_FIELD(arg0, s32 *, 0x4C) = 0;
  M2C_FIELD(arg0, s32 *, 0x50) = (s32) ((0x7F & sub_08054DF8()) + 0x64);
  m4aSongNumStart(0x231);
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_08049898(u8 *arg0)
{
  if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0)
  {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  }
}

void sub_080498B4(s32 arg0)
{
  sub_08048220((void *) arg0);
}

extern void (*const gUnk_0825212C_0498C0[])(void *arg0) __asm__("gUnk_0825212C");

void sub_080498C0(u8 *arg0)
{
  gUnk_0825212C_0498C0[arg0[3]](arg0);
}

void *sub_080498D8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
  u8 *temp_r0;
  temp_r0 = gUnk_0825213C[arg4]((void *) arg0, (void *) arg1, arg2, arg3);
  if (temp_r0 != 0)
  {
    M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x04000000);
  }
  return temp_r0;
}

extern void (*const gUnk_0825215C_049904[])(void *arg0) __asm__("gUnk_0825215C");

void sub_08049904(u8 *arg0)
{
  gUnk_0825215C_049904[arg0[2]](arg0);
  sub_0803FBD4(arg0);
  M2C_FIELD(arg0, s32 *, 4) += M2C_FIELD(arg0, s32 *, 0x10);
  M2C_FIELD(arg0, s32 *, 8) += M2C_FIELD(arg0, s32 *, 0x14);
  M2C_FIELD(arg0, s32 *, 0xC) += M2C_FIELD(arg0, s32 *, 0x18);
  M2C_FIELD(arg0, s32 *, 0x10) += M2C_FIELD(arg0, s32 *, 0x1C);
  M2C_FIELD(arg0, s32 *, 0x14) += M2C_FIELD(arg0, s32 *, 0x20);
  M2C_FIELD(arg0, s32 *, 0x18) += M2C_FIELD(arg0, s32 *, 0x24);
}

struct T5_049954 { s32 a, b, c; };
extern const struct T5_049954 gUnk_0806A310_049954[] __asm__("gUnk_0806A310");

void sub_08049954(u8 *arg0, s32 arg1)
{
  M2C_FIELD(arg0, s32 *, 0x4C) = 50;
  arg0[0x2F] = arg1;
  M2C_FIELD(arg0, s32 *, 0x10) = gUnk_0806A310_049954[arg1].a * 2;
  M2C_FIELD(arg0, s32 *, 0x18) = gUnk_0806A310_049954[arg1].c * 2;
  sub_080345F0(M2C_FIELD(arg0, void **, 0x34));
}

void sub_08049988(u8 *arg0)
{
  u8 *temp_r0;
  temp_r0 = sub_08050CBC((s32) arg0, (s32) (arg0 + 4), (s32) (arg0 + 0x28), 1, 7);
  if ((temp_r0 != 0) && (M2C_FIELD(temp_r0, s32 *, 0x48) == 1))
  {
    sub_08049954(temp_r0, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
  }
}

void sub_080499C4(u8 *arg0)
{
  sub_080350BC(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
}

void sub_080499DC(u8 *arg0)
{
  s32 v0;
  v0 = sub_08052CCC(0x140U, 0x140, 0);
  sub_08034868(M2C_FIELD(arg0, u32 *, 0x34), v0, 1);
  sub_080357C8(M2C_FIELD(arg0, u32 *, 0x34), 4U + arg0, M2C_FIELD(0x2f + arg0, s8 *, 0x0));
}

void sub_08049A0C(u8 *arg0)
{
  if (arg0[1] == 7)
  {
    u8 *p = M2C_FIELD(gUnk_03003670.unk_134, u8 **, 0x38);
    if (M2C_FIELD(p, s8 *, 0x27) == 2)
    {
      if (M2C_FIELD(p, s8 *, 0x26) < 0)
      {
        M2C_FIELD(p, s8 *, 0x26) = ~M2C_FIELD(p, s8 *, 0x26);
      }
      else
      {
        if ((--M2C_FIELD(p, s8 *, 0x26)) < 0)
        {
          M2C_FIELD(p, s8 *, 0x26) = 0;
        }
      }
    }
    sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
    sub_080526B4(M2C_FIELD(arg0, s32 *, 0x38));
    sub_08052FE0((s32) arg0);
  }
}

void sub_08049A6C(u8 *arg0)
{
  struct 
  {
    u32 a : 16;
    u32 b : 16;
  } v;
  s32 it = 0;
  u8 *e;
  u8 *p = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), u8 **, 4);
  v.a = M2C_FIELD(p, u16 *, 0xC);
  v.b = M2C_FIELD(p, u16 *, 0xE);
  while ((e = sub_08050E04((s32) arg0, (s32 *) (arg0 + 4), (s32) (&v), 14, 4, (s32) (&it))) != 0)
  {
    sub_0803B34C(e);
  }

}

s32 sub_08049AC4(s32 arg0)
{
  if (M2C_FIELD(M2C_FIELD(gUnk_03003670.unk_134, void **, 0x38), s32 *, 0x2C) & 0x100)
  {
    sub_08049A0C((void *) arg0);
    return -1;
  }
  return 0;
}

void *sub_08049AF8(u8 *arg0, s32 arg1)
{
  struct 
  {
    s32 v[2];
    volatile s32 tmp;
  } l;
  u8 *s;
  u8 *t;
  s32 a;
  u8 *q;
  u8 *p;
  u8 *q0 = M2C_FIELD(arg0, u8 **, 0x38);
  if (M2C_FIELD(q0, s8 *, 0x26) < 0)
  {
    return 0;
  }
  p = sub_08053034();
  if (p == 0)
  {
    return 0;
  }
  sub_08052FE0((s32) p);
  s = (u8 *) sub_08052684();
  t = sub_08034460();
  if ((s == 0) || (t == 0))
  {
    sub_080344B0((u32) t);
    sub_080526B4((void *) s);
    return 0;
  }
  M2C_FIELD(p, u8 **, 0x38) = s;
  l.tmp = 0;
  {
    volatile u32 *d = (volatile u32 *) 0x040000D4;
    d[0] = (u32) (&l.tmp);
    d[1] = (u32) s;
    d[2] = 0x85000012;
    d[2];
  }
  M2C_FIELD(p, u8 **, 0x34) = t;
  a = 1;
  p[0] = a;
  p[1] = 7;
  M2C_FIELD(p, void (**)(u8 *), 0x3C) = sub_080499C4;
  p[0x2D] = arg1;
  M2C_FIELD(p, u8 **, 0x50) = arg0;
  s = M2C_FIELD(p, u8 **, 0x38);
  q = M2C_FIELD(arg0, u8 **, 0x38);
  M2C_FIELD(s, s16 *, 0) = a;
  M2C_FIELD(s, s16 *, 2) = a;
  M2C_FIELD(s, s16 **, 4) = M2C_FIELD(q, s16 **, 4);
  M2C_FIELD(s, s32 *, 8) = M2C_FIELD(q, s32 *, 8);
  M2C_FIELD(s, u16 *, 0x14) = M2C_FIELD(q, u16 *, 0x14);
  M2C_FIELD(s, u16 *, 0x16) = M2C_FIELD(q, u16 *, 0x16);
  M2C_FIELD(s, u16 *, 0x18) = M2C_FIELD(q, u16 *, 0x18);
  M2C_FIELD(s, u16 *, 0x1A) = M2C_FIELD(q, u16 *, 0x1A);
  sub_080410D0(p, M2C_FIELD(s, s16 **, 4)[6], M2C_FIELD(s, s16 **, 4)[7]);
  M2C_FIELD(s, s32 *, 0x20) = M2C_FIELD(q, s32 *, 0x20);
  M2C_FIELD(p, s32 *, 0x30) |= 0x7000000;
  {
    u8 *f = sub_080343D0(36);
    sub_08034CF0(M2C_FIELD(p, u8 **, 0x34), (s32) f);
  }
  sub_080346A0(M2C_FIELD(p, u8 **, 0x34), 2);
  sub_08059748((u8 *) l.v, M2C_FIELD(q0, s8 *, 0x27));
  {
    s32 k = (s16) ((s32 (*)(void *, s32)) sub_080595A4)(l.v, 0);
    sub_08034C18(M2C_FIELD(p, u8 **, 0x34), k);
  }
  return p;
}

void sub_08049C00(void *arg0, u32 arg1)
{
  struct 
  {
    u32 a : 16;
    u32 b : 16;
  } s;
  s32 n = 0;
  u8 *q = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), u8 **, 4);
  u8 *r;
  s.a = M2C_FIELD(q, u16 *, 12);
  s.b = M2C_FIELD(q, u16 *, 14);
  while ((r = sub_08050E04(arg0, ((u8 *) arg0) + 4, (u8 *) (&s), M2C_FIELD(arg0, u8 *, 0), M2C_FIELD(arg0, u8 *, 1), &n)) != 0)
  {
    if ((M2C_FIELD(r, s32 *, 8) <= 0) && (r[3] < arg1))
    {
      r[3] = arg1;
    }
  }

}

void sub_08049C64(u8 *arg0, s32 arg1)
{
  u8 *temp_r0;
  temp_r0 = sub_08050C54((s32) arg0, (s32) (arg0 + 4), (s32) (arg0 + 0x28), 3);
  if ((temp_r0 != 0) && (!(M2C_FIELD(temp_r0, s32 *, 0x30) & 0x500000)))
  {
    M2C_FIELD(arg0, s8 *, 3) = (s8) arg1;
  }
}

extern s32 gUnk_0806A310_049C90[][3] __asm__("gUnk_0806A310");

void *sub_08049C90(u8 *arg0, s32 *arg1, s32 arg2, s32 arg3)
{
  u8 *s;
  s32 z;
  s32 n;
  u8 *p = sub_08049AF8(arg0, arg3);
  if (p == 0)
  {
    return 0;
  }
  z = 0;
  p[2] = 2;
  p[3] = z;
  s = M2C_FIELD(arg0, u8 **, 0x38);
  s[0x26]++;
  if (M2C_FIELD(s, s8 *, 0x26) == 3)
  {
    s[0x26] = -s[0x26];
  }
  M2C_FIELD(p, s32 *, 4) = arg1[0] & (~0xFF);
  M2C_FIELD(p, s32 *, 8) = arg1[1] & (~0xFF);
  M2C_FIELD(p, s32 *, 12) = arg1[2] & (~0xFF);
  p[0x2F] = arg2;
  M2C_FIELD(p, s32 *, 0x10) = gUnk_0806A310_049C90[arg2][0];
  M2C_FIELD(p, s32 *, 0x14) = gUnk_0806A310_049C90[arg2][1];
  M2C_FIELD(p, s32 *, 0x18) = gUnk_0806A310_049C90[arg2][2];
  M2C_FIELD(p, s32 *, 0x20) = -16;
  M2C_FIELD(p, s32 *, 0x48) = z;
  M2C_FIELD(p, s32 *, 0x4C) = z;
  if (M2C_FIELD(p, s8 *, 0x2D) == 1)
  {
    sub_080347BC(M2C_FIELD(p, s32 *, 0x34), 0, 9);
    n = sub_08034D14(M2C_FIELD(p, void **, 0x34));
    sub_080344E8(M2C_FIELD(p, void **, 0x34), M2C_FIELD(p, s8 *, 0x2F), 9, gUnk_03003670.unk_16C % n);
  }
  else
  {
    sub_080347BC(M2C_FIELD(p, s32 *, 0x34), 0, 8);
    n = sub_08034D14(M2C_FIELD(p, void **, 0x34));
    sub_080344E8(M2C_FIELD(p, void **, 0x34), M2C_FIELD(p, s8 *, 0x2F), 8, gUnk_03003670.unk_16C % n);
  }
  return p;
}

void sub_08049D98(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_08049DA0(u8 *arg0)
{
  s32 temp_r0;
  temp_r0 = M2C_FIELD(arg0, s32 *, 8);
  if (temp_r0 < 0)
  {
    sub_08049A0C(arg0);
  }
  else
  {
    if (temp_r0 == 0)
    {
      M2C_FIELD(arg0, s32 *, 8) = temp_r0;
      M2C_FIELD(arg0, s32 *, 0x10) = temp_r0;
      M2C_FIELD(arg0, s32 *, 0x14) = temp_r0;
      M2C_FIELD(arg0, s32 *, 0x18) = temp_r0;
      M2C_FIELD(arg0, s32 *, 0x20) = temp_r0;
      sub_080345E4(M2C_FIELD(arg0, void **, 0x34));
      M2C_FIELD(arg0, s32 *, 0x44) = 0x64;
      M2C_FIELD(arg0, s32 *, 0x48) = 1;
      M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    }
  }
  sub_08049C64(arg0, 3);
}

void sub_08049DE4(u8 *arg0)
{
  s32 temp_r0_3;
  s32 temp_r0_4;
  s32 temp_r0_5;
  u8 *temp_r0;
  u8 *temp_r0_2;
  temp_r0 = sub_08050C54((s32) arg0, (s32) (arg0 + 4), (s32) (arg0 + 0x28), 3);
  if ((temp_r0 != 0) && (!(M2C_FIELD(temp_r0, s32 *, 0x30) & 0x500000)))
  {
    M2C_FIELD(arg0, s8 *, 3) = 3;
  }
  temp_r0_2 = sub_08050CBC((s32) arg0, (s32) (arg0 + 4), (s32) (arg0 + 0x28), (s32) M2C_FIELD(arg0, u8 *, 0), (s32) M2C_FIELD(arg0, u8 *, 1));
  if ((temp_r0_2 != 0) && (!(M2C_FIELD(temp_r0_2, s32 *, 0x30) & 0x500000)))
  {
    M2C_FIELD(arg0, s8 *, 3) = 3;
  }
  temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
  M2C_FIELD(arg0, s32 *, 0x44) = temp_r0_3;
  if (temp_r0_3 == 0)
  {
    M2C_FIELD(arg0, s8 *, 3) = 3;
  }
  temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x4C);
  if (temp_r0_4 != 0)
  {
    temp_r0_5 = temp_r0_4 - 1;
    M2C_FIELD(arg0, s32 *, 0x4C) = temp_r0_5;
    if (temp_r0_5 == 0)
    {
      M2C_FIELD(arg0, s32 *, 0x10) = temp_r0_5;
      M2C_FIELD(arg0, s32 *, 0x14) = temp_r0_5;
      M2C_FIELD(arg0, s32 *, 0x18) = temp_r0_5;
      sub_080345E4(M2C_FIELD(arg0, void **, 0x34));
    }
  }
}

void sub_08049E60(u8 *arg0)
{
  u8 *temp_r5;
  temp_r5 = M2C_FIELD(arg0, void **, 0x38);
  sub_0803ECE8(arg0);
  M2C_FIELD(arg0, s32 *, 0x48) = 0;
  sub_080346BC(M2C_FIELD(arg0, void **, 0x34));
  if (((s8) M2C_FIELD(arg0, u8 *, 0x2D)) == 1)
  {
    sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), 0, 0xE);
  }
  else
  {
    sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), 0, 2);
  }
  M2C_FIELD(arg0, void (**)(void *), 0x3C) = sub_080499DC;
  M2C_FIELD(temp_r5, s32 **, 4) = gUnk_0825149C;
  m4aSongNumStart(0x49);
  M2C_FIELD(arg0, s32 *, 0x44) = 0;
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_08049EC0(u8 *arg0)
{
  if (((s32) M2C_FIELD(arg0, s32 *, 0x44)) <= 0x47)
  {
    sub_0804E258(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, (s32) (arg0 + 0x44));
  }
  if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0)
  {
    sub_08049C00(arg0, 3U);
    sub_08049A6C(arg0);
    sub_08049A0C(arg0);
  }
}

void sub_08049F04(s32 arg0)
{
  sub_08049A6C((void *) arg0);
  sub_08049A0C((void *) arg0);
}

extern void (*const gUnk_0825217C_049F18[])(void *arg0) __asm__("gUnk_0825217C");

void sub_08049F18(u8 *arg0)
{
  if (sub_08049AC4((s32) arg0) >= 0)
  {
    gUnk_0825217C_049F18[arg0[3]](arg0);
  }
}

extern s32 gUnk_0806A310_049F40[][3] __asm__("gUnk_0806A310");

void *sub_08049F40(u8 *arg0, s32 *arg1, s32 arg2, s32 arg3)
{
  u8 *s;
  s32 z;
  s32 n;
  u8 *p = sub_08049AF8(arg0, arg3);
  if (p == 0)
  {
    return 0;
  }
  z = 0;
  p[2] = 3;
  p[3] = z;
  s = M2C_FIELD(arg0, u8 **, 0x38);
  s[0x26]++;
  if (M2C_FIELD(s, s8 *, 0x26) == 5)
  {
    s[0x26] = -s[0x26];
  }
  M2C_FIELD(p, s32 *, 4) = arg1[0] & (~0xFF);
  M2C_FIELD(p, s32 *, 8) = arg1[1] & (~0xFF);
  M2C_FIELD(p, s32 *, 12) = arg1[2] & (~0xFF);
  p[0x2F] = arg2;
  M2C_FIELD(p, s32 *, 0x10) = gUnk_0806A310_049F40[arg2][0];
  M2C_FIELD(p, s32 *, 0x14) = gUnk_0806A310_049F40[arg2][1];
  M2C_FIELD(p, s32 *, 0x18) = gUnk_0806A310_049F40[arg2][2];
  M2C_FIELD(p, s32 *, 0x20) = -16;
  M2C_FIELD(p, s32 *, 0x48) = z;
  M2C_FIELD(p, s32 *, 0x4C) = z;
  if (M2C_FIELD(p, s8 *, 0x2D) == 1)
  {
    sub_080347BC(M2C_FIELD(p, s32 *, 0x34), 0, 7);
    n = sub_08034D14(M2C_FIELD(p, void **, 0x34));
    sub_080344E8(M2C_FIELD(p, void **, 0x34), M2C_FIELD(p, s8 *, 0x2F), 7, gUnk_03003670.unk_16C % n);
  }
  else
  {
    sub_080347BC(M2C_FIELD(p, s32 *, 0x34), 0, 0);
    n = sub_08034D14(M2C_FIELD(p, void **, 0x34));
    sub_080344E8(M2C_FIELD(p, void **, 0x34), M2C_FIELD(p, s8 *, 0x2F), 0, gUnk_03003670.unk_16C % n);
  }
  return p;
}

void sub_0804A048(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_0804A050(u8 *arg0)
{
  if (((s32) M2C_FIELD(arg0, s32 *, 8)) <= 0)
  {
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    sub_080345E4(M2C_FIELD(arg0, void **, 0x34));
    M2C_FIELD(arg0, s32 *, 0x44) = 0x96;
    M2C_FIELD(arg0, s32 *, 0x48) = 1;
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  }
  sub_08049C64(arg0, 3);
}

void sub_0804A088(u8 *arg0)
{
  s32 temp_r0_3;
  s32 temp_r0_4;
  s32 temp_r0_5;
  u8 *temp_r0;
  u8 *temp_r0_2;
  temp_r0 = sub_08050C54((s32) arg0, (s32) (arg0 + 4), (s32) (arg0 + 0x28), 3);
  if ((temp_r0 != 0) && (!(M2C_FIELD(temp_r0, s32 *, 0x30) & 0x500000)))
  {
    M2C_FIELD(arg0, s8 *, 3) = 3;
  }
  temp_r0_2 = sub_08050CBC((s32) arg0, (s32) (arg0 + 4), (s32) (arg0 + 0x28), (s32) M2C_FIELD(arg0, u8 *, 0), (s32) M2C_FIELD(arg0, u8 *, 1));
  if ((temp_r0_2 != 0) && (!(M2C_FIELD(temp_r0_2, s32 *, 0x30) & 0x500000)))
  {
    M2C_FIELD(arg0, s8 *, 3) = 3;
  }
  temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
  M2C_FIELD(arg0, s32 *, 0x44) = temp_r0_3;
  if (temp_r0_3 == 0)
  {
    M2C_FIELD(arg0, s8 *, 3) = 3;
  }
  temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x4C);
  if (temp_r0_4 != 0)
  {
    temp_r0_5 = temp_r0_4 - 1;
    M2C_FIELD(arg0, s32 *, 0x4C) = temp_r0_5;
    if (temp_r0_5 == 0)
    {
      M2C_FIELD(arg0, s32 *, 0x10) = temp_r0_5;
      M2C_FIELD(arg0, s32 *, 0x14) = temp_r0_5;
      M2C_FIELD(arg0, s32 *, 0x18) = temp_r0_5;
      sub_080345E4(M2C_FIELD(arg0, void **, 0x34));
    }
  }
}

void sub_0804A104(u8 *arg0)
{
  u8 *temp_r5;
  temp_r5 = M2C_FIELD(arg0, void **, 0x38);
  sub_0803ECE8(arg0);
  M2C_FIELD(arg0, s32 *, 0x48) = 0;
  sub_080346BC(M2C_FIELD(arg0, void **, 0x34));
  if (((s8) M2C_FIELD(arg0, u8 *, 0x2D)) == 1)
  {
    sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), 0, 0xE);
  }
  else
  {
    sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), 0, 2);
  }
  M2C_FIELD(temp_r5, s32 **, 4) = gUnk_082514C0;
  m4aSongNumStart(0x49);
  M2C_FIELD(arg0, s32 *, 0x44) = 0;
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_0804A15C(u8 *arg0)
{
  if (((s32) M2C_FIELD(arg0, s32 *, 0x44)) <= 0x47)
  {
    sub_0804E258(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, (s32) (arg0 + 0x44));
  }
  if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0)
  {
    sub_08049C00(arg0, 3U);
    M2C_FIELD(arg0, s32 *, 0x44) = 0xA;
    sub_08049A6C(arg0);
    sub_08049A0C(arg0);
  }
}

void sub_0804A1A4(s32 arg0)
{
  sub_08049A6C((void *) arg0);
  sub_08049A0C((void *) arg0);
}

extern void (*const gUnk_08252194_04A1B8[])(void *) __asm__("gUnk_08252194");

void sub_0804A1B8(u8 *a)
{
  if (sub_08049AC4(a) >= 0)
  {
    gUnk_08252194_04A1B8[a[3]](a);
  }
}

extern V3_04A1E0 gUnk_0806A310_04A1E0[] __asm__("gUnk_0806A310");
E_04A1E0 *sub_0804A1E0(E_04A1E0 *a, V3_04A1E0 *b, s32 c, s32 d)
{
  E_04A1E0 *r = sub_08049AF8(a, d);
  s32 z;
  if (r == 0) return 0;
  z = 0;
  r->st = 4;
  r->sub = z;
  { s8 *q = (s8 *)a->s + 38; if (++*q == 3) *q = -*q; }
  r->x = b->x & ~0xFF;
  r->y = b->y & ~0xFF;
  r->z = b->z & ~0xFF;
  r->dir = c;
  r->vx = gUnk_0806A310_04A1E0[c].x;
  r->vy = gUnk_0806A310_04A1E0[c].y;
  r->vz = gUnk_0806A310_04A1E0[c].z;
  r->ay = -16;
  r->d[1] = z;
  r->d[2] = z;
  if ((s8)M2C_FIELD(r, u8 *, 45) == 1) {
    sub_080347BC((s32)r->spr, 0, 11);
    { u32 v = sub_08034D14(r->spr); sub_080344E8(r->spr, r->dir, 11, M2C_FIELD(((u8 *) &gUnk_03003670), u32 *, 0x16C) % v); }
  } else {
    sub_080347BC((s32)r->spr, 0, 10);
    { u32 v = sub_08034D14(r->spr); sub_080344E8(r->spr, r->dir, 10, M2C_FIELD(((u8 *) &gUnk_03003670), u32 *, 0x16C) % v); }
  }
  return r;
}

void sub_0804A2E8(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_0804A2F0(u8 *arg0)
{
  if (((s32) M2C_FIELD(arg0, s32 *, 8)) <= 0)
  {
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    sub_080345E4(M2C_FIELD(arg0, void **, 0x34));
    M2C_FIELD(arg0, s32 *, 0x44) = 1;
    M2C_FIELD(arg0, s32 *, 0x48) = 1;
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  }
  sub_08049C64(arg0, 3);
}

void sub_0804A328(u8 *arg0)
{
  s32 temp_r0_3;
  s32 temp_r0_4;
  s32 temp_r0_5;
  u8 *temp_r0;
  u8 *temp_r0_2;
  temp_r0 = sub_08050C54((s32) arg0, (s32) (arg0 + 4), (s32) (arg0 + 0x28), 3);
  if ((temp_r0 != 0) && (!(M2C_FIELD(temp_r0, s32 *, 0x30) & 0x500000)))
  {
    M2C_FIELD(arg0, s8 *, 3) = 3;
  }
  temp_r0_2 = sub_08050CBC((s32) arg0, (s32) (arg0 + 4), (s32) (arg0 + 0x28), (s32) M2C_FIELD(arg0, u8 *, 0), (s32) M2C_FIELD(arg0, u8 *, 1));
  if ((temp_r0_2 != 0) && (!(M2C_FIELD(temp_r0_2, s32 *, 0x30) & 0x500000)))
  {
    M2C_FIELD(arg0, s8 *, 3) = 3;
  }
  temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
  M2C_FIELD(arg0, s32 *, 0x44) = temp_r0_3;
  if (temp_r0_3 == 0)
  {
    M2C_FIELD(arg0, s8 *, 3) = 3;
  }
  temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x4C);
  if (temp_r0_4 != 0)
  {
    temp_r0_5 = temp_r0_4 - 1;
    M2C_FIELD(arg0, s32 *, 0x4C) = temp_r0_5;
    if (temp_r0_5 == 0)
    {
      M2C_FIELD(arg0, s32 *, 0x10) = temp_r0_5;
      M2C_FIELD(arg0, s32 *, 0x14) = temp_r0_5;
      M2C_FIELD(arg0, s32 *, 0x18) = temp_r0_5;
      sub_080345E4(M2C_FIELD(arg0, void **, 0x34));
    }
  }
}

void sub_0804A3A4(u8 *arg0)
{
  u8 *temp_r5;
  temp_r5 = M2C_FIELD(arg0, void **, 0x38);
  sub_0803ECE8(arg0);
  M2C_FIELD(arg0, s32 *, 0x48) = 0;
  sub_080346BC(M2C_FIELD(arg0, void **, 0x34));
  if (((s8) M2C_FIELD(arg0, u8 *, 0x2D)) == 1)
  {
    sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), 0, 0xE);
  }
  else
  {
    sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), 0, 2);
  }
  M2C_FIELD(temp_r5, s32 **, 4) = gUnk_082514E4;
  m4aSongNumStart(0x49);
  M2C_FIELD(arg0, s32 *, 0x44) = 0;
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_0804A3FC(u8 *arg0)
{
  if (((s32) M2C_FIELD(arg0, s32 *, 0x44)) <= 0x47)
  {
    sub_0804E258(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, (s32) (arg0 + 0x44));
  }
  if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0)
  {
    sub_08049C00(arg0, 3U);
    M2C_FIELD(arg0, s32 *, 0x44) = 0xA;
    sub_08049A6C(arg0);
    sub_08049A0C(arg0);
  }
}

void sub_0804A444(s32 arg0)
{
  sub_08049A6C((void *) arg0);
  sub_08049A0C((void *) arg0);
}

extern void (*const gUnk_082521AC_04A458[])(void *) __asm__("gUnk_082521AC");

void sub_0804A458(u8 *a)
{
  if (sub_08049AC4(a) >= 0)
  {
    gUnk_082521AC_04A458[a[3]](a);
  }
}

extern V3_04A480 gUnk_0806A310_04A480[] __asm__("gUnk_0806A310");
E_04A480 *sub_0804A480(E_04A480 *a, V3_04A480 *b, s32 c, s32 d)
{
  E_04A480 *r = sub_08049AF8(a, d);
  s32 z;
  if (r == 0) return 0;
  z = 0;
  r->st = 5;
  r->sub = z;
  { s8 *q = (s8 *)a->s + 38; if (++*q == 2) *q = -*q; }
  r->x = b->x & ~0xFF;
  r->y = b->y & ~0xFF;
  r->z = b->z & ~0xFF;
  r->dir = c;
  r->vx = gUnk_0806A310_04A480[c].x;
  r->vy = gUnk_0806A310_04A480[c].y;
  r->vz = gUnk_0806A310_04A480[c].z;
  r->ay = -16;
  r->d[1] = z;
  r->d[2] = z;
  if ((s8)M2C_FIELD(r, u8 *, 45) == 1) {
    sub_080347BC((s32)r->spr, 0, 3);
    { u32 v = sub_08034D14(r->spr); sub_080344E8(r->spr, r->dir, 3, M2C_FIELD(((u8 *) &gUnk_03003670), u32 *, 0x16C) % v); }
  } else {
    sub_080347BC((s32)r->spr, 0, 6);
    { u32 v = sub_08034D14(r->spr); sub_080344E8(r->spr, r->dir, 6, M2C_FIELD(((u8 *) &gUnk_03003670), u32 *, 0x16C) % v); }
  }
  return r;
}
