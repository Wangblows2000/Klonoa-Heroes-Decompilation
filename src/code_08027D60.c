#include "global.h"

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_08027D60);

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_08027E00);

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_08027EE0);

void sub_080280DC(void)
{
  s32 var_r3;
  M2C_FIELD((void *) 0x070003E0, s16 *, 6) = 0x100;
  M2C_FIELD((void *) 0x070003E0, s16 *, 0xE) = 0;
  M2C_FIELD((void *) 0x070003E0, s16 *, 0x16) = 0;
  M2C_FIELD((void *) 0x070003E0, s16 *, 0x1E) = 0x100;
  M2C_FIELD(gUnk_03000000, s16 *, 0x18) = 0;
  M2C_FIELD(gUnk_03000000, s16 *, 0x10) = 0U;
  var_r3 = 0;
  while (var_r3 < M2C_FIELD(gUnk_03000000, s16 *, 0x14))
  {
    M2C_FIELD((var_r3 * 0x10) + M2C_FIELD(gUnk_03000000, s32 *, 0x24), s8 *, 0xF) = 0;
    var_r3 += 1;
  }

  sub_08054FD4(0xF, 1, 1, M2C_FIELD(gUnk_03000000, u16 **, 0x30));
}

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_08028138);

struct E_0281C0 { s32 x; u8 a[10]; u8 c; u8 d; };
struct G_0281C0 { u8 a[20]; s16 n; u8 b[14]; struct E_0281C0 *l; u8 c[8]; u16 (*pal)[16]; };

void sub_080281C0(s32 arg0)
{
  s32 i;
  s32 j;
  u16 *p;
  struct E_0281C0 *e = (*((struct G_0281C0 **) (&gUnk_03000000)))->l;
  for (i = 0; i < (*((struct G_0281C0 **) (&gUnk_03000000)))->n; i++, e++)
  {
    if (((u32) (e->x - 40)) < 80)
    {
      p = (*((struct G_0281C0 **) (&gUnk_03000000)))->pal[e->c];
      if ((*p) != 0xFFFF)
      {
        *p = 0xFFFF;
        for (j = 1; j < 16; j++)
        {
          p[j] = ((p[j] >> 1) & 0x3DEF) + 0x3E10;
        }

      }
    }
  }

}

void sub_08028238(void)
{
  gUnk_03000008 = 0x91020101;
}

s32 sub_08028248(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0) = 0x44534D41;
  M2C_FIELD(arg0, s32 *, 4) = (s32) gUnk_03000008;
  return 0x10;
}

s32 sub_08028260(u8 *arg0)
{
  if (M2C_FIELD(arg0, s32 *, 0) == 0x44534D41)
  {
    gUnk_03000008 = M2C_FIELD(arg0, s32 *, 4);
  }
  else
  {
    sub_08028238();
  }
  return 0x10;
}

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_08028288);

void sub_080289F8(s32 arg0, s32 arg1)
{
  u8 *p = gUnk_03000004;
  M2C_FIELD(p, u16 *, 0x1F04) |= 2;
  M2C_FIELD(p, u16 *, 0x1F0C) = (arg0 << 8) | (arg1 & 0xFF);
}

void sub_08028A2C(s32 arg0, s32 arg1)
{
  M2C_FIELD(gUnk_03000004, u16 *, 0x1F04) |= 1;
  M2C_FIELD(gUnk_03000004, u16 *, 0x1F08) = arg0;
  M2C_FIELD(gUnk_03000004, u16 *, 0x1F0A) = arg1;
  if (arg0 != 0)
  {
    if (arg0 <= 8)
    {
      m4aSongNumStartOrContinue(0x82);
    }
    else
    {
      if (arg0 == 9)
      {
        m4aMPlayFadeOut((s32) gUnk_0203FB60, 3);
      }
    }
  }
  M2C_FIELD(gUnk_03000004, u16 *, 0x1F0E) = 30;
}

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_08028A98);

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_08028C90);

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_08028CD4);

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_08028D64);

