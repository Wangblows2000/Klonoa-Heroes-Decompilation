#include "global.h"

void sub_080523F4(BGS_0523F4 *a)
{
  s32 i, n = 0;
  s32 p, q;
  volatile u32 *d;
  { s32 k; for (k = 0; k < 4; k++) if (a[k].on == 0) n++; }
  if (n == 4) return;
  p = 0x4000010;
  q = 0x4000012;
  if (M2C_FIELD(((u8 *) &gUnk_03003670), u8 *, 0x11C) == 1) {
    for (i = 0; i < 4; i++, a++, p += 4, q += 4) {
      if (a->x4) {
        sub_080550D8(p, a->h20);
        sub_080550D8(q, a->h22);
        if (a->x15 && gUnk_03003820[i]) {
          d = (volatile u32 *)0x40000D4;
          d[0] = gUnk_03003820[i];
          d[1] = (a->x14 << 11) + 0x6000000;
          d[2] = 0x84000180;
          d[2];
        }
      }
    }
    M2C_FIELD(((u8 *) &gUnk_03003670), u8 *, 0x11C) = 0;
  }
}

struct S_0524AC { u8 a, b, c, d; u8 e[12]; };

s32 sub_080524AC(u8 *a, u32 b)
{
  u8 *h = gUnk_082528DC;
  struct S_0524AC *p = (void *) (h + M2C_FIELD(h, s32 *, 8));
  struct S_0524AC *q;
  if (b >= M2C_FIELD(h, u32 *, 4))
  {
    return -1;
  }
  q = (struct S_0524AC *) ((b * 16) + ((u32) p));
  a[0] = q->a;
  a[1] = (q->b << 4) | q->c;
  a[2] = 0;
  a[3] = 0;
  a[4] = 0;
  a[5] = 0;
  a[6] = 0;
  a[7] = 0;
  return b + 1;
}

void *sub_080524F4(void)
{
  return gUnk_082528DC + M2C_FIELD(gUnk_082528DC, s32 *, 0x10);
}

struct S_052504 { u8 a, b, c, d; s32 v; s32 e[2]; };

s32 sub_08052504(s32 a, s32 b, s32 c, s32 *d)
{
  u8 *h = gUnk_082528DC;
  struct S_052504 *p = (struct S_052504 *) (h + M2C_FIELD(h, s32 *, 8));
  u32 i;
  for (i = 0; i < M2C_FIELD(h, u32 *, 4); i++, p++)
  {
    if (((a == p->a) && (b == p->b)) && (c == p->c))
    {
      *d = p->d;
      return p->v;
    }
  }

  return 0;
}

void sub_0805254C(void)
{
  s32 n = 0;
  u8 *base = *((u8 **) (&gUnk_082528DC));
  s32 fl;
  s32 off;
  u8 *p;
  void *r;
  void *q;
  volatile u32 *d;
  off = sub_08052504((s8) gUnk_03003670.unk_D0, (s8) gUnk_03003670.unk_D1, (s8) gUnk_03003670.unk_D2, &fl);
  if (off)
  {
    if (((s8) gUnk_03003670.unk_CC) == 0)
    {
      n = 1;
    }
    gUnk_03003670.unk_CC = gUnk_03003670.unk_D0;
    gUnk_03003670.unk_CD = gUnk_03003670.unk_D1;
    gUnk_03003670.unk_CE = gUnk_03003670.unk_D2;
    gUnk_03003670.unk_CF = gUnk_03003670.unk_D3;
    gUnk_03003670.unk_D4 = 0;
    if (fl == 0)
    {
      d = (volatile u32 *) 0x40000D4;
      d[0] = (u32) (base + off);
      d[1] = (u32) gUnk_02000000;
      d[2] = 0x84008000;
      d[2];
      p = gUnk_02000000;
    }
    else
    {
      sub_0804E428((u32 *) (base + off), (s32) gUnk_02000000);
      p = gUnk_02000000;
    }
    r = sub_080518DC((u8 *) (&gUnk_0300367C), p);
    gUnk_0300367C.unk_BC = r;
    q = sub_08051A18(p);
    gUnk_0300367C.unk_B4 = q;
    sub_0803BE60(q, n);
    sub_08035ED0(r);
    sub_0803BFD0((s32) q);
  }
}

