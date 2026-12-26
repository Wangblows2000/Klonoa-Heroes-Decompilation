#include "global.h"

struct E31_03F068 { s16 a0, a2, a4, a6; u8 p8[12]; s16 a14, a16, a18; u8 p1a[0x22]; s32 a3c; u8 p40[0x28]; s16 a68; u8 p6a[2]; };
extern struct E31_03F068 gUnk_03003100_03F068[] __asm__("gUnk_03003100");

void sub_0803F068(void)
{
  s32 old = sub_08058DAC();
  s32 i;
  for (i = 0; i <= 2; i++)
  {
    sub_08058DA0(i);
    gUnk_03003100_03F068[i].a14 = sub_08058E1C(i);
    gUnk_03003100_03F068[i].a0 = (gUnk_03003100_03F068[i].a2 = sub_08059E30());
    gUnk_03003100_03F068[i].a4 = 0;
    gUnk_03003100_03F068[i].a6 = sub_0803FB80(i, gUnk_03003100_03F068[i].a14);
    gUnk_03003100_03F068[i].a18 = sub_0803FE2C(gUnk_03003100_03F068[i].a14, i);
    gUnk_03003100_03F068[i].a16 = 0;
    gUnk_03003100_03F068[i].a68 = 0;
    gUnk_03003100_03F068[i].a3c = 0;
  }

  sub_08058DA0(old);
}

void sub_0803F0E8(void)
{
  u8 *v1;
  s32 temp_r6;
  s32 var_r5;
  temp_r6 = sub_08058DAC();
  var_r5 = 0;
  while (2 >= var_r5)
  {
    v1 = gUnk_03003100;
    sub_08058DA0(var_r5);
    M2C_FIELD((var_r5 * 0x6C) + v1, u16 *, 0x14) = sub_08058E1C(var_r5);
    M2C_FIELD((var_r5 * 0x6C) + v1, s16 *, 2) = (s16) sub_08059E30();
    M2C_FIELD((var_r5 * 0x6C) + v1, s16 *, 6) = (s16) sub_0803FB80(var_r5, (s32) ((s16) M2C_FIELD((var_r5 * 0x6C) + v1, u16 *, 0x14)));
    M2C_FIELD((var_r5 * 0x6C) + v1, s16 *, 0x18) = sub_0803FE2C((s32) ((s16) M2C_FIELD((var_r5 * 0x6C) + v1, u16 *, 0x14)), var_r5);
    M2C_FIELD((var_r5 * 0x6C) + v1, s16 *, 0x68) = 0;
    var_r5 += 1;
  }

  sub_08058DA0(temp_r6);
}

struct S5_03F150 { u16 a0, a2, a4, p[7], a14, a16; u8 q[0x24]; s32 a3C; u8 p2[0x6C - 0x40]; };
extern struct S5_03F150 gUnk_03003100_03F150[] __asm__("gUnk_03003100");

void sub_0803F150(s32 arg0, s16 arg1, u16 arg2, u16 arg3, u16 arg4, s32 arg5)
{
  sub_08058DE8(arg0, arg1);
  gUnk_03003100_03F150[arg0].a0 = arg3;
  gUnk_03003100_03F150[arg0].a4 = arg4;
  gUnk_03003100_03F150[arg0].a16 = arg2;
  gUnk_03003100_03F150[arg0].a3C = arg5;
}

void sub_0803F198(s32 arg0)
{
  s32 temp_r8;
  u8 *temp_r4;
  temp_r4 = (arg0 * 0x6C) + gUnk_03003100;
  temp_r8 = sub_08058DAC();
  sub_08058DA0(arg0);
  M2C_FIELD(temp_r4, u16 *, 0x14) = sub_08058E1C(arg0);
  M2C_FIELD(temp_r4, s16 *, 2) = (s16) sub_08059E30();
  M2C_FIELD(temp_r4, s16 *, 0) = M2C_FIELD(temp_r4, s16 *, 2);
  M2C_FIELD(temp_r4, s16 *, 4) = 0;
  M2C_FIELD(temp_r4, s16 *, 6) = (s16) sub_0803FB80(arg0, (s16) M2C_FIELD(temp_r4, u16 *, 0x14));
  M2C_FIELD(temp_r4, s16 *, 0x16) = 0;
  M2C_FIELD(temp_r4, s16 *, 0x18) = sub_0803FE2C((s32) ((s16) M2C_FIELD(temp_r4, u16 *, 0x14)), arg0);
  M2C_FIELD(temp_r4, s32 *, 0x3C) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x3C) & 0x1FFFFFFF);
  sub_08058DA0(temp_r8);
}

