#include "global.h"

void sub_0803DA10(u8 *arg0)
{
  m4aSongNumStart(0x23A);
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_0803DA2C(u8 *arg0)
{
  u8 *temp_r5;
  temp_r5 = M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD(arg0, s32 *, 0x44) = (s32) (M2C_FIELD(arg0, s32 *, 0x44) - 1);
  if (((M2C_FIELD(temp_r5, s32 *, 0x2C) & 7) == (((s32) gUnk_03003670.unk_16C) & 7)) && (sub_0804E0D0(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0) != 0))
  {
    M2C_FIELD(temp_r5, s16 *, 0) = 0;
  }
  if ((M2C_FIELD(arg0, s32 *, 0x44) == 0) || (M2C_FIELD(temp_r5, s16 *, 0) == 0))
  {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  }
}

void sub_0803DA88(u8 *arg0)
{
  s32 v0;
  v0 = sub_080343D0(0x2E);
  sub_08034CF0(M2C_FIELD(arg0, void **, 0x34), v0);
  if (1 == M2C_FIELD(arg0, s8 *, 0x2D))
  {
    sub_080347BC(M2C_FIELD(arg0, void **, 0x34), 0, 6);
  }
  else
  {
    sub_080347BC(M2C_FIELD(arg0, void **, 0x34), 0, 5);
  }
  sub_0803ECE8(arg0);
  sub_080346BC(M2C_FIELD(arg0 + 0x34, void **, 0x0));
  M2C_FIELD(arg0, s8 *, 3) = (u8) (1 + M2C_FIELD(arg0, u8 *, 3));
}

void sub_0803DAD8(u8 *arg0)
{
  if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0)
  {
    sub_0803C784(arg0);
  }
}

extern void (*const gUnk_0825195C_03DAF4[])(void *arg0) __asm__("gUnk_0825195C");

void sub_0803DAF4(u8 *arg0)
{
  gUnk_0825195C_03DAF4[arg0[3]](arg0);
}

void sub_0803DB0C(void)
{
}

extern s32 (*const gUnk_0825196C_03DB10[])(void *arg0, s32 arg1, s32 arg2, s32 arg3) __asm__("gUnk_0825196C");

s32 sub_0803DB10(u8 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
  u8 *p = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), u8 **, 4);
  return gUnk_0825196C_03DB10[*p](arg0, arg1, arg2, arg3);
}

void sub_0803DB30(u8 *arg0)
{
  gUnk_0825199C[M2C_FIELD(arg0, u8 *, 2)](arg0);
  sub_0803FBD4(arg0);
  M2C_FIELD(arg0, s32 *, 4) += M2C_FIELD(arg0, u32 *, 0x10);
  M2C_FIELD(arg0, s32 *, 8) += M2C_FIELD(arg0, s32 *, 0x14);
  M2C_FIELD(arg0, s32 *, 0xC) += M2C_FIELD(arg0, s32 *, 0x18);
  M2C_FIELD(arg0, u32 *, 0x10) = M2C_FIELD(arg0, u32 *, 0x10) + M2C_FIELD(arg0, s32 *, 0x1C);
  M2C_FIELD(arg0, s32 *, 0x14) = M2C_FIELD(arg0, s32 *, 0x14) + M2C_FIELD(arg0, s32 *, 0x20);
  M2C_FIELD(arg0, s32 *, 0x18) = M2C_FIELD(arg0, s32 *, 0x18) + M2C_FIELD(arg0, s32 *, 0x24);
}

void sub_0803DB80(s32 arg0, s32 arg1)
{
  u8 *v0;
  v0 = gUnk_082519CC;
  m4aSongNumStart(M2C_FIELD(v0 + ((arg0 + (3 * arg1)) * 2), u16 *, 0));
}

s32 sub_0803DB9C(u8 *arg0, u8 *arg1)
{
  if (((((arg0[0] == arg1[0]) && (arg0[1] == arg1[1])) && (arg0[2] == arg1[2])) && (arg0[3] == arg1[3])) && (arg0[4] == arg1[4]))
  {
    return 1;
  }
  return 0;
}