void sub_08052644(s32 arg0, s32 arg1, s32 arg2)
{
  gUnk_03003670.unk_D0 = (s8) arg0;
  gUnk_03003670.unk_D1 = (s8) arg1;
  gUnk_03003670.unk_D2 = (s8) arg2;
}

s32 sub_0805265C(void)
{
  u32 sp0;
  sp0 = 0;
  ((struct { s32 * f; } *) (0x040000D4))->f = &sp0;
  ((struct { u8 pad[4]; s32 * f; } *) ((void *) 0x040000D4))->f = (u32) gUnk_030001D0;
  return ((struct { u8 pad[8]; volatile s32 f; } *) ((void *) 0x040000D4))->f = -0x7affffee;
}

struct T_052684 *sub_08052684(void)
{
  u32 i;
  for (i = 0; i < 72; i++)
  {
    if (gUnk_030001D0[i] == 0)
    {
      gUnk_030001D0[i] = 1;
      return &((struct T_052684 *) (&gUnk_03003830))[i];
    }
  }

  return 0;
}

struct T_0526B4 { u8 a[72]; };

void *sub_080526B4(struct Stats *a)
{
  u32 i;
  struct Stats *r;
  if (a == 0)
  {
    r = 0;
  }
  else
  {
    i = (((u32) a) - ((u32) ((struct T_0526B4 *) (&gUnk_03003830)))) / 72;
    if (i < 72)
    {
      gUnk_030001D0[i] = 0;
      r = 0;
    }
    else
    {
      r = a;
    }
  }
  return r;
}

struct T_0526EC { u32 a, b; };
struct D_0526EC { u32 s, d, c; };

void sub_080526EC(void)
{
  s32 i;
  s32 z;
  volatile struct D_0526EC *d;
  struct T_0526EC *p;
  u16 *a = (u16 *) ((u8 *) (&gUnk_03005A80));
  u16 *b = (u16 *) ((u8 *) (&gUnk_03005F18));
  s32 *c = &gUnk_03005A84;
  void *e = &gUnk_03005A90;
  {
    u32 y = 0x200;
    u32 x = 0;
    p = (struct T_0526EC *) (&gUnk_03005680);
    for (i = 127; i >= 0; i--)
    {
      p->a = y;
      p->b = x;
      p++;
    }

  }
  *a = 0;
  *b = 28;
  *c = 0;
  z = 0;
  d = (volatile struct D_0526EC *) 0x40000D4;
  d->s = (u32) (&z);
  d->d = (u32) e;
  d->c = 0x85000121;
  d->c;
}

void sub_08052750(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
  u8 *v0;
  u32 temp_r6;
  u8 *temp_r0;
  u8 *temp_r2;
  temp_r6 = arg5 + 0x40;
  if (temp_r6 <= 0x11FU)
  {
    temp_r2 = (gUnk_03005A84 * 0xC) + gUnk_03004C70;
    v0 = gUnk_03005A90;
    temp_r0 = (temp_r6 * 4) + v0;
    M2C_FIELD(temp_r2, void **, 0) = (void *) M2C_FIELD(temp_r0, void **, 0);
    M2C_FIELD(temp_r0, void **, 0) = temp_r2;
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), s32 *, 4) = (s32) ((arg4 | ((0x1FF & arg2) << 0x10)) | (0xFF & arg3));
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), s16 *, 8) = (s16) (((arg1 << 0xC) | (arg0 & 0x3FF)) | 0x800);
    gUnk_03005A84 += 1;
  }
}

typedef struct { void *next; u32 at; u16 t; } OE_0527DC;
extern OE_0527DC gUnk_03004C70_0527DC[] __asm__("gUnk_03004C70");
extern void *gUnk_03005A90_0527DC[] __asm__("gUnk_03005A90");

void sub_080527DC(s32 a, s32 b, s32 c, s32 d, u32 e, s32 f)
{
  OE_0527DC * o;
  u32 n = f + 64;
  if (n <= 0x11F)
  {
    o = &gUnk_03004C70_0527DC[gUnk_03005A84];
    o->next = gUnk_03005A90_0527DC[n];
    gUnk_03005A90_0527DC[n] = o;
    o->at = ((e | ((c & 0x1FF) << 16)) | (d & 0xFF)) | 0x400;
    o->t = ((b << 12) | (a & 0x3FF)) | 0x800;
    gUnk_03005A84++;
  }
}

