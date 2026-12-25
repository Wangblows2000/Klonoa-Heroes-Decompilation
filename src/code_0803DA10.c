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

INCLUDE_ASM("asm/nonmatchings/code_0803DA10", sub_0803DBD4);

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

INCLUDE_ASM("asm/nonmatchings/code_0803DA10", sub_0803DFE8);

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

INCLUDE_ASM("asm/nonmatchings/code_0803DA10", sub_0803E374);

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

INCLUDE_ASM("asm/nonmatchings/code_0803DA10", sub_0803E60C);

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

INCLUDE_ASM("asm/nonmatchings/code_0803DA10", sub_0803E828);

INCLUDE_ASM("asm/nonmatchings/code_0803DA10", sub_0803EB68);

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

INCLUDE_ASM("asm/nonmatchings/code_0803DA10", sub_0803ED80);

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