s32 sub_0803DBD4(Ent_03DBD4 *e, s32 a, s32 b, s32 v)
{
    Eq_03DBD4 *q;
    Sl_03DBD4 *s;
    s32 m;
    s32 i;
    if (!(e->flags & 0xC000000))
        return v;
    if (e->flags & 0x8000000)
        q = e->st->f20;
    else
        q = (*(Gm_03DBD4 *) &gUnk_03003670).pl->st->f20;
    m = 1 << a;
    if (!(m & q->f38))
        return v;
    s = q->s;
    if (s[0].a5 < 0 && s[1].a5 < 0)
        return v;
    m = 1 << a; m &= q->f38;
    if (m & 2) {
        for (i = 0; i < 2; i++) {
            if (s[i].a5 >= 0 && s[i].a0 == b) {
                switch (s[i].a0) {
                case 2:
                    v = q->f2 * s[i].a1 / 100;
                    break;
                case 4:
                    v = v * s[i].a1 / 10;
                    break;
                case 1: case 3: case 5:
                    v = 1;
                    break;
                }
            }
        }
    } else if (m & 4) {
        for (i = 0; i < 2; i++) {
            if (s[i].a5 == 2 && s[i].a0 == b)
                v = v * (100 - s[i].a1) / 100;
        }
    } else if (m & 8) {
        for (i = 0; i < 2; i++) {
            if (s[i].a5 == 3)
                v = v * s[i].a1 / 10;
        }
    } else if (m & 0x10) {
        for (i = 0; i < 2; i++) {
            if (s[i].a5 == 4)
                v = v * s[i].a1 / 10;
        }
    } else if (m & 0x20) {
        for (i = 0; i < 2; i++) {
            if (s[i].a5 == 5)
                v = v * s[i].a1 / 10;
        }
    } else if (m & 0x40) {
        for (i = 0; i < 2; i++) {
            if (s[i].a5 == 6)
                v = v * (100 - s[i].a1) / 100;
        }
    } else if (m & 0x80) {
        for (i = 0; i < 2; i++) {
            if (s[i].a5 == 7)
                v = v * s[i].a1 / 10;
        }
    } else if (m & 0x100) {
        for (i = 0; i < 2; i++) {
            if (s[i].a5 == 8)
                v = v * s[i].a1 / 10;
        }
    } else if (m & 0x200) {
        for (i = 0; i < 2; i++) {
            if (s[i].a5 == 9)
                v = v * s[i].a1 / 10;
        }
    } else if (m & 0x400) {
        for (i = 0; i < 2; i++) {
            if (s[i].a5 == 10)
                v = v * (100 - s[i].a1) / 100;
        }
    }
    return v;
}

s32 sub_0803DE74(Ent_03DE74 *e)
{
    s32 buf[2];
    Eq_03DE74 *q = e->st->f20;
    s32 n = e->st->f27;
    s32 m = 0;
    s32 i;
    s32 r;
    for (i = 0; i < 2; i++) {
        sub_080597EC(buf, n, i);
        if (sub_0803DB9C(buf, gUnk_08069B98) == 1) {
            q->s[i].a[5] = -1;
        } else {
            q->s[i].a[0] = sub_080595A4(buf, 0);
            q->s[i].a[1] = sub_080595A4(buf, 1);
            q->s[i].a[2] = sub_080595A4(buf, 2);
            q->s[i].a[3] = sub_080595A4(buf, 3);
            q->s[i].a[4] = sub_080595A4(buf, 4);
            q->s[i].a[5] = sub_080595A4(buf, 16);
            m |= 1 << q->s[i].a[5];
        }
    }
    q->f38 = m;
    e->st->flags &= ~0xC00;
    if (sub_0803DBD4(e, 1, 3, 0) != 0)
        e->st->flags |= 0xC00;
}

struct GS_03DF48 { u8 pad[0x101]; u8 f; };

void sub_0803DF48(u8 *arg0)
{
  struct GS_03DF48 *g = (struct GS_03DF48 *) ((u8 *) (&gUnk_03003670));
  s32 v;
  g->f = 0;
  v = sub_0803DBD4(arg0, 1, 1, 0);
  if (v == 1)
  {
    g->f = v;
  }
  if (((s32 (*)(u8 *)) sub_0803F888)(arg0) >= 200)
  {
    sub_08038C3C();
  }
  sub_0803823C(300, 9, -2);
}

s32 sub_0803DF94(void)
{
  u8 *v1;
  s32 v0;
  v0 = 1;
  v1 = (u8 *) (&gUnk_03003670);
  if (M2C_FIELD(v1, u8 *, 0x101) == v0)
  {
    return 0;
  }
  return -v0;
}