void sub_08052870(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
  u8 *temp_r2;
  if (((u32) (arg5 + 0x40)) <= 0x11FU)
  {
    temp_r2 = (gUnk_03005A84 * 0xC) + gUnk_03004C70;
    M2C_FIELD(temp_r2, void **, 0) = (void *) (*((void **) gUnk_03005A90));
    *((void **) gUnk_03005A90) = temp_r2;
    M2C_FIELD(temp_r2, s32 *, 4) = (s32) ((arg4 | ((0x1FF & arg2) << 0x10)) | (0xFF & arg3));
    M2C_FIELD(temp_r2, s16 *, 8) = (s16) (((arg1 << 0xC) | (arg0 & 0x3FF)) | 0x800);
    gUnk_03005A84 += 1;
  }
}

void sub_080528F0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
  u8 *temp_r2;
  if (((u32) (arg5 + 0x40)) <= 0x11FU)
  {
    temp_r2 = (gUnk_03005A84 * 0xC) + gUnk_03004C70;
    M2C_FIELD(temp_r2, void **, 0) = (void *) (*((void **) gUnk_03005A90));
    *((void **) gUnk_03005A90) = temp_r2;
    M2C_FIELD(temp_r2, s32 *, 4) = (s32) (((arg4 | ((0x1FF & arg2) << 0x10)) | (0xFF & arg3)) | 0x400);
    M2C_FIELD(temp_r2, s16 *, 8) = (s16) (((arg1 << 0xC) | (arg0 & 0x3FF)) | 0x800);
    gUnk_03005A84 += 1;
  }
}

void sub_08052978(u16 arg0, u16 arg1, u16 arg2, s32 arg3)
{
  u8 *v0;
  u8 *temp_r0;
  u32 temp_r5;
  u8 *temp_r1;
  temp_r5 = arg3 + 0x40;
  if (temp_r5 <= 0x11FU)
  {
    temp_r1 = (gUnk_03005A84 * 0xC) + gUnk_03004C70;
    v0 = gUnk_03005A90;
    temp_r0 = (temp_r5 * 4) + v0;
    M2C_FIELD(temp_r1, void **, 0) = (void *) M2C_FIELD(temp_r0, void **, 0);
    M2C_FIELD(temp_r0, void **, 0) = temp_r1;
    M2C_FIELD(temp_r1, s32 *, 4) = (s32) ((arg1 << 0x10) | arg0);
    M2C_FIELD(temp_r1, u16 *, 8) = arg2;
    gUnk_03005A84 += 1;
  }
}

struct T_0529D0 { u32 a; u16 b, c; };
struct N_0529D0 { struct N_0529D0 *n; u32 a; u16 b; };

void sub_080529D0(void)
{
  struct N_0529D0 **h = (struct N_0529D0 **) (&gUnk_03005F10);
  u32 i;
  for (i = 0; i <= 288; h--, i++)
  {
    struct N_0529D0 *p;
    for (p = *h; p; p = p->n)
    {
      struct T_0529D0 *t;
      u32 n = gUnk_03005A80;
      if (gUnk_03005A80 >= 127)
      {
        return;
      }
      {
        struct T_0529D0 *z;
        u32 m = gUnk_03005A80;
        z = (struct T_0529D0 *) (&gUnk_03005680);
        t = &z[m];
      }
      t->a = p->a;
      t->b = p->b;
      gUnk_03005A80++;
    }

  }

}

struct T_052A2C { u32 a; u16 b, c; };

void sub_08052A2C(s32 a, s32 b, s32 c, s32 d, s32 e)
{
  u32 n = gUnk_03005A80;
  if (gUnk_03005A80 < 127)
  {
    struct T_052A2C *p;
    struct T_052A2C *t;
    u32 m = gUnk_03005A80;
    t = (struct T_052A2C *) (&gUnk_03005680);
    p = &t[m];
    p->a = (e | ((c & 0x1FF) << 16)) | (d & 0xFF);
    p->b = ((b << 12) | (a & 0x3FF)) | 0x800;
    gUnk_03005A80++;
  }
}

struct T_052A88 { u32 a; u16 b, c; };

void sub_08052A88(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f)
{
  u32 n = gUnk_03005A80;
  if (gUnk_03005A80 < 127)
  {
    struct T_052A88 *p;
    struct T_052A88 *t;
    u32 m;
    f &= 3;
    m = gUnk_03005A80;
    t = (struct T_052A88 *) (&gUnk_03005680);
    p = &t[m];
    p->a = (e | ((c & 0x1FF) << 16)) | (d & 0xFF);
    p->b = ((b << 12) | (a & 0x3FF)) | (f << 10);
    gUnk_03005A80++;
  }
}