void sub_0803F204(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  sub_0804779C((void *) arg0, arg1, arg2, arg3);
}

void sub_0803F210(Ent_03F210 *a, s16 b, Ent_03F210 *e, s16 d)
{
    s16 r;
    s16 n = (b - d) / 3;
    if (n <= 0)
        return;
    if (n > 80)
        n = 80;
    if (!(e->st->f2C & 0x80000000) && (a->flags & 0x800)) { r = (s16)((sub_08054DF8() & 0x3FF) % 100); if ((s16)r < (s16)((s16 (*)(void *a, s32 b, s32 c, s16 d)) sub_0803DBD4)(e, 2, 4, ((s16 (*)(void *a, s32 b, s32 c, s16 d)) sub_0803DBD4)(e, 2, 1, n))) { e->st->f2C |= 0x80000000; m4aSongNumStart(0x261); } }
    if (!(e->st->f2C & 0x40000000) && (a->flags & 0x400)) { r = (s16)((sub_08054DF8() & 0x3FF) % 100); if ((s16)r < (s16)((s16 (*)(void *a, s32 b, s32 c, s16 d)) sub_0803DBD4)(e, 2, 4, ((s16 (*)(void *a, s32 b, s32 c, s16 d)) sub_0803DBD4)(e, 2, 2, n))) { e->st->f2C |= 0x40000000; m4aSongNumStart(0x261); } }
    if (!(e->st->f2C & 0x20000000) && (a->flags & 0x200)) { r = (s16)((sub_08054DF8() & 0x3FF) % 100); if ((s16)r < (s16)((s16 (*)(void *a, s32 b, s32 c, s16 d)) sub_0803DBD4)(e, 2, 4, ((s16 (*)(void *a, s32 b, s32 c, s16 d)) sub_0803DBD4)(e, 2, 3, n))) { e->st->f2C |= 0x20000000; m4aSongNumStart(0x261); } }
}

void sub_0803F380(u8 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
  u8 *temp_r5;
  temp_r5 = M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD(temp_r5, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r5, s32 *, 0x2C) | 0x20);
  M2C_FIELD(temp_r5, s16 *, 0x3C) = (s16) arg1;
  M2C_FIELD(temp_r5, s32 *, 0x40) = arg2;
  M2C_FIELD(temp_r5, s32 *, 0x44) = arg3;
}

void sub_0803F398(u8 *arg0)
{
  s8 temp_r0;
  temp_r0 = (s8) M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), u8 *, 0x27);
  switch (temp_r0)
  {
    case 0:
      sub_0803E768(arg0, 0x1F, 0xA);
      break;

    case 1:
      sub_0803E768(arg0, 0x14, 8);
      break;

    case 2:
      sub_0803E768(arg0, 0, 2);
      break;

  }

  M2C_FIELD(arg0, s8 *, 2) = 3;
  M2C_FIELD(arg0, s8 *, 3) = 0;
}

void sub_0803F3EC(u8 *arg0)
{
  u8 *temp_r1;
  u8 *temp_r2;
  temp_r1 = M2C_FIELD(arg0, void **, 0x38);
  if (M2C_FIELD(temp_r1, s16 *, 0x28) != 0)
  {
    M2C_FIELD(temp_r1, s16 *, 0x28) = 0;
    temp_r2 = M2C_FIELD(arg0, void **, 0x38);
    M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x2C) & 0xFDFFFFFF);
    sub_08064B94(0x39);
  }
}

s16 sub_0803F418(u8 *arg0)
{
  return M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s16 *, 0x28);
}

void sub_0803F420(void)
{
  u8 *temp_r2;
  temp_r2 = M2C_FIELD(gUnk_03003670.unk_134, void **, 0x38);
  M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x2C) | 0x2000);
}

void sub_0803F43C(u8 *arg0)
{
  u8 *temp_r2;
  sub_0803F3EC(arg0);
  temp_r2 = M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x2C) | 0x808000);
}

void sub_0803F458(u8 *arg0)
{
  u8 *temp_r2;
  sub_0803F3EC(arg0);
  temp_r2 = M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x2C) | 0x11808000);
}

