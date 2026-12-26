#include "global.h"

s32 sub_0803F964(u8 *arg0, s32 arg1)
{
  u8 *temp_r2;
  temp_r2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x20);
  if (((s32) M2C_FIELD(temp_r2, s16 *, 4)) < arg1)
  {
    return -1;
  }
  M2C_FIELD(temp_r2, s16 *, 4) = (s16) (((u16) M2C_FIELD(temp_r2, s16 *, 4)) - arg1);
  return arg1;
}

s16 sub_0803F984(u8 *arg0, s16 arg1)
{
  void *v0;
  v0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38) + 0x20, void **, 0x0) + 0x4;
  M2C_FIELD(v0, s16 *, 0x0) = arg1;
  return M2C_FIELD(v0, s16 *, 0x0);
}

s16 sub_0803F990(u8 *arg0, s32 arg1)
{
  u8 *temp_r2;
  temp_r2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x20);
  if (arg1 >= 0)
  {
    M2C_FIELD(temp_r2, s16 *, 0x68) = (s16) arg1;
  }
  return M2C_FIELD(temp_r2, s16 *, 0x68);
}

s32 sub_0803F9AC(u8 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
  M2C_FIELD(arg0, s32 *, 4) = arg1 << 8;
  M2C_FIELD(arg0, s32 *, 8) = arg2 << 8;
  M2C_FIELD(arg0, s32 *, 0xC) = arg3 << 8;
  M2C_FIELD(arg0, s32 *, 0x10) = 0;
  M2C_FIELD(arg0, s32 *, 0x14) = 0;
  M2C_FIELD(arg0, s32 *, 0x18) = 0;
  M2C_FIELD(arg0, s32 *, 0x1C) = 0;
  M2C_FIELD(arg0, s32 *, 0x20) = 0;
  M2C_FIELD(arg0, s32 *, 0x24) = 0;
}

extern void (*const gUnk_08251A38_03F9D0[])(void *arg0) __asm__("gUnk_08251A38");

void sub_0803F9D0(u8 *arg0, s32 arg1)
{
  gUnk_08251A38_03F9D0[(arg1 * 4) + arg0[1]](arg0);
}

void sub_0803F9EC(u8 *arg0)
{
  u8 *temp_r1;
  temp_r1 = M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD(temp_r1, s32 *, 0x30) = 0;
  M2C_FIELD(temp_r1, s32 *, 0x34) = 0;
  M2C_FIELD(temp_r1, s32 *, 0x38) = 0;
}

void sub_0803F9F8(u8 *arg0)
{
  void *v0;
  s32 temp_r1;
  s32 temp_r1_2;
  s32 temp_r1_3;
  u8 *temp_r0;
  u8 *temp_r2;
  u8 *temp_r2_2;
  if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x2C) & 1)
  {
    sub_0803F9D0(arg0, 0);
  }
  temp_r2 = M2C_FIELD(arg0, void **, 0x38);
  temp_r1 = M2C_FIELD(temp_r2, s32 *, 0x2C);
  if (0x800000 & temp_r1)
  {
    if (temp_r1 & 0x100)
    {
      sub_0803F9EC(arg0);
    }
    else
    {
      sub_0803F3EC(arg0);
      sub_080409FC(arg0);
      sub_0803F9D0(arg0, 1);
    }
  }
  else
  {
    if (0x400000 & temp_r1)
    {
      M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) (temp_r1 & (-0x1c08001));
      sub_0803F9D0(arg0, 0);
      M2C_FIELD(arg0, s32 *, 0x20) = -0x10;
    }
  }
  temp_r2_2 = M2C_FIELD(arg0, void **, 0x38);
  temp_r1_2 = M2C_FIELD(temp_r2_2, s32 *, 0x2C);
  if (0x10000 & temp_r1_2)
  {
    M2C_FIELD(temp_r2_2, s32 *, 0x2C) = (s32) (temp_r1_2 & (-0xc2011));
    sub_0803F9D0(arg0, 6);
  }
  else
  {
    if (0x20000 & temp_r1_2)
    {
      sub_0803F9D0(arg0, 3);
      temp_r0 = M2C_FIELD(arg0, void **, 0x38);
      M2C_FIELD(temp_r0, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x2C) | 0x2000);
    }
    else
    {
      if (0x80000 & temp_r1_2)
      {
        if (0x100 & temp_r1_2)
        {
          sub_0803F9EC(arg0);
        }
        else
        {
          sub_0803F3EC(arg0);
          sub_080409FC(arg0);
          sub_0803F9D0(arg0, 2);
        }
      }
      else
      {
        if (0x40000 & temp_r1_2)
        {
          if (!(0xB0000 & temp_r1_2))
          {
            M2C_FIELD(temp_r2_2, s32 *, 0x2C) = (s32) (temp_r1_2 & (-0x40001));
            sub_0803F9D0(arg0, 0);
            sub_0803F9EC(arg0);
          }
        }
      }
    }
  }
  temp_r1_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x2C);
  if (0x200000 & temp_r1_3)
  {
    if (temp_r1_3 & 0x100)
    {
      sub_0803F9EC(arg0);
    }
    else
    {
      sub_0803F3EC(arg0);
      sub_080409FC(arg0);
      sub_0803F9D0(arg0, 5);
    }
  }
  else
  {
    if (0x100000 & temp_r1_3)
    {
      M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x2C) = (s32) (temp_r1_3 & (-0x100001));
      sub_0803F9D0(arg0, 0);
      sub_0803F9EC(arg0);
    }
  }
  v0 = M2C_FIELD(arg0, void **, 0x38);
  if (M2C_FIELD(v0, s32 *, 0x2C) & 0x20)
  {
    sub_0803F9D0(arg0, 6);
  }
}

s32 sub_0803FB80(s32 arg0, s32 arg1)
{
  return (arg1 * 0xA) + 0xC8;
}