struct T_052AF0 { u32 a; u16 b, c; };

void sub_08052AF0(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g)
{
  u32 n = gUnk_03005A80;
  if (gUnk_03005A80 < 127)
  {
    struct T_052AF0 *p;
    struct T_052AF0 *t;
    u32 m;
    m = gUnk_03005A80;
    t = (struct T_052AF0 *) (&gUnk_03005680);
    p = &t[m];
    p->a = (((e | ((c & 0x1FF) << 16)) | (f << 25)) | (g << 8)) | (d & 0xFF);
    p->b = ((b << 12) | (a & 0x3FF)) | 0x800;
    gUnk_03005A80++;
  }
}

struct T_052B58 { u32 a; u16 b, c; };

void sub_08052B58(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h)
{
  u32 n = gUnk_03005A80;
  if (gUnk_03005A80 < 127)
  {
    struct T_052B58 *p;
    struct T_052B58 *t;
    u32 m;
    f &= 3;
    m = gUnk_03005A80;
    t = (struct T_052B58 *) (&gUnk_03005680);
    p = &t[m];
    p->a = (((e | ((c & 0x1FF) << 16)) | (g << 25)) | (h << 8)) | (d & 0xFF);
    p->b = ((b << 12) | (a & 0x3FF)) | (f << 10);
    gUnk_03005A80++;
  }
}

struct T_052BCC { u32 a; u16 b, c; };

void sub_08052BCC(s32 a, s32 b, s32 c, s32 d, s32 f)
{
  u32 n = gUnk_03005A80;
  if (gUnk_03005A80 < 127)
  {
    struct T_052BCC *p;
    struct T_052BCC *t;
    u32 m;
    f &= 3;
    m = gUnk_03005A80;
    t = (struct T_052BCC *) (&gUnk_03005680);
    p = &t[m];
    p->a = ((d | ((b & 0x1FF) << 16)) | 0x2000) | (c & 0xFF);
    p->b = (a & 0x3FF) | (f << 10);
    gUnk_03005A80++;
  }
}

struct T_052C38 { u32 a; u16 b, c; };

void sub_08052C38(u16 a, u16 b, u16 c)
{
  u32 n = gUnk_03005A80;
  if (gUnk_03005A80 < 127)
  {
    struct T_052C38 *t;
    struct T_052C38 *p;
    u32 m = gUnk_03005A80;
    t = (struct T_052C38 *) (&gUnk_03005680);
    p = &t[m];
    p->a = a | (b << 16);
    p->b = c;
    gUnk_03005A80++;
  }
}

struct T_052C70 { u16 a[3]; u16 v; };
extern struct T_052C70 gUnk_03005680_052C70[] __asm__("gUnk_03005680");

u16 sub_08052C70(u16 a, u16 b, u16 c, u16 d)
{
  u32 n = gUnk_03005F18;
  u32 i;
  if (n == 0)
  {
    return 0;
  }
  i = n * 4;
  gUnk_03005680_052C70[i].v = a;
  gUnk_03005680_052C70[i + 1].v = b;
  gUnk_03005680_052C70[i + 2].v = c;
  gUnk_03005680_052C70[i + 3].v = d;
  gUnk_03005F18--;
  return n;
}

struct T_052CCC { u16 a[3]; u16 v; };
extern struct T_052CCC gUnk_03005680_052CCC[] __asm__("gUnk_03005680");

s32 sub_08052CCC(s32 x, s32 y, s32 a)
{
  u32 n = gUnk_03005F18;
  u32 i;
  s32 c;
  s32 s;
  s32 m;
  if (n == 0)
  {
    return 0;
  }
  if (x == 0)
  {
    x = 1;
  }
  if (y == 0)
  {
    y = 1;
  }
  m = 255;
  i = n * 4;
  gUnk_03005680_052CCC[i].v = (c = gUnk_0806A82C[(m &= a) + 64] << 4) / x;
  gUnk_03005680_052CCC[i + 1].v = (s = gUnk_0806A82C[m] << 4) / x;
  gUnk_03005680_052CCC[i + 2].v = -(s / y);
  gUnk_03005680_052CCC[i + 3].v = c / y;
  gUnk_03005F18--;
  return n;
}