void sub_0803F474(s32 arg0)
{
  gUnk_03003670.unk_19C = arg0;
}

void sub_0803F484(u8 *arg0)
{
  u8 *temp_r2;
  temp_r2 = M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x2C) & 0xEFFFFFFF);
  gUnk_03003670.unk_19C = 0;
}

void sub_0803F4A4(u8 *arg0)
{
  u8 *temp_r2;
  temp_r2 = M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x2C) | 1);
}

void sub_0803F4B0(u8 *arg0)
{
  u8 *temp_r2;
  temp_r2 = M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x2C) | 4);
}

void sub_0803F4BC(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) | 0x80000000);
}

typedef struct { s32 x, y, z; } V3_03F4C8;
typedef struct { s16 f0, f2; u8 p4[0xC]; u16 f10, f12, f14, f16, f18; u8 p1A[6]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 f2C; u8 p30[0x14]; } St_03F4C8;
typedef struct Ent_s03F4C8 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03F4C8 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C; void *f50; } Ent_03F4C8;
typedef struct { s16 f0, f2; u8 p4[0x68]; } B6C_03F4C8;
typedef struct { u8 p0[0x134]; Ent_03F4C8 *pl; u8 p138[0x20]; s32 f158; } Gm_03F4C8;

void sub_0803F4C8(void)
{
    s32 k = (*(Gm_03F4C8 *) &gUnk_03003670).f158;
    B6C_03F4C8 *p = &((B6C_03F4C8 *) &gUnk_03003100)[k];
    s16 hp = p->f0;
    s32 best = k;
    s32 fl;
    Ent_03F4C8 *e;
    k = best + 1;
    if (k > 2)
        k = 0;
    if (sub_080533DC(k) == 1) {
        p = &((B6C_03F4C8 *) &gUnk_03003100)[k];
        if (p->f0 < hp) { best = k; hp = p->f0; }
    }
    k++;
    if (k > 2)
        k = 0;
    if (sub_080533DC(k) == 1) {
        p = &((B6C_03F4C8 *) &gUnk_03003100)[k];
        if (p->f0 < hp) best = k;
    }
    e = (*(Gm_03F4C8 *) &gUnk_03003670).pl;
    fl = e->st->f2C & 0x7201C;
    e->st->f2C &= ~fl;
    sub_080409FC(e);
    sub_080408CC(e);
    switch (best) {
    case 0:
    default:
        sub_08045E6C(e);
        break;
    case 1:
        sub_0804C118(e);
        break;
    case 2:
        sub_0803605C(e);
        break;
    }
    e->st->f2C = (e->st->f2C | fl) & ~2;
}

void sub_0803F5A4(s32 arg0, s32 arg1)
{
  sub_0803F4C8();
}

void sub_0803F5B0(u8 *arg0, u8 *arg1)
{
  u8 *temp_r3;
  temp_r3 = M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD(temp_r3, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r3, s32 *, 0x2C) | 0x80000);
  M2C_FIELD(temp_r3, s32 *, 0x30) = (s32) M2C_FIELD(arg1, s32 *, 0);
  M2C_FIELD(temp_r3, s32 *, 0x34) = (s32) M2C_FIELD(arg1, s32 *, 4);
  M2C_FIELD(temp_r3, s32 *, 0x38) = (s32) M2C_FIELD(arg1, s32 *, 8);
}

void sub_0803F5CC(u8 *arg0)
{
  u8 *temp_r2;
  sub_0803F3EC(arg0);
  temp_r2 = M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x2C) | 0x20010);
}

void sub_0803F5E8(void)
{
}

void sub_0803F5EC(u8 *arg0)
{
  u8 *temp_r2;
  temp_r2 = M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x2C) & 0xFFF0DFEF);
  sub_0803ECE8(arg0);
  sub_080409B4(arg0);
}

void sub_0803F610(u8 *arg0, s32 arg1)
{
  u8 *p = M2C_FIELD(arg0, u8 **, 0x38);
  if (M2C_FIELD(p, u32 *, 0x2C) & 0x40000)
  {
    M2C_FIELD(p, u32 *, 0x2C) &= ~0x80000;
  }
  else
  {
    M2C_FIELD(p, u32 *, 0x2C) &= ~0x80000;
    if (!(M2C_FIELD(arg0, u32 *, 0x30) & 0x80000000))
    {
      arg0[2] = arg1;
      arg0[3] = 0;
      M2C_FIELD(p, u32 *, 0x2C) |= 0x40000;
      M2C_FIELD(p, u32 *, 0x2C) |= 0x10;
      sub_0803ECE8(arg0);
    }
  }
}

