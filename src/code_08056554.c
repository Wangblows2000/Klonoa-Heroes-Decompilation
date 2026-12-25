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

s32 sub_08056594(SV_056594 *s)
{
  s32 i, j; T_056594 *t; ST_056594 *o;
  s->cur = (*(G_056594 *) &gUnk_030069D0).cur;
  s->dn = (*(G_056594 *) &gUnk_030069D0).dn;
  for (i = 0; i < 30; i++) s->d[i] = (*(G_056594 *) &gUnk_030069D0).d[i + 1];
  s->n = (*(G_056594 *) &gUnk_030069D0).n;
  for (i = 0; i < 32; i++) { s->ids[i] = (*(G_056594 *) &gUnk_030069D0).ids[i]; s->q[i] = (*(G_056594 *) &gUnk_030069D0).q[i] + (*(G_056594 *) &gUnk_030069D0).r[i]; }
  for (i = 0; i < 8; i++) s->e[i] = (*(G_056594 *) &gUnk_030069D0).e[i] + (*(G_056594 *) &gUnk_030069D0).f[i];
  s->g = (*(G_056594 *) &gUnk_030069D0).g;
  s->x364 = 0; s->x366 = 0;
  for (i = 0; i < 3; i++) {
    o = &s->t[i]; t = &(*(G_056594 *) &gUnk_030069D0).t[i];
    o->u[0] = t->u[2]; o->u[1] = t->u[3]; o->u[2] = t->u[4]; o->u[3] = t->u[5]; o->u[4] = t->u[6];
    o->cur = t->cur; o->n = t->n;
    for (j = 0; j < 10; j++) o->a[j] = t->a[j];
    o->cur2 = t->cur2; o->n2 = t->n2;
    for (j = 0; j < 10; j++) o->b[j] = t->b[j];
    o->c[0] = t->c[0]; o->c[1] = t->c[1];
  }
  return sizeof(SV_056594);
}

s32 sub_0805671C(SV_05671C *s)
{
  s32 i, j; T_05671C *t; ST_05671C *o; u16 *sd, *sn, *sids, *sg; u8 *sq, *se;
  for (i = 0; i < 3; i++) { (*(G_05671C *) &gUnk_030069D0).t[i].bits = 0; (*(G_05671C *) &gUnk_030069D0).t[i].bits2 = 0; }
  (*(G_05671C *) &gUnk_030069D0).bits[0] = 0; (*(G_05671C *) &gUnk_030069D0).bits[1] = 0;
  sd = s->d; sn = &s->n; sids = s->ids; sq = s->q; se = s->e; sg = &s->g;
  for (i = 0; i < 7; i++) (*(G_05671C *) &gUnk_030069D0).f[i] = 0;
  for (i = 0; i < 64; i++) (*(G_05671C *) &gUnk_030069D0).r[i] = 0;
  (*(G_05671C *) &gUnk_030069D0).x42A = 0; (*(G_05671C *) &gUnk_030069D0).x438 = 0; (*(G_05671C *) &gUnk_030069D0).x43C = 0; (*(G_05671C *) &gUnk_030069D0).x43E = 0;
  (*(G_05671C *) &gUnk_030069D0).cur = s->cur;
  (*(G_05671C *) &gUnk_030069D0).dn = s->dn;
  (*(G_05671C *) &gUnk_030069D0).d[0] = 0;
  for (i = 0; i < 30; i++) (*(G_05671C *) &gUnk_030069D0).d[i + 1] = sd[i];
  (*(G_05671C *) &gUnk_030069D0).n = *sn;
  for (i = 0; i < 32; i++) { (*(G_05671C *) &gUnk_030069D0).ids[i] = s->ids[i]; (*(G_05671C *) &gUnk_030069D0).q[i] = s->q[i]; }
  for (i = 0; i < 8; i++) (*(G_05671C *) &gUnk_030069D0).e[i] = s->e[i];
  (*(G_05671C *) &gUnk_030069D0).g = s->g;
  for (i = 0; i < 3; i++) {
    o = &s->t[i]; t = &(*(G_05671C *) &gUnk_030069D0).t[i];
    t->u[2] = o->u[0]; t->u[3] = o->u[1]; t->u[4] = o->u[2]; t->u[5] = o->u[3]; t->u[6] = o->u[4];
    t->cur = o->cur; t->n = o->n;
    for (j = 0; j < 10; j++) t->a[j] = o->a[j];
    t->cur2 = o->cur2; t->n2 = o->n2;
    for (j = 0; j < 10; j++) t->b[j] = o->b[j];
    t->c[0] = o->c[0]; t->c[1] = o->c[1];
  }
  return sizeof(SV_05671C);
}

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

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_0569B0;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_0569B0 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E[8]; s16 x43E; } G_0569B0;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; } P_0569B0;