struct D_052DA4 { u32 s, d, c; };

void sub_08052DA4(void)
{
  volatile struct D_052DA4 *d;
  sub_080529D0();
  d = (volatile struct D_052DA4 *) 0x40000D4;
  d->s = (u32) gUnk_03005680;
  d->d = 0x7000000;
  d->c = 0x84000100;
  d->c;
}

void sub_08052DCC(void)
{
  *((s16 *) (&gUnk_03005274)) = 0;
  gUnk_03005270 = 0;
  gUnk_03005F14 = 0x06010000;
  gUnk_03005A88 = 0;
}

struct Q_052DF8 { s32 s, n, d; };
extern struct Q_052DF8 gUnk_0202FC40_052DF8[] __asm__("gUnk_0202FC40");

u16 sub_08052DF8(s32 a, s32 b, s32 c)
{
  u32 n = gUnk_03005274;
  if (gUnk_03005274 >= 512)
  {
    return 0;
  }
  {
    struct Q_052DF8 *q = gUnk_0202FC40_052DF8;
    u32 m = gUnk_03005274;
    q[m].s = a;
  }
  gUnk_0202FC40_052DF8[gUnk_03005274].n = b;
  gUnk_0202FC40_052DF8[gUnk_03005274].d = c;
  gUnk_03005274++;
  return gUnk_03005274;
}

struct Q_052E50 { s32 s, n, d; };
extern struct Q_052E50 gUnk_0202FC40_052E50[] __asm__("gUnk_0202FC40");

u16 sub_08052E50(s32 a, s32 b, s32 c)
{
  u32 n = gUnk_03005274;
  if (gUnk_03005274 >= 512)
  {
    return 0;
  }
  {
    struct Q_052E50 *q = gUnk_0202FC40_052E50;
    u32 m = gUnk_03005274;
    q[m].s = a;
  }
  gUnk_0202FC40_052E50[gUnk_03005274].n = b;
  gUnk_0202FC40_052E50[gUnk_03005274].d = c + 0x6000000;
  gUnk_03005274++;
  return gUnk_03005274;
}

typedef struct { u32 s, n, d; } DQ_052EB0;
typedef struct { u32 s; s16 t; } TC_052EB0;
extern DQ_052EB0 gUnk_0202FC40_052EB0[] __asm__("gUnk_0202FC40");
extern u32 gUnk_03005270_052EB0 __asm__("gUnk_03005270");
extern TC_052EB0 gUnk_03005280_052EB0[] __asm__("gUnk_03005280");
extern u32 gUnk_03005F14_052EB0 __asm__("gUnk_03005F14");

s32 sub_08052EB0(u32 a, u32 b)
{
  s32 i;
  u32 e;
  u16 t;
  u32 n;
  TC_052EB0 * p;
  p = gUnk_03005280_052EB0;
  if (gUnk_03005A88 != 0)
  {
    for (i = 0; i < gUnk_03005A88; i++, p++)
    {
      if (p->s == a)
      {
        return p->t;
      }
    }

  }
  e = (b >> 5) + gUnk_03005270_052EB0;
  if (e > 0x393)
  {
    return -1;
  }
  t = gUnk_03005270_052EB0;
  n = gUnk_03005274;
  if (gUnk_03005274 > 0x1FF)
  {
    return 0;
  }
  {
    DQ_052EB0 * q = gUnk_0202FC40_052EB0;
    u32 m = gUnk_03005274;
    q[m].s = a;
  }
  gUnk_0202FC40_052EB0[gUnk_03005274].n = b;
  gUnk_0202FC40_052EB0[gUnk_03005274].d = gUnk_03005F14_052EB0;
  gUnk_03005274++;
  gUnk_03005F14_052EB0 += b;
  p = &gUnk_03005280_052EB0[gUnk_03005A88];
  p->s = a;
  p->t = t;
  gUnk_03005A88++;
  gUnk_03005270_052EB0 = e;
  return t;
}

struct D_052F94 { u32 s, d, c; };
struct Q_052F94 { u32 s, n, d; };
extern struct Q_052F94 gUnk_0202FC40_052F94[] __asm__("gUnk_0202FC40");