void sub_08029058(s32 arg0, s32 arg1, s32 arg2)
{
  s32 i;
  arg2 = arg2 * 5;
  arg1++;
  for (i = 0; i < 5; i++)
  {
    ((volatile u16 *) 0x600D802)[((arg1 * 32) + arg0) + i] = 0xF028 + (arg2 + i);
  }

}

void sub_08029088(s32 arg0, u32 arg1, s32 arg2, s32 arg3)
{
  s32 i;
  s32 m;
  s32 d;
  arg0 = (u32) arg0;
  arg1++;
  i = 0, m = 1;
  while (i < arg2)
  {
    d = arg3 % (m * 10);
    arg3 -= d;
    ((u16 *) 0x600D7FE)[((((32 * arg1) + 1U) + arg0) + arg2) - i] = 0xF00A + (d / m);
    if (arg3 >= 0x1)
    {
      i++;
      m = m * 10;
    }
    else
    {
      break;
    }
  }

}

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_080290F0);

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_08029188);

void sub_080295DC(void)
{
  s8 temp_r1;
  temp_r1 = M2C_FIELD(gUnk_03000004, s8 *, 0x1F10);
  if (temp_r1 == 0)
  {
    if (8 & M2C_FIELD(gUnk_03000004, u16 *, 0x1002))
    {
      M2C_FIELD(gUnk_03000004, s8 *, 0x1F10) = 1;
      m4aSongNumStart(0x276);
    }
  }
  else
  {
    if (((s32) temp_r1) <= 4)
    {
      if (1 & M2C_FIELD(gUnk_03000004, u16 *, 0x1002))
      {
        sub_08028A2C(M2C_FIELD(gUnk_03000004, s8 *, 0x1F10) + 0xA, 0);
        m4aSongNumStart(0x79);
      }
      if ((0x40 & M2C_FIELD(gUnk_03000004, u16 *, 0x1004)) && (((s32) M2C_FIELD(gUnk_03000004, s8 *, 0x1F10)) > 1))
      {
        M2C_FIELD(gUnk_03000004, s8 *, 0x1F10) = (s8) (((u8) M2C_FIELD(gUnk_03000004, s8 *, 0x1F10)) - 1);
        m4aSongNumStart(0x78);
      }
      if ((0x80 & M2C_FIELD(gUnk_03000004, u16 *, 0x1004)) && (((s32) M2C_FIELD(gUnk_03000004, s8 *, 0x1F10)) <= 3))
      {
        M2C_FIELD(gUnk_03000004, s8 *, 0x1F10) = (s8) (((u8) M2C_FIELD(gUnk_03000004, s8 *, 0x1F10)) + 1);
        m4aSongNumStart(0x78);
      }
      if (0xA & M2C_FIELD(gUnk_03000004, u16 *, 0x1002))
      {
        M2C_FIELD(gUnk_03000004, s8 *, 0x1F10) = 0;
        sub_08028C90();
        m4aSongNumStart(0x26F);
      }
    }
    else
    {
      if (3 & M2C_FIELD(gUnk_03000004, u16 *, 0x1002))
      {
        M2C_FIELD(gUnk_03000004, s8 *, 0x1F10) = 0;
        sub_08028C90();
        m4aSongNumStart(0x26F);
      }
    }
  }
  if (((s32) M2C_FIELD(gUnk_03000004, s8 *, 0x1F10)) > 7)
  {
    M2C_FIELD(gUnk_03000004, s8 *, 0x1F10) = 0;
  }
  if (((s8) ((u8) M2C_FIELD(gUnk_03000004, s8 *, 0x1F10))) != 0)
  {
    sub_08028C90();
  }
}

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_08029720);

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_08029BA0);

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_08029D30);

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_0802A520);

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_0802A880);

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_0802AF70);

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_0802B200);

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_0802B974);

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_0802BE7C);

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_0802C16C);

void sub_0802CA40(void)
{
  gUnk_03000030 = 0;
  gUnk_03000032 = 0;
}

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_0802CA54);

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_0802CB40);

