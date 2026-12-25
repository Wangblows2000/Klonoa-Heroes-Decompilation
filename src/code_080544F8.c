#include "global.h"

s32 sub_080544F8(s32 a, s32 b, u32 c, void *d)
{
  s32 *p;
  s32 n;
  switch (c)
  {
    case 0:
      M2C_FIELD(d, s32 *, 0x50) = b;
      n = 0x800;
      p = (s32 *) gUnk_020356C0;
      goto z;

    case 1:
      M2C_FIELD(d, s32 *, 0x54) = b;
      p = (s32 *) gUnk_02031640;
      n = 0x80;
      goto z;

    case 2:
      M2C_FIELD(d, s32 *, 0x58) = b;
      p = (s32 *) gUnk_0202D000;
      n = 0x40;
      goto z;

    case 3:
      M2C_FIELD(d, s32 *, 0x5C) = b;
      n = 0x200;
      p = (s32 *) ((u8 *) (&gUnk_02031440));
      z:
    b = sub_080544D0(a, b, p, n);


  }

  return b;
}

INCLUDE_ASM("asm/nonmatchings/code_080544F8", sub_0805454C);

s32 sub_080547DC(s32 *a, s32 b, s32 *c, u32 d)
{
  u32 i;
  d >>= 2;
  for (i = 0; i < d; i++)
  {
    c[i] = a[b++];
  }

  return b;
}

INCLUDE_ASM("asm/nonmatchings/code_080544F8", sub_08054804);

struct S_0549DC { u8 f[8]; volatile u16 a, b; };

void sub_080549DC(void)
{
  u16 a = (*((struct S_0549DC *) (&gUnk_03005F60))).a;
  u16 b = (*((struct S_0549DC *) (&gUnk_03005F60))).b;
  if (((a & 15) == 15) && (b & 15))
  {
    sub_0804F5F8();
  }
}

void sub_08054A00(void)
{
  gUnk_03005F60.unk_00 = 0;
  gUnk_03005F60.unk_01 = 0;
  gUnk_03005F60.unk_38 = 0;
  gUnk_03005F60.unk_56 = 0;
  gUnk_03005F60.unk_58 = 0;
  gUnk_03005F60.unk_05 = 0;
  sub_08054AE0();
  sub_08055004();
}

void sub_08054A2C(void)
{
  volatile u32 t;
  volatile u32 *d;
  t = 0;
  d = (volatile u32 *) 0x40000D4;
  d[0] = (u32) (&t);
  d[1] = 0x2000000;
  d[2] = 0x85010000;
  d[2];
  t = 0;
  d = (volatile u32 *) 0x40000D4;
  d[0] = (u32) (&t);
  d[1] = 0x3000000;
  d[2] = 0x85001F80;
  d[2];
  t = 0;
  d = (volatile u32 *) 0x40000D4;
  d[0] = (u32) (&t);
  d[1] = 0x6000000;
  d[2] = 0x85006000;
  d[2];
  t = 0;
  d = (volatile u32 *) 0x40000D4;
  d[0] = (u32) (&t);
  d[1] = 0x5000000;
  d[2] = 0x85000100;
  d[2];
  t = 160;
  d = (volatile u32 *) 0x40000D4;
  d[0] = (u32) (&t);
  d[1] = 0x7000000;
  d[2] = 0x85000100;
  d[2];
}

struct D_054AA4 { u32 s, d, c; };

void sub_08054AA4(void)
{
  s32 z;
  volatile struct D_054AA4 *d;
  z = 0;
  d = (volatile struct D_054AA4 *) 0x40000D4;
  d->s = (u32) (&z);
  d->d = 0x6000000;
  d->c = 0x85006000;
  d->c;
  z = 0;
  d->s = (u32) (&z);
  d->d = 0x5000000;
  d->c = 0x85000100;
  d->c;
}

struct S_054AE0 { u8 f[8]; volatile u16 a[4]; u16 b[4]; u16 c[16]; };