void sub_080569B0(s32 arg0, s32 arg1)
{
  u32 v[2]; s32 i, n; u32 max; u32 *p;
  m4aMPlayAllStop();
  m4aSoundVSyncOff();
  p = (u32 *)((u8 *) &gUnk_020316C0);
  sub_080568F0((u16 *)p);
  for (n = 0; n < 16 && ((u16 (*)(u16, u16 *)) EEPROMRead)(0, (u16 *)p); n++);
  if (*p != 0x71050702) {
    *p = 0x71050702;
    for (n = 0; n < 16 && ((u16 (*)(u16, u16 *)) EEPROMWrite)(0, (u16 *)p); n++);
    max = 0;
    *p = max;
    for (i = 0; i < 2; i++) for (n = 0; n < 16 && ((u16 (*)(u16, u16 *)) EEPROMWrite)(i + 1, (u16 *)p); n++);
    (*(G_0569B0 *) &gUnk_030069D0).x42C = 2;
  } else {
    p = (u32 *)((u8 *) &gUnk_020316C0);
    for (i = 0; i < 2; i++) {
      for (n = 0; n < 16 && ((u16 (*)(u16, u16 *)) EEPROMRead)(i + 1, (u16 *)p); n++);
      v[i] = *p;
    }
    max = 0;
    for (i = 0; i < 2; i++) if (v[i] > max) max = v[i];
    if (max == -1) for (i = 0; i < 2; i++) if (v[i] == 0) max = 0;
    max++;
    *p = max;
    for (n = 0; n < 16 && ((u16 (*)(u16, u16 *)) EEPROMWrite)(DivRem(max, 2) + 1, (u16 *)p); n++);
  }
  sub_08056B00(DivRem(max, 2), arg0, arg1);
}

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

typedef struct { u16 a; u16 b; u16 size; } EE_056CB8;
extern EE_056CB8 *gUnk_03006FAC_056CB8 __asm__("gEEPROMConfig");
u16 sub_08064E8C_056CB8(u16 arg0, u16 *arg1) __asm__("EEPROMWrite");
u16 sub_08064F68_056CB8(u16 arg0, u16 *arg1) __asm__("EEPROMCompare");

void sub_08056CB8(void)
{
  s32 n;
  u16 i;
  u16 *p;
  u16 r;
  n = 0;
  m4aMPlayAllStop();
  m4aSoundVSyncOff();
  sub_080568F0((u16 *) ((u8 *) (&gUnk_020316C0)));
  retry:
  for (i = 0; i < gUnk_03006FAC_056CB8->size; i++)
  {
    ((u16 *) 0x06003300)[i >> 6] = 0x129;
  }


  p = (u16 *) ((u8 *) (&gUnk_020316C0));
  for (i = 0; i < gUnk_03006FAC_056CB8->size; i++)
  {
    r = sub_08064E8C_056CB8(i, p);
    if ((i & 63) == 0)
    {
      ((u16 *) 0x06003300)[i >> 6] = 0x127;
    }
    if (r)
    {
      goto err;
    }
    p += 4;
  }

  p = (u16 *) ((u8 *) (&gUnk_020316C0));
  for (i = 0; i < gUnk_03006FAC_056CB8->size; i++)
  {
    if (sub_08064F68_056CB8(i, p))
    {
      goto err;
    }
    p += 4;
  }

  goto ok;
  err:
  n++;

  if (n <= 15)
  {
    goto retry;
  }
  exit(0);
  ok:
  for (i = 0; i < gUnk_03006FAC_056CB8->size; i++)
  {
    ((u16 *) 0x06003300)[i >> 6] = 0;
  }


  m4aSoundVSyncOn();
}