s32 sub_0803DFB8(s32 arg0, s32 arg1, s32 arg2)
{
  s32 var_r2;
  s32 var_r5;
  u8 *var_r4;
  var_r2 = arg2;
  var_r4 = arg0 + 0x42;
  var_r5 = 1;
  do
  {
    if (M2C_FIELD(var_r4, s16 *, 8) == arg1)
    {
      var_r2 = ((s32) (M2C_FIELD(var_r4, s16 *, 0) * var_r2)) / 10;
    }
    var_r4 += 0xC;
    var_r5 -= 1;
  }
  while (var_r5 >= 0);
  return var_r2;
}

typedef struct { s16 a[6]; } Sl_03DFE8;
typedef struct { u8 p0[0x16]; u16 f16; u8 p18[0x28]; Sl_03DFE8 s[2]; u8 p58[0x12]; u16 f6A; } Pc_03DFE8;

s32 sub_0803DFE8(s32 *arg0)
{
  s32 f = 0;
  s32 i;
  s32 *new_var;
  s32 j;
  Pc_03DFE8 *p;
  for (i = 0; i < 3; i++)
  {
    new_var = &gUnk_030037C8;
    if ((sub_080533DC(i) == 0) || ((*new_var) == i))
    {
      continue;
    }
    p = &((Pc_03DFE8 *) &gUnk_03003100)[i];
    if ((p->s[0].a[5] < 0) && (p->s[1].a[5] < 0))
    {
      continue;
    }
    for (j = 0; j < 2; j++)
    {
      if ((p->s[j].a[5] == 1) && (p->s[j].a[0] == 5))
      {
        *arg0 = sub_0803DFB8(p, 4, *arg0);
        p->f16 += *arg0;
        p->f6A += *arg0;
        f = 1;
        sub_0803FD58(p);
      }
    }

  }

  if (f == 1)
  {
    *arg0 = 0;
  }
}

void sub_0803E0AC(void)
{
  gUnk_03003670.unk_16B = (u8) (3 | gUnk_03003670.unk_16B);
  sub_0804ED88(0x2A0U, 1);
}

void sub_0803E0D4(void)
{
  u8 temp_r0;
  temp_r0 = 0xFD & gUnk_03003670.unk_16B;
  gUnk_03003670.unk_16B = temp_r0;
  if (temp_r0 == 1)
  {
    gUnk_03003670.unk_16B = 0U;
    sub_0804EDD0(0x2A0U, 1);
    return;
  }
  sub_0804EDD0(0x20U, 1);
}

void sub_0803E10C(void)
{
  gUnk_03003670.unk_16B = (u8) (5 | gUnk_03003670.unk_16B);
  sub_0804ED88(0x282U, 1);
}

void sub_0803E134(void)
{
  u8 temp_r0;
  temp_r0 = 0xFB & gUnk_03003670.unk_16B;
  gUnk_03003670.unk_16B = temp_r0;
  if (temp_r0 == 1)
  {
    gUnk_03003670.unk_16B = 0U;
    sub_0804EDD0(0x282U, 1);
    return;
  }
  sub_0804EDD0(2U, 1);
}

s32 sub_0803E170(u8 *arg0, s32 arg1)
{
  M2C_FIELD(arg0, s16 *, 4) += arg1;
  if (M2C_FIELD(arg0, s16 *, 4) > M2C_FIELD(arg0, s16 *, 6))
  {
    M2C_FIELD(arg0, s16 *, 4) = M2C_FIELD(arg0, s16 *, 6);
  }
}

void sub_0803E190(s32 arg0)
{
  u8 *v0;
  v0 = (arg0 * 0x6C) + gUnk_03003100;
  M2C_FIELD(v0, s16 *, 2) = (s16) sub_08059E30();
}

struct S5_03E1AC { s16 a, b; u8 p2[0x6C - 4]; };

s32 sub_0803E1AC(s32 arg0, s32 arg1)
{
  struct S5_03E1AC *p = &((struct S5_03E1AC *) (&gUnk_03003100))[arg0];
  if ((p->a + arg1) > p->b)
  {
    arg1 = p->b - p->a;
    p->a = p->b;
  }
  else
  {
    if ((p->a + arg1) < 0)
    {
      arg1 = p->a;
      p->a = 0;
    }
    else
    {
      p->a += arg1;
    }
  }
  return arg1;
}

s32 sub_0803E1E8(s16 *p, s32 arg1)
{
  s32 d;
  if (arg1 > 100)
  {
    arg1 = 100;
  }
  else
  {
    if (arg1 < (-100))
    {
      arg1 = -100;
    }
  }
  d = (p[1] * arg1) / 100;
  if ((p[0] + d) > p[1])
  {
    d = p[1] - p[0];
    p[0] = p[1];
  }
  else
  {
    if ((p[0] + d) < 0)
    {
      d = p[0];
      p[0] = 0;
    }
    else
    {
      p[0] += d;
    }
  }
  return d;
}