void sub_08054AE0(void)
{
  s32 i;
  (*((struct S_054AE0 *) (&gUnk_03005F60))).a[0] = 0;
  (*((struct S_054AE0 *) (&gUnk_03005F60))).a[1] = 0;
  (*((struct S_054AE0 *) (&gUnk_03005F60))).a[2] = 0;
  (*((struct S_054AE0 *) (&gUnk_03005F60))).a[3] = 0;
  (*((struct S_054AE0 *) (&gUnk_03005F60))).b[0] = 32;
  (*((struct S_054AE0 *) (&gUnk_03005F60))).b[1] = 0;
  (*((struct S_054AE0 *) (&gUnk_03005F60))).b[2] = 4;
  for (i = 15; i >= 0; i--)
  {
    (*((struct S_054AE0 *) (&gUnk_03005F60))).c[i] = 0;
  }

}

void sub_08054B18(s32 arg0, s32 arg1)
{
  gUnk_03005F60.unk_10 = (s16) arg0;
  gUnk_03005F60.unk_12 = (s16) arg1;
}

INCLUDE_ASM("asm/nonmatchings/code_080544F8", sub_08054B24);

void sub_08054BD4(void)
{
}

void sub_08054BD8(void)
{
  gUnk_03007FF8 = 1;
}

void sub_08054BE4(void)
{
  *((u16 *) (&gUnk_03007FF8)) &= 0xFFFE;
}

struct D_054BF8 { u32 s, d, c; };

void sub_08054BF8(void)
{
  volatile struct D_054BF8 *d;
  s32 z;
  u8 *p;
  sub_08054BE4();
  p = (u8 *) (&gUnk_03005F60);
  M2C_FIELD(p, s32 *, 56) = 0;
  M2C_FIELD(p, s32 *, 60) = 0;
  M2C_FIELD(p, s32 *, 64) = 0;
  d = (volatile struct D_054BF8 *) 0x40000D4;
  d->s = 0x8000104;
  d->d = (u32) gUnk_030061D0;
  d->c = 0x84000200;
  d->c;
  *((u32 *) gUnk_03007FFC) = (u32) gUnk_030061D0;
}

typedef struct { u8 p[0x121]; s8 x121; u8 q[0x4E]; s32 a[2]; s32 b[2]; s32 c[2]; s8 on; u8 idx; } GH_054C38;

void sub_08054C38(void)
{
  volatile u32 *d;
  s8 i;
  m4aSoundVSync();
  if ((*(GH_054C38 *) &gUnk_03003670).x121) {
    if ((*(GH_054C38 *) &gUnk_03003670).x121 == 1) sub_08064BD0();
    else if ((*(GH_054C38 *) &gUnk_03003670).x121 == 2) sub_08064BE0();
    (*(GH_054C38 *) &gUnk_03003670).x121 = 0;
  }
  d = (volatile u32 *)0x40000B0;
  d[0] = 0; d[1] = 0; d[2] = 0; d[2];
  if ((*(GH_054C38 *) &gUnk_03003670).on == 1) {
    i = (*(GH_054C38 *) &gUnk_03003670).idx & 1;
    d[0] = (*(GH_054C38 *) &gUnk_03003670).a[i]; d[1] = (*(GH_054C38 *) &gUnk_03003670).b[i]; d[2] = (*(GH_054C38 *) &gUnk_03003670).c[i]; d[2];
  }
  ((void (*)(void)) sub_08064B88)();
  { u8 *g = ((u8 *) &gUnk_03005F60); (*(u16 *)(g + 80))++; }
  sub_08054BD8();
}

void sub_08054CE4(void)
{
  ((s32 (*)()) M2C_FIELD((u8 *) (&gUnk_03005F60), s32 (**)(), 0x38))();
}

void sub_08054CF8(s32 arg0)
{
  gUnk_03005F60.unk_38 = arg0;
  if (arg0 == 0)
  {
    gUnk_03005F60.unk_38 = (s32) sub_08054BD4;
  }
}

void sub_08054D14(void)
{
  sub_08054BE4();
  gUnk_03005F60.unk_50 = 0;
  VBlankIntrWait();
}

void sub_08054D30(void)
{
  M2C_FIELD((s16 *) 0x04000202, s16 *, 0) = 2;
  gUnk_03007FF8 = 2;
}

void sub_08054D44(void)
{
  *((u16 *) (&gUnk_03007FF8)) &= 0xFFFD;
}

