#include "global.h"

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_08027D60);

typedef struct { s32 id; s16 x, y, a, b; u16 c; u8 e, f; } E16_027E00;
typedef struct { u8 pad[0x14]; s16 n; s16 h16; s32 p18; s16 t; s16 h1E; s32 p20; E16_027E00 *ent; s32 p28; u8 *vram; } G3_027E00;
extern G3_027E00 *gUnk_03000000_027E00 __asm__("gUnk_03000000");

void sub_08027E00(s32 arg0, u16 arg1, u16 arg2)
{
  s32 i;
  E16_027E00 * e;
  u8 *p;
  u8 *d;
  for (i = 0; i < gUnk_03000000_027E00->n; i++)
  {
    if (arg0 == gUnk_03000000_027E00->ent[i].id)
    {
      break;
    }
  }

  if (i >= gUnk_03000000_027E00->n)
  {
    p = sub_08027D24(0x344A424F, arg0);
    e = &gUnk_03000000_027E00->ent[gUnk_03000000_027E00->n];
    e->id = arg0;
    e->x = arg1 - (p[0] >> 1);
    e->y = arg2 - (p[1] >> 1);
    e->a = p[2] << 8;
    e->b = p[3] << 8;
    e->c = ((gUnk_03000000_027E00->t + 0x100) & 0x3FF) | 0x800;
    e->e = p[5];
    e->f = 0;
    gUnk_03000000_027E00->n++;
    d = gUnk_03000000_027E00->vram + (gUnk_03000000_027E00->t * 32);
    CpuFastSet(p + 0x30, d, p[4] * 8);
    gUnk_03000000_027E00->t += p[4];
  }
}

typedef struct { s32 id; s16 x, y; u16 a, b, c; u8 e, f; } E16_027EE0;
typedef struct { u8 pal[16]; s16 np; s16 h12; s16 n; s16 h16; s32 p18; s16 t; s16 h1E; s32 p20; E16_027EE0 *ent; s32 p28; u8 *vram; u8 *p30; } G3_027EE0;
extern G3_027EE0 *gUnk_03000000_027EE0 __asm__("gUnk_03000000");

void sub_08027EE0(s32 id, s32 x, s32 y, s32 arg3, s16 pri)
{
  s32 i;
  s32 j;
  s32 z;
  E16_027EE0 * e;
  if (id == 0)
  {
    e = gUnk_03000000_027EE0->ent;
    x += e->x;
    y += e->y;
    if ((((x < 19) || (x > 213)) || (y < 25)) || (y > 155))
    {
      return;
    }
    sub_08052978((y & 0xFF) | e->a, ((x & 0x1FF) | e->b) | 0x3E00, e->c | 0xF000, 0);
    return;
  }
  for (i = 1; i < gUnk_03000000_027EE0->n; i++)
  {
    if (id == gUnk_03000000_027EE0->ent[i].id)
    {
      break;
    }
  }

  if (i >= gUnk_03000000_027EE0->n)
  {
    return;
  }
  e = &gUnk_03000000_027EE0->ent[i];
  if (e->f == 0)
  {
    for (j = 0; j < gUnk_03000000_027EE0->np; j++)
    {
      if (gUnk_03000000_027EE0->pal[j] == e->e)
      {
        break;
      }
    }

    e->f = j + 2;
    if (j == gUnk_03000000_027EE0->np)
    {
      u8 *q = gUnk_03000000_027EE0->p30 + (e->e * 32);
      sub_08054FD4(e->f, 1, 1, q);
      gUnk_03000000_027EE0->pal[j] = e->e;
      gUnk_03000000_027EE0->np++;
      if (e->f == 7)
      {
        gUnk_03000000_027EE0->pal[j + 1] = 0xFF;
        gUnk_03000000_027EE0->np++;
      }
    }
  }
  if ((id == 25) || ((z = y - 8) < 0))
  {
    z = 0;
  }
  x += e->x;
  y += e->y;
  if (id == 127)
  {
    sub_08052C38((y & 0xFF) | e->a, ((x & 0x1FF) | e->b) | 0x3E00, (e->c & 0x3FF) | (e->f << 12));
  }
  else
  {
    if (((((u32) (x + 40)) <= 255) && (y > (-32))) && (y < 156))
    {
      sub_08052978((y & 0xFF) | e->a, ((x & 0x1FF) | e->b) | ((pri << 9) & 0x3E00), (e->f << 12) | e->c, z);
    }
  }
}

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