void sub_0803F660(u8 *arg0, s32 arg1)
{
  u8 *temp_r2;
  if (M2C_FIELD(arg0, u8 *, 2) != arg1)
  {
    M2C_FIELD(arg0, u8 *, 2) = (u8) arg1;
    M2C_FIELD(arg0, s8 *, 3) = 0;
    temp_r2 = M2C_FIELD(arg0, void **, 0x38);
    M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x2C) & 0xFFFDFFFF);
    sub_0803ECE8(arg0);
  }
}

void sub_0803F688(u8 *arg0, s32 arg1)
{
  u8 *temp_r2;
  if (M2C_FIELD(arg0, u8 *, 2) != arg1)
  {
    M2C_FIELD(arg0, u8 *, 2) = (u8) arg1;
    M2C_FIELD(arg0, s8 *, 3) = 0;
    temp_r2 = M2C_FIELD(arg0, void **, 0x38);
    M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x2C) & 0xFFF0DFEF);
    sub_0803ECE8(arg0);
  }
}

void sub_0803F6B0(u8 *arg0, u8 *arg1)
{
  u8 *temp_r3;
  temp_r3 = M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD(temp_r3, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r3, s32 *, 0x2C) | 0x200000);
  M2C_FIELD(temp_r3, s32 *, 0x30) = (s32) M2C_FIELD(arg1, s32 *, 0);
  M2C_FIELD(temp_r3, s32 *, 0x34) = (s32) M2C_FIELD(arg1, s32 *, 4);
  M2C_FIELD(temp_r3, s32 *, 0x38) = (s32) M2C_FIELD(arg1, s32 *, 8);
}

void sub_0803F6CC(u8 *arg0)
{
  u8 *temp_r2;
  temp_r2 = M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x2C) | 8);
}

void sub_0803F6D8(u8 *arg0)
{
  u8 *temp_r2;
  temp_r2 = M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x2C) & (~8));
}

s16 sub_0803F6E8(u8 *arg0)
{
  return M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s16 *, 2);
}

s32 sub_0803F6F0(u8 *arg0, s32 arg1)
{
  s16 *p = M2C_FIELD(arg0, s16 **, 0x38);
  if ((*p) > arg1)
  {
    *p -= arg1;
  }
  else
  {
    arg1 = *p;
    *p = 0;
  }
  return arg1;
}

s32 sub_0803F710(u8 *arg0, s32 arg1)
{
  s32 temp_r3;
  s32 temp_r4;
  s32 var_r1;
  u8 *temp_r2;
  var_r1 = arg1;
  temp_r2 = M2C_FIELD(arg0, void **, 0x38);
  temp_r4 = M2C_FIELD(temp_r2, s16 *, 0);
  if (((s32) (temp_r4 + var_r1)) > ((s32) (temp_r3 = M2C_FIELD(temp_r2, s16 *, 2))))
  {
    var_r1 = temp_r3 - temp_r4;
    M2C_FIELD(temp_r2, s16 *, 0) = (s16) ((u16) M2C_FIELD(temp_r2, s16 *, 2));
  }
  else
  {
    M2C_FIELD(temp_r2, s16 *, 0) = (s16) (((u16) M2C_FIELD(temp_r2, s16 *, 0)) + var_r1);
  }
  return var_r1;
}

s32 sub_0803F738(u8 *arg0, s32 arg1)
{
  s16 *p = M2C_FIELD(arg0, s16 **, 0x38);
  if ((p[0] + arg1) > p[1])
  {
    arg1 = p[1] - p[0];
    p[0] = p[1];
  }
  else
  {
    if ((p[0] + arg1) < 0)
    {
      arg1 = p[0];
      p[0] = 0;
    }
    else
    {
      p[0] += arg1;
    }
  }
  return arg1;
}