void sub_0803FB8C(u8 *arg0, s32 arg1)
{
  u8 *temp_r1;
  u8 *temp_r4;
  temp_r1 = M2C_FIELD(arg0, void **, 0x38);
  temp_r4 = M2C_FIELD(temp_r1, void **, 0x20);
  M2C_FIELD(temp_r4, s16 *, 0x18) = sub_0803FE2C((s32) M2C_FIELD(temp_r4, s16 *, 0x14), (s32) M2C_FIELD(temp_r1, s8 *, 0x27));
  M2C_FIELD(temp_r4, s16 *, 2) = (s16) sub_08059E30();
  if (arg1 != 0xFF)
  {
    M2C_FIELD(temp_r4, s16 *, 0x14) = (s16) arg1;
    M2C_FIELD(temp_r4, s16 *, 0x18) = sub_0803FE2C((s32) M2C_FIELD(temp_r4, s16 *, 0x14), (s32) M2C_FIELD(temp_r1, s8 *, 0x27));
  }
}

void sub_0803FBC8(void)
{
  sub_0803F068();
}

void sub_0803FBD4(u8 *arg0)
{
  s32 temp_r1;
  s32 temp_r1_2;
  u8 *temp_r5;
  temp_r1 = M2C_FIELD(arg0, s32 *, 0x30);
  if (0x40000000 & temp_r1)
  {
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (temp_r1 & 0xBFFFFFFF);
    temp_r5 = M2C_FIELD(gUnk_03003670.unk_134, void **, 0x38);
    if (!(M2C_FIELD(temp_r5, s32 *, 0x2C) & 0x100))
    {
      sub_0803823C(0x78, 5, -2);
      if (!(7 & (gUnk_03003670.unk_18B++)))
      {
        sub_0803DB80(gUnk_03003670.unk_158, 0xE);
        sub_08040F70((((s8) M2C_FIELD(temp_r5, u8 *, 0x27)) * 0x10) + 6);
      }
      else
      {
        temp_r1_2 = gUnk_03003670.unk_18B;
      }
    }
  }
}

void sub_0803FC50(Ent_03FC50 *e)
{
    St_03FC50 *st = e->st;
    T_03FC50 *t = st->f20;
    s32 i;
    s32 f;
    if (t->f18 < 0 || t->f16 < t->f18)
        return;
    f = 0;
    for (i = 0; i < 10; i++) {
        if (t->f16 >= t->f18) {
        f = 1;
        t->f16 -= t->f18;
        t->f14++;
        t->f18 = ((s32 (*)(s32 a, s32 b)) sub_0803FE2C)(t->f14, st->f27);
        if (t->f14 >= 60) {
            t->f14 = 60;
            t->f18 = 0xFFFF;
            t->f32 = 1;
            t->f16 = 0;
            sub_08041690(2, 1, 1);
        }
        sub_08058DE8(st->f27, t->f14);
        } else
            break;
    }
    if (f == 1) {
        st->f2 = sub_08059E30();
        t->f6 = sub_0803FB80(st->f27, t->f14);
        st->f0 = st->f2;
        sub_08039178(5);
        sub_0803823C(120, 5, 1);
        e->st->f2C &= 0x1FFFFFFF;
        m4aSongNumStart(0x25F);
        sub_0803DB80(t->id, 13);
        sub_08040F70(t->id * 16 + 13);
    }
}

void sub_0803FD58(T_03FD58 *t)
{
    s32 old;
    s32 i;
    s32 f;
    s16 *q;
    if (t->f18 < 0 || t->f16 < t->f18)
        return;
    old = sub_08058DAC();
    sub_08058DA0(t->id);
    q = t->f64;
    f = 0;
    for (i = 0; i < 10; i++) {
        if (t->f16 >= t->f18) {
            f = 1;
            t->f16 -= t->f18;
            t->f14++;
            t->f18 = sub_0803FE2C(t->f14, t->id);
            sub_08058DE8(t->id, t->f14);
            if (t->f14 >= 60) {
                t->f14 = 60;
                t->f18 = 0xFFFF;
                t->f32 = 1;
                t->f16 = 0;
                break;
            }
        } else break;
    }
    if (f == 1) {
        t->f2 = sub_08059E30();
        t->f6 = sub_0803FB80(t->id, t->f14);
        t->f0 = t->f2;
        q[1] = t->f0;
        q[0] = t->f0;
        sub_0803F800(t->id, 0xE0000000);
        m4aSongNumStart(0x25F);
        sub_0803DB80(t->id, 13);
    }
    sub_08058DA0(old);
}

INCLUDE_ASM("asm/nonmatchings/code_0803F964", sub_0803FE2C);

s32 sub_0803FE5C(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  u8 *p = gUnk_08259E00;
  s16 *q;
  if (arg0 >= 60)
  {
    arg0 = 60;
  }
  q = (s16 *) (((M2C_FIELD(p, s32 *, 0x1C) + p) + (M2C_FIELD(p, s32 *, 8) * arg1)) + (M2C_FIELD(p, s16 *, 0xE) * M2C_FIELD(p, s16 *, 0xC)));
  return q[(((M2C_FIELD(p, s16 *, 0x18) * M2C_FIELD(p, s16 *, 0x1A)) * arg0) + (M2C_FIELD(p, s16 *, 0x18) * arg3)) + arg2];
}