typedef struct { s32 x; u8 f4[10]; u8 e, f; } En_028138;

void sub_08028138(void)
{
  En_028138 *p = M2C_FIELD(gUnk_03000000, En_028138 **, 0x24);
  s32 i, j, o;
  u16 *s;
  for (i = 0; i < M2C_FIELD(gUnk_03000000, s16 *, 0x14); i++, p++) {
    if (p->f != 0 && p->x >= 0x28 && p->x < 0x78) {
      s = (u16 *)(M2C_FIELD(gUnk_03000000, u8 **, 0x30) + p->e * 32);
      o = p->f * 16 + 0x100;
      for (j = 0; j < 16; j++) {
        sub_08054F94(o + j, ((s[j] >> 1) & 0x3DEF) | 0x4210);
      }
    }
  }
}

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

typedef struct { u8 pad[0x102A]; u8 b102A; s8 b102B; s8 b102C; } A1_028A98;
typedef struct { u8 c[4]; } C4_028A98;
typedef struct { u8 c0, c1, c2, c3; } C5_028A98;
typedef union { s32 w; s8 b[4]; } U4_028A98;

void sub_08028A98(void)
{
  C5_028A98 *p;
  s32 k = M2C_FIELD(gUnk_03000004, s16 *, 0x1F08);
  s32 n = M2C_FIELD(gUnk_03000004, s16 *, 0x1F0A);
  M2C_FIELD(gUnk_03000004, u8 *, 0x102A) = 0xFE;
  M2C_FIELD(gUnk_03000004, u16 *, 0x1F06) = 0;
  while (*(volatile u16 *)0x04000006 > 160);
  M2C_FIELD(gUnk_03000004, u16 *, 0x1F04) |= 0x4000;
  while (*(volatile u16 *)0x04000006 < 32);
  if (M2C_FIELD(gUnk_03000004, u16 *, 0x1F04) & 2) {
    M2C_FIELD(gUnk_03000004, u16 *, 0x1F04) ^= 2;
    (*(U4_028A98 *) &gUnk_03000008).w = ((*(U4_028A98 *) &gUnk_03000008).w & 0xFFFF0000) | M2C_FIELD(gUnk_03000004, u16 *, 0x1F0C);
  } else {
    (*(U4_028A98 *) &gUnk_03000008).w = ((*(U4_028A98 *) &gUnk_03000008).w & 0xFFFF0000) | ((M2C_FIELD(gUnk_03000004, s8 *, 0x102B) << 8) & 0xFF00) | (M2C_FIELD(gUnk_03000004, s8 *, 0x102C) & 0xFF);
  }
  switch (k) {
  case 0:
    break;
  case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 9: case 11: case 12: case 13: case 14:
    p = &(*(C5_028A98 *) &gUnk_03000018);
    p->c3 = 0;
    p->c2 = n + 0x30;
    p->c1 = M2C_FIELD(gUnk_03000004, u8 *, 0x102B) + 0x30;
    if (k == 1) {
      p->c2 = n + 0x2F;
      p->c0 = 'T';
    }
    if (k == 2) p->c0 = 'V';
    if (k == 3) p->c0 = 'H';
    if (k == 4) p->c0 = 'W';
    if (k == 5) p->c0 = 'A';
    if (k == 6) p->c0 = 'M';
    if (k == 7) p->c0 = 'M';
    if (k == 11) p->c0 = 'C';
    if (k == 12) p->c0 = 'S';
    if (k == 13) p->c0 = 'B';
    if (k == 14) p->c0 = 'Z';
    if (k == 9) {
      p->c0 = 'P';
      {
      u8 c = p->c2;
      if (c == '0') p->c1 = (((*(U4_028A98 *) &gUnk_03000008).w >> 24) & 15) + 0x30;
      if (c == '1') p->c1 = (((*(U4_028A98 *) &gUnk_03000008).w >> 24) & 15) + 0x2F;
      }
    }
    if (k == 2 && n == 9) {
      p->c2 = '1';
      p->c1 = M2C_FIELD(gUnk_03000004, u8 *, 0x102B) + 0x3A;
    }
    sub_0804F394(p);
    break;
  case 8: case 10:
  default:
    sub_08029BA0();
    break;
  }
}

