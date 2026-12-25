#include "global.h"

void sub_0804BF48(void)
{
}

struct S_04BF4C { u8 f[8]; volatile u16 a[4]; };
extern void (*const gUnk_08252298_04BF4C[])(void *) __asm__("gUnk_08252298");
extern struct S_04BF4C gUnk_03005F60_04BF4C __asm__("gUnk_03005F60");

void sub_0804BF4C(u8 *a)
{
  if ((a[3] < 2) && (gUnk_03005F60_04BF4C.a[1] & 10))
  {
    u8 z;
    m4aSongNumStart(0x26F);
    z = 0;
    a[2] = 3;
    a[3] = z;
  }
  else
  {
    gUnk_08252298_04BF4C[a[3]](a);
  }
}

void sub_0804BF98(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x44) = 0xF;
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_0804BFA4(u8 *arg0)
{
  s32 temp_r0;
  temp_r0 = ((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f;
  if ((((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f--) == 0)
  {
    ((struct { u8 pad[3]; u8 f; } *) (arg0))->f = (u8) (((struct { u8 pad[3]; u8 f; } *) (arg0))->f + 1);
  }
}

void sub_0804BFC0(u8 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
  u8 *v1;
  v1 = arg0;
  sub_0804B440(arg0, arg1, arg2, arg3);
  M2C_FIELD(arg0, s8 *, 2) = 1;
  arg0 = 1;
  M2C_FIELD(v1, u8 *, 3) = 0;
  sub_0804B78C();
  gUnk_03003670.unk_11D = arg0;
  gUnk_03005F60.unk_00 = (gUnk_03005F60.unk_01 = 0);
}

extern void (*const gUnk_082522BC_04BFF4[])(void *) __asm__("gUnk_082522BC");

void sub_0804BFF4(u8 *arg0)
{
  gUnk_082522BC_04BFF4[arg0[3]](arg0);
}

struct S_04C00C { u8 f[8]; volatile u16 a, b; };

void sub_0804C00C(u8 *a)
{
  (*((struct S_04C00C *) (&gUnk_03005F60))).a &= 0xFFFB;
  (*((struct S_04C00C *) (&gUnk_03005F60))).b &= 0xFFFB;
  ((void (*)(void *)) sub_0804B440)(a);
  a[3]++;
}

void sub_0804C040(u8 *arg0)
{
  gUnk_03005F60.unk_02 = 0;
  if (4 & M2C_FIELD((u8 *) (&gUnk_03005F60), u16 *, 0xC))
  {
    gUnk_03005F60.unk_02 = 1;
  }
  if (8 & M2C_FIELD((u8 *) (&gUnk_03005F60), u16 *, 0xA))
  {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  }
}

void sub_0804C070(u8 *arg0)
{
  M2C_FIELD(arg0, s8 *, 2) = 1;
  M2C_FIELD(arg0, s8 *, 3) = 0;
  sub_0804B78C();
  gUnk_03005F60.unk_01 = 0;
  gUnk_03005F60.unk_00 = 0;
  gUnk_03003670.unk_11D = 1;
}

void sub_0804C0A0(u8 *arg0)
{
  gUnk_082522C8[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

void sub_0804C0B8(u8 *arg0)
{
  gUnk_082522D4[M2C_FIELD(arg0, u8 *, 2)]((s32) arg0);
}

void sub_0804C0D0(u8 *arg0)
{
  if (((*((u8 *) ((u8 *) (&gUnk_03005F60)))) != 0) || (M2C_FIELD(arg0, u8 *, 1) != 1))
  {
    if (M2C_FIELD(arg0, u8 *, 1) == 1)
    {
      gUnk_03003670.unk_11D = 0;
    }
    gUnk_082522E8[M2C_FIELD(arg0, u8 *, 1)](arg0);
  }
}

void sub_0804C118(u8 *arg0)
{
  u8 *temp_r4;
  sub_0804085C(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2C), 1);
  M2C_FIELD(arg0, u8 *, 1) = 2U;
  M2C_FIELD(arg0, void (**)(void *), 0x3C) = sub_08040BCC;
  M2C_FIELD(arg0, s8 *, 2) = 2;
  M2C_FIELD(arg0, s8 *, 3) = 0;
  temp_r4 = M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD(arg0, s8 *, 0x2C) = (s8) M2C_FIELD(temp_r4, u8 *, 0x25);
  sub_0803F3EC(arg0);
  M2C_FIELD(temp_r4, s8 *, 0x26) = 0;
  sub_080410D0(arg0, 8, 0x10);
  sub_08034CE4(M2C_FIELD(arg0, s32 *, 0x34), (s32) M2C_FIELD(arg0, u8 *, 1));
  sub_080346A0((void *) M2C_FIELD(arg0, s32 *, 0x34), 3);
  sub_08038348(1);
  sub_0803E60C(arg0, 0x13, 8, 0x10);
  sub_0803E768(arg0, 0x13, 7);
  sub_0803DF48((s32) arg0);
}

E_04C1A0 *sub_0804C1A0(s32 x, s32 y, s32 z, s32 pl, s32 dir)
{
  E_04C1A0 *e = (E_04C1A0 *)sub_08053034();
  u8 *s;
  s32 lv;
  volatile u32 *d;
  volatile u32 zero;
  if (e) {
    sub_08052FE0((s32)e);
    e->active = 1; e->type = 2; e->cb = (void *)sub_08040BCC; e->st = 2; e->sub = 0;
    e->x = x << 8; e->y = y << 8; e->z = z << 8;
    e->f2E = 0; e->dir = dir;
    e->s = (ST_04C1A0 *)sub_08052684();
    e->spr = sub_08034460();
    zero = 0;
    d = (volatile u32 *)0x40000D4; d[0] = (u32)&zero; s = (u8 *)e->s; d[1] = (u32)s; d[2] = 0x85000012; d[2];
    e->pl = pl; s[37] = pl; s[39] = 1; s[38] = 0;
    M2C_FIELD(s, u16 *, 40) = 0;
    sub_08040790((u8 *)e, s[37], (s8)s[39]);
    sub_080406E4((u8 *)e, (s8)s[39]);
    lv = ((s32 (*)(u8 *))sub_08040618)((u8 *)e);
    s[62] = lv;
    sub_08040624((u8 *)e, (s32)(gUnk_08252304 + lv * 36), 0, (s32)(gUnk_08252304 + 432));
    sub_080407C0((u8 *)e, s[37], (s8)s[39]);
    sub_080410D0((u8 *)e, 8, 16);
    sub_08034CE4((s32)e->spr, e->type);
    sub_080346A0(e->spr, 3);
    e->fl |= 0x8000000;
    sub_0803DE74((u8 *)e);
    sub_0803E60C(e, 19, 8, 16);
    if (M2C_FIELD(((u8 *) &gUnk_03003670), s32 *, 344) != (s8)s[39]) { sub_08052FE0((s32)e); e = 0; goto end; }
    M2C_FIELD(s[37] * 4 + (((u8 *) &gUnk_03003670) + 308), void **, 0) = e;
    sub_08038348(1);
    M2C_FIELD(((u8 *) &gUnk_03003670), void **, 408) = e;
    sub_0803DF48((u8 *)e);
  }
end:
  return e;
}

void sub_0804C320(s32 arg0)
{
  sub_08052FE0(arg0);
}

void sub_0804C32C(u8 *arg0)
{
  u8 *temp_r0;
  temp_r0 = sub_08050C54((s32) arg0, (s32) (arg0 + 4), (s32) (arg0 + 0x28), 3);
  if (temp_r0 != 0)
  {
    sub_08040298((M2C_FIELD(arg0, s8 *, 0x2F) + 4) & 7, arg0 + 0x10, 1, 4);
    sub_08027BEC((s32) temp_r0, (s32) M2C_FIELD(arg0, s8 *, 0x2F), 3);
    M2C_FIELD(arg0, s8 *, 2) = 1;
    M2C_FIELD(arg0, s8 *, 3) = 0;
  }
}

s32 sub_0804C378(void *a)
{
  void *q = M2C_FIELD(a, void **, 0x38);
  s32 r = 0;
  if (M2C_FIELD(q, s8 *, 0x26) >= 0)
  {
    u8 *g = (u8 *) (&gUnk_03003670);
    u16 k = *((volatile u16 *) (((M2C_FIELD(a, s8 *, 0x2C) * 8) + ((u32) g)) + 0x142));
    if (k & 3)
    {
      if (k & 1)
      {
        M2C_FIELD(a, u8 *, 0x2D) = 1;
      }
      else
      {
        M2C_FIELD(a, u8 *, 0x2D) = 2;
      }
      r = 1;
    }
  }
  sub_08040910(a);
  return r;
}

void sub_0804C3D8(u8 *arg0)
{
  s32 temp_r0;
  u8 *temp_r0_2;
  temp_r0 = sub_0804CF18((s32) arg0);
  if (temp_r0 == 0)
  {
    M2C_FIELD(arg0, s8 *, 2) = 2;
    M2C_FIELD(arg0, s8 *, 3) = (s8) temp_r0;
  }
  temp_r0_2 = M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD(temp_r0_2, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r0_2, s32 *, 0x2C) & 0xFEFF5EEE);
  sub_0803ECE8(arg0);
}

void sub_0804C408(u8 *arg0)
{
  sub_0803E768(arg0, 0x13, 7);
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_0804C420(E_04C420 *a)
{
  u8 *s = (u8 *)a->s;
  GG_04C420 *g = (GG_04C420 *)((u8 *) &gUnk_03003670);
  if (g->k[a->pl].a & 0xF0) { a->st = 3; a->sub = 0; }
  if (sub_0804C378(a)) { a->st = 4; a->sub = 0; }
  if (M2C_FIELD(s, s16 *, 42) == 0) {
    if ((g->k[a->pl].b & g->mask) && g->a[242] == 0) M2C_FIELD(s, s16 *, 42) = 15;
  } else {
    M2C_FIELD(s, s16 *, 42)--;
    if (g->k[a->pl].d & g->mask) sub_08038D44(1);
  }
}

extern void (*const gUnk_082524D8_04C4C4[])(void *) __asm__("gUnk_082524D8");

void sub_0804C4C4(u8 *arg0)
{
  gUnk_082524D8_04C4C4[arg0[3]](arg0);
}

void sub_0804C4DC(s32 arg0, s32 arg1)
{
  sub_0803EB68((void *) arg0, arg1, (s32) gUnk_080698F8, (s32) gUnk_08069AD8, 1);
}

void sub_0804C4FC(u8 *arg0)
{
  sub_0803E768(arg0, 0x14, 8);
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

s32 sub_0804C514(u8 *arg0)
{
  u16 temp_r0;
  u16 temp_r4;
  u16 temp_r7;
  u8 *temp_r1;
  temp_r1 = ((struct { u8 pad[0x38]; void * f; } *) (arg0))->f;
  temp_r0 = ((struct { u8 pad[0x140]; volatile u16 f; } *) ((((s8) ((struct { u8 pad[0x2C]; u8 f; } *) (arg0))->f) * 8) + ((u8 *) (&gUnk_03003670))))->f;
  temp_r7 = 0xF0 & temp_r0;
  ((struct { u8 pad[0x24]; u8 f; } *) (temp_r1))->f = (u8) ((struct { u8 pad[0x2F]; u8 f; } *) (arg0))->f;
  if (temp_r7 != 0)
  {
    temp_r4 = (u16) sub_080402F4(temp_r7);
    sub_0804C4DC((s32) arg0, (s32) temp_r4);
    if (!(temp_r0 & gUnk_03003670.unk_FC))
    {
      ((struct { u8 pad[0x2F]; u8 f; } *) (arg0))->f = (u8) temp_r4;
    }
    ((struct { u8 pad[0x24]; u8 f; } *) (temp_r1))->f = (u8) temp_r4;
  }
  return (s32) temp_r7;
}

void sub_0804C590(E_04C590 *a)
{
  u8 *s = (u8 *)a->s;
  if (sub_0804C514((u8 *)a) == 0 && a->vx == 0 && a->vz == 0) {
    a->x &= ~0xFF;
    a->z &= ~0xFF;
    a->st = 2; a->sub = 0;
  }
  if (sub_0804C378(a)) { a->st = 4; a->sub = 0; }
  if (a->s->fl & 0x1000) {
    if (M2C_FIELD(s, s16 *, 42) == 0) {
      if (((*(GG_04C590 *) &gUnk_03003670).k[a->pl].b & (*(GG_04C590 *) &gUnk_03003670).mask) && (*(GG_04C590 *) &gUnk_03003670).a[242] == 0) M2C_FIELD(s, s16 *, 42) = 10;
    } else {
      M2C_FIELD(s, s16 *, 42)--;
      if ((*(GG_04C590 *) &gUnk_03003670).k[a->pl].d & (*(GG_04C590 *) &gUnk_03003670).mask) sub_08038D44(1);
    }
  }
}

extern void (*const gUnk_082524E0_04C65C[])(void *) __asm__("gUnk_082524E0");

void sub_0804C65C(u8 *arg0)
{
  gUnk_082524E0_04C65C[arg0[3]](arg0);
}

struct Q_04C674 { volatile u16 a, b, c, d; };

void sub_0804C674(void *a)
{
  u8 *g = (u8 *) (&gUnk_03003670);
  s32 v = *((volatile u16 *) (((M2C_FIELD(a, s8 *, 0x2C) * 8) + ((u32) g)) + 0x142));
  sub_080347BC(M2C_FIELD(a, s32 *, 0x34), M2C_FIELD(a, s8 *, 0x2F), 18);
  M2C_FIELD(a, u8 *, 3) = 11;
}

void sub_0804C6B0(E_04C6B0 *a, u16 b)
{
  u8 *g = ((u8 *) &gUnk_03003670);
  *(volatile u16 *)(a->pl * 8 + (u32)g + 0x142);
  if (a->s->fl & 0x1000) sub_080347BC((s32)a->spr, a->dir, 2);
  else if (b) sub_08034568(a->spr, a->dir, 6);
  else sub_080347BC((s32)a->spr, a->dir, 5);
  a->sub = 1;
}

void sub_0804C728(E_04C728 *a, u16 b)
{
  u8 *g = ((u8 *) &gUnk_03003670);
  *(volatile u16 *)(a->pl * 8 + (u32)g + 0x142);
  if (a->s->fl & 0x1000) sub_080347BC((s32)a->spr, a->dir, 0);
  else if (b) sub_08034568(a->spr, a->dir, 1);
  else sub_080347BC((s32)a->spr, a->dir, 0);
  a->sub = 3;
}

void sub_0804C7A0(E_04C7A0 *a, u16 b)
{
  u8 *g = ((u8 *) &gUnk_03003670);
  *(volatile u16 *)(a->pl * 8 + (u32)g + 0x142);
  if (a->s->fl & 0x1000) sub_080347BC((s32)a->spr, a->dir, 6);
  else if (b) sub_08034568(a->spr, a->dir, 17);
  else sub_080347BC((s32)a->spr, a->dir, 16);
  a->sub = 5;
}

void sub_0804C818(E_04C818 *a, u16 b)
{
  u8 *g = ((u8 *) &gUnk_03003670);
  *(volatile u16 *)(a->pl * 8 + (u32)g + 0x142);
  if (a->s->fl & 0x1000) sub_080347BC((s32)a->spr, a->dir, 1);
  else if (b) sub_08034568(a->spr, a->dir, 4);
  else sub_080347BC((s32)a->spr, a->dir, 3);
  a->sub = 7;
}

void sub_0804C890(E_04C890 *a, u16 b)
{
  u8 *g = ((u8 *) &gUnk_03003670);
  *(volatile u16 *)(a->pl * 8 + (u32)g + 0x142);
  if (a->s->fl & 0x1000) sub_080347BC((s32)a->spr, a->dir, 5);
  else if (b) sub_08034568(a->spr, a->dir, 15);
  else sub_080347BC((s32)a->spr, a->dir, 14);
  a->sub = 9;
}

void sub_0804C908(u8 *arg0)
{
  M2C_FIELD(arg0, s8 *, 2) = 2;
  M2C_FIELD(arg0, s8 *, 3) = 0;
}

extern void (*const gUnk_082524E8_04C914[])(void *, u16) __asm__("gUnk_082524E8");

void sub_0804C914(void *a, u16 b)
{
  u8 *p = M2C_FIELD(M2C_FIELD(a, void **, 0x38), u8 **, 4);
  gUnk_082524E8_04C914[*p](a, b);
}

u16 sub_0804C934(s32 arg0)
{
  return (u16) sub_0804C514((void *) arg0);
}

void sub_0804C944(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  M2C_FIELD(arg0, s32 *, 0x44) = 0;
  sub_0804C914(arg0, sub_0804C934((s32) arg0));
}

void sub_0804C96C(void *a)
{
  s32 v = ((s32 (*)(void *a)) sub_0804C934)(a);
  if (sub_08034824(M2C_FIELD(a, u8 **, 0x34)))
  {
    if (sub_0804C378(a))
    {
      M2C_FIELD(a, u8 *, 2) = 4;
      M2C_FIELD(a, u8 *, 3) = 0;
    }
    else
    {
      if (v)
      {
        M2C_FIELD(a, u8 *, 2) = 3;
        M2C_FIELD(a, u8 *, 3) = 0;
      }
      else
      {
        M2C_FIELD(a, u8 *, 2) = 2;
        M2C_FIELD(a, u8 *, 3) = 0;
      }
    }
  }
}

void sub_0804C9AC(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  M2C_FIELD(arg0, s32 *, 0x4C) = 6;
  M2C_FIELD(arg0, s32 *, 0x50) = 0;
  sub_0803ECE8(arg0);
  sub_0803DB10(arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, s8 *, 0x2F), (s32) M2C_FIELD((arg0 + 0x2F) - 2, s8 *, 0));
  m4aSongNumStart(0x3E);
}

void sub_0804C9E8(E_04C9E8 *a)
{
  s32 t;
  s32 v = ((s32 (*)(void *a)) sub_0804C934)(a);
  if (!(a->s->fl & 0x1000)) {
    if (v) sub_08034568(a->spr, a->dir, 6);
    else sub_08034568(a->spr, a->dir, 5);
  }
  if (sub_0804C378(a)) a->d[3] = 1;
  t = a->d[2];
  a->d[2] = t - 1;
  if (t == 0) {
    if (a->d[3] == 1) sub_0804C914(a, v);
    else { a->st = 2; a->sub = t; }
  }
}

void sub_0804CA60(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  M2C_FIELD(arg0, s32 *, 0x4C) = 0x3C;
  sub_0803ECE8(arg0);
  sub_0803DB10(arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, s8 *, 0x2F), (s32) M2C_FIELD((arg0 + 0x2F) - 2, s8 *, 0));
  m4aSongNumStart(0x3F);
}

void sub_0804CA98(void *a)
{
  s32 t;
  s32 v = ((s32 (*)(void *a)) sub_0804C934)(a);
  if (!(M2C_FIELD(M2C_FIELD(a, void **, 0x38), u32 *, 0x2C) & 0x1000))
  {
    if (v)
    {
      sub_08034568(M2C_FIELD(a, void **, 0x34), M2C_FIELD(a, s8 *, 0x2F), 1);
    }
    else
    {
      sub_08034568(M2C_FIELD(a, void **, 0x34), M2C_FIELD(a, s8 *, 0x2F), 0);
    }
  }
  t = M2C_FIELD(a, s32 *, 0x4C);
  M2C_FIELD(a, s32 *, 0x4C) = t - 1;
  if (t == 0)
  {
    if (M2C_FIELD(a, s32 *, 0x50) == 1)
    {
      sub_0804C914(a, v);
    }
    else
    {
      M2C_FIELD(a, u8 *, 2) = 2;
      M2C_FIELD(a, u8 *, 3) = t;
    }
  }
}

void sub_0804CB04(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  M2C_FIELD(arg0, s32 *, 0x4C) = 0x1E;
  sub_0803ECE8(arg0);
  sub_0803DB10(arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, s8 *, 0x2F), (s32) M2C_FIELD((arg0 + 0x2F) - 2, s8 *, 0));
  m4aSongNumStart(0x40);
}

void sub_0804CB3C(void *a)
{
  s32 t;
  s32 v = ((s32 (*)(void *a)) sub_0804C934)(a);
  if (!(M2C_FIELD(M2C_FIELD(a, void **, 0x38), u32 *, 0x2C) & 0x1000))
  {
    if (v)
    {
      sub_08034568(M2C_FIELD(a, void **, 0x34), M2C_FIELD(a, s8 *, 0x2F), 17);
    }
    else
    {
      sub_08034568(M2C_FIELD(a, void **, 0x34), M2C_FIELD(a, s8 *, 0x2F), 16);
    }
  }
  t = M2C_FIELD(a, s32 *, 0x4C);
  M2C_FIELD(a, s32 *, 0x4C) = t - 1;
  if (t == 0)
  {
    if (M2C_FIELD(a, s32 *, 0x50) == 1)
    {
      sub_0804C914(a, v);
    }
    else
    {
      M2C_FIELD(a, u8 *, 2) = 2;
      M2C_FIELD(a, u8 *, 3) = t;
    }
  }
}

void sub_0804CBA8(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  M2C_FIELD(arg0, s32 *, 0x48) = 0;
  M2C_FIELD(arg0, s32 *, 0x4C) = 0xF;
  M2C_FIELD(arg0, s32 *, 0x50) = 0;
  sub_0803ECE8(arg0);
}

void sub_0804CBC4(E_04CBC4 *a)
{
  s32 t;
  s32 v = ((s32 (*)(void *a)) sub_0804C934)(a);
  if (!(a->s->fl & 0x1000)) {
    if (v) sub_08034568(a->spr, a->dir, 4);
    else sub_08034568(a->spr, a->dir, 3);
  }
  if (sub_0804C378(a)) a->d[3] = 1;
  if (a->d[2] % 6 == 0) {
    sub_0803DB10((u8 *)a, (s32)&a->x, a->dir, a->f2D);
    a->d[1]++;
  }
  t = a->d[2];
  a->d[2] = t - 1;
  if (t == 0) {
    if (a->d[3] == 1) sub_0804C914(a, v);
    else { a->st = 2; a->sub = t; }
  }
}

void sub_0804CC64(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  M2C_FIELD(arg0, s32 *, 0x48) = 0;
  M2C_FIELD(arg0, s32 *, 0x4C) = 0x3C;
  M2C_FIELD(arg0, s32 *, 0x50) = 0;
  sub_0803ECE8(arg0);
  sub_0803DB10(arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, s8 *, 0x2F), (s32) M2C_FIELD((arg0 + 0x2F) - 2, s8 *, 0));
}

void sub_0804CC9C(E_04CC9C *a)
{
  s32 t;
  s32 v = ((s32 (*)(void *a)) sub_0804C934)(a);
  if (!(a->s->fl & 0x1000)) {
    if (v) sub_08034568(a->spr, a->dir, 15);
    else sub_08034568(a->spr, a->dir, 14);
  }
  a->d[1]++;
  t = a->d[2];
  a->d[2] = t - 1;
  if (t == 0) {
    if (a->d[3] == 1) sub_0804C914(a, v);
    else { a->st = 2; a->sub = t; }
  }
}

void sub_0804CD0C(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  sub_0803ECE8(arg0);
  M2C_FIELD(arg0, s32 *, 0x44) = 0;
  m4aSongNumStart(0x22C);
}

void sub_0804CD30(void *a)
{
  M2C_FIELD(M2C_FIELD(a, void **, 0x38), u16 *, 0x2A)++;
  if ((M2C_FIELD(a, s32 *, 0x44) == 0) && (((s32 (*)(u8 *a)) sub_08034D0C)(M2C_FIELD(a, u8 **, 0x34)) == 2))
  {
    sub_0804E0D0(a, M2C_FIELD(a, s8 *, 0x2D), 0x800000, 0);
    M2C_FIELD(a, s32 *, 0x44) = 1;
  }
  if (sub_0804C378(a))
  {
    M2C_FIELD(a, s32 *, 0x50) = 1;
  }
  if (sub_08034824(M2C_FIELD(a, u8 **, 0x34)))
  {
    u8 z = 0;
    M2C_FIELD(a, u8 *, 2) = 2;
    M2C_FIELD(a, u8 *, 3) = z;
  }
}

void sub_0804CD8C(u8 *arg0)
{
  gUnk_08252510[M2C_FIELD(arg0, u8 *, 3)](arg0);
  sub_0803FBD4(arg0);
}

void sub_0804CDB0(u8 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
  sub_08040298(arg1, arg0 + 0x10, arg2, arg3);
  M2C_FIELD(arg0, s8 *, 2) = 1;
  M2C_FIELD(arg0, s8 *, 3) = 0;
}

void sub_0804CDCC(E_04CDCC *a)
{
  V3_04CDCC v;
  a->s->fl &= ~0x20;
  if (a->st != 1 && !(a->fl & 0x80040000) && !(a->s->fl & 0x110)) {
    if (((s32 (*)(u8 *a)) sub_0803F418)((u8 *)a) == 0) sub_0804EE18(0x20);
    sub_08040298(a->s->h3C, &v, a->s->x40, a->s->x44);
    if (a->s->fl & 0x1000) { a->vx = v.x / 2; a->vz = v.z / 2; }
    else { a->vx = v.x; a->vz = v.z; }
    a->st = 1;
    a->sub = 0;
  }
}

void sub_0804CE54(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x44) = 8;
  sub_0803E768(arg0, 2, 7);
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_0804CE74(u8 *arg0)
{
  s32 sp0;
  s32 temp_r0;
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
  M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
  if (temp_r0 != 0)
  {
    if (sub_08051210((s32) arg0, (s32) (arg0 + 4), (M2C_FIELD(arg0, s8 *, 0x2F) + 4) & 7, (s32) (&sp0)) != 0)
    {
      M2C_FIELD(arg0, s32 *, 0x10) = 0;
      M2C_FIELD(arg0, s32 *, 0x18) = 0;
      M2C_FIELD(arg0, s32 *, 0x1C) = 0;
      M2C_FIELD(arg0, s32 *, 0x24) = 0;
      goto block_3;
    }
  }
  else
  {
    block_3:
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);

  }
}

void sub_0804CEB8(u8 *arg0)
{
  s32 temp_r0;
  u8 *temp_r5;
  temp_r5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x20);
  temp_r0 = sub_0804CF18((s32) arg0);
  if (temp_r0 == 0)
  {
    M2C_FIELD(arg0, s8 *, 2) = 2;
    M2C_FIELD(arg0, s8 *, 3) = (s8) temp_r0;
  }
  M2C_FIELD(arg0, s32 *, 0x10) = 0;
  M2C_FIELD(arg0, s32 *, 0x18) = 0;
  M2C_FIELD(arg0, s32 *, 0x1C) = 0;
  M2C_FIELD(arg0, s32 *, 0x24) = 0;
  M2C_FIELD(temp_r5, s16 *, 0x5C) = 0xA;
  M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) | 0x40000);
}

