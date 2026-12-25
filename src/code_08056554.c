#include "global.h"

s32 sub_08056554(u8 *arg0, u8 *arg1)
{
  s32 i;
  s32 j;
  s32 n = 0xCA;
  u8 sum;
  for (i = 0; i < 16; i++)
  {
    sum = 0;
    for (j = 0; j < n; j++)
    {
      sum += (arg0 + i)[j * 16];
    }

    if (arg1[i] != sum)
    {
      return 0;
    }
  }

  return 1;
}

INCLUDE_ASM("asm/nonmatchings/code_08056554", sub_08056594);

INCLUDE_ASM("asm/nonmatchings/code_08056554", sub_0805671C);

void sub_080568F0(u16 *arg0)
{
  s32 z = 0;
  u16 i = 0;
  while (1) {
    if (i < *gEEPROMConfig)
      ;
    else
      break;
    *arg0++ = z;
    i += sizeof(u16);
  }
}

void sub_08056918(void)
{
  EEPROMConfigure(0x40U);
}

void sub_08056924(void)
{
  EEPROMSetTimerIntr(3U, (s32) sub_08054DA8(0));
}

void sub_08056938(void)
{
  sub_08054DA8(0);
}

s32 sub_08056944(void)
{
  typedef struct 
  {
    u16 u[7];
    s16 cur;
    u16 n;
    u16 a[33];
    u32 bits;
    s16 cur2;
    u16 n2;
    u16 b[32];
    u32 bits2;
    s16 c[2];
  } T;
  typedef struct 
  {
    s32 x;
    s32 cur;
    s32 x8;
    u16 xC;
    u16 xE;
    s16 x10;
    u16 x12;
    T t[3];
    u16 dn;
    u16 d[71];
    u16 n;
    u16 ids[64];
    s8 q[64];
    s8 r[64];
    s8 e[8];
    s8 f[8];
    u16 g;
    u8 pad[0x88];
    u16 x42C;
  } G;
  s32 i;
  s32 r;
  u8 *p;
  m4aMPlayAllStop();
  m4aSoundVSyncOff();
  p = (u8 *) (&gUnk_020316C0);
  ((G *) ((u8 *) (&gUnk_030069D0)))->x42C = 0;
  for (i = 0; (i < 16) && ((u16) ((s32 (*)(u16, u8 *)) EEPROMRead)(0, p)); i++)
  {
    ;
  }

  r = 0;
  if ((*((u32 *) p)) == 0x71050702)
  {
    r = 1;
    ((G *) ((u8 *) (&gUnk_030069D0)))->x42C = r + 1;
  }
  m4aSoundVSyncOn();
  return r;
}

INCLUDE_ASM("asm/nonmatchings/code_08056554", sub_080569B0);

INCLUDE_ASM("asm/nonmatchings/code_08056554", sub_08056B00);

void sub_08056C5C(void)
{
  s32 i;
  u8 *p;
  m4aMPlayAllStop();
  m4aSoundVSyncOff();
  ((void (*)(u8 *)) sub_080568F0)((u8 *) (&gUnk_020316C0));
  p = (u8 *) (&gUnk_020316C0);
  for (i = 0; (i < 16) && ((u16) ((s32 (*)(u16, u8 *)) EEPROMWrite)(0, p)); i++)
  {
    ;
  }

  p = (u8 *) (&gUnk_020316C0);
  for (i = 0; (i < 16) && ((u16) ((s32 (*)(u16, u8 *)) EEPROMCompare)(0, p)); i++)
  {
    ;
  }

  m4aSoundVSyncOn();
}

INCLUDE_ASM("asm/nonmatchings/code_08056554", sub_08056CB8);

INCLUDE_ASM("asm/nonmatchings/code_08056554", sub_08056DC8);

void sub_08056EF8(s32 arg0, s32 arg1)
{
  u8 *temp_r6;
  temp_r6 = gUnk_0828FD20 + gUnk_0828FDBC;
  sub_080564CC(temp_r6, arg1, 5, 1);
  sub_080564F4(temp_r6, arg0);
  temp_r6 = gUnk_0828FDC0 + gUnk_0828FD20;
  sub_080564F4(temp_r6, arg0 + 0x200U);
}

void sub_08056F3C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
  s32 var_r3;
  if ((var_r3 = 7 & (arg4 >> 2)) > 4)
  {
    var_r3 = 8 - var_r3;
  }
  sub_08052A88(arg0, arg1, arg2 + var_r3, (0xC + arg3) + var_r3, 0x80000000, 0);
}

INCLUDE_ASM("asm/nonmatchings/code_08056554", sub_08056F78);

void sub_08056FF4(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  sub_08056F3C(arg0, arg1, 0x30, (arg2 * 0x10) + 0x12, arg3);
  sub_08056F78(arg0, arg1, arg2);
}

INCLUDE_ASM("asm/nonmatchings/code_08056554", sub_08057020);

INCLUDE_ASM("asm/nonmatchings/code_08056554", sub_080570A4);

INCLUDE_ASM("asm/nonmatchings/code_08056554", sub_0805712C);