extern void *gUnk_03000004_028C90 __asm__("gUnk_03000004");

void sub_08028C90(void)
{
  ((struct { u8 pad[0x1000]; volatile u16 f; } *) (gUnk_03000004))->f = 0U;
  ((struct { u8 pad[0x1002]; volatile u16 f; } *) (gUnk_03000004))->f = 0U;
  ((struct { u8 pad[0x1004]; volatile u16 f; } *) (gUnk_03000004))->f = 0U;
  ((struct { u8 pad[0x1F04]; u16 f; } *) (gUnk_03000004))->f = (u16) (0x1000 | ((struct { u8 pad[0x1F04]; u16 f; } *) (gUnk_03000004))->f);
}

void sub_08028CD4(void)
{
  if (((struct { u8 pad[0x1F04]; u16 f; } *) (gUnk_03000004))->f & 0x1000)
  {
    ((struct { u8 pad[0x1F04]; u16 f; } *) (gUnk_03000004))->f = (((struct { u8 pad[0x1F04]; u16 f; } *) (gUnk_03000004))->f | 0x2000) ^ 0x1000;
  }
  else
  {
    if (((struct { u8 pad[0x1F04]; u16 f; } *) (gUnk_03000004))->f & 0x2000)
    {
      ((struct { u8 pad[0x1002]; volatile u16 f; } *) (gUnk_03000004))->f |= ((struct { u8 pad[0x1000]; volatile u16 f; } *) (gUnk_03000004))->f & 0xF0;
      ((struct { u8 pad[0x1F04]; u16 f; } *) (gUnk_03000004))->f ^= 0x2000;
    }
  }
  if (((struct { u8 pad[0x1002]; volatile u16 f; } *) (gUnk_03000004))->f & 1)
  {
    ((struct { u8 pad[0x1002]; volatile u16 f; } *) (gUnk_03000004))->f = 1;
    ((struct { u8 pad[0x1000]; volatile u16 f; } *) (gUnk_03000004))->f = 0;
    ((struct { u8 pad[0x1004]; volatile u16 f; } *) (gUnk_03000004))->f = 0;
  }
}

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

void sub_080290F0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
  s32 d;
  s32 t;
  s32 o;
  arg2++;
  arg0 *= 10;
  if (arg4 > arg3)
  {
    arg4 = arg3 - 1;
  }
  for (d = arg3; (d > 1) && ((arg4 / d) == 0); d /= 10)
  {
    ;
  }

  if (d > 0)
  {
    o = (arg2 * 32) + arg1;
    while (d > 0)
    {
      d = (d) ? (d) : (1);
      t = arg4;
      arg4 = t % d;
      ((u16 *) 0x0600D802)[o++] = ((t - arg4) / d) + (arg0 - 0x1000);
      d /= 10;
    }

  }
}

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_08029188);