struct E31_03E238 { s16 a0, a2, a4, a6; u8 p8[9], id; u8 p12[2]; s16 a14; u8 p16[0x56]; };

s32 sub_0803E238(s32 arg0, u32 arg1)
{
  struct E31_03E238 *p = &((struct E31_03E238 *) (&gUnk_03003100))[arg0];
  s32 o;
  switch (arg1)
  {
    case 0:
      return -1;

    case 1:
      if (p->a0 != p->a2)
    {
      sub_0803E1E8((void *) p, 30);
      m4aSongNumStart(95);
      break;
    }
      goto fail;

    case 2:
      if (p->a0 != p->a2)
    {
      sub_0803E1E8((void *) p, 60);
      m4aSongNumStart(95);
      break;
    }
      goto fail;

    case 3:
      if (p->a0 != p->a2)
    {
      sub_0803E1E8((void *) p, 100);
      m4aSongNumStart(95);
      break;
    }
      goto fail;

    case 4:
      if (sub_08053424(p->id, 3) && (p->a4 != p->a6))
    {
      sub_0803E170((void *) p, 250);
      m4aSongNumStart(0x254);
      break;
    }
      goto fail;

    case 5:
      o = sub_08058DAC();
      if (sub_0803F814(o, 0xE0000000))
    {
      sub_0803F800(o, 0xE0000000);
      m4aSongNumStart(96);
      break;
    }
      goto fail;

    default:
      fail:
    m4aSongNumStart(124);

      return -1;

  }

  sub_08058E54(arg1);
  return 0;
}

extern u8 gUnk_03003670_03E31C[] __asm__("gUnk_03003670");

void sub_0803E31C(void) {
    u8 cur = gUnk_03003670_03E31C[0x16A];
    u32 i = cur;
    s32 j, t;
    gUnk_03003670_03E31C[0x16A] = 0;
    for (j = 0; j < 8; j++) {
        i++;
        if (i > 7) {
            i = 0;
        }
        if (((s32 (*)(s32)) sub_08058E2C)(i)) {
            gUnk_03003670_03E31C[0x16A] = i;
            break;
        }
    }
    t = gUnk_03003670_03E31C[0x16A];
    if (t != cur) {
        sub_0805597C(0x6280, t, 9);
    }
}

extern u8 gUnk_03003670_03E374[] __asm__("gUnk_03003670");

void sub_0803E374(Ent_03E374 *e)
{
    St_03E374 *st = e->st;
    Eq_03E374 *q = st->f20;
    u8 *p;
    switch (gUnk_03003670_03E374[0x16A]) {
    case 0:
        break;
    case 1:
        if (st->f0 == st->f2)
            return;
        sub_0803F76C(e, 30);
        sub_08039178(2);
        m4aSongNumStart(95);
        if (!(e->st->f2C & 0x100))
            { sub_0803823C(90, 1, 1); sub_0803DB80(q->f11, 12); sub_08040F70(q->f11 * 16 + 15); }
        break;
    case 2:
        if (st->f0 == st->f2)
            return;
        sub_0803F76C(e, 60);
        sub_08039178(2);
        m4aSongNumStart(95);
        if (!(e->st->f2C & 0x100))
            { sub_0803823C(90, 1, 1); sub_0803DB80(q->f11, 12); sub_08040F70(q->f11 * 16 + 15); }
        break;
    case 3:
        if (st->f0 == st->f2)
            return;
        sub_0803F76C(e, 100);
        sub_08039178(2);
        m4aSongNumStart(95);
        if (!(e->st->f2C & 0x100))
            { sub_0803823C(90, 1, 1); sub_0803DB80(q->f11, 12); sub_08040F70(q->f11 * 16 + 15); }
        break;
    case 4:
        if (!sub_08053424(q->f11, 3) || q->f4 == q->f6)
            return;
        sub_0803F8B0(e, 250);
        sub_08039178(1);
        if (!(e->st->f2C & 0x100))
            { sub_0803823C(90, 8, 1); sub_0803DB80(q->f11, 12); sub_08040F70(q->f11 * 16 + 15); }
        else
            sub_08038220(1);
        break;
    case 5:
        if (!(e->st->f2C & 0xE0000000))
            return;
        e->st->f2C &= 0x1FFFFFFF;
        sub_08039178(3);
        m4aSongNumStart(96);
        if (!(e->st->f2C & 0x100))
            { sub_0803823C(90, 8, 1); sub_0803DB80(q->f11, 12); sub_08040F70(q->f11 * 16 + 15); }
        else
            sub_08038220(1);
        break;
    case 6:
        if (st->f0 <= 0)
            st->f0 = 1;
        sub_0805932C();
        sub_08039798(1);
        m4aSongNumStart(0x25D);
        break;
    case 7:
        if (e->st->f2C & 0xFF0000)
            return;
        if (gUnk_03003670_03E374[0x16B] != 0)
            return;
        ((void (*)(s32 a)) sub_0803966C)(0);
        break;
    }
    sub_08058E54(gUnk_03003670_03E374[0x16A]);
    if (((s32 (*)(s32 a)) sub_08058E2C)(gUnk_03003670_03E374[0x16A]) == 0) {
        gUnk_03003670_03E374[0x16A] = 0;
        sub_0805597C(0x6280, 0, 9);
    }
}