u16 sub_08056DC8(void)
{
  u32 v[2];
  s32 n;
  s32 slot;
  u16 i;
  u16 *p;
  u32 max;
  m4aMPlayAllStop();
  m4aSoundVSyncOff();
  sub_080568F0((u16 *) ((u8 *) (&gUnk_020316C0)));
  p = (u16 *) ((u8 *) (&gUnk_020316C0));
  for (i = 0; i < 2; i++)
  {
    for (n = 0; (n < 16) && ((u16 (*)(u16, u16 *)) EEPROMRead)(i + 1, p); n++)
    {
      ;
    }

    v[i] = *((u32 *) p);
  }

  max = 0;
  for (i = 0; i < 2; i++)
  {
    if (v[i] > max)
    {
      max = v[i];
    }
  }

  if (max == (-1))
  {
    for (i = 0; i < 2; i++)
    {
      if (0 == v[i])
      {
        max = 0;
      }
    }

  }
  slot = DivRem(max, 2);
  retry:
  p = (u16 *) ((u8 *) (&gUnk_020316C0));

  for (i = 0; i < 0x196; i++)
  {
    if (((u16 (*)(u16, u16 *)) EEPROMRead)((i + 4) + (slot * 0x196), p))
    {
      goto err;
    }
    p += 4;
  }

  goto ok;
  err:
  n++;

  if (n < 16)
  {
    goto retry;
  }
  exit(0);
  ok:
  p = (u16 *) ((u8 *) (&gUnk_020316C0));

  n = sub_08054804(p);
  p += n >> 1;
  n = sub_08028260((u8 *) p);
  p += n >> 1;
  n = sub_0805671C(p);
  p += n >> 1;
  i = ((u16 (*)(u8 *, u8 *)) sub_08056554)((u8 *) (&gUnk_020316C0), (u8 *) p);
  m4aSoundVSyncOn();
  return i;
}