void sub_08052F94(void)
{
  u32 i;
  for (i = 0; i < gUnk_03005274; i++)
  {
    volatile struct D_052F94 *d = (volatile struct D_052F94 *) 0x40000D4;
    d->s = gUnk_0202FC40_052F94[i].s;
    d->d = gUnk_0202FC40_052F94[i].d;
    d->c = (gUnk_0202FC40_052F94[i].n >> 2) | 0x84000000;
    d->c;
  }

}

s32 sub_08052FE0(struct Entity *self)
{
  s32 sp0;
  sp0 = 0;
  ((struct { s32 * f; } *) ((void *) 0x040000D4))->f = &sp0;
  ((struct { u8 pad[4]; s32 f; } *) ((void *) 0x040000D4))->f = self;
  return ((struct { u8 pad[8]; volatile s32 f; } *) ((void *) 0x040000D4))->f = -0x7affffeb;
}

s32 sub_08053000(void)
{
  s32 sp0;
  gUnk_03003670.unk_130 = gUnk_03000218;
  sp0 = 0;
  ((struct { s32 * f; } *) ((void *) 0x040000D4))->f = &sp0;
  ((struct { u8 pad[4]; s32 * f; } *) (0x040000D4))->f = gUnk_03000218;
  return ((struct { u8 pad[8]; volatile s32 f; } *) ((void *) 0x040000D4))->f = 0x850005E8;
}

u8 *sub_08053034(void)
{
  u32 var_r2;
  u8 *var_r1;
  var_r1 = gUnk_03000218;
  var_r2 = 0;
  while (!(0x47U < var_r2))
  {
    if (0 == M2C_FIELD(var_r1, u8 *, 0))
    {
      return (u32) var_r1;
    }
    else
    {
      var_r2 += 1;
      var_r1 += 0x54;
    }
  }

  return 0;
}

void Entity_UpdateNone(void)
{
}

void sub_0805305C(void)
{
  s32 var_r5;
  u8 *var_r4;
  var_r4 = gUnk_03000218;
  gUnk_03003670.unk_124 = 0;
  var_r5 = 0x48;
  do
  {
    gUnk_082528E0[M2C_FIELD(var_r4, u8 *, 0)](var_r4);
    var_r4 += 0x54;
    var_r5 -= 1;
  }
  while (var_r5 != 0);
}

void sub_08053098(void)
{
  s32 (*temp_r1)(s32 *);
  u8 *var_r4;
  s32 var_r5;
  var_r4 = gUnk_03000218;
  var_r5 = 0x48;
  do
  {
    temp_r1 = M2C_FIELD(var_r4, s32 (**)(s32 *), 0x3C);
    if ((temp_r1 != 0) && (M2C_FIELD(var_r4, u8 *, 0) != 0))
    {
      temp_r1(var_r4);
    }
    var_r5 -= 1;
    var_r4 += 0x54;
  }
  while (var_r5 != 0);
}

void sub_080530C4(void)
{
  u8 *var_r4;
  s32 var_r5;
  var_r4 = gUnk_03000218;
  var_r5 = 0x48;
  do
  {
    if (M2C_FIELD(var_r4, s32 *, 0x30) & 0x1000)
    {
      gUnk_082528E0[M2C_FIELD(var_r4, u8 *, 0)](var_r4);
    }
    var_r4 += 0x54;
    var_r5 -= 1;
  }
  while (var_r5 != 0);
}

void sub_080530FC(void)
{
  u8 *var_r4;
  s32 temp_r1;
  s32 var_r5;
  var_r4 = gUnk_03000218;
  var_r5 = 0x48;
  do
  {
    temp_r1 = M2C_FIELD(var_r4, s32 *, 0x30);
    if (0xC00000 & temp_r1)
    {
      if ((M2C_FIELD(M2C_FIELD(var_r4, s16 **, 0x38), s16 *, 0) == 0) || (temp_r1 & 0x80000))
      {
        gUnk_082528E0[M2C_FIELD(var_r4, u8 *, 0)](var_r4);
      }
    }
    else
    {
      gUnk_082528E0[M2C_FIELD(var_r4, u8 *, 0)](var_r4);
    }
    var_r4 += 0x54;
    var_r5 -= 1;
  }
  while (var_r5 != 0);
}

typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_053158;
typedef struct { u8 active; u8 type; u8 st; u8 sub; s32 x, y, z; s32 vx, vy, vz; s32 ax, ay, az; s32 f28; s8 pl; u8 f2D; u8 f2E; s8 dir; u32 fl; void *spr; ST_053158 *s; void (*cb)(); s32 f40; s32 d[4]; } E_053158;

