#include "global.h"

INCLUDE_ASM("asm/nonmatchings/code_080523F4", sub_080523F4);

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

INCLUDE_ASM("asm/nonmatchings/code_080523F4", sub_0805254C);

void sub_08052644(s32 arg0, s32 arg1, s32 arg2)
{
  gUnk_03003670.unk_D0 = (s8) arg0;
  gUnk_03003670.unk_D1 = (s8) arg1;
  gUnk_03003670.unk_D2 = (s8) arg2;
}

INCLUDE_ASM("asm/nonmatchings/code_080523F4", sub_0805265C);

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

INCLUDE_ASM("asm/nonmatchings/code_080523F4", sub_080526EC);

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

INCLUDE_ASM("asm/nonmatchings/code_080523F4", sub_080527DC);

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

INCLUDE_ASM("asm/nonmatchings/code_080523F4", sub_08052B58);

INCLUDE_ASM("asm/nonmatchings/code_080523F4", sub_08052BCC);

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

INCLUDE_ASM("asm/nonmatchings/code_080523F4", sub_08052CCC);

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

INCLUDE_ASM("asm/nonmatchings/code_080523F4", sub_08052EB0);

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

INCLUDE_ASM("asm/nonmatchings/code_080523F4", sub_08052FE0);

INCLUDE_ASM("asm/nonmatchings/code_080523F4", sub_08053000);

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

INCLUDE_ASM("asm/nonmatchings/code_080523F4", sub_08053158);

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

INCLUDE_ASM("asm/nonmatchings/code_080523F4", sub_08053200);

INCLUDE_ASM("asm/nonmatchings/code_080523F4", sub_080532FC);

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