void sub_08056EF8(s32 arg0, s32 arg1)
{
  u8 *temp_r6;
  temp_r6 = ((u8 *) (&gUnk_0828FD20)) + gUnk_0828FDBC;
  sub_080564CC(temp_r6, arg1, 5, 1);
  sub_080564F4(temp_r6, arg0);
  temp_r6 = gUnk_0828FDC0 + ((u8 *) (&gUnk_0828FD20));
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

void sub_08057020(void)
{
  s32 i;
  u8 *p;
  sub_0804E594(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[21], 0x6040, 1);
  sub_0804E594(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[22], 0x6380, 1);
  p = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[23];
  for (i = 0; i < 10; i++)
  {
    sub_0804E5EC(p + ((s32 *) p)[i + 1], 0x3940 + (i * 0x40), 1);
    sub_0804E594(p + ((s32 *) p)[i + 1], 0x65C0 + (i * 0x40), 1);
  }

}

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

void sub_08057300(s32 v, s32 x, s32 y, s32 map, u16 f)
{
  s16 d[3];
  s32 i;
  s32 pal;
  pal = f & 15;
  if (f & 0x20)
  {
    *((u16 *) ((y << 6) + (map + (x * 2)))) = (pal << 12) | 0x126;
    return;
  }
  if (f & 0x40)
  {
    *((u16 *) ((y << 6) + (map + (x * 2)))) = (pal << 12) | 0x127;
    return;
  }
  if (f & 0x80)
  {
    *((u16 *) ((y << 6) + (map + (x * 2)))) = (pal << 12) | 0x128;
    return;
  }
  if (f & 0x100)
  {
    *((u16 *) ((y << 6) + (map + (x * 2)))) = (pal << 12) | 0x129;
    return;
  }
  if (v < 0)
  {
    v = -v;
  }
  for (i = 0; i < 3; i++)
  {
    d[2 - i] = DivRem(v, 10);
    v = Div(v, 10);
  }

  if (f & 0x400)
  {
    for (i = 0; i < 2; i++)
    {
      if (d[i] > 0)
      {
        break;
      }
    }

  }
  else
  {
    for (i = 0; i < 2; i++)
    {
      if (d[i] > 0)
      {
        break;
      }
      x++;
    }

  }
  if (f & 16)
  {
    for (; i < 3; i++)
    {
      v = d[i];
      *((u16 *) ((y << 6) + (map + (x * 2)))) = (pal << 12) | (v + 0x102);
      *((u16 *) (((y + 1) << 6) + (map + (x * 2)))) = (pal << 12) | (v + 0x10F);
      x++;
    }

  }
  else
  {
    for (; i < 3; i++)
    {
      v = d[i];
      *((u16 *) ((y << 6) + (map + (x * 2)))) = (v + 0x11C) | (pal << 12);
      x++;
    }

  }
}

s32 sub_080574A4(s32 v, s32 x, s32 y, s32 map, u16 f)
{
  s16 d[8];
  s32 i;
  s32 pal;
  s32 n;
  pal = f & 15;
  if (f & 0x20)
  {
    *((((u16 *) map) + x) + (y << 5)) = (pal << 12) | 0x126;
    return 1;
  }
  if (f & 0x40)
  {
    *((((u16 *) map) + x) + (y << 5)) = (pal << 12) | 0x127;
    return 1;
  }
  if (f & 0x80)
  {
    *((((u16 *) map) + x) + (y << 5)) = (pal << 12) | 0x128;
    return 1;
  }
  if (f & 0x100)
  {
    *((((u16 *) map) + x) + (y << 5)) = (pal << 12) | 0x129;
    return 1;
  }
  if (v < 0)
  {
    v = -v;
  }
  for (i = 0; i < 8; i++)
  {
    d[7 - i] = DivRem(v, 10);
    v = Div(v, 10);
  }

  if (f & 0x400)
  {
    for (i = 0; i < 7; i++)
    {
      if (d[i] > 0)
      {
        break;
      }
    }

  }
  else
  {
    for (i = 0; i < 7; i++)
    {
      if (d[i] > 0)
      {
        break;
      }
      x++;
    }

  }
  n = 0;
  if (f & 16)
  {
    for (; i < 8; i++)
    {
      v = d[i];
      *((((u16 *) map) + x) + (y << 5)) = ((v * 2) + 0x12E) | (pal << 12);
      *((((u16 *) map) + x) + ((y + 1) << 5)) = ((v * 2) + 0x12F) | (pal << 12);
      n++;
      x++;
    }

  }
  else
  {
    for (; i < 8; i++)
    {
      v = d[i];
      *((((u16 *) map) + x) + (y << 5)) = (v + 0x11C) | (pal << 12);
      n++;
      x++;
    }

  }
  return n;
}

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

void sub_08057A3C(s32 id, s32 row, T_057A3C *t, s32 who)
{
  I_057A3C *p = ((I_057A3C *)(((s32 *)0x0825C884)[0] + 0x0825C884) + t->a[id]); 
  if (row + gUnk_03002F90 >= (*(G_057A3C *) &gUnk_030069D0).x43E) {
    sub_0805712C(17, row * 2 + 1, (u16 *)((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[64]), (s32)((u8 *) &gUnk_020316C0), 1, row * 16 + 0x302, 17);
    sub_080564CC(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[32]), row + 11, 0, 1);
    sub_08052A88(0x21A, row + 11, 112, row * 16 + 8, 0x40000000, 0);
  } else {
    sub_0805712C(17, row * 2 + 1, (u16 *)((u8 *)p + 8), (s32)((u8 *) &gUnk_020316C0), 1, row * 16 + 0x302, 17);
    sub_080559E8(who, (row * 4 + 0x342) * 32, id, row + 11);
    sub_08052A88(row * 4 + 0x342, row + 11, 112, row * 16 + 8, 0x40000000, 0);
  }
}

void sub_08057B4C(s32 id, s32 row, T_057B4C *t, s32 who)
{
  I_057B4C *p = ((I_057B4C *)(((s32 *)0x0825C884)[1] + 0x0825C884) + t->b[id]); 
  if (row + gUnk_03002F90 >= (*(G_057B4C *) &gUnk_030069D0).x43E) {
    sub_0805712C(17, row * 2 + 1, (u16 *)((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[64]), (s32)((u8 *) &gUnk_020316C0), 1, row * 16 + 0x302, 17);
    sub_080564CC(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[32]), row + 11, 0, 1);
    sub_08052A88(0x21A, row + 11, 112, row * 16 + 8, 0x40000000, 0);
  } else {
    sub_0805712C(17, row * 2 + 1, (u16 *)((u8 *)p + 8), (s32)((u8 *) &gUnk_020316C0), 1, row * 16 + 0x302, 17);
    sub_08055A54(who, (row * 4 + 0x342) * 32, id, row + 11);
    sub_08052A88(row * 4 + 0x342, row + 11, 112, row * 16 + 8, 0x40000000, 0);
  }
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_057C64;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_057C64 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286[5]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E[8]; s16 x43E; } G_057C64;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; } P_057C64;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_057C64;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_057C64;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_057C64;