struct K5_03E56C { u16 a; volatile u16 b; u16 c, d; };
struct G5_03E56C { u8 p[0xFE]; u16 mask; u8 q[0x40]; struct K5_03E56C k[4]; };

void sub_0803E56C(u8 *arg0)
{
  if ((*((struct G5_03E56C *) (&gUnk_03003670))).k[M2C_FIELD(arg0, s8 *, 0x2C)].b & (*((struct G5_03E56C *) (&gUnk_03003670))).mask)
  {
    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), u32 *, 0x2C) & 0x4000000)
    {
      m4aSongNumStart(124);
    }
    else
    {
      sub_0803E374(arg0);
    }
  }
  else
  {
    if ((*((struct G5_03E56C *) (&gUnk_03003670))).k[M2C_FIELD(arg0, s8 *, 0x2C)].b & 4)
    {
      sub_0803E31C();
    }
  }
}

void *sub_0803E5C8(void)
{
  u8 *p = sub_08053034();
  if (p)
  {
    s32 r;
    volatile u32 z;
    volatile u32 *d;
    sub_08052FE0((s32) p);
    r = sub_08052684();
    M2C_FIELD(p, s32 *, 0x38) = r;
    z = 0;
    d = (volatile u32 *) 0x40000D4;
    d[0] = (u32) (&z);
    d[1] = r;
    d[2] = 0x85000012;
    d[2];
    M2C_FIELD(p, void **, 0x34) = ((void *(*)(void)) sub_08034460)();
  }
  return p;
}

void sub_0803E60C(Ent_03E60C *e, s32 a, s32 b, s32 c)
{
    s32 r = (u16)(((*(Gm_03E60C *) &gUnk_03003670).fCC << 8) | (*(Gm_03E60C *) &gUnk_03003670).fCD);
    s32 k = ((*(Gm_03E60C *) &gUnk_03003670).fCC << 16) | ((*(Gm_03E60C *) &gUnk_03003670).fCD << 8) | (*(Gm_03E60C *) &gUnk_03003670).fCE;
    if (k == 0x80102 || k == 0xA0802) {
        ((void (*)(Ent_03E60C *a, s16 b, s16 c)) sub_080410D0)(e, 20, 16);
        e->st->f2C |= 0x1C00;
        sub_08034CE4(e->spr, a);
        sub_080346A0(e->spr, 4);
        (*(Gm_03E60C *) &gUnk_03003670).f194 = 8;
        (*(Gm_03E60C *) &gUnk_03003670).f195 = 10;
        sub_08023FD4();
        return;
    }
    switch (r) {
    case 0x203:
    case 0x204:
    case 0x402:
    case 0x601:
    case 0x602:
    case 0xA02:
    case 0xC01:
    case 0x1001:
        ((void (*)(Ent_03E60C *a, s16 b, s16 c)) sub_080410D0)(e, 20, 16);
        e->st->f2C |= 0x1C00;
        sub_08034CE4(e->spr, a);
        sub_080346A0(e->spr, 4);
        (*(Gm_03E60C *) &gUnk_03003670).f194 = 7;
        (*(Gm_03E60C *) &gUnk_03003670).f195 = 12;
        sub_08023FD4();
        break;
    default:
        ((void (*)(Ent_03E60C *a, s16 b, s16 c)) sub_080410D0)(e, b, c);
        e->st->f2C &= ~0x1000;
        sub_08034CE4(e->spr, e->f1);
        sub_080346A0(e->spr, 3);
        sub_08023FBC();
        break;
    }
}

void sub_0803E768(u8 *arg0, s32 arg1, s32 arg2)
{
  if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x2C) & 0x1000)
  {
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)), arg2);
    return;
  }
  sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)), arg1);
}