void sub_0804CEF4(u8 *arg0)
{
  gUnk_0825254C[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

s32 sub_0804CF0C(u8 *arg0)
{
  M2C_FIELD(arg0, s8 *, 2) = 5;
  M2C_FIELD(arg0, s8 *, 3) = 0;
  return (s32) arg0;
}

s32 sub_0804CF18(s32 arg0)
{
  return sub_08040480((void *) arg0, 5);
}

void sub_0804CF24(u8 *arg0)
{
  s32 var_r0;
  s32 var_r0_2;
  u8 *temp_r2;
  sub_0803E768(arg0, 0x14, 8);
  sub_0803823C(0, 6, -3);
  M2C_FIELD(arg0, s32 *, 0x44) = 0x78;
  if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x2C) & 0x1000)
  {
    var_r0 = M2C_FIELD(arg0, s32 *, 0x10);
    if (var_r0 < 0)
    {
      var_r0 += 3;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (var_r0 >> 2);
    var_r0_2 = M2C_FIELD(arg0, s32 *, 0x18);
    if (var_r0_2 < 0)
    {
      var_r0_2 += 3;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (var_r0_2 >> 2);
  }
  sub_0803F3EC(arg0);
  temp_r2 = M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x2C) | 0x8000);
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  sub_0804EE18(0x20);
}