void sub_0803FEA8(Ent_03FEA8 *e)
{
    St_03FEA8 *st;
    Eq_03FEA8 *q;
    s32 r;
    s32 n;
    if ((*(Gm_03FEA8 *) &gUnk_03003670).fEF != 0)
        return;
    if ((*(Gm_03FEA8 *) &gUnk_03003670).fED != e->f2C)
        return;
    st = e->st;
    q = st->f20;
    sub_08041448(q->f14, 28, 8, 7);
    n = ((s32 (*)(s32 a)) sub_08058E2C)((*(Gm_03FEA8 *) &gUnk_03003670).f16A);
    if (n < 0)
        n = 0;
    sub_08041448(n, 24, 15, 7);
    r = 0;
    if (st->f0 != q->f2A) {
        n = st->f2;
        n /= 50;
        if (q->f2A < st->f0) {
            q->f2A += n;
            if (q->f2A > st->f0)
                q->f2A = st->f0;
        } else {
            q->f2A -= n;
            if (q->f2A < st->f0)
                q->f2A = st->f0;
        }
        sub_0804133C(q->f2A, 23, 10, 7);
        r = 1;
    }
    if (st->f2 != q->f2C) {
        q->f2C = st->f2;
        sub_0804133C(q->f2C, 27, 10, 7);
        r = 1;
    }
    if (r == 1)
        sub_08041690(0, q->f2A, q->f2C);
    if (q->f4 != q->f2E || q->f6 != q->f30) {
        n = q->f6;
        n /= 50;
        if (q->f2E != q->f4) {
            if (q->f2E < q->f4) {
                q->f2E += n;
                if (q->f2E > q->f4)
                    q->f2E = q->f4;
            } else {
                q->f2E -= n;
                if (q->f2E < q->f4)
                    q->f2E = q->f4;
            }
        }
        q->f30 = q->f6;
        sub_08041690(1, q->f4, q->f6);
    }
    if (q->f16 != q->f32 && q->f18 > 0) {
        n = q->f18;
        n /= 50;
        if (n == 0)
            n = 1;
        if (q->f16 < q->f18) {
            if (q->f32 < q->f16) {
                q->f32 += n;
                if (q->f32 > q->f16)
                    q->f32 = q->f16;
            } else {
                q->f32 -= n;
                if (q->f32 < q->f16)
                    q->f32 = q->f16;
            }
        } else {
            q->f32 = q->f18;
        }
        sub_08041690(2, q->f32, q->f18);
    } else if (q->f18 < 0) {
        sub_08041690(2, 1, 1);
    }
    if ((*(Gm_03FEA8 *) &gUnk_03003670).f160 != q->f34) {
        if (q->f34 < (*(Gm_03FEA8 *) &gUnk_03003670).f160)
            q->f34++;
        else
            q->f34--;
        sub_08041200((*(Gm_03FEA8 *) &gUnk_03003670).f160, 23, 17, 7);
    }
}

void sub_080400C8(void)
{
  s32 var_r0;
  u8 *temp_r4;
  u8 *temp_r5;
  temp_r4 = M2C_FIELD(gUnk_03003670.unk_134, void **, 0x38);
  temp_r5 = M2C_FIELD(temp_r4, void **, 0x20);
  sub_08041448((s32) M2C_FIELD(temp_r5, s16 *, 0x14), 0x1C, 8, 7);
  var_r0 = ((s32 (*)(s32)) sub_08058E2C)((s32) gUnk_03003670.unk_16A);
  if (((s32) var_r0) <= (-1))
  {
    var_r0 = 0;
  }
  sub_0804133C((s32) var_r0, 0x17, 0xF, 7);
  M2C_FIELD(temp_r5, u16 *, 0x2A) = (u16) M2C_FIELD(temp_r4, u16 *, 0);
  M2C_FIELD(temp_r5, u16 *, 0x2C) = (u16) M2C_FIELD(temp_r4, u16 *, 2);
  M2C_FIELD(temp_r5, u16 *, 0x32) = (u16) M2C_FIELD(temp_r5, u16 *, 0x16);
  M2C_FIELD(temp_r5, u16 *, 0x2E) = (u16) M2C_FIELD(temp_r5, u16 *, 4);
  M2C_FIELD(temp_r5, u16 *, 0x30) = (u16) M2C_FIELD(temp_r5, u16 *, 6);
  M2C_FIELD(temp_r5, s16 *, 0x34) = (s16) gUnk_03003670.unk_160;
  sub_0804133C((s32) ((s16) M2C_FIELD(temp_r5, u16 *, 0x2A)), 0x17, 0xA, 7);
  sub_0804133C((s32) M2C_FIELD(temp_r5, s16 *, 0x2C), 0x1B, 0xA, 7);
  sub_08041690(0U, (s32) ((s16) M2C_FIELD(temp_r5, u16 *, 0x2A)), (s32) ((s16) M2C_FIELD(temp_r5, u16 *, 0x2C)));
  sub_08041690(1U, (s32) ((s16) M2C_FIELD(temp_r5, u16 *, 4)), (s32) ((s16) M2C_FIELD(temp_r5, u16 *, 6)));
  sub_08041690(2U, (s32) ((s16) M2C_FIELD(temp_r5, u16 *, 0x32)), 0x64);
  sub_08041200(gUnk_03003670.unk_160, 0x17, 0x11, 7);
  sub_0805597C(0x6280, (s32) gUnk_03003670.unk_16A, 9);
}

s32 sub_08040188(V3_040188 *a, V3_040188 *b, V3_040188 *o)
{
    s32 d;
    s32 x = a->x - b->x;
    s32 z = a->z - b->z;
    o->x = 0;
    o->y = 0;
    o->z = 0;
    if (x < 0) {
        if (z < 0) {
            x = -x;
            z = -z;
            if (x > z) {
                if (x > z * 2) {
                    d = 2; o->x = -0x200;
                } else {
                    d = 3; o->x = -0x16A; o->z = -0x16A;
                }
            } else if (z > x * 2) {
                d = 4; o->z = -0x200;
            } else {
                d = 3; o->x = -0x16A; o->z = -0x16A;
            }
        } else {
            x = -x;
            if (x > z) {
                if (x > z * 2) {
                    d = 2; o->x = -0x200;
                } else {
                    d = 1; o->x = -0x16A; o->z = 0x16A;
                }
            } else if (z > x * 2) {
                d = 0; o->z = 0x200;
            } else {
                d = 1; o->x = -0x16A; o->z = 0x16A;
            }
        }
    } else {
        if (z < 0) {
            z = -z;
            if (x > z) {
                if (x > z * 2) {
                    d = 6; o->x = 0x200;
                } else {
                    d = 5; o->x = 0x16A; o->z = -0x16A;
                }
            } else if (z > x * 2) {
                d = 4; o->z = -0x200;
            } else {
                d = 5; o->x = 0x16A; o->z = -0x16A;
            }
        } else {
            if (x > z) {
                if (x > z * 2) {
                    d = 6; o->x = 0x200;
                } else {
                    d = 7; o->x = 0x16A; o->z = 0x16A;
                }
            } else if (z > x * 2) {
                d = 0; o->z = 0x200;
            } else {
                d = 7; o->x = 0x16A; o->z = 0x16A;
            }
        }
    }
    return d;
}