void sub_0803E7A8(u8 *arg0, s32 arg1, s32 arg2)
{
  if (0x1000 & M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x2C))
  {
    sub_080344E8(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), arg2, M2C_FIELD(arg0, s8 *, 0x2F));
    return;
  }
  sub_080344E8(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), arg1, M2C_FIELD(arg0, s8 *, 0x2F));
}

void sub_0803E7E8(u8 *arg0, s32 arg1, s32 arg2)
{
  if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x2C) & 0x1000)
  {
    sub_08034568(M2C_FIELD(arg0, void **, 0x34), (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)), (u32) arg2);
    return;
  }
  sub_08034568(M2C_FIELD(arg0, void **, 0x34), (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)), (u32) arg1);
}

s32 sub_0803E828(Ent_03E828 *e, u32 d)
{
    s32 px, py, pd;
    s32 mx, mz;
    s32 n;
    if (sub_08051470(e, &e->x, &e->vx, &px, &py, &pd) == 0)
        return d;
    mx = e->x >> 13;
    mz = e->z >> 13;
    n = d;
    switch (e->f2E) {
    case 0:
    case 11:
    default:
        n = d;
        break;
    case 1: case 6: case 12: case 13: case 14: case 15:
        switch (d) {
        case 1: L1: if (mx == px) { n = 2; break; } if (mz == py) { n = 0; break; } { s16 dx = e->x - px * 32; s16 dz = e->z - py * 32; if (dx + dz <= 32) { n = 2; if (n == pd) n = 0; } else { n = 0; if (n == pd) n = 2; } } break;
        case 3: L3: if (mx == px) { n = 2; break; } if (mz == py) { n = 4; break; } { s16 dx = e->x - px * 32; s16 dz = e->z - py * 32; if (dx - dz >= 0) { n = 4; if (n == pd) n = 2; } else { n = 2; if (n == pd) n = 4; } } break;
        case 5: L5: if (mx == px) { n = 6; break; } if (mz == py) { n = 4; break; } { s16 dx = e->x - px * 32; s16 dz = e->z - py * 32; if (dx + dz <= 32) { n = 4; if (n == pd) n = 6; } else { n = 6; if (n == pd) n = 4; } } break;
        case 7: L7: if (mx == px) { n = 6; break; } if (mz == py) { n = 0; break; } { s16 dx = e->x - px * 32; s16 dz = e->z - py * 32; if (dx - dz >= 0) { n = 6; if (n == pd) n = 0; } else { n = 0; if (n == pd) n = 6; } } break;
        case 0: case 2: case 4: case 6: goto N;
        }
        break;
    case 2: case 7:
        switch (d) {
        case 0: n = 1; if (n != pd) n = d + (d - pd); break;
        case 6: n = 5; if (n != pd) n = d + (d - pd); break;
        case 5: n = 6; if (n == pd) n = d + (d - pd); break;
        case 1: goto E0;
        case 3: goto L3;
        case 2: case 4: case 7: goto N;
        }
        break;
    case 3: case 8:
        switch (d) {
        case 2: n = 3; if (n != pd) n = d + (d - pd); break;
        case 7: E0: n = 0; if (n == pd) n = d + (d - pd); break;
        case 0: n = 7; if (n != pd) n = d + (d - pd); break;
        case 3: goto E2;
        case 5: goto L5;
        case 1: case 4: case 6: goto N;
        }
        break;
    case 4: case 9:
        switch (d) {
        case 4: n = 3; if (n != pd) n = d + (d - pd); break;
        case 7: n = 6; if (n == pd) n = d + (d - pd); break;
        case 6: n = 7; if (n != pd) n = d + (d - pd); break;
        case 3: n = 4; if (n == pd) n = d + (d - pd); break;
        case 1: goto L1;
        case 0: case 2: case 5: goto N;
        }
        break;
    case 5: case 10:
        switch (d) {
        case 7: goto L7;
        case 0: case 3: case 6: N: n = d; if (n != pd) n = d + (d - pd); break;
        case 4: n = 5; if (n != pd) n = d + (d - pd); break;
        case 2: n = 1; if (n != pd) n = d + (d - pd); break;
        case 5: n = 4; if (n == pd) n = d + (d - pd); break;
        case 1: E2: n = 2; if (n == pd) n = d + (d - pd); break;
        }
        break;
    }
    return n & 7;
}