s32 sub_0803F76C(u8 *arg0, s32 arg1)
{
  s32 d;
  s16 *p = M2C_FIELD(arg0, s16 **, 0x38);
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

s16 sub_0803F7BC(u8 *arg0, s32 arg1)
{
  u8 *temp_r2;
  temp_r2 = M2C_FIELD(arg0, void **, 0x38);
  if (arg1 >= ((s32) M2C_FIELD(temp_r2, s16 *, 2)))
  {
    M2C_FIELD(temp_r2, u16 *, 0) = (u16) M2C_FIELD(temp_r2, s16 *, 2);
  }
  else
  {
    M2C_FIELD(temp_r2, u16 *, 0) = (u16) arg1;
  }
  return (s16) M2C_FIELD(temp_r2, u16 *, 0);
}

void sub_0803F7D8(s32 arg0)
{
  u8 *temp_r0;
  temp_r0 = (arg0 * 0x6C) + gUnk_03003100;
  M2C_FIELD(temp_r0, u16 *, 0) = (u16) M2C_FIELD(temp_r0, u16 *, 2);
}

void sub_0803F7EC(s32 arg0, s32 arg1)
{
  u8 *temp_r2;
  temp_r2 = (0x6C * arg0) + gUnk_03003100;
  M2C_FIELD(temp_r2, s32 *, 0x3C) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x3C) | arg1);
}

void sub_0803F800(s32 arg0, s32 arg1)
{
  u8 *temp_r2;
  temp_r2 = (0x6C * arg0) + gUnk_03003100;
  M2C_FIELD(temp_r2, s32 *, 0x3C) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x3C) & (~arg1));
}

s32 sub_0803F814(s32 arg0, s32 arg1)
{
  return M2C_FIELD((arg0 * 0x6C) + gUnk_03003100, s32 *, 0x3C) & arg1;
}

u32 sub_0803F828(s32 arg0)
{
  s32 temp_r0;
  u32 var_r4;
  temp_r0 = sub_0803F814(arg0, 0x80000000);
  var_r4 = ((u32) ((0 - temp_r0) | temp_r0)) >> 0x1F;
  if (sub_0803F814(arg0, 0x20000000) != 0)
  {
    var_r4 |= 4;
  }
  if (sub_0803F814(arg0, 0x40000000) != 0)
  {
    var_r4 |= 2;
  }
  return var_r4;
}

s32 sub_0803F868(u8 *arg0, s32 arg1)
{
  u8 *p = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), u8 **, 0x20);
  if (M2C_FIELD(p, s16 *, 4) > arg1)
  {
    M2C_FIELD(p, s16 *, 4) -= arg1;
  }
  else
  {
    arg1 = M2C_FIELD(p, s16 *, 4);
    M2C_FIELD(p, s16 *, 4) = 0;
  }
  return arg1;
}

s16 sub_0803F888(u8 *arg0)
{
  return M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x20), s16 *, 4);
}

s32 sub_0803F894(void)
{
  return M2C_FIELD(M2C_FIELD(M2C_FIELD(gUnk_03003670.unk_134, void **, 0x38), void **, 0x20), s16 *, 4) - 0xC8;
}

s32 sub_0803F8B0(u8 *arg0, s32 arg1)
{
  u8 *s;
  s32 h;
  s32 n;
  if (M2C_FIELD(arg0, s32 *, 0x30) & 0x4000000)
  {
    s = M2C_FIELD(M2C_FIELD(gUnk_03003670.unk_134, u8 **, 0x38), u8 **, 0x20);
  }
  else
  {
    if (M2C_FIELD(arg0, s32 *, 0x30) & 0x8000000)
    {
      s = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), u8 **, 0x20);
    }
    else
    {
      return 0;
    }
  }
  if ((!sub_08053424(s[0x11], 1)) && (!sub_08053424(s[0x11], 2)))
  {
    return 0;
  }
  h = M2C_FIELD(s, s16 *, 4);
  n = h + arg1;
  if ((n >= 200) && (h < 200))
  {
    sub_08039178(6);
    sub_0803823C(120, 5, -2);
    sub_0803DB80(gUnk_03003670.unk_158, 15);
    sub_08040F70((s[0x11] << 4) + 18);
    sub_08038C3C();
    m4aSongNumStart(0x254);
  }
  if (n > M2C_FIELD(s, s16 *, 6))
  {
    M2C_FIELD(s, s16 *, 4) = M2C_FIELD(s, s16 *, 6);
  }
  else
  {
    M2C_FIELD(s, s16 *, 4) = n;
  }
  return n;
}