struct T5_040298 { s32 a, b, c; };
extern const struct T5_040298 gUnk_08069A78_040298[] __asm__("gUnk_08069A78");

void sub_08040298(s32 arg0, s32 *arg1, s32 arg2, s32 arg3)
{
  if (arg3 == 0)
  {
    arg3 = 1;
  }
  arg1[0] = (gUnk_08069A78_040298[arg0].a * arg2) / arg3;
  arg1[1] = (gUnk_08069A78_040298[arg0].b * arg2) / arg3;
  arg1[2] = (gUnk_08069A78_040298[arg0].c * arg2) / arg3;
}

s32 sub_080402F4(u16 arg0)
{
  switch (arg0)
  {
    default:

    case 0x80:
      return 0;

    case 0xA0:
      return 1;

    case 0x20:
      return 2;

    case 0x60:
      return 3;

    case 0x40:
      return 4;

    case 0x50:
      return 5;

    case 0x10:
      return 6;

    case 0x90:
      return 7;

  }

}

void sub_08040350(s32 arg0)
{
  s32 sp0;
  u8 *temp_r0;
  sp0 = 0x100004;
  temp_r0 = sub_08050C54(arg0, arg0 + 4, (s32) (&sp0), 5);
  if (temp_r0 != 0)
  {
    sub_08045610((void *) arg0, temp_r0);
  }
}

void sub_08040380(u8 *arg0)
{
  s32 sp0;
  s32 temp_r1;
  s32 temp_r3;
  s32 temp_r4;
  u8 *temp_r6;
  temp_r6 = M2C_FIELD(arg0, void **, 0x38);
  sub_08051210((s32) arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, s8 *, 0x2F), (s32) (&sp0));
  if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x2C) & 0x3C0000)
  {
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + (M2C_FIELD(arg0, s32 *, 0x10) + M2C_FIELD(temp_r6, s32 *, 0x30)));
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + (M2C_FIELD(arg0, s32 *, 0x14) + M2C_FIELD(temp_r6, s32 *, 0x34)));
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + (M2C_FIELD(arg0, s32 *, 0x18) + M2C_FIELD(temp_r6, s32 *, 0x38)));
  }
  else
  {
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + M2C_FIELD(arg0, s32 *, 0x10));
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 0x14));
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + M2C_FIELD(arg0, s32 *, 0x18));
  }
  temp_r3 = M2C_FIELD(arg0, s32 *, 0x1C);
  temp_r4 = M2C_FIELD(arg0, s32 *, 0x10) + temp_r3;
  M2C_FIELD(arg0, s32 *, 0x10) = temp_r4;
  M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) + M2C_FIELD(arg0, s32 *, 0x20));
  temp_r1 = M2C_FIELD(arg0, s32 *, 0x24);
  M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) + temp_r1);
  if ((temp_r3 != 0) && (((s32) (temp_r4 * temp_r3)) >= 0))
  {
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
  }
  if ((temp_r1 != 0) && (((s32) (M2C_FIELD(arg0, s32 *, 0x18) * temp_r1)) >= 0))
  {
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
  }
  if (((s32) M2C_FIELD(arg0, s32 *, 8)) < 0)
  {
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
  }
}

s32 sub_08040438(u8 *arg0)
{
  u8 *p = M2C_FIELD(arg0, u8 **, 0x38);
  M2C_FIELD(p, u32 *, 0x2C) |= 0x4000000;
  switch (M2C_FIELD(p, s8 *, 0x27))
  {
    case 0:
      return sub_080478F0(arg0);

    case 1:
      return sub_0804CF0C(arg0);

    case 2:
      return sub_08036C08(arg0);

  }

}

s32 sub_08040480(u8 *arg0, s32 arg1)
{
  u8 *temp_r0;
  u8 *temp_r6;
  temp_r0 = M2C_FIELD(arg0, void **, 0x38);
  temp_r6 = M2C_FIELD(temp_r0, void **, 0x20);
  if (((s32) M2C_FIELD(temp_r0, s16 *, 0)) > 0)
  {
    return 0;
  }
  m4aSongNumStart(0x64);
  M2C_FIELD(arg0, s8 *, 2) = (s8) arg1;
  M2C_FIELD(arg0, s8 *, 3) = 0;
  sub_0803DB80((s32) M2C_FIELD(temp_r6, u8 *, 0x11), 2);
  sub_080409CC(arg0);
  return 1;
}

void sub_080404B8(Ent_0404B8 *e, s32 n)
{
    St_0404B8 *st = e->st;
    Eq_0404B8 *q;
    Sl_0404B8 *s;
    s32 i;
    if (e->f44 == 0) {
        if (!(st->f2C & 0x4000000))
            st->f0 = ((s32 (*)(void *a, s32 b, s32 c, s32 d)) sub_0803DBD4)(e, 1, 2, 0);
        if (st->f0 == 0) {
            sub_080405A0();
            return;
        }
        q = e->st->f20;
        s = q->s;
        for (i = 0; i < 2; i++) {
            if (s[i].a5 >= 0 && s[i].a0 == 2) {
                sub_0805985C(q->f11, i);
                s[i].a5 = 0xFFFF;
                break;
            }
        }
        e->st->f2C &= ~0x8000;
        e->f2 = n;
        e->f3 = 0;
        sub_0803ECE8(e);
        sub_08039178(2);
        sub_0803823C(120, 1, 1);
        m4aSongNumStart(95);
    } else {
        e->f44--;
        e->dir = ((*(Gm_0404B8 *) &gUnk_03003670).f16C >> 2) & 7;
        if (st->f0 > 0) {
            e->st->f2C &= ~0x8000;
            e->f2 = n;
            e->f3 = 0;
            sub_0803ECE8(e);
        }
    }
}