void sub_0803EB68(Ent_03EB68 *e, s32 d, void *t0, V3_03EB68 *u, s32 k)
{
    s32 n; V3_03EB68 *t = (V3_03EB68 *)t0;
    if ((e->st->f2C & 0x3C1200) == 0x1000) {
        e->vx = (u[d].x + e->vx * 31) / 32;
        e->vz = (u[d].z + e->vz * 31) / 32;
        if (e->st->f2C & 0x200) {
            e->vx /= 2;
            e->vz /= 2;
        }
        if (e->vx != 0) {
            e->ax = -(e->vx / 128);
            if (e->ax == 0)
                { if (e->vx < 0) e->ax = 1; else e->ax = -1; }
        }
        if (e->vz != 0) {
            e->az = -(e->vz / 128);
            if (e->az == 0)
                { if (e->vz < 0) e->az = 1; else e->az = -1; }
        }
    } else {
        if (e->st->f2C & 0x100) {
            e->vx = t[d].x * k;
            e->vz = t[d].z * k;
        } else {
            e->vx = t[d].x;
            e->vz = t[d].z;
        }
        n = sub_0803E828(e, d);
        if (n != d) {
            if (e->st->f2C & 0x100) {
                e->vx = t[n].x * k;
                e->vz = t[n].z * k;
            } else {
                e->vx = t[n].x;
                e->vz = t[n].z;
            }
        }
        if ((e->st->f2C & 0x200) && sub_0803DBD4(e, 6, 0, 100) == 100) {
            e->vx /= 2;
            e->vz /= 2;
        }
        e->ax = -(e->vx / 8);
        e->az = -(e->vz / 8);
    }
}

void sub_0803ECE8(u8 *arg0)
{
  s32 temp_r1;
  temp_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x2C) & 0x1000;
  if (temp_r1 == 0)
  {
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r1;
    M2C_FIELD(arg0, s32 *, 0x18) = temp_r1;
    M2C_FIELD(arg0, s32 *, 0x1C) = temp_r1;
    M2C_FIELD(arg0, s32 *, 0x24) = temp_r1;
  }
}

struct S5_03ED08 { u16 a0, a2, a4, p[7], a14, a16; u8 q[0x24]; s32 a3C; u8 p2[0x6C - 0x40]; };
extern struct S5_03ED08 gUnk_03003100_03ED08[] __asm__("gUnk_03003100");

s32 sub_0803ED08(s32 arg0, u16 *arg1, u16 *arg2, u16 *arg3, u16 *arg4, s32 *arg5)
{
  *arg1 = gUnk_03003100_03ED08[arg0].a14;
  *arg2 = gUnk_03003100_03ED08[arg0].a16;
  *arg3 = gUnk_03003100_03ED08[arg0].a0;
  *arg4 = gUnk_03003100_03ED08[arg0].a4;
  *arg5 = gUnk_03003100_03ED08[arg0].a3C;
}

struct S5_03ED4C { s16 a[0x36]; };

void sub_0803ED4C(void)
{
  s32 i;
  u8 *g = (u8 *) (&gUnk_03003670);
  for (i = 0; i < 3; i++)
  {
    ((struct S5_03ED4C *) (&gUnk_03003100))[i].a[0x35] = 0;
  }

  M2C_FIELD(g, s32 *, 0x164) = 0;
}

typedef struct { u8 p0[0x58]; u16 f58; u8 p5A[0x12]; } B6C_03ED80;
extern B6C_03ED80 gUnk_03003100_03ED80[] __asm__("gUnk_03003100");

void sub_0803ED80(s32 a, s32 b, s32 c)
{
  s32 k = (a * 3) + b;
  if (b == 0)
  {
    switch (c)
    {
      case 1:
        gUnk_03003100_03ED80[k].f58 = 5;
        break;

      case 2:
        gUnk_03003100_03ED80[k].f58 = 7;
        break;

      case 3:
        gUnk_03003100_03ED80[k].f58 = 12;
        break;

      case 4:
        gUnk_03003100_03ED80[k].f58 = 9;
        break;

      case 5:
        gUnk_03003100_03ED80[k].f58 = 14;
        break;

      case 0:

      default:
        gUnk_03003100_03ED80[k].f58 = 4;
        break;

    }

  }
  else
  {
    if (b == 1)
    {
      switch (c)
      {
        case 0:

        default:
          gUnk_03003100_03ED80[k].f58 = 2;
          break;

        case 1:
          gUnk_03003100_03ED80[k].f58 = 3;
          break;

        case 2:
          gUnk_03003100_03ED80[k].f58 = 4;
          break;

        case 3:
          gUnk_03003100_03ED80[k].f58 = 5;
          break;

        case 4:
          gUnk_03003100_03ED80[k].f58 = 6;
          break;

      }

    }
    else
    {
      if (b == 2)
      {
        switch (c)
        {
          case 0:

          default:
            gUnk_03003100_03ED80[k].f58 = 2;
            break;

          case 1:
            gUnk_03003100_03ED80[k].f58 = 5;
            break;

          case 2:
            gUnk_03003100_03ED80[k].f58 = 3;
            break;

          case 3:
            gUnk_03003100_03ED80[k].f58 = 4;
            break;

        }

      }
    }
  }
}