void sub_08053158(void)
{
  E_053158 *e = ((E_053158 *) &gUnk_03000218);
  s32 f = 0;
  s32 i;
  for (i = 72; i > 0; i--, e++) {
    void (*cb)() = e->cb;
    if (cb && e->active) {
      ST_053158 *s = e->s;
      if ((e->fl & 0xC00000) && s->h0) {
        if (e->spr) {
          if (sub_08034600(e->spr) == 1) f = 1;
          else { f = 0; sub_080345E4(e->spr); }
        }
        e->cb(e);
        if (e->spr && f == 0) sub_080345F0(e->spr);
      } else cb(e);
    }
  }
}

void sub_080531CC(void)
{
}

s32 sub_080531D0(s32 arg0, s32 arg1)
{
  u8 *var_r2;
  s32 var_r1;
  u32 var_r3;
  var_r1 = 0;
  var_r2 = gUnk_03000218;
  var_r3 = 0;
  do
  {
    if ((M2C_FIELD(var_r2, u8 *, 0) == arg0) && (M2C_FIELD(var_r2, u8 *, 1) == arg1))
    {
      var_r1 += 1;
    }
    var_r2 += 0x54;
    var_r3 += 1;
  }
  while (var_r3 <= 0x47U);
  return var_r1;
}

s32 sub_08053200(V3_053200 *a, V3_053200 *b, V3_053200 *o)
{
  s32 dx = b->x - a->x;
  s32 dz = b->z - a->z;
  s32 r;
  o->x = 0; o->y = 0; o->z = 0;
  if (dx < 0) { if (dz < 0) { dx = -dx; dz = -dz; if (dx > dz) { if (dx > dz * 2) { r = 2; o->x = -256; } else { r = 3; o->x = -181; o->z = -181; } } else { if (dz > dx * 2) { r = 4; o->z = -256; } else { r = 3; o->x = -181; o->z = -181; } } } else { dx = -dx; if (dx > dz) { if (dx > dz * 2) { r = 2; o->x = -256; } else { r = 1; o->x = -181; o->z = 181; } } else { if (dz > dx * 2) { r = 0; o->z = 256; } else { r = 1; o->x = -181; o->z = 181; } } } }
  else { if (dz < 0) { dz = -dz; if (dx > dz) { if (dx > dz * 2) { r = 6; o->x = 256; } else { r = 5; o->x = 181; o->z = -181; } } else { if (dz > dx * 2) { r = 4; o->z = -256; } else { r = 5; o->x = 181; o->z = -181; } } } else {  if (dx > dz) { if (dx > dz * 2) { r = 6; o->x = 256; } else { r = 7; o->x = 181; o->z = 181; } } else { if (dz > dx * 2) { r = 0; o->z = 256; } else { r = 7; o->x = 181; o->z = 181; } } } }
  return r;
}

s32 sub_080532FC(V3_0532FC *a, V3_0532FC *b, V3_0532FC *o)
{
  s32 dx = b->x - a->x;
  s32 dz = b->z - a->z;
  s32 r;
  o->x = 0; o->y = 0; o->z = 0;
  if (dx < 0) {
    if (dz < 0) {
      if (-dx > -dz) { r = 2; o->x = -256; } else { r = 4; o->z = -256; }
    } else {
      if (-dx > dz) { r = 2; o->x = -256; } else { r = 0; o->z = 256; }
    }
  } else {
    if (dz < 0) {
      if (dx > -dz) { r = 6; o->x = 256; } else { r = 4; o->z = -256; }
    } else {
      if (dx > dz) { r = 6; o->x = 256; } else { r = 0; o->z = 256; }
    }
  }
  return r;
}

void sub_08053374(void)
{
  u16 *b = (u16 *) (&gUnk_02031440);
  u16 z = 0;
  u16 *p = b + 255;
  do
  {
    *p = z;
    p--;
  }
  while (((s32) p) >= ((s32) b));
}

void sub_08053390(s32 arg0, s32 arg1)
{
  s32 v1;
  u8 *v0;
  arg0 = 0xC8 + arg0;
  v0 = (u8 *) (&gUnk_02031440);
  v1 = arg0 * 2U;
  M2C_FIELD(v1 + v0, u16 *, 0) = arg1;
}