void sub_080405A0(void)
{
  u8 *temp_r5;
  temp_r5 = gUnk_03003670.unk_134;
  sub_0803F7D8(0);
  sub_0803F7D8(1);
  sub_0803F7D8(2);
  if (((s8) gUnk_03003670.unk_CC) != 0xA)
  {
    M2C_FIELD((u8 *) (&gUnk_03003670), u32 *, 0x160) = (u32) (((s32) (((u32) gUnk_03003670.unk_160) + (((u32) ((u32) gUnk_03003670.unk_160)) >> 0x1F))) >> 1);
  }
  M2C_FIELD(temp_r5, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r5, s32 *, 0x30) & 0xF7FFFFFF);
  sub_0803F800(0, -0x20000000);
  sub_0803F800(1, -0x20000000);
  sub_0803F800(2, -0x20000000);
  sub_0805932C();
  sub_0804F040();
}

s16 sub_08040618(u8 *arg0)
{
  return M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x20), s16 *, 0x58);
}

s32 sub_08040624(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *t = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), u8 **, 0x20);
    u32 k = (M2C_FIELD(((u8 *) &gUnk_03003670), s8 *, 0xCC) << 16) | (M2C_FIELD(((u8 *) &gUnk_03003670), s8 *, 0xCD) << 8) | M2C_FIELD(((u8 *) &gUnk_03003670), s8 *, 0xCE);
    M2C_FIELD(t, s32 *, 12) = arg2;
    switch (k) {
        case 0x10501 ... 0x10506:
        case 0x30404 ... 0x30406:
        case 0x30601 ... 0x30606:
        case 0x30701 ... 0x3070A:
        case 0x70205 ... 0x70207:
        case 0xD0101 ... 0xD0105:
            M2C_FIELD(t, s32 *, 8) = arg3;
            sub_0805347C();
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x2C) |= 0xC000000;
            return 1;
        default:
            M2C_FIELD(t, s32 *, 8) = arg1;
            sub_0805346C();
            return 0;
    }
}

void sub_080406E4(u8 *arg0, s32 arg1)
{
  u8 *s = M2C_FIELD(arg0, u8 **, 0x38);
  s32 old = sub_08058DAC();
  s32 a;
  s32 b;
  s32 c;
  s32 d;
  s32 e;
  sub_08058DA0(arg1);
  ((void (*)(u8 *, u16)) sub_0803FB8C)(arg0, ((s32 (*)(s32)) sub_08058E1C)(arg1));
  sub_08058DA0(arg1);
  a = sub_08059CA0();
  b = sub_08059D00();
  c = sub_08059D60();
  d = sub_08059DC8();
  sub_0803EF04(s[0x25], M2C_FIELD(s, s8 *, 0x27), a, b, c, d);
  sub_0803EF2C(s[0x25], M2C_FIELD(s, s8 *, 0x27), a, b, c, d);
  sub_08058DA0(arg1);
  e = ((s32 (*)(s32)) sub_08059AAC)(M2C_FIELD(s, s8 *, 0x27));
  sub_0803ED80(s[0x25], M2C_FIELD(s, s8 *, 0x27), e);
  sub_08058DA0(old);
}

void sub_08040790(u8 *arg0, s32 arg1, s32 arg2)
{
  M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x20) = (((arg1 * 3) + arg2) * 0x6C) + gUnk_03003100;
  M2C_FIELD(gUnk_03003100 + (((arg1 * 3) + arg2) * 0x6C), s8 *, 0x10) = (s8) arg1;
  M2C_FIELD((((arg1 * 3) + arg2) * 0x6C) + gUnk_03003100, s8 *, 0x11) = (s8) arg2;
  M2C_FIELD((((arg1 * 3) + arg2) * 0x6C) + gUnk_03003100, void **, 0x64) = (void *) M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD((((arg1 * 3) + arg2) * 0x6C) + gUnk_03003100, s32 *, 0x60) = M2C_FIELD(arg0 + 0x34, s32 *, 0x0);
  M2C_FIELD((((arg1 * 3) + arg2) * 0x6C) + gUnk_03003100, s16 *, 0x6A) = 0;
}