s32 sub_080572B4(u16 *arg0, s32 arg1)
{
  s32 i;
  s32 k = 0;
  for (i = 0; i < arg1; i++)
  {
    while (((*arg0) != 0xFFFF) && ((*arg0) != 0xFFFD))
    {
      k++;
      arg0++;
    }

    k++;
    arg0++;
  }

  return k;
}

INCLUDE_ASM("asm/nonmatchings/code_08056554", sub_08057300);

INCLUDE_ASM("asm/nonmatchings/code_08056554", sub_080574A4);

void sub_0805765C(s32 arg0, s32 arg1, s32 arg2)
{
  s16 d[3];
  s32 i;
  for (i = 0; i < 3; i++)
  {
    d[2 - i] = DivRem(arg0, 10);
    arg0 = Div(arg0, 10);
  }

  for (i = 0; i < 2; i++)
  {
    if (d[i] > 0)
    {
      break;
    }
    arg1 += 8;
  }

  for (; i < 3; i++)
  {
    arg0 = d[i];
    sub_08052A88(((arg0 * 64) + 0x3940) >> 5, 8, arg1, arg2, 0x8000, 0);
    arg1 += 8;
  }

}

INCLUDE_ASM("asm/nonmatchings/code_08056554", sub_080576F4);

INCLUDE_ASM("asm/nonmatchings/code_08056554", sub_08057A3C);

INCLUDE_ASM("asm/nonmatchings/code_08056554", sub_08057B4C);

INCLUDE_ASM("asm/nonmatchings/code_08056554", sub_08057C64);

INCLUDE_ASM("asm/nonmatchings/code_08056554", sub_08057D74);

INCLUDE_ASM("asm/nonmatchings/code_08056554", sub_08057EB0);

INCLUDE_ASM("asm/nonmatchings/code_08056554", sub_08057FFC);

INCLUDE_ASM("asm/nonmatchings/code_08056554", sub_080584DC);

s32 sub_08058CB0(void *arg0)
{
  typedef struct 
  {
    u8 pad[0xE];
    s16 cur;
    s16 p10;
    u16 a[35];
    s16 cur2;
    s16 p5A;
    u16 b[34];
    s16 c[2];
  } T;
  typedef struct 
  {
    s32 x;
    s32 cur;
    u8 pad[12];
    T t[3];
    s16 p200;
    u16 d[71];
    u16 n;
    u16 ids[64];
    s8 q[0x80];
    s8 e[8];
    s8 f[8];
    u16 g;
  } G;
  s32 i;
  u16 id = sub_08059884(arg0);
  for (i = 0; i < ((G *) ((u8 *) (&gUnk_030069D0)))->n; i++)
  {
    if (((G *) ((u8 *) (&gUnk_030069D0)))->ids[i] == id)
    {
      return ((G *) ((u8 *) (&gUnk_030069D0)))->q[i];
    }
  }

  return 0;
}

INCLUDE_ASM("asm/nonmatchings/code_08056554", sub_08058CFC);

s32 sub_08058D50(void *arg0)
{
  typedef struct 
  {
    u8 pad[0xE];
    s16 cur;
    s16 p10;
    u16 a[35];
    s16 cur2;
    s16 p5A;
    u16 b[34];
    s16 c[2];
  } T;
  typedef struct 
  {
    s32 x;
    s32 cur;
    u8 pad[12];
    T t[3];
    s16 p200;
    u16 d[71];
    u16 n;
    u16 ids[64];
    s8 q[0x80];
    s8 e[8];
    s8 f[8];
    u16 g;
  } G;
  s32 i;
  u16 id = sub_08059884(arg0);
  for (i = 0; i < ((G *) ((u8 *) (&gUnk_030069D0)))->n; i++)
  {
    if (((G *) ((u8 *) (&gUnk_030069D0)))->ids[i] == id)
    {
      break;
    }
  }

  id = i;
  return sub_08059180(id);
}

void sub_08058DA0(s32 arg0)
{
  gUnk_030069D0.unk_04 = arg0;
}

s32 sub_08058DAC(void)
{
  return gUnk_030069D0.unk_04;
}

void sub_08058DB8(s32 arg0)
{
  gUnk_030069D0.unk_428 |= 1 << arg0;
}

void sub_08058DD0(s32 arg0)
{
  gUnk_030069D0.unk_428 = (u16) (gUnk_030069D0.unk_428 & (~(1 << arg0)));
}

void sub_08058DE8(s32 arg0, s32 arg1)
{
  u8 *temp_r3;
  temp_r3 = (0xA4 * arg0) + gUnk_030069E4;
  if (arg1 > M2C_FIELD(temp_r3, u16 *, 0))
  {
    M2C_FIELD(gUnk_030069E4, u16 *, 0x416) |= 1 << arg0;
  }
  M2C_FIELD(temp_r3, u16 *, 0) = (u16) arg1;
}

u16 sub_08058E1C(s32 arg0)
{
  return M2C_FIELD((arg0 * 0xA4) + gUnk_030069E4, u16 *, 0);
}