void sub_08057C64(s32 id, s32 row)
{
  A_057C64 *p = ((A_057C64 *)(((s32 *)0x0825C884)[2] + 0x0825C884) + (*(G_057C64 *) &gUnk_030069D0).d[id]); 
  if (row + gUnk_03002F90 >= (*(G_057C64 *) &gUnk_030069D0).x43E) {
    sub_0805712C(17, row * 2 + 1, (u16 *)((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[64]), (s32)((u8 *) &gUnk_020316C0), 1, row * 16 + 0x302, 17);
    sub_080564CC(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[32]), row + 11, 0, 1);
    sub_08052A88(0x21A, row + 11, 112, row * 16 + 8, 0x40000000, 0);
  } else {
    sub_0805712C(17, row * 2 + 1, (u16 *)((u8 *)p + 8), (s32)((u8 *) &gUnk_020316C0), 1, row * 16 + 0x302, 17);
    sub_08055834((row * 4 + 0x342) * 32, id, row + 11);
    sub_08052A88(row * 4 + 0x342, row + 11, 112, row * 16 + 8, 0x40000000, 0);
  }
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_057D74;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_057D74 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286[5]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E[8]; s16 x43E; } G_057D74;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; } P_057D74;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_057D74;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_057D74;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_057D74;

void sub_08057D74(s32 id, s32 row)
{
  O_057D74 *p = ((O_057D74 *)(((s32 *)0x0825C884)[3] + 0x0825C884) + id); 
  if (row + gUnk_03002F90 >= (*(G_057D74 *) &gUnk_030069D0).x43E) {
    sub_0805712C(17, row * 2 + 1, (u16 *)((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[64]), (s32)((u8 *) &gUnk_020316C0), 1, row * 16 + 0x302, 17);
    sub_080564CC(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[32]), row + 11, 0, 1);
    sub_08052A88(0x21A, row + 11, 112, row * 16 + 8, 0x40000000, 0);
  } else {
    sub_0805712C(17, row * 2 + 1, (u16 *)((u8 *)p + 8), (s32)((u8 *) &gUnk_020316C0), 1, row * 16 + 0x302, 17);
    sub_08057300((*(G_057D74 *) &gUnk_030069D0).f[id], 25, row * 2 + 1, (s32)((u8 *) &gUnk_020316C0), 17); sub_08055898((row * 4 + 0x342) * 32, id, row + 11);
    sub_08052A88(row * 4 + 0x342, row + 11, 112, row * 16 + 8, 0x40000000, 0);
  }
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_057EB0;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_057EB0 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E[8]; s16 x43E; } G_057EB0;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; } P_057EB0;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_057EB0;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_057EB0;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_057EB0;

void sub_08057EB0(s32 id, s32 row)
{
  O_057EB0 *p = ((O_057EB0 *)(((s32 *)0x0825C884)[4] + 0x0825C884) + (*(G_057EB0 *) &gUnk_030069D0).ids[id]);
  if (row + gUnk_03002F90 >= (*(G_057EB0 *) &gUnk_030069D0).x43E) {
    sub_0805712C(17, row * 2 + 1, (u16 *)((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[64]), (s32)((u8 *) &gUnk_020316C0), 1, row * 16 + 0x302, 17);
    sub_080564CC(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[32]), row + 11, 0, 1);
    sub_08052A88(0x21A, row + 11, 112, row * 16 + 8, 0x40000000, 0);
  } else {
    sub_0805712C(17, row * 2 + 1, (u16 *)((u8 *)p + 8), (s32)((u8 *) &gUnk_020316C0), 1, row * 16 + 0x302, 17);
    if ((*(G_057EB0 *) &gUnk_030069D0).r[id] > 1) sub_08057300((*(G_057EB0 *) &gUnk_030069D0).r[id], 25, row * 2 + 1, (s32)((u8 *) &gUnk_020316C0), 17);
    sub_08055900((row * 4 + 0x342) * 32, id, row + 11);
    sub_08052A88(row * 4 + 0x342, row + 11, 112, row * 16 + 8, 0x40000000, 0);
  }
}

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

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_058CFC;
typedef struct { s32 x; s32 cur; u16 x8; s16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_058CFC t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286[5]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; } G_058CFC;

s32 sub_08058CFC(s32 arg0, s32 arg1)
{
  s32 i; u16 id = sub_08059884((void *)arg0);
  for (i = 0; i < ((G_058CFC *)((u8 *) &gUnk_030069D0))->n; i++) {
    if (((G_058CFC *)((u8 *) &gUnk_030069D0))->ids[i] == id) {
      if (arg1 > 126) return 0;
      ((G_058CFC *)((u8 *) &gUnk_030069D0))->q[i] = arg1;
      return 1;
    }
  }
  return 0;
}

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