void sub_080407C0(u8 *arg0, s32 arg1, s32 arg2)
{
  s32 temp_r5;
  u8 *temp_r6;
  u8 *temp_r7;
  temp_r7 = M2C_FIELD(arg0, void **, 0x38);
  temp_r6 = M2C_FIELD(temp_r7, void **, 0x20);
  temp_r5 = sub_08058DAC();
  sub_08058DA0(arg2);
  M2C_FIELD(temp_r6, u16 *, 2) = (u16) sub_08059E30();
  sub_08058DA0(temp_r5);
  if (((s32) M2C_FIELD(temp_r6, s16 *, 0)) > ((s32) ((s16) M2C_FIELD(temp_r6, u16 *, 2))))
  {
    M2C_FIELD(temp_r6, s16 *, 0) = (s16) M2C_FIELD(temp_r6, u16 *, 2);
  }
  M2C_FIELD(temp_r7, u16 *, 0) = (u16) M2C_FIELD(temp_r6, s16 *, 0);
  M2C_FIELD(temp_r7, u16 *, 2) = (u16) M2C_FIELD(temp_r6, u16 *, 2);
  M2C_FIELD(temp_r7, u16 *, 0x14) = (u16) M2C_FIELD(temp_r6, u16 *, 0x1A);
  M2C_FIELD(temp_r7, u16 *, 0x16) = (u16) M2C_FIELD(temp_r6, u16 *, 0x1C);
  M2C_FIELD(temp_r7, u16 *, 0x18) = (u16) M2C_FIELD(temp_r6, u16 *, 0x1E);
  M2C_FIELD(temp_r7, u16 *, 0x1A) = (u16) M2C_FIELD(temp_r6, u16 *, 0x20);
  M2C_FIELD(temp_r7, s32 *, 4) = (s32) M2C_FIELD(temp_r6, s32 *, 8);
  M2C_FIELD(temp_r7, s32 *, 8) = (s32) M2C_FIELD(temp_r6, s32 *, 0xC);
  M2C_FIELD(temp_r7, u8 *, 0x25) = (u8) M2C_FIELD(temp_r6, u8 *, 0x10);
  M2C_FIELD(temp_r7, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r7, s32 *, 0x2C) | (M2C_FIELD(temp_r6, s32 *, 0x3C) & 0xE0000000));
  M2C_FIELD(temp_r6, s16 *, 0x2A) = (s16) (M2C_FIELD(temp_r7, u16 *, 0) + 1);
  M2C_FIELD(temp_r6, s16 *, 0x2C) = (s16) (M2C_FIELD(temp_r7, u16 *, 2) + 1);
  M2C_FIELD(temp_r6, s16 *, 0x32) = (s16) (M2C_FIELD(temp_r6, u16 *, 0x16) + 1);
  M2C_FIELD(temp_r6, s16 *, 0x2E) = (s16) (M2C_FIELD(temp_r6, u16 *, 4) + 1);
  M2C_FIELD(temp_r6, s16 *, 0x30) = (s16) (M2C_FIELD(temp_r6, u16 *, 6) + 1);
  M2C_FIELD(temp_r6, s16 *, 0x34) = (s16) (gUnk_03003670.unk_160 + 1);
}

void sub_0804085C(u8 *arg0, s32 arg1, s32 arg2)
{
  u8 *temp_r1;
  u8 *temp_r1_2;
  u8 *temp_r5;
  temp_r5 = (0x6C * ((arg1 * 3) + arg2)) + gUnk_03003100;
  temp_r1 = M2C_FIELD(temp_r5, void **, 0x64);
  M2C_FIELD(arg0, void **, 0x38) = temp_r1;
  M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(temp_r5, s32 *, 0x60);
  gUnk_03003670.unk_158 = M2C_FIELD(temp_r1, s8 *, 0x27);
  sub_08058DA0((s32) gUnk_03003670.unk_158);
  temp_r1_2 = M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD(temp_r5, s16 *, 0x2A) = (s16) (M2C_FIELD(temp_r1_2, u16 *, 0) - 1);
  M2C_FIELD(temp_r5, s16 *, 0x2C) = (s16) (M2C_FIELD(temp_r1_2, u16 *, 2) - 1);
  if (((s32) M2C_FIELD(temp_r5, s16 *, 0x18)) >= 0)
  {
    M2C_FIELD(temp_r5, s16 *, 0x32) = (s16) (M2C_FIELD(temp_r5, u16 *, 0x16) - 1);
  }
  M2C_FIELD(temp_r5, s16 *, 0x2E) = (s16) (M2C_FIELD(temp_r5, u16 *, 4) - 1);
  M2C_FIELD(temp_r5, s16 *, 0x30) = (s16) (M2C_FIELD(temp_r5, u16 *, 6) - 1);
  M2C_FIELD(temp_r5, s16 *, 0x34) = (s16) (gUnk_03003670.unk_160 - 1);
}

void sub_080408CC(u8 *arg0)
{
  u16 temp_r4;
  u8 *temp_r2;
  u8 *temp_r3;
  temp_r2 = M2C_FIELD(arg0, void **, 0x38);
  temp_r3 = M2C_FIELD(temp_r2, void **, 0x20);
  if (((s16) M2C_FIELD(temp_r2, u16 *, 0)) != 0)
  {
    M2C_FIELD(temp_r3, u16 *, 0) = (u16) M2C_FIELD(temp_r2, u16 *, 0);
  }
  temp_r4 = M2C_FIELD(temp_r2, u16 *, 2);
  M2C_FIELD(temp_r3, u16 *, 2) = temp_r4;
  if (((s32) ((s16) M2C_FIELD(temp_r3, u16 *, 0))) > ((s32) ((s16) temp_r4)))
  {
    M2C_FIELD(temp_r3, u16 *, 0) = temp_r4;
  }
  M2C_FIELD(temp_r3, s32 *, 8) = (s32) M2C_FIELD(temp_r2, s32 *, 4);
  M2C_FIELD(temp_r3, s32 *, 0xC) = (s32) M2C_FIELD(temp_r2, s32 *, 8);
  M2C_FIELD(temp_r3, u8 *, 0x10) = (u8) M2C_FIELD(temp_r2, u8 *, 0x25);
  M2C_FIELD(temp_r3, s32 *, 0x3C) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x2C) & 0xE0000000);
}

struct K5_040910 { u16 a; volatile u16 b; u16 c, d; };
struct G5_040910 { u8 p[0x140]; struct K5_040910 k[4]; };

void sub_08040910(u8 *arg0)
{
  if (sub_0805348C())
  {
    u8 *s = M2C_FIELD(arg0, u8 **, 0x38);
    u8 *t = M2C_FIELD(s, u8 **, 0x20);
    s32 k = (*((struct G5_040910 *) (&gUnk_03003670))).k[M2C_FIELD(arg0, s8 *, 0x2C)].b;
    if (((k & 1) && (sub_08053424(M2C_FIELD(s, s8 *, 0x27), 1) == 1)) || ((k & 2) && (sub_08053424(M2C_FIELD(s, s8 *, 0x27), 2) == 1)))
    {
      if ((!(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x2C) & 0x2000000)) && (((s32 (*)(u8 *)) sub_0803F888)(arg0) >= 200))
      {
        if (k & 1)
        {
          M2C_FIELD(t, s16 *, 0x5A) = 1;
        }
        else
        {
          M2C_FIELD(t, s16 *, 0x5A) = 2;
        }
        M2C_FIELD(s, s16 *, 0x28) = 120;
      }
    }
  }
}