s8 sub_08058E2C(s32 arg0)
{
  s32 v2;
  u8 *priv0;
  if (arg0 <= (v2 = 0x0))
  {
    return -1U;
  }
  else
  {
    v2 = 0x44;
    priv0 = (arg0 + ((u8 *) (&gUnk_030069D0))) + v2;
    v2 = M2C_FIELD(priv0, s8 *, 0x34d);
    return v2;
  }
}

s32 sub_08058E54(s32 arg0)
{
  typedef struct 
  {
    u16 u[7];
    s16 cur;
    u16 n;
    u16 a[33];
    u32 bits;
    s16 cur2;
    u16 n2;
    u16 b[32];
    u32 bits2;
    s16 c[2];
  } T;
  typedef struct 
  {
    s32 x;
    s32 cur;
    s32 x8;
    u16 xC;
    u16 xE;
    s16 x10;
    u16 x12;
    T t[3];
    u16 dn;
    u16 d[71];
    u16 n;
    u16 ids[64];
    s8 q[64];
    s8 r[64];
    s8 e[8];
    s8 f[8];
    u16 g;
    u16 list[64];
    s16 cnt;
    u16 p426[3];
    u16 x42C;
  } G;
  s32 i;
  s32 r;
  if (arg0 > 0)
  {
    r = sub_0804F120();
    i = arg0 - 1;
    if ((r == 0) && (((G *) ((u8 *) (&gUnk_030069D0)))->f[i] > 0))
    {
      ((G *) ((u8 *) (&gUnk_030069D0)))->f[i]--;
      ((G *) ((u8 *) (&gUnk_030069D0)))->g--;
      return ((G *) ((u8 *) (&gUnk_030069D0)))->f[i] + ((G *) ((u8 *) (&gUnk_030069D0)))->e[i];
    }
    if (((G *) ((u8 *) (&gUnk_030069D0)))->e[i] > 0)
    {
      goto ok;
    }
  }
  return -1;
  ok:
  ((G *) ((u8 *) (&gUnk_030069D0)))->e[i]--;

  ((G *) ((u8 *) (&gUnk_030069D0)))->g--;
  return ((G *) ((u8 *) (&gUnk_030069D0)))->e[i];
}

s32 sub_08058EE8(u16 arg0)
{
  typedef struct 
  {
    u16 u[7];
    s16 cur;
    u16 n;
    u16 a[33];
    volatile u32 bits;
    s16 cur2;
    u16 n2;
    u16 b[32];
    volatile u32 bits2;
    s16 c[2];
  } T;
  typedef struct 
  {
    s32 x;
    s32 cur;
    s32 x8;
    u16 xC;
    u16 xE;
    s16 x10;
    u16 x12;
    T t[3];
    u16 dn;
    u16 d[71];
    u16 n;
    u16 ids[64];
    s8 q[64];
    s8 r[64];
    s8 e[8];
    s8 f[8];
    u16 g;
    u8 pad[0x88];
    u16 x42C;
  } G;
  T *t = &((G *) ((u8 *) (&gUnk_030069D0)))->t[((G *) ((u8 *) (&gUnk_030069D0)))->cur];
  u32 m = 0;
  s32 i;
  for (i = 0; i < arg0; i++)
  {
    m = (m << 1) | 1;
  }

  {
    u32 hi = t->bits >> 1;
    u32 lo = t->bits & m;
    t->bits = lo | (hi & (~m));
  }
  t->n--;
  for (i = arg0; i < t->n; i++)
  {
    t->a[i] = t->a[i + 1];
  }

  if (arg0 < t->cur)
  {
    t->cur--;
  }
  return 1;
}

s32 sub_08058F58(u16 arg0)
{
  typedef struct 
  {
    u16 u[7];
    s16 cur;
    u16 n;
    u16 a[33];
    volatile u32 bits;
    s16 cur2;
    u16 n2;
    u16 b[32];
    volatile u32 bits2;
    s16 c[2];
  } T;
  typedef struct 
  {
    s32 x;
    s32 cur;
    s32 x8;
    u16 xC;
    u16 xE;
    s16 x10;
    u16 x12;
    T t[3];
    u16 dn;
    u16 d[71];
    u16 n;
    u16 ids[64];
    s8 q[64];
    s8 r[64];
    s8 e[8];
    s8 f[8];
    u16 g;
    u8 pad[0x88];
    u16 x42C;
  } G;
  T *t = &((G *) ((u8 *) (&gUnk_030069D0)))->t[((G *) ((u8 *) (&gUnk_030069D0)))->cur];
  u32 m = 0;
  s32 i;
  for (i = 0; i < arg0; i++)
  {
    m = (m << 1) | 1;
  }

  {
    u32 hi = t->bits2 >> 1;
    u32 lo = t->bits2 & m;
    t->bits2 = lo | (hi & (~m));
  }
  t->n2--;
  for (i = arg0; i < t->n2; i++)
  {
    t->b[i] = t->b[i + 1];
  }

  if (arg0 < t->cur2)
  {
    t->cur2--;
  }
  return 1;
}