void *sub_0802CC30(void)
{
  return gUnk_0828FD60 + gUnk_0828FD20;
}

void sub_0802CC44(s32 arg0)
{
  memset((void *) arg0, 0, 0x68U);
}

void sub_0802CC54(u8 *arg0, s32 arg1, s32 arg2)
{
  u8 *v1;
  u8 *v0;
  M2C_FIELD(arg0, s32 *, 0) |= 1 << arg1;
  v0 = arg0 + 4;
  v1 = v0 + (arg1 * 2);
  M2C_FIELD(v1, s16 *, 0) = arg2;
}

u16 sub_0802CC6C(s32 arg0, s32 arg1)
{
  s32 v1;
  s32 v0;
  v0 = 2U * arg1;
  v1 = 4U + ((s32) arg0);
  arg0 = v1 + v0;
  arg1 = arg0;
  return M2C_FIELD(arg1, s16 *, 0);
}

void sub_0802CC78(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0) = 0;
}

struct W_02CC80 { u32 m; u16 v[18]; };

void sub_0802CC80(u32 *arg0)
{
  struct W_02CC80 *p = (struct W_02CC80 *) arg0;
  u32 m;
  u32 i;
  if (p->m)
  {
    m = p->m;
    for (i = 0; i < 18; i++)
    {
      if (m & 1)
      {
        sub_080550D8(gUnk_08251050[i] + 0x4000000, p->v[i]);
      }
      m >>= 1;
      if (m == 0)
      {
        break;
      }
    }

    p->m = 0;
  }
}

void sub_0802CCCC(s32 arg0, u32 arg1, s32 arg2, s32 arg3)
{
  s32 v0;
  u8 *temp_r4;
  if (arg1 <= 3U)
  {
    v0 = (arg1 * 0x10) + 0x28;
    temp_r4 = arg0 + v0;
    M2C_FIELD(temp_r4, s32 *, 4) = arg2;
    if (arg3 != 0)
    {
      M2C_FIELD(temp_r4, void **, 8) = sub_0804E57C(arg2);
      M2C_FIELD(temp_r4, void **, 0xC) = sub_0804E584((void *) arg2);
    }
  }
}

void sub_0802CCF8(s32 arg0, u32 arg1, s32 arg2)
{
  s32 v0;
  s32 temp_r4;
  u8 *temp_r0;
  if (arg1 <= 3U)
  {
    v0 = (arg1 * 0x10) + 0x28;
    temp_r0 = arg0 + v0;
    temp_r4 = M2C_FIELD(temp_r0, u32 *, 8);
    if (temp_r4 != 0)
    {
      sub_08052E50(temp_r4, sub_0804E56C(M2C_FIELD(temp_r0, void **, 4)), arg2);
    }
  }
}

struct C16_02CD24 { s32 a; s32 b; s32 c; s32 d; };

void sub_0802CD24(s32 arg0, s32 arg1, u32 arg2, u8 arg3, s32 arg4, s32 arg5)
{
  struct C16_02CD24 *p;
  if (arg2 < 4)
  {
    p = (struct C16_02CD24 *) ((arg0 + 0x28) + (arg2 * 16));
    if (p->d != 0)
    {
      sub_0802D70C(p->b, arg1, arg5, arg3, 0, 0);
      ((u16 (*)(s32, s32, s32)) sub_08052E50)(arg1, ((s32 (*)(u8 *)) sub_0804E554)((u8 *) p->b) << 3, arg4 << 11);
      ((s32 (*)(void *, s32, s32, s32)) sub_0804E97C)((void *) p->b, arg3, 0, 1);
      if ((arg3 == 0) && ((*((u16 *) ((void *(*)(void *)) sub_0804E58C)((u8 *) p->b))) != 0))
      {
        sub_08054F94(0, 0);
      }
    }
  }
}

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_0802CD94);

void sub_0802CD9C(s32 arg0)
{
  gUnk_03003084 = arg0;
}