void sub_080409B4(u8 *arg0)
{
  M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x20), s16 *, 0x5C) = 0;
  M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) & 0xFFFBFFFF);
}

void sub_080409CC(u8 *arg0)
{
  u8 *temp_r3;
  temp_r3 = M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD(temp_r3, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r3, s32 *, 0x2C) & 0xFEFFFEFF);
  M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) & 0x3FFFFFFE);
  M2C_FIELD(M2C_FIELD(temp_r3, void **, 0x20), s16 *, 0x5C) = 0x1E;
  M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) | 0x40000);
}

void sub_080409FC(u8 *arg0)
{
  u8 *temp_r3;
  temp_r3 = M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD(temp_r3, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r3, s32 *, 0x2C) & 0xFEFFFEFF);
  M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) & 0x3FFFFFFE);
}

void sub_08040A18(u8 *arg0)
{
  u8 *temp_r3;
  temp_r3 = M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD(temp_r3, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r3, s32 *, 0x2C) | 0x100);
  M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) | 0x80000001);
}

void sub_08040A34(Ent_040A34 *e, s32 a, s32 b)
{
  St_040A34 *st;
  u8 *new_var;
  Eq_040A34 *q;
  s32 k;
  s32 d;
  u8 *w;
  if (e->st->f2C & 0x20000000)
  {
    return;
  }
  st = e->st;
  q = st->f20;
  {
    u8 *g = (u8 *) (&(*(Gm_040A34 *) &gUnk_03003670));
    w = g + (e->f2C * 8);
  }
  k = (*((volatile u16 *) (w + 0x140))) & 0x30F;
  *((volatile u16 *) (w + 0x142));
  new_var = w + 0x146;
  d = (*((u16 *) new_var)) & 0x30F;
  if ((!sub_08053424(st->f27, 1)) && (!sub_08053424(st->f27, 2)))
  {
    st->f28 = 0;
    sub_0803F984(e, 0);
    return;
  }
  if (st->f28 == 0)
  {
    return;
  }
  if (st->f28 == 1)
  {
    if ((d & 1) && (sub_08053424(st->f27, 1) == 1))
    {
      if ((sub_0803F964(e, 200) < 0) || (e->st->f2C & 0x20))
      {
        sub_0803F3EC(e);
        return;
      }
      e->f2 = a;
      e->f3 = 0;
      e->f2D = 3;
      sub_08040A18(e);
      st->f28 = 0;
    }
    else
      if ((d & 2) && (sub_08053424(st->f27, 2) == 1))
    {
      if ((sub_0803F964(e, 200) <= (0 - 1)) || (e->st->f2C & 0x20))
      {
        sub_0803F3EC(e);
        return;
      }
      e->f2 = b;
      e->f3 = 0;
      e->f2D = 3;
      sub_08040A18(e);
      st->f28 = 0;
    }
  }
  if (k & 3)
  {
    if (st->f28 == 90)
    {
      sub_08039370();
    }
    if (st->f28 > 1)
    {
      st->f28--;
    }
    if ((k & 1) && (q->f5A == 2))
    {
      sub_0803F3EC(e);
    }
    if ((k & 2) && (q->f5A == 1))
    {
      sub_0803F3EC(e);
    }
  }
  else
    if (st->f28 != 0)
  {
    st->f28 = 0;
  }
}

void sub_08040BCC(u8 *arg0)
{
  s32 temp_r1;
  if (((M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x2C) & 0x10000000) && (gUnk_03003670.unk_19C != 0)) && (M2C_FIELD(gUnk_03003670.unk_19C, u8 *, 0) == 3))
  {
    sub_08035B0C(M2C_FIELD(gUnk_03003670.unk_19C, void **, 0x34), gUnk_03003670.unk_19C + 4, (s32) ((s8) M2C_FIELD(gUnk_03003670.unk_19C, u8 *, 0x2F)));
  }
  temp_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x2C);
  if (!(8 & temp_r1))
  {
    if (temp_r1 & 0x01000000)
    {
      sub_08035B0C(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)));
    }
    else
    {
      sub_080350BC(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)));
    }
  }
  sub_0803FEA8(arg0);
}

void sub_08040C50(u8 *arg0)
{
  u8 *s = M2C_FIELD(arg0, u8 **, 0x38);
  if (((M2C_FIELD(s, s32 *, 0x2C) & 0xE0000000) && (M2C_FIELD(s, s16 *, 0) != 0)) && (!(M2C_FIELD(s, s32 *, 0x2C) & 0x100)))
  {
    if ((M2C_FIELD(s, s32 *, 0x2C) & 0x80000000) && ((gUnk_03003670.unk_16C % 60) == 0))
    {
      sub_0803F76C(arg0, -1);
      M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x2C) |= 0x4000;
      if (M2C_FIELD(s, s16 *, 0) >= ((s16) (M2C_FIELD(s, s16 *, 2) / 10)))
      {
        m4aSongNumStart(112);
      }
    }
    if (gUnk_03003670.unk_122 != 1)
    {
      if (((u8 *) (&gUnk_03003670))[0x16C] == 0)
      {
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x2C) & 0x80000000)
        {
          sub_0803823C(0, 12, 12);
        }
      }
      else
      {
        if (((u8 *) (&gUnk_03003670))[0x16C] == 0x40)
        {
          if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x2C) & 0x20000000)
          {
            sub_0803823C(0, 13, 13);
          }
        }
        else
        {
          if (((u8 *) (&gUnk_03003670))[0x16C] == 0x80)
          {
            if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), s32 *, 0x2C) & 0x40000000)
            {
              sub_0803823C(0, 11, 11);
            }
          }
        }
      }
    }
  }
}