void sub_080295DC(void)
{
  s8 temp_r1;
  temp_r1 = M2C_FIELD(*((void **) (&gUnk_03000004)), s8 *, 0x1F10);
  if (temp_r1 == 0)
  {
    if (8 & M2C_FIELD(*((void **) (&gUnk_03000004)), u16 *, 0x1002))
    {
      M2C_FIELD(*((void **) (&gUnk_03000004)), s8 *, 0x1F10) = 1;
      m4aSongNumStart(0x276);
    }
  }
  else
  {
    if (((s32) temp_r1) <= 4)
    {
      if (1 & M2C_FIELD(*((void **) (&gUnk_03000004)), u16 *, 0x1002))
      {
        sub_08028A2C(M2C_FIELD(*((void **) (&gUnk_03000004)), s8 *, 0x1F10) + 0xA, 0);
        m4aSongNumStart(0x79);
      }
      if ((0x40 & M2C_FIELD(*((void **) (&gUnk_03000004)), u16 *, 0x1004)) && (((s32) M2C_FIELD(*((void **) (&gUnk_03000004)), s8 *, 0x1F10)) > 1))
      {
        M2C_FIELD(*((void **) (&gUnk_03000004)), s8 *, 0x1F10) = (s8) (((u8) M2C_FIELD(*((void **) (&gUnk_03000004)), s8 *, 0x1F10)) - 1);
        m4aSongNumStart(0x78);
      }
      if ((0x80 & M2C_FIELD(*((void **) (&gUnk_03000004)), u16 *, 0x1004)) && (((s32) M2C_FIELD(*((void **) (&gUnk_03000004)), s8 *, 0x1F10)) <= 3))
      {
        M2C_FIELD(*((void **) (&gUnk_03000004)), s8 *, 0x1F10) = (s8) (((u8) M2C_FIELD(*((void **) (&gUnk_03000004)), s8 *, 0x1F10)) + 1);
        m4aSongNumStart(0x78);
      }
      if (0xA & M2C_FIELD(*((void **) (&gUnk_03000004)), u16 *, 0x1002))
      {
        M2C_FIELD(*((void **) (&gUnk_03000004)), s8 *, 0x1F10) = 0;
        sub_08028C90();
        m4aSongNumStart(0x26F);
      }
    }
    else
    {
      if (3 & M2C_FIELD(*((void **) (&gUnk_03000004)), u16 *, 0x1002))
      {
        M2C_FIELD(*((void **) (&gUnk_03000004)), s8 *, 0x1F10) = 0;
        sub_08028C90();
        m4aSongNumStart(0x26F);
      }
    }
  }
  if (((s32) M2C_FIELD(*((void **) (&gUnk_03000004)), s8 *, 0x1F10)) > 7)
  {
    M2C_FIELD(*((void **) (&gUnk_03000004)), s8 *, 0x1F10) = 0;
  }
  if (((s8) ((u8) M2C_FIELD(*((void **) (&gUnk_03000004)), s8 *, 0x1F10))) != 0)
  {
    sub_08028C90();
  }
}

INCLUDE_ASM("asm/nonmatchings/code_08027D60", sub_08029720);

extern s32 *gUnk_03000004_029BA0 __asm__("gUnk_03000004");

void sub_08029BA0(void)
{
  u8 *temp_r0;
  u8 *g;
  gUnk_03005F60.unk_03 = 1;
  gUnk_03000004_029BA0 = (u8 *) (&gUnk_020316C0);
  M2C_FIELD(gUnk_03000004_029BA0, s8 *, 0x102A) = 0xFE;
  M2C_FIELD(gUnk_03000004_029BA0, s8 *, 0x1F10) = 0;
  M2C_FIELD(gUnk_03000004_029BA0, s8 *, 0x1041) = 0;
  M2C_FIELD(gUnk_03000004_029BA0, s16 *, 0x1F04) = 0;
  M2C_FIELD(gUnk_03000004_029BA0, s8 *, 0x103E) = 0;
  M2C_FIELD(gUnk_03000004_029BA0, s8 *, 0x102F) = 0;
  M2C_FIELD(gUnk_03000004_029BA0, s16 *, 0x1F16) = 0;
  M2C_FIELD(gUnk_03000004_029BA0, s16 *, 0x1F08) = 0;
  M2C_FIELD(gUnk_03000004_029BA0, s16 *, 0x1F0A) = 0;
  M2C_FIELD(gUnk_03000004_029BA0, s16 *, 0x1F0C) = 0;
  M2C_FIELD(gUnk_03000004_029BA0, s16 *, 0x1F0E) = 0;
  M2C_FIELD(gUnk_03000004_029BA0, s16 *, 0x1F14) = 0;
  if (!(gUnk_03000008 & (-0x10000000)))
  {
    sub_08028238();
  }
  M2C_FIELD(gUnk_03000004_029BA0, s8 *, 0x102B) = (s8) (((s32) gUnk_03000008) >> 8);
  M2C_FIELD(gUnk_03000004_029BA0, s8 *, 0x102C) = (s8) gUnk_03000008;
  sub_08034410();
  temp_r0 = sub_08034460();
  M2C_FIELD(gUnk_03000004_029BA0, void **, 0x1064) = temp_r0;
  sub_08034CE4((s32) temp_r0, 1);
  sub_080347BC((s32) M2C_FIELD(gUnk_03000004_029BA0, void **, 0x1064), 0, 0x1F);
  M2C_FIELD(gUnk_03000004_029BA0, s32 *, 0x1068) = 0x7800;
  M2C_FIELD(gUnk_03000004_029BA0, s32 *, 0x106C) = 0;
  M2C_FIELD(gUnk_03000004_029BA0, s32 *, 0x1070) = 0x6E00;
  gUnk_03005F60.unk_62 = 0;
  gUnk_03005F60.unk_64 = 0;
  gUnk_03003670.unk_E4 = 0xF0;
  gUnk_03003670.unk_E6 = 0xA0;
  sub_080550D8(0x04000000, 0x1161U);
  sub_08029188();
  M2C_FIELD(gUnk_03000004_029BA0, s16 *, 0x1504) = 0;
  sub_08027D60(gUnk_03000004_029BA0, 0x1000);
  M2C_FIELD(gUnk_03000004_029BA0, s16 *, 0x1F06) = 0;
  sub_080550D8(0x04000050, 0xFFU);
  sub_080550D8(0x04000054, 0x1FU);
  sub_0804EA78(0, 0, 0, 0);
  sub_0804EA78(0, 0, 0, 1);
}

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