void sub_0803EF04(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
  u8 *v3;
  u8 *v0;
  u8 *v2;
  s32 v1;
  u8 *temp_r0;
  v1 = arg0 * 3;
  v1 = v1 + arg1;
  v3 = gUnk_03003100;
  temp_r0 = v3 + (0x6C * v1);
  v2 = temp_r0 + 0x1e;
  v0 = temp_r0 + 0x18;
  M2C_FIELD(v0, u16 *, 0x2) = (s16) arg2;
  M2C_FIELD(temp_r0, s16 *, 0x1C) = (s16) arg3;
  M2C_FIELD(v2, s16 *, 0x0) = (s16) arg4;
  M2C_FIELD(temp_r0, s16 *, 0x20) = arg5;
}

struct S5_03EF2C { u8 pad[0x22]; s16 a, b, c, d; u8 p2[0x6C - 0x2A]; };
extern struct S5_03EF2C gUnk_03003100_03EF2C[] __asm__("gUnk_03003100");

void sub_0803EF2C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
  s32 i = (arg0 * 3) + arg1;
  gUnk_03003100_03EF2C[i].a = arg2;
  gUnk_03003100_03EF2C[i].b = arg3;
  gUnk_03003100_03EF2C[i].c = arg4;
  gUnk_03003100_03EF2C[i].d = arg5;
}

s16 sub_0803EF54(s32 arg0)
{
  s32 v1;
  u8 *v0;
  v0 = gUnk_03003100;
  v1 = arg0;
  return M2C_FIELD(v0 + (v1 * 0x6C), s16 *, 0x14);
}

s32 sub_0803EF68(s32 arg0, s32 arg1)
{
  switch (arg0)
  {
    default:

    case 0:
      return (arg1 * 10) + 90;

    case 1:
      return (arg1 * 5) + 250;

    case 2:
      return (arg1 * 15) + 80;

  }

}

void sub_0803EF94(s32 arg0, u8 *arg1, u8 *arg2, u8 *arg3, s32 arg4)
{
  u8 *temp_r6;
  temp_r6 = (0x6C * arg0) + gUnk_03003100;
  M2C_FIELD(arg1, u16 *, 0) = (u16) M2C_FIELD(temp_r6, u16 *, 0);
  M2C_FIELD(arg2, s16 *, 0) = (s16) sub_08059E30();
  if (((s32) ((s16) M2C_FIELD(arg1, u16 *, 0))) > ((s32) M2C_FIELD(arg2, s16 *, 0)))
  {
    M2C_FIELD(arg1, u16 *, 0) = (u16) M2C_FIELD(arg2, s16 *, 0);
  }
  M2C_FIELD(arg3, u16 *, 0) = M2C_FIELD(temp_r6, u16 *, 0x6A);
  M2C_FIELD(arg4, s32 *, 0) = (s32) gUnk_03003670.unk_164;
}

struct E31_03EFE4 { s16 a0, a2, a4, a6; u8 p8[12]; s16 a14, a16, a18; u8 p1a[0x22]; s32 a3c; u8 p40[0x28]; s16 a68; u8 p6a[2]; };

s32 sub_0803EFE4(s32 arg0, s16 *arg1, s16 *arg2, s32 *arg3)
{
  struct E31_03EFE4 *p = &((struct E31_03EFE4 *) (&gUnk_03003100))[arg0];
  s32 old;
  s32 r;
  *arg3 = gUnk_03003670.unk_160;
  old = sub_08058DAC();
  sub_08058DA0(arg0);
  *arg2 = (p->a2 = ((s16 (*)(void)) sub_08059E30)());
  sub_08058DA0(old);
  if (p->a0 > p->a2)
  {
    p->a0 = p->a2;
  }
  *arg1 = p->a0;
  if (sub_080533DC(arg0) != 1)
  {
    *arg1 = -(*arg1);
    r = -p->a14;
  }
  else
  {
    r = p->a14;
  }
  return r;
}