void sub_08054D58(s32 arg0)
{
  gUnk_03005F60.unk_3C = arg0;
  if (arg0 == 0)
  {
    gUnk_03005F60.unk_3C = (s32) sub_08054BD4;
  }
}

void sub_08054D74(void)
{
  ((s32 (*)()) M2C_FIELD((u8 *) (&gUnk_03005F60), s32 (**)(), 0x3C))();
}

void sub_08054D88(void)
{
  ((s32 (*)()) M2C_FIELD((u8 *) (&gUnk_03005F60), s32 (**)(), 0x44))();
  gUnk_03003670.unk_D8 = 1;
}

void *sub_08054DA8(s32 arg0)
{
  gUnk_03005F60.unk_44 = arg0;
  if (arg0 == 0)
  {
    gUnk_03005F60.unk_44 = (s32) sub_08054BD4;
  }
  return ((u8 *) (&gUnk_03005F60)) + 0x44;
}

void sub_08054DC8(void)
{
  loop_1:
  goto loop_1;

}

void sub_08054DCC(s32 arg0)
{
  s32 temp_r1;
  temp_r1 = arg0 & 0x7FFF;
  if (temp_r1 != 0)
  {
    gUnk_030019C8 = temp_r1;
    return;
  }
  gUnk_030019C8 = 1;
}

s32 sub_08054DF8(void)
{
  s32 temp_r0;
  temp_r0 = ((0x41C64E6D * gUnk_030019C8) + 0x3039) & 0x7FFFFFFF;
  gUnk_030019C8 = temp_r0;
  return temp_r0;
}

void sub_08054E1C(s32 arg0)
{
  gUnk_030019C8 = arg0;
}

s32 sub_08054E28(void)
{
  return gUnk_030019C8;
}

INCLUDE_ASM("asm/nonmatchings/code_080544F8", sub_08054E34);

struct D_054EB4 { u32 s, d, c; };

void sub_08054EB4(void)
{
  s32 z = 0;
  volatile struct D_054EB4 *d = (volatile struct D_054EB4 *) 0x40000D4;
  d->s = (u32) (&z);
  d->d = (u32) gUnk_030019D0;
  d->c = 0x8500002D;
  d->c;
  gUnk_03001A84 = 8;
}

void sub_08054EE4(s32 arg0, s32 arg1, s32 arg2)
{
  if ((((s32) (*((s8 *) (&gUnk_03001A84)))) <= 0xE) && ((arg2 != 0) || (M2C_FIELD(arg0 + gUnk_030019D0, u8 *, 0) == 0)))
  {
    sub_08054E34(arg0, arg2);
    sub_08054FA8((s32) (*((s8 *) (&gUnk_03001A84))), 1, (u16 *) arg1);
    *((s8 *) (&gUnk_03001A84)) = ((u8) (*((s8 *) (&gUnk_03001A84)))) + 1;
  }
}

u8 sub_08054F2C(s32 arg0)
{
  return M2C_FIELD(arg0 + gUnk_030019D0, u8 *, 0);
}

struct T_054F38 { u8 a, b, c, d; u16 e, f; };

s32 sub_08054F38(u16 *a, s32 b)
{
  struct T_054F38 *p = &((struct T_054F38 *) (&gUnk_03001A88))[b * 256];
  s32 i;
  s32 j;
  s32 n;
  for (i = 0; i < 16; i++)
  {
    u16 *q = a;
    n = 15;
    j = 0;
    do
    {
      if ((j != 0) && (p->e == (*q)))
      {
        n--;
      }
      j++;
      p++;
      q++;
    }
    while (j < 16);
    if (n == 0)
    {
      return i;
    }
  }

  return -1;
}

u16 sub_08054F80(s32 arg0, s32 arg1)
{
  u8 *v0;
  v0 = (u8 *) (&gUnk_03002A88);
  return M2C_FIELD(((arg0 + (arg1 << 8)) << 1) + v0, s16 *, 0);
}

