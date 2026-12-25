#include "global.h"

extern void (*const gUnk_082525D8_04D6B4[])(void *a) __asm__("gUnk_082525D8");
void sub_0804D6B4(E_04D6B4 *a)
{
  sub_0803F9F8((u8 *)a);
  sub_08040A34(a, 11, 12);
  if (!(a->s->fl & 0x80)) gUnk_082525D8_04D6B4[a->st](a);
  sub_08040350((s32)a);
  if (sub_0805125C(a, &a->x, &a->vx)) {
    if (a->s->fl & 0x1000) {
      a->vx = -a->vx;
      a->vz = -a->vz;
      a->ax = -a->ax;
      a->az = -a->az;
      m4aSongNumStart(0x232);
    } else {
      a->vx = 0;
      a->vz = 0;
      a->ax = 0;
      a->az = 0;
    }
  }
  sub_08040380((u8 *)a);
  if (!(a->s->fl & 0x8000)) sub_0803C6C4(M2C_FIELD(((u8 *) &gUnk_03003670), void **, 192), &a->x);
  if (a->st != 5) sub_0804CF18((s32)a);
}

void sub_0804D770(void)
{
}

extern void (*const gUnk_082526C0_04D774[])(void *) __asm__("gUnk_082526C0");

void sub_0804D774(u8 *arg0)
{
  gUnk_082526C0_04D774[arg0[1]](arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_0804D6B4", sub_0804D78C);

INCLUDE_ASM("asm/nonmatchings/code_0804D6B4", sub_0804DA80);

extern V3_04DC98 *gUnk_082526C0_04DC98[] __asm__("gUnk_082526C0");
void sub_0804DC98(E_04DC98 *a, V3_04DC98 *o)
{
  s32 i = ((u8 *)a->s->p4)[1];
  V3_04DC98 *t = gUnk_082526C0_04DC98[i];
  if ((a->fl & 0x8000000) && (a->s->fl & 0x1000)) {
    o->x = a->x + t[a->dir + 8].x;
    o->y = a->y + t[a->dir + 8].y;
    o->z = a->z + t[a->dir + 8].z;
  } else {
    o->x = a->x + t[a->dir].x;
    o->y = a->y + t[a->dir].y;
    o->z = a->z + t[a->dir].z;
  }
}

E_04DD50 *sub_0804DD50(E_04DD50 *a, s32 b)
{
  V3_04DD50 v;
  struct { u32 a:16, b:16; } w;
  E_04DD50 *r, *e;
  s32 best, t;
  u32 i;
  u16 *p = a->s->p4;
  w.a = p[6];
  w.b = p[7];
  sub_0804DC98(a, &v);
  best = 0x1000000;
  r = 0;
  e = M2C_FIELD(((u8 *) &gUnk_03003670), E_04DD50 **, 0x130);
  for (i = 0; i < 72; i++, e++) {
    if (e->active == b && e != a) {
      t = sub_08050BEC((u8 *)&v, (u8 *)&w, (u8 *)&e->x, (u8 *)&e->f28);
      if (t < best) { best = t; r = e; }
    }
  }
  return r;
}

void *sub_0804DDDC(E_04DDDC *a, s32 b)
{
  V3_04DDDC v;
  struct { u32 a:16, b:16; } w;
  E_04DDDC *r, *e;
  s32 best, t;
  u32 i;
  u16 *p = a->s->p4;
  w.a = p[6];
  w.b = p[7];
  sub_0804DC98(a, &v);
  best = 0x1000000;
  r = 0;
  e = M2C_FIELD(((u8 *) &gUnk_03003670), E_04DDDC **, 0x130);
  for (i = 0; i < 72; i++, e++) {
    if ((e->fl & b) && e != a) {
      t = sub_08050BEC((u8 *)&v, (u8 *)&w, (u8 *)&e->x, (u8 *)&e->f28);
      if (t < best) { best = t; r = e; }
    }
  }
  return r;
}

INCLUDE_ASM("asm/nonmatchings/code_0804D6B4", sub_0804DE6C);

void *sub_0804E0D0(struct Entity *self, s32 arg1, s32 arg2, s32 arg3)
{
  void *v1;
  struct Stats *v0;
  u32 temp_r0;
  u8 *var_r1;
  v0 = self->stats;
  v1 = v0->unk_04;
  temp_r0 = M2C_FIELD(v1, volatile u16 *, 0x1A);
  var_r1 = 0;
  switch (temp_r0)
  {
    case 1:
      var_r1 = sub_0804DD50(self, arg2);
      block_6:
    var_r1 = var_r1;

      break;

    case 2:
      var_r1 = sub_0804DDDC(self, arg2);
      goto block_6;

    case 0:
      break;

  }

  if (0 != var_r1)
  {
    if (0 <= M2C_FIELD(var_r1, s32 *, 0x30))
    {
      var_r1 = sub_0804DE6C(self, var_r1, arg1 & 3);
      goto block_11;
    }
    return 0;
  }
  block_11:
  return var_r1;

}

E_04E124 *sub_0804E124(E_04E124 *a, s32 b, u32 *c)
{
  V3_04E124 v;
  struct { u32 a:16, b:16; } w;
  E_04E124 *e;
  u32 i;
  u16 *p;
  if (*c > 71) return 0;
  p = a->s->p4;
  w.a = p[6];
  w.b = p[7];
  sub_0804DC98(a, &v);
  e = M2C_FIELD(((u8 *) &gUnk_03003670), E_04E124 **, 0x130) + *c;
  for (i = *c; i < 72; i++, e++) {
    (*c)++;
    if ((e->fl & b) && e != a && sub_08050BEC((u8 *)&v, (u8 *)&w, (u8 *)&e->x, (u8 *)&e->f28) != 0x1000000) return e;
  }
  return 0;
}

E_04E1C8 *sub_0804E1C8(E_04E1C8 *a, s32 b, u32 *c)
{
  V3_04E1C8 v;
  struct { u32 a:16, b:16; } w;
  E_04E1C8 *e;
  u16 *p;
  if (*c > 71) *c = 0;
  p = a->s->p4;
  w.a = p[6];
  w.b = p[7];
  sub_0804DC98(a, &v);
  e = M2C_FIELD(((u8 *) &gUnk_03003670), E_04E1C8 **, 0x130) + *c;
  (*c)++;
  if (!(e->fl & b) || e == a || sub_08050BEC((u8 *)&v, (u8 *)&w, (u8 *)&e->x, (u8 *)&e->f28) == 0x1000000) return 0;
  return e;
}

void *sub_0804E258(void *a, s32 b, s32 c, s32 d)
{
  u32 k = M2C_FIELD(M2C_FIELD(M2C_FIELD(a, void **, 0x38), void **, 4), u16 *, 26);
  u8 *r = 0;
  switch (k)
  {
    case 0:

    default:
      break;

    case 1:
      r = sub_0804E124(a, c, (u32 *) d);
      break;

    case 2:

    case 3:
      r = sub_0804E1C8(a, c, (u32 *) d);
      break;

  }

  if (r)
  {
    if (M2C_FIELD(r, u32 *, 0x30) & 0x80400000)
    {
      return 0;
    }
    sub_0804DE6C(a, r, b & 3);
  }
  return r;
}

void *sub_0804E2B4(s32 arg0, s32 arg1)
{
  u8 *v0;
  v0 = M2C_FIELD(gUnk_0825A2B0, s32 *, 8) + gUnk_0825A2B0;
  return v0 + (arg1 * 0x30);
}

s32 sub_0804E2C8(s32 arg0, u8 *arg1)
{
  u8 *v0;
  u8 *temp_r3;
  v0 = M2C_FIELD(gUnk_0825A2B0, s32 *, 8) + gUnk_0825A2B0;
  temp_r3 = v0 + (arg0 * 0x30);
  M2C_FIELD(arg1, s8 *, 0) = (s8) (M2C_FIELD(temp_r3, u8 *, 9) & 0xF);
  M2C_FIELD(arg1, s8 *, 1) = (s8) (M2C_FIELD(temp_r3, u8 *, 0xA) >> 4);
  M2C_FIELD(arg1, s8 *, 2) = (s8) (0xF & M2C_FIELD(temp_r3, u8 *, 0xA));
  M2C_FIELD(arg1, s8 *, 3) = (s8) (M2C_FIELD(temp_r3, u8 *, 0xB) >> 4);
  M2C_FIELD(arg1, s8 *, 4) = (s8) (0xF & M2C_FIELD(temp_r3, u8 *, 0xB));
  return 1;
}

void sub_0804E308(struct Entity *self, s32 arg1)
{
  u8 *v0;
  u8 *temp_r3;
  v0 = gUnk_0825A2B0;
  temp_r3 = (M2C_FIELD(v0, s32 *, 8) + v0) + (arg1 * 0x30);
  M2C_FIELD(self->stats, u16 *, 0) = (u16) M2C_FIELD(temp_r3, u16 *, 0);
  M2C_FIELD(self->stats, u16 *, 2) = (u16) M2C_FIELD(temp_r3, u16 *, 0);
  M2C_FIELD(self->stats, u16 *, 0x14) = (u16) M2C_FIELD(temp_r3, u16 *, 2);
  M2C_FIELD(self->stats, u16 *, 0x16) = (u16) M2C_FIELD(temp_r3, u16 *, 2);
  M2C_FIELD(self->stats, u16 *, 0x18) = (u16) M2C_FIELD(temp_r3, u16 *, 4);
  M2C_FIELD(self->stats, u16 *, 0x1A) = (u16) M2C_FIELD(temp_r3, u16 *, 6);
  M2C_FIELD(self->stats, u8 *, 0x30) = (u8) M2C_FIELD(temp_r3, u8 *, 8);
}

s16 sub_0804E348(s32 arg0)
{
  s32 v2;
  u8 *v1;
  u8 *v0;
  v1 = gUnk_0825A2B0;
  v0 = M2C_FIELD(v1, s32 *, 8) + v1;
  v2 = 0x30 * arg0;
  return M2C_FIELD(v0 + v2, s16 *, 0);
}

extern s32 gUnk_0825A2B0_04E360[] __asm__("gUnk_0825A2B0");
void sub_0804E360(E_04E360 *a, void *b, s32 c)
{
  LT_04E360 *p = (LT_04E360 *)(gUnk_0825A2B0_04E360[2] + (s32)gUnk_0825A2B0_04E360);
  u8 *q;
  s32 i, t;
  s16 r;
  p += c;
  q = M2C_FIELD(a->s, u8 **, 32);
  sub_0803C1B8((s32)a, q);
  if ((u8)(q[24] - 1) <= 1) {
    t = sub_08036008(q);
    if (t >= 0) sub_0803A7E4(b, M2C_FIELD(q, s8 *, 24), t);
  }
  r = sub_08054DF8() % 10000;
  if (r < 0) r = -r;
  if (r < p->rate) sub_0803A68C(b, c);
  for (i = 0; i < 5; i++) if (p->a[i]) sub_08045738(b, 0, i, p->a[i]);
  for (i = 0; i < 5; i++) if (p->b[i]) sub_08045738(b, 1, i, p->b[i]);
}

s32 sub_0804E420(u8 *arg0)
{
  return M2C_FIELD(arg0, s32 *, 0);
}

s32 sub_0804E424(u8 *arg0)
{
  return M2C_FIELD(arg0, s32 *, 4);
}

INCLUDE_ASM("asm/nonmatchings/code_0804D6B4", sub_0804E428);

s16 sub_0804E54C(u8 *arg0)
{
  return M2C_FIELD(arg0, s16 *, 2);
}

s16 sub_0804E554(u8 *arg0)
{
  return M2C_FIELD(arg0, s16 *, 4);
}

s16 sub_0804E55C(u8 *arg0)
{
  return M2C_FIELD(arg0, s16 *, 0xC);
}

s16 sub_0804E564(u8 *arg0)
{
  return M2C_FIELD(arg0, s16 *, 0xE);
}

s32 sub_0804E56C(u8 *arg0)
{
  return M2C_FIELD(arg0, s32 *, 0x10);
}

s32 sub_0804E570(u8 *arg0)
{
  return M2C_FIELD(arg0, s32 *, 0x18);
}

u8 sub_0804E574(u8 *arg0)
{
  return M2C_FIELD(arg0, u8 *, 7);
}

u8 sub_0804E578(u8 *arg0)
{
  return M2C_FIELD(arg0, u8 *, 6);
}

void *sub_0804E57C(u8 *arg0)
{
  return arg0 + M2C_FIELD(arg0, s32 *, 0x14);
}

void *sub_0804E584(u8 *arg0)
{
  return arg0 + M2C_FIELD(arg0, s32 *, 0x1C);
}

void *sub_0804E58C(u8 *arg0)
{
  return arg0 + M2C_FIELD(arg0, s32 *, 8);
}

struct D_04E594 { u32 s, d, c; };

s32 sub_0804E594(u8 *a, u32 b, s32 c)
{
  b += 0x6000000;
  if (c)
  {
    volatile struct D_04E594 *d = (volatile struct D_04E594 *) 0x40000D4;
    d->s = (u32) (a + M2C_FIELD(a, s32 *, 20));
    d->d = (u32) b;
    d->c = (M2C_FIELD(a, s32 *, 16) / 4) | 0x84000000;
    d->c;
  }
  else
  {
    CpuSet(a + M2C_FIELD(a, s32 *, 20), (void *) b, ((M2C_FIELD(a, s32 *, 16) / 4) & 0x1FFFFF) | 0x4000000);
  }
  return M2C_FIELD(a, s32 *, 16);
}

struct D_04E5EC { u32 s, d, c; };

s32 sub_0804E5EC(u8 *a, u32 b, s32 c)
{
  b += 0x6010000;
  if (c)
  {
    volatile struct D_04E5EC *d = (volatile struct D_04E5EC *) 0x40000D4;
    d->s = (u32) (a + M2C_FIELD(a, s32 *, 20));
    d->d = (u32) b;
    d->c = (M2C_FIELD(a, s32 *, 16) / 4) | 0x84000000;
    d->c;
  }
  else
  {
    CpuSet(a + M2C_FIELD(a, s32 *, 20), (void *) b, ((M2C_FIELD(a, s32 *, 16) / 4) & 0x1FFFFF) | 0x4000000);
  }
  return M2C_FIELD(a, s32 *, 16);
}

s32 sub_0804E644(u8 *a, u32 b, s32 c, s32 d)
{
  u32 *p;
  u8 *q;
  s32 i;
  if (a[6] != 8)
  {
    return 0;
  }
  p = (u32 *) (b + 0x6000000);
  q = a + M2C_FIELD(a, s32 *, 20);
  c <<= 4;
  for (i = 0; i < M2C_FIELD(a, s32 *, 16); i += 4)
  {
    *(p++) = ((((q[0] + c) & 0xFF) | (((q[1] + c) & 0xFF) << 8)) | (((q[2] + c) & 0xFF) << 16)) | (((q[3] + c) & 0xFF) << 24);
    q += 4;
  }

  return M2C_FIELD(a, s32 *, 16);
}

s32 sub_0804E6A0(u8 *a, s32 b, s32 c)
{
  u32 *o;
  u8 *p;
  s32 i;
  u32 v;
  if (a[6] != 8)
  {
    return 0;
  }
  o = (u32 *) (b + 0x6000000);
  p = a + M2C_FIELD(a, s32 *, 20);
  c <<= 4;
  for (i = 0; i < M2C_FIELD(a, s32 *, 16); i += 4)
  {
    v = 0;
    if (p[0])
    {
      v = (p[0] + c) & 0xFF;
    }
    if (p[1])
    {
      v |= ((p[1] + c) & 0xFF) << 8;
    }
    if (p[2])
    {
      v |= ((p[2] + c) & 0xFF) << 16;
    }
    if (p[3])
    {
      v |= ((p[3] + c) & 0xFF) << 24;
    }
    *(o++) = v;
    p += 4;
  }

  return M2C_FIELD(a, s32 *, 16);
}

struct D_04E710 { u32 s, d, c; };

s32 sub_0804E710(u8 *a, void *b, s32 c)
{
  if (c)
  {
    volatile struct D_04E710 *d = (volatile struct D_04E710 *) 0x40000D4;
    d->s = (u32) (a + M2C_FIELD(a, s32 *, 28));
    d->d = (u32) b;
    d->c = (M2C_FIELD(a, s32 *, 24) / 4) | 0x84000000;
    d->c;
  }
  else
  {
    CpuSet(a + M2C_FIELD(a, s32 *, 28), b, ((M2C_FIELD(a, s32 *, 24) / 4) & 0x1FFFFF) | 0x4000000);
  }
  return M2C_FIELD(a, s32 *, 24);
}

INCLUDE_ASM("asm/nonmatchings/code_0804D6B4", sub_0804E760);

INCLUDE_ASM("asm/nonmatchings/code_0804D6B4", sub_0804E824);

INCLUDE_ASM("asm/nonmatchings/code_0804D6B4", sub_0804E8D4);

s32 sub_0804E97C(void *a, s32 b, s32 c)
{
  u32 n = M2C_FIELD(a, u8 *, 7);
  if (n == 0)
  {
    return 0;
  }
  if (n > 16)
  {
    n = 16;
  }
  c &= 1;
  b &= 15;
  return ((s32 (*)(s32, s32, s32, u8 *)) sub_08054FD4)(b, c, n, ((u8 *) a) + M2C_FIELD(a, s32 *, 8));
}

s32 sub_0804E9AC(void *a, s32 b, s32 c, u32 d, s32 e)
{
  u32 n = d;
  if (n == 0)
  {
    return 0;
  }
  if (n > 16)
  {
    n = 16;
  }
  e &= 1;
  b &= 15;
  return ((s32 (*)(s32, s32, s32, u8 *)) sub_08054FD4)(b, e, n, (((u8 *) a) + M2C_FIELD(a, s32 *, 8)) + (c * 32));
}

void *sub_0804E9E0(u8 *arg0, s32 arg1)
{
  return (arg0 + M2C_FIELD(arg0, s32 *, 8)) + (arg1 << 5);
}

u16 sub_0804E9EC(u8 *arg0, s32 arg1, s32 arg2)
{
  u8 *v1;
  v1 = (M2C_FIELD(arg0, s32 *, 8) + arg0) + (arg1 << 5);
  return M2C_FIELD((2 * arg2) + v1, u16 *, 0);
}

void sub_0804E9FC(void)
{
}