void sub_08040D34(u8 *arg0)
{
  s16 temp_r1_2;
  s32 temp_r1;
  s32 temp_r1_3;
  u8 var_r0;
  u8 *temp_r2;
  u8 *temp_r4;
  u8 *temp_r6;
  temp_r6 = M2C_FIELD(arg0, void **, 0x38);
  temp_r4 = M2C_FIELD(temp_r6, void **, 0x20);
  if (((s16) M2C_FIELD(temp_r4, s16 *, 0x5C)) != 0)
  {
    M2C_FIELD(temp_r4, s16 *, 0x5C) = M2C_FIELD(temp_r4, s16 *, 0x5C) - 1;
    if (M2C_FIELD(temp_r4, s16 *, 0x5C) == 0)
    {
      M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) & (-0x40001));
    }
  }
  ((void (*)(void *)) sub_0803E56C)(arg0);
  ((void (*)(void *)) sub_08040C50)(arg0);
  temp_r2 = M2C_FIELD(arg0, void **, 0x38);
  temp_r1 = M2C_FIELD(temp_r2, s32 *, 0x2C);
  if (0x4000 & temp_r1)
  {
    M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) (temp_r1 & (-0x4001));
  }
  else
  {
    temp_r1_2 = M2C_FIELD(temp_r6, s16 *, 0);
    if ((((s32) temp_r1_2) < ((s32) M2C_FIELD(temp_r4, s16 *, 0))) && (temp_r1_2 != 0))
    {
      if (0x20000000 & (temp_r1_3 = M2C_FIELD(arg0 + 0x30, s32 *, 0x0)))
      {
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) (temp_r1_3 & (-0x20000001));
        ((void *(*)(s32, s32, s32)) sub_0803823C)(0x96, 3, -2);
        sub_08040F70((M2C_FIELD(temp_r4, u8 *, 0x11) * 0x10) + 4);
        sub_0803DB80((s32) M2C_FIELD(temp_r4, u8 *, 0x11), 1);
      }
      else
      {
        ((void *(*)(s32, s32, s32)) sub_0803823C)(0x96, 2, -2);
        sub_08040F70((M2C_FIELD(temp_r4, u8 *, 0x11) * 0x10) + 3);
        sub_0803DB80((s32) M2C_FIELD(temp_r4, u8 *, 0x11), 0);
      }
    }
  }
  if (((s32) M2C_FIELD(temp_r6, s16 *, 0)) < ((s32) ((s16) (((s16) M2C_FIELD(temp_r6, s16 *, 2)) / 10))))
  {
    if (M2C_FIELD(temp_r6, s16 *, 0) != 0)
    {
      var_r0 = (((s32) gUnk_03003670.unk_16C) * 2) & 0x3F;
      if (var_r0 > 0x1FU)
      {
        var_r0 = (u32) ((u8) (0x3F - var_r0));
      }
      sub_08054F94(0xFB, (s32) ((u16) ((var_r0 << 5) | 0x1F)));
      if ((((s8) ((u8) gUnk_03003670.unk_122)) == 0) && (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x2C) & (-0x1fffff00))))
      {
        ((void *(*)(s32, s32, s32)) sub_0803823C)(0, 4, -1);
      }
      if (!(((s32) gUnk_03003670.unk_16C) & 0x3F))
      {
        m4aSongNumStart(0x260);
      }
    }
  }
  else
  {
    ((s32 (*)(void *, s32, s32, s32)) sub_0804E97C)(sub_080343D0(0), 0xF, 0, 1);
  }
  ((void (*)(void *)) sub_080408CC)(arg0);
}

void sub_08040E9C(u8 *arg0)
{
  if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x2C) & 0x2000))
  {
    gUnk_08251AA8[M2C_FIELD(arg0, u8 *, 1)](arg0);
    if (M2C_FIELD(arg0, s32 *, 0x30) & 0x08000000)
    {
      sub_08040D34(arg0);
    }
  }
}

void sub_08040EDC(void)
{
  u8 *g = (u8 *) (&gUnk_03003670);
  u16 w = M2C_FIELD(g, u16 *, 0xE4);
  u16 h = M2C_FIELD(g, u16 *, 0xE6);
  u8 *p = M2C_FIELD(g, u8 **, 0x198);
  s16 sw = M2C_FIELD(g, u16 *, 8);
  s16 sh = M2C_FIELD(g, u16 *, 10);
  s32 px = M2C_FIELD(p, s32 *, 4) << 8;
  s32 py = M2C_FIELD(p, s32 *, 12) << 8;
  u16 ox = M2C_FIELD(g, u16 *, 0xDC);
  s16 x = (px >> 16) - ox;
  u16 oy = M2C_FIELD(g, u16 *, 0xDE);
  s16 y = (py >> 16) - oy;
  if (x < 0)
  {
    x = 0;
  }
  else
  {
    if (x >= (sw - w))
    {
      x = (sw - w) - 1;
    }
  }
  if (y < 0)
  {
    y = 0;
  }
  else
  {
    if (y >= (sh - h))
    {
      y = (sh - h) - 1;
    }
  }
  gUnk_03005F60.unk_62 = x;
  gUnk_03005F60.unk_64 = y;
}

void sub_08040F70(s32 arg0)
{
  u8 *temp_r0;
  if ((((u32) (arg0 - 0x33)) <= 5U) || (((s8) gUnk_03003670.unk_FA) != 0))
  {
    temp_r0 = sub_08053034();
    if (temp_r0 != 0)
    {
      sub_08052FE0((s32) temp_r0);
      M2C_FIELD(temp_r0, u8 *, 0) = 6;
      M2C_FIELD(temp_r0, s8 *, 1) = 1;
      M2C_FIELD(temp_r0, s8 *, 2) = 1;
      M2C_FIELD(temp_r0, s32 *, 0x44) = arg0;
      M2C_FIELD(temp_r0, s32 *, 0x48) = 0x3C;
      if (gUnk_03003670.unk_10C != 0)
      {
        sub_08041C1C();
      }
      gUnk_03003670.unk_10C = temp_r0;
    }
  }
}