void sub_0804CF8C(s32 arg0)
{
  sub_080404B8((void *) arg0, 2);
}

void sub_0804CF98(u8 *arg0)
{
  gUnk_08252558[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

void sub_0804CFB0(void *a)
{
  u8 *p = M2C_FIELD(a, u8 **, 0x38);
  if (M2C_FIELD(p, u32 *, 0x2C) & 0x400000)
  {
    M2C_FIELD(p, u32 *, 0x2C) &= ~0x800000;
  }
  else
  {
    M2C_FIELD(p, u32 *, 0x2C) &= ~0x800000;
    if (!(M2C_FIELD(a, u32 *, 0x30) & 0x80000000))
    {
      M2C_FIELD(a, u8 *, 2) = 6;
      M2C_FIELD(a, u8 *, 3) = 0;
      M2C_FIELD(p, u32 *, 0x2C) |= 0x400000;
      M2C_FIELD(p, u32 *, 0x2C) |= 0x10;
      sub_0804EE18(32);
      sub_0803ECE8(a);
    }
  }
}

void sub_0804D008(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  M2C_FIELD(arg0, s32 *, 0x44) = 0;
  sub_0803E768(arg0, 0x14, 8);
}

void sub_0804D020(u8 *arg0)
{
  u8 *v0;
  u8 *temp_r4;
  u8 *temp_r6;
  v0 = (u8 *) (&gUnk_03003670);
  M2C_FIELD(arg0, u8 *, 0x2F) = (s8) sub_080402F4(0xF0 & M2C_FIELD((M2C_FIELD(arg0, s8 *, 0x2C) * 8) + v0, u16 *, 0x140));
  temp_r6 = M2C_FIELD(arg0 + 0x38, void **, 0x0);
  if (0 == sub_0804C378(arg0))
  {
    return;
  }
  temp_r4 = M2C_FIELD(temp_r6, s32 **, 4);
  M2C_FIELD(temp_r6, s32 **, 4) = gUnk_08252328;
  sub_0804E0D0(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
  M2C_FIELD(temp_r6, s32 **, 4) = temp_r4;
  return;
}

void sub_0804D080(void)
{
}

void sub_0804D084(void)
{
}

void sub_0804D088(u8 *arg0)
{
  gUnk_08252560[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

void sub_0804D0A0(s32 arg0)
{
  sub_0803F610((void *) arg0, 7);
}

void sub_0804D0AC(u8 *arg0)
{
  sub_0804C514(arg0);
  sub_0803E768(arg0, 0x14, 8);
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_0804D0CC(s32 arg0)
{
  sub_0804C514((void *) arg0);
}

void sub_0804D0D8(void)
{
}

void sub_0804D0DC(u8 *arg0)
{
  gUnk_08252570[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

void sub_0804D0F4(s32 arg0)
{
  sub_0803F660((void *) arg0, 8);
}

void sub_0804D100(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  M2C_FIELD(arg0, s32 *, 0x44) = 0;
}

void sub_0804D10C(void)
{
}

void sub_0804D110(void)
{
}

void sub_0804D114(u8 *arg0)
{
  gUnk_0825257C[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

void sub_0804D12C(s32 arg0)
{
  sub_0803F688((void *) arg0, 9);
}

void sub_0804D138(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  M2C_FIELD(arg0, s32 *, 0x44) = 0;
}

void sub_0804D144(s32 arg0)
{
  sub_0804C3D8((void *) arg0);
}

void sub_0804D150(void)
{
}

void sub_0804D154(u8 *arg0)
{
  gUnk_08252588[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

void sub_0804D16C(void *a)
{
  u8 *p = M2C_FIELD(a, u8 **, 0x38);
  if (M2C_FIELD(p, u32 *, 0x2C) & 0x100000)
  {
    M2C_FIELD(p, u32 *, 0x2C) &= ~0x200000;
  }
  else
  {
    M2C_FIELD(p, u32 *, 0x2C) &= ~0x200000;
    if (M2C_FIELD(a, s32 *, 0x30) >= 0)
    {
      M2C_FIELD(p, u32 *, 0x2C) |= 0x100000;
      M2C_FIELD(p, u32 *, 0x2C) |= 0x10;
      sub_0803ECE8(a);
    }
  }
}

void sub_0804D1B0(u8 *arg0)
{
  sub_0804C514(arg0);
  sub_0803E768(arg0, 0x14, 8);
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_0804D1D0(s32 arg0)
{
  sub_0804C514((void *) arg0);
}

void sub_0804D1DC(void)
{
}

void sub_0804D1E0(u8 *arg0)
{
  gUnk_08252594[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

void sub_0804D1F8(u8 *arg0)
{
  s32 temp_r1;
  u8 *temp_r2;
  sub_0803823C(0x1E0, 7, -2);
  if (1 & sub_08054DF8())
  {
    sub_08040F70(0x17);
    sub_0803DB80(gUnk_03003670.unk_158, 3);
  }
  else
  {
    sub_08040F70(0x18);
    sub_0803DB80(gUnk_03003670.unk_158, 4);
  }
  M2C_FIELD(arg0, s8 *, 0x2F) = 0;
  sub_0803E768(arg0, 0xD, 7);
  M2C_FIELD(arg0, s32 *, 0x10) = 0;
  M2C_FIELD(arg0, s32 *, 0x14) = 0;
  M2C_FIELD(arg0, s32 *, 0x18) = 0;
  M2C_FIELD(arg0, s32 *, 0x1C) = 0;
  M2C_FIELD(arg0, s32 *, 0x20) = 0;
  M2C_FIELD(arg0, s32 *, 0x24) = 0;
  M2C_FIELD(arg0, s32 *, 0x44) = 0x1E;
  temp_r2 = M2C_FIELD(arg0, void **, 0x38);
  temp_r1 = M2C_FIELD(temp_r2, s32 *, 0x2C);
  if (!(0x1000 & temp_r1))
  {
    M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) (temp_r1 | 0x01000000);
  }
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_0804D294(u8 *arg0)
{
  s32 temp_r0;
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
  M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
  if (temp_r0 == 0)
  {
    M2C_FIELD(arg0, s32 *, 0x48) = temp_r0;
    M2C_FIELD(arg0, s32 *, 0x4C) = temp_r0;
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    M2C_FIELD(arg0, s32 *, 0x44) = 3;
    M2C_FIELD(arg0, s32 *, 0x14) = 0x140;
    M2C_FIELD(arg0, s32 *, 0x20) = -8;
    sub_0803E0AC();
    sub_0804ED88(0x2A0U, 1);
    sub_0803E768(arg0, 9, 7);
    m4aSongNumStart(0x44);
  }
}

void sub_0804D2E0(u8 *arg0)
{
  if (((s32) M2C_FIELD(arg0, s32 *, 8)) > 0x1800)
  {
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    sub_08040FC4(0x19, 0x96);
    sub_0803DB80(gUnk_03003670.unk_158, 5);
    M2C_FIELD(arg0, s32 *, 0x44) = 0x40;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    sub_08038510(0xF0);
  }
}

void sub_0804D328(struct E_04D328 *a)
{
  if ((a->n % 11) == 0)
  {
    a->o = (a->o + 1) & 1;
  }
  if (!(a->n--))
  {
    sub_0803E768(a, 7, 3);
    a->n = 216;
    a->o = 0;
    a->p = 0;
    a->st++;
  }
}

void sub_0804D36C(void *a)
{
  void *p = M2C_FIELD(a, void **, 0x38);
  void *o = M2C_FIELD(p, void **, 4);
  s32 z;
  M2C_FIELD(p, void **, 4) = gUnk_08252424;
  z = 0;
  if ((M2C_FIELD(a, s32 *, 0x44) % 12) == 0)
  {
    sub_0803DB10(a, ((s32) a) + 4, M2C_FIELD(a, s8 *, 0x2F), M2C_FIELD(a, s8 *, 0x2D));
  }
  M2C_FIELD(p, void **, 4) = o;
  if ((++M2C_FIELD(a, s32 *, 0x4C)) >= 64)
  {
    M2C_FIELD(a, s32 *, 0x48) = z;
    M2C_FIELD(a, s32 *, 0x4C) = z;
  }
  if ((--M2C_FIELD(a, s32 *, 0x44)) == 0)
  {
    M2C_FIELD(a, s32 *, 0x44) = 10;
    M2C_FIELD(a, u8 *, 3)++;
  }
}

void sub_0804D3CC(struct E_04D3CC *a)
{
  if (!(a->n--))
  {
    M2C_FIELD(a, s32 *, 0x14) = 0;
    M2C_FIELD(a, s32 *, 0x20) = -16;
    a->st++;
  }
}

void sub_0804D3F0(u8 *arg0)
{
  if (((s32) M2C_FIELD(arg0, s32 *, 8)) <= 0)
  {
    sub_0803E768(arg0, 0x13, 7);
    m4aSongNumStart(0x3D);
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  }
}

void sub_0804D420(u8 *arg0)
{
  sub_0803E0D4();
  sub_0804EDD0(0x2A0U, 1);
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_0804D440(u8 *arg0)
{
  sub_080409CC(arg0);
  M2C_FIELD(arg0, s8 *, 2) = 2;
  M2C_FIELD(arg0, s8 *, 3) = 0;
}

void sub_0804D458(u8 *arg0)
{
  gUnk_082525A0[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

void sub_0804D470(u8 *arg0)
{
  sub_0803823C(0x1E0, 7, -2);
  if (1 & sub_08054DF8())
  {
    sub_08040F70(0x17);
    sub_0803DB80(gUnk_03003670.unk_158, 3);
  }
  else
  {
    sub_08040F70(0x18);
    sub_0803DB80(gUnk_03003670.unk_158, 4);
  }
  sub_0803E768(arg0, 0xD, 7);
  M2C_FIELD(arg0, s32 *, 0x10) = 0;
  M2C_FIELD(arg0, s32 *, 0x14) = 0;
  M2C_FIELD(arg0, s32 *, 0x18) = 0;
  M2C_FIELD(arg0, s32 *, 0x1C) = 0;
  M2C_FIELD(arg0, s32 *, 0x20) = 0;
  M2C_FIELD(arg0, s32 *, 0x24) = 0;
  M2C_FIELD(arg0, s32 *, 0x44) = 0x3C;
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_0804D4F0(struct E_04D4F0 *a)
{
  u8 *g;
  if (!(a->n--))
  {
    sub_0803E768(a, 11, 4);
    sub_08040FC4(26, 150);
    g = (u8 *) (&gUnk_03003670);
    sub_0803DB80(*((s32 *) (g + 0x158)), 6);
    a->o = 0;
    a->st++;
  }
}

void sub_0804D534(E_04D534 *a)
{
  u8 *g = ((u8 *) &gUnk_03003670);
  s32 key = M2C_FIELD(((s8)M2C_FIELD(a, u8 *, 44) * 8) + g, volatile u16 *, 0x140) & 0x30F;
  s32 t = sub_0804C514((u8 *)a);
  ST_04D534 *s;
  void *old;
  if (t == 0) {
    sub_0803E7E8((u8 *)a, 11, 4);
    a->vx = t; a->vy = t; a->vz = t; a->ax = t; a->ay = t; a->az = t;
  } else sub_0803E7E8((u8 *)a, 12, 4);
  s = a->s;
  old = s->p4;
  s->p4 = gUnk_0825246C;
  sub_0804E258(a, a->f2D, 0x800000, (s32)&a->d[1]);
  sub_0804E258(a, a->f2D, 0x800000, (s32)&a->d[1]);
  sub_0804E258(a, a->f2D, 0x800000, (s32)&a->d[1]);
  s->p4 = gUnk_0825246C + 36;
  if ((a->d[0] & 15) == 0) sub_0803DB10((u8 *)a, (s32)&a->x, a->dir, a->f2D);
  s->p4 = old;
  if (++a->d[0] == 216) {
    t = 0;
    if ((key & 2) && sub_0803F964((u8 *)a, 200) >= 0) { a->d[0] = t; a->d[1] = t; }
    else t = 1;
    if (t == 1) {
      sub_0803E768((u8 *)a, 19, 7);
      a->d[0] = 0;
      a->vx = 0; a->vy = 0; a->vz = 0; a->ax = 0; a->ay = 0; a->az = 0;
      a->sub++;
    }
  }
}

void sub_0804D66C(u8 *arg0)
{
  s32 temp_r0;
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) + 1;
  M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
  if (temp_r0 == 0x1E)
  {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  }
}

void sub_0804D684(u8 *arg0)
{
  sub_080409CC(arg0);
  M2C_FIELD(arg0, s8 *, 2) = 2;
  M2C_FIELD(arg0, s8 *, 3) = 0;
}

void sub_0804D69C(u8 *arg0)
{
  gUnk_082525C4[M2C_FIELD(arg0, u8 *, 3)](arg0);
}