void sub_0802CA54(u8 *arg0)
{
  volatile u16 *k = (volatile u16 *) gUnk_03005F68;
  s16 o;
  u8 *p;
  s32 *q;
  s32 v;
  if (M2C_FIELD(arg0, s32 *, 0xFC) == 0)
  {
    return;
  }
  o = gUnk_03000032;
  if (k[2] & 0x40)
  {
    if ((--gUnk_03000032) < 0)
    {
      gUnk_03000032 = 4;
    }
  }
  else
  {
    if (k[2] & 0x80)
    {
      if ((++gUnk_03000032) > 4)
      {
        gUnk_03000032 = 0;
      }
    }
  }
  if (o != gUnk_03000032)
  {
    return;
  }
  again:
  if (k[1] & 0x100)
  {
    if ((++gUnk_03000030) > 15)
    {
      gUnk_03000030 = 0;
    }
  }

  p = M2C_FIELD(arg0, u8 **, 0x100) + (gUnk_03000030 * 0xE4);
  if (M2C_FIELD(p, s32 *, 0xB0) == 0)
  {
    goto again;
  }
  switch (gUnk_03000032)
  {
    case 0:
      q = (s32 *) p;
      break;

    case 1:
      q = (s32 *) (p + 4);
      break;

    case 2:
      q = (s32 *) (p + 0x80);
      break;

    default:
      return;

  }

  v = *q;
  if (k[2] & 0x10)
  {
    v += 0x10;
  }
  else
  {
    if (k[2] & 0x20)
    {
      v -= 0x10;
    }
  }
  *q = v;
}

void sub_0802CB40(u8 *arg0)
{
  u8 *p;
  if (M2C_FIELD(arg0, s32 *, 0xFC) == 0)
  {
    return;
  }
  sub_0804EA00((s32) gUnk_08068FF8, 0xA8, 0);
  sub_0804EA04(gUnk_03000030, 0xD0, 0);
  p = M2C_FIELD(arg0, u8 **, 0x100) + (gUnk_03000030 * 0xE4);
  if (M2C_FIELD(p, s32 *, 0xB0) != 0)
  {
    switch (gUnk_03000032)
    {
      case 0:
        p += 0;
        sub_0804EA00((s32) gUnk_08069000, 0xBE, 8);
        break;

      case 1:
        p += 4;
        sub_0804EA00((s32) gUnk_08069008, 0xBE, 8);
        break;

      case 2:
        p += 128;
        sub_0804EA00((s32) gUnk_08069010, 0xBE, 8);
        break;

      case 3:
        sub_0804EA00((s32) gUnk_08069014, 0xBE, 8);
        sub_0804EA04(p[0xDC], 0xA8, 0x10);
        return;

      case 4:
        sub_0804EA00((s32) gUnk_08069018, 0xBE, 8);
        sub_0804EA08(M2C_FIELD(p, s32 *, 0xC4), 0xA8, 0x10);
        return;

      default:
        return;

    }

    sub_0804EA0C(M2C_FIELD(p, s32 *, 0), 0xA8, 0x10);
  }
}

void *sub_0802CC30(void)
{
  return gUnk_0828FD60 + ((u8 *) (&gUnk_0828FD20));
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
      ((void (*)(s32, s32, s32, s32, s32, s32)) sub_0802D70C)(p->b, arg1, arg5, arg3, 0, 0);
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