s32 sub_08054F94(s32 arg0, s32 arg1)
{
  u8 *v0;
  u8 *temp_r0;
  v0 = gUnk_03001A88;
  temp_r0 = (arg0 * 8) + v0;
  M2C_FIELD(temp_r0, s16 *, 4) = (s16) arg1;
  M2C_FIELD(temp_r0, s8 *, 0) = 1;
  return (s32) temp_r0;
}

struct T_054FA8 { u8 a, b, c, d; u16 e, f; };

void sub_08054FA8(s32 a, s32 b, u16 *c)
{
  struct T_054FA8 *p = &((struct T_054FA8 *) (&gUnk_03001A88))[(a * 16) + (b * 256)];
  u8 o = 1;
  s32 i = 15;
  do
  {
    p->e = *c;
    p->a = o;
    i--;
    p++;
    c++;
  }
  while (i >= 0);
}

void sub_08054FD4(s32 arg0, s32 arg1, s32 arg2, u8 *arg3)
{
  s32 var_r2;
  u8 *var_r3;
  u8 *var_r1;
  var_r3 = arg3;
  var_r1 = (((arg0 * 0x10) + (arg1 << 8)) * 8) + gUnk_03001A88;
  var_r2 = arg2 * 0x10;
  if (var_r2 > 0)
  {
    do
    {
      M2C_FIELD(var_r1, u16 *, 4) = (u16) M2C_FIELD(var_r3, u16 *, 0);
      M2C_FIELD(var_r1, s8 *, 0) = 1;
      var_r2 -= 1;
      var_r1 += 8;
      var_r3 += 2;
    }
    while (var_r2 != 0);
  }
}

void sub_08055004(void)
{
  s32 i;
  s32 *q = (s32 *) (&gUnk_03001A88);
  s32 z = 0;
  u16 *p = gUnk_03002A88;
  for (i = 0x200; i != 0; i--)
  {
    *(q++) = z;
    *(p++) = z;
  }

}

void sub_08055028(void)
{
  s32 i;
  u16 *p;
  u16 z = 0;
  p = gUnk_03002A88;
  for (i = 0x200; i != 0; i--)
  {
    *(p++) = z;
  }

}

struct T_055044 { s8 a, b, c, d; u16 e, f; };

void sub_08055044(void)
{
  s32 v1;
  s16 v0;
  struct T_055044 *p = (struct T_055044 *) (&gUnk_03001A88);
  s32 new_var3;
  struct T_055044 *new_var2;
  int new_var;
  u16 *q = gUnk_03002A88;
  u16 *b = q;
  s8 z = 0;
  s32 i = 0x200;
  do
  {
    if (p->a)
    {
      new_var2 = p;
      *q = p->e;
      new_var2->a = z;
    }
    i--;
    p++;
    q++;
  }
  while (0 != i);
  v0 = (*b) != 0x7FFF;
  if (v0)
  {
    new_var = (*b) != 0x3FBE;
    v1 = new_var;
    if (v1)
    {
      q = b;
      *q = (new_var3 = i);
      return;
    }
  }
  return;
}

s32 sub_08055090(void)
{
  ((struct { s32 * f; } *) ((void *) 0x040000D4))->f = gUnk_03002A88;
  ((struct { u8 pad[4]; volatile s32 f; } *) ((void *) 0x040000D4))->f = 0x05000000;
  return ((struct { u8 pad[8]; volatile s32 f; } *) ((void *) 0x040000D4))->f = -0x7ffffe00;
}

s32 sub_080550B0(void)
{
  s32 sp0;
  sp0 = 0;
  ((struct { s32 * f; } *) ((void *) 0x040000D4))->f = &sp0;
  ((struct { u8 pad[4]; s32 * f; } *) ((void *) 0x040000D4))->f = gUnk_03002E88;
  ((struct { u8 pad[8]; volatile s32 f; } *) ((void *) 0x040000D4))->f = 0x85000040;
  return ((struct { u8 pad[8]; volatile s32 f; } *) ((void *) 0x040000D4))->f;
}

void sub_080550D8(s32 arg0, u16 arg1)
{
  u8 *v0;
  if ((0xFC000000 + arg0) <= 0x60U)
  {
    v0 = gUnk_03002E88;
    M2C_FIELD((((0xFC000000 + arg0) >> 1) * 2) + v0, u16 *, 0) = arg1;
  }
}
