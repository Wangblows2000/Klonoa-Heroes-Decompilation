#include "global.h"

u16 sub_080550FC(s32 arg0)
{
  u8 *v0;
  if ((arg0 + 0xFC000000) > 0x60U)
  {
    return 0U;
  }
  else
  {
    v0 = gUnk_03002E88;
    return M2C_FIELD((((arg0 + 0xFC000000) >> 1) * 2U) + v0, u16 *, 0);
  }
}

s32 sub_08055120(void)
{
  s32 v0;
  ((struct { s32 * f; } *) ((void *) 0x040000D4))->f = gUnk_03002E88;
  v0 = 0x040000D4;
  ((struct { u8 pad[4]; volatile s32 f; } *) ((void *) v0))->f = 0x04000000;
  return ((struct { u8 pad[8]; volatile s32 f; } *) ((void *) 0x040000D4))->f = 0x80000030;
}

void sub_08055140(void)
{
  s32 i;
  for (i = 0; i < 3; i++)
  {
    u8 *g = gUnk_0828FE50;
    u32 t;
    s32 o = (i * 4) + ((u32) g);
    t = (u32) gUnk_0828FD24;
    o = *((s32 *) (o + t));
    t -= 4;
    o += t;
    sub_080564F4(g + ((s32) o), 0x13DC0 + (i * 128));
  }

}

void sub_0805517C(void)
{
  s32 var_r4;
  s32 var_r5;
  s32 var_r6;
  u32 temp_r7;
  temp_r7 = sub_0803F828(gUnk_030069D0.unk_04);
  var_r4 = 0;
  var_r6 = 0x1EE;
  var_r5 = 0x20;
  do
  {
    if ((((s32) temp_r7) >> var_r4) & 1)
    {
      sub_08052A88(var_r6, 8, 0x38, var_r5, 0x40004000, 0);
      var_r5 += 9;
    }
    var_r6 += 4;
    var_r4 += 1;
  }
  while (var_r4 <= 2);
}

typedef struct { u8 b0; u8 b1; u8 b2; u8 b3[23]; u16 h1A; u8 b1C[92]; } IT_0551CC;
typedef struct { u8 b[26]; u16 h1A; u8 c[88]; } IQ_0551CC;
typedef struct { u8 b[26]; u16 h1A; u8 c[100]; } IR_0551CC;
typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_0551CC;
typedef struct { s32 x; s32 cur; u16 x8; u16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_0551CC t[3]; u16 dn; u16 d[71]; u16 n; u16 ids[96]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; } G_0551CC;

s32 sub_080551CC(u16 a)
{
  s32 k;
  T_0551CC *t;
  IT_0551CC *p = (IT_0551CC *)((*(s32 *) &gUnk_0825C884) + (s32)&(*(s32 *) &gUnk_0825C884)) + a;
  switch (p->b0) {
  case 75: k = 0; break;
  case 71: k = 1; break;
  case 80: k = 2; break;
  default: return 0;
  }
  t = &((T_0551CC *) &gUnk_030069E4)[k];
  if (t->n > 31) return 0;
  t->a[t->n] = a;
  t->bits |= 1 << t->n;
  t->n++;
  return 1;
}

INCLUDE_ASM("asm/nonmatchings/code_080550FC", sub_08055240);

s32 sub_080552C4(u16 arg0)
{
  if ((gUnk_030069D0.unk_200 - 1) > 0x3F)
  {
    return 0;
  }
  M2C_FIELD(((gUnk_030069D0.unk_200 * 2) + ((u8 *) (&gUnk_030069D0))) + 0x202, u16 *, 0) = arg0;
  M2C_FIELD(((gUnk_030069D0.unk_200 >> 5) * 4) + (((u8 *) (&gUnk_030069D0)) + 0x288), s32 *, 0) |= 1 << (0x1F & gUnk_030069D0.unk_200);
  gUnk_030069D0.unk_200 += 1;
  return 1;
}

s32 sub_08055318(u16 arg0)
{
  s32 v0;
  u8 *temp_r1;
  v0 = 0x39A;
  if (0x7E < M2C_FIELD(temp_r1 = (arg0 + ((u8 *) (&gUnk_030069D0))) + v0, s8 *, 0))
  {
    return 0;
  }
  else
  {
    M2C_FIELD(temp_r1, u8 *, 0) += 1;
    gUnk_030069D0.unk_3A2 = (u16) (gUnk_030069D0.unk_3A2 + 1);
    return 1;
  }
}

typedef struct { u8 pad[0x290]; u16 n; u16 ids[96]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; } G_055358;

s32 sub_08055358(u16 a)
{
  s32 i;
  if ((*(G_055358 *) &gUnk_030069D0).n > 63) return 0;
  for (i = 0; i < (*(G_055358 *) &gUnk_030069D0).n; i++) {
    if ((*(G_055358 *) &gUnk_030069D0).ids[i] == a) { (*(G_055358 *) &gUnk_030069D0).q[i]++; return 1; }
  }
  (*(G_055358 *) &gUnk_030069D0).ids[(*(G_055358 *) &gUnk_030069D0).n] = a;
  (*(G_055358 *) &gUnk_030069D0).q[(*(G_055358 *) &gUnk_030069D0).n]++;
  (*(G_055358 *) &gUnk_030069D0).n++;
  return 1;
}

s32 sub_080553E0(u8 *a)
{
  u16 v = sub_08059884(a);
  if (v == 0xFFFF)
  {
    return 0;
  }
  if (a[1] == 'W')
  {
    return sub_080551CC(v);
  }
  else
  {
    if (a[1] == 'D')
    {
      return sub_08055240(v);
    }
    else
    {
      if (a[1] == 'A')
      {
        return sub_080552C4(v);
      }
      else
      {
        if (a[1] == 'I')
        {
          return sub_08055318(v);
        }
        else
        {
          if (a[1] == 'E')
          {
            return sub_08055358(v);
          }
        }
      }
    }
  }
  return 0;
}

typedef struct { u8 b0; u8 b1; u8 b2; u8 b3[23]; u16 h1A; u8 b1C[92]; } IT_055440;
typedef struct { u8 b[26]; u16 h1A; u8 c[88]; } IQ_055440;
typedef struct { u8 b[26]; u16 h1A; u8 c[100]; } IR_055440;
typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_055440;
typedef struct { s32 x; s32 cur; u16 x8; u16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_055440 t[3]; u16 dn; u16 d[71]; u16 n; u16 ids[96]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; } G_055440;

s32 sub_08055440(u16 a)
{
  s32 k;
  T_055440 *t;
  IT_055440 *p = (IT_055440 *)((*(s32 *) &gUnk_0825C884) + (s32)&(*(s32 *) &gUnk_0825C884)) + a;
  switch (p->b0) {
  case 75: k = 0; break;
  case 71: k = 1; break;
  case 80: k = 2; break;
  default: return 0;
  }
  t = &((T_055440 *) &gUnk_030069E4)[k];
  if (t->n > 9) return 0;
  t->a[t->n] = a;
  
  t->n++;
  return 1;
}

INCLUDE_ASM("asm/nonmatchings/code_080550FC", sub_080554A8);

s32 sub_08055518(u16 arg0)
{
  s32 v0;
  if (((s32) (gUnk_030069D0.unk_200 - 1)) > 0x1D)
  {
    return 0;
  }
  M2C_FIELD((gUnk_030069D0.unk_200 * 2) + (((u8 *) (&gUnk_030069D0)) + 0x202), u16 *, 0) = arg0;
  v0 = 1;
  M2C_FIELD(((u8 *) (&gUnk_030069D0)) + 0x44, u16 *, 0x1bc) = (u16) (gUnk_030069D0.unk_200 + v0);
  return 1;
}

INCLUDE_ASM("asm/nonmatchings/code_080550FC", sub_08055554);

typedef struct { u8 pad[0x290]; u16 n; u16 ids[64]; u8 q[64]; } G_0555E0;

s32 sub_080555E0(u16 a)
{
  s32 i;
  if ((*(G_0555E0 *) &gUnk_030069D0).n > 63) return 0;
  for (i = 0; i < (*(G_0555E0 *) &gUnk_030069D0).n; i++) {
    if ((*(G_0555E0 *) &gUnk_030069D0).ids[i] == a) { (*(G_0555E0 *) &gUnk_030069D0).q[i]++; return 1; }
  }
  (*(G_0555E0 *) &gUnk_030069D0).ids[(*(G_0555E0 *) &gUnk_030069D0).n] = a;
  (*(G_0555E0 *) &gUnk_030069D0).q[(*(G_0555E0 *) &gUnk_030069D0).n]++;
  (*(G_0555E0 *) &gUnk_030069D0).n++;
  return 1;
}

s32 sub_08055668(u8 *a)
{
  u16 v = sub_08059884(a);
  if (v == 0xFFFF)
  {
    return 0;
  }
  if (a[1] == 'W')
  {
    return sub_08055440(v);
  }
  else
  {
    if (a[1] == 'D')
    {
      return sub_080554A8(v);
    }
    else
    {
      if (a[1] == 'A')
      {
        return sub_08055518(v);
      }
      else
      {
        if (a[1] == 'I')
        {
          return sub_08055554(v);
        }
        else
        {
          if (a[1] == 'E')
          {
            return sub_080555E0(v);
          }
        }
      }
    }
  }
  return 0;
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_0556C8;

void sub_080556C8(s32 a)
{
  T_0556C8 *t;
  switch (a) {
  case 3: t = &((T_0556C8 *) &gUnk_030069E4)[0]; t->c[0] = 0; t->c[1] = 0; break;
  case 4: t = &((T_0556C8 *) &gUnk_030069E4)[1]; t->c[0] = 0; t->c[1] = 0; break;
  case 5: t = &((T_0556C8 *) &gUnk_030069E4)[2]; t->c[0] = 0; t->c[1] = 0; break;
  case 2:
    t = &((T_0556C8 *) &gUnk_030069E4)[1];
    sub_080551CC(sub_08059884(gUnk_0806AAAC));
    t->bits &= ~(1 << (t->n - 1));
    t->cur = t->n - 1;
    sub_08055240(sub_08059884(gUnk_0806AAB4));
    t->bits2 &= ~(1 << (t->n2 - 1));
    t->cur2 = t->n2 - 1;
    t->u[0] += 11;
    if (t->u[0] > 60) t->u[0] = 60;
    t->u[2] = 8;
    t->u[3] = 3;
    t->u[4] = 5;
    t->u[5] = 5;
    break;
  }
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05578C;
typedef struct { s32 x; s32 cur; u16 x8; u16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_05578C t[3]; u16 dn; u16 d[71]; u16 n; u16 ids[96]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; } G_05578C;

void sub_0805578C(void)
{
  s32 i;
  u32 k = (*(G_05578C *) &gUnk_030069D0).x428 & 7;
  if (k - 1 <= 1 || k == 4) return;
  for (i = 0; i < 2; i++) {
    if ((*(G_05578C *) &gUnk_030069D0).cur == 0 && !((*(G_05578C *) &gUnk_030069D0).x428 & 1)) (*(G_05578C *) &gUnk_030069D0).cur = 1;
    if ((*(G_05578C *) &gUnk_030069D0).cur == 1 && !((*(G_05578C *) &gUnk_030069D0).x428 & 2)) (*(G_05578C *) &gUnk_030069D0).cur = 2;
    if ((*(G_05578C *) &gUnk_030069D0).cur == 2 && !((*(G_05578C *) &gUnk_030069D0).x428 & 4)) (*(G_05578C *) &gUnk_030069D0).cur = 0;
  }
}

void sub_080557FC(s32 arg0)
{
  u8 *v2;
  v2 = gUnk_08252934;
  sub_080564CC((void *) arg0, 0xE, M2C_FIELD(v2 + DivRem(gUnk_030069D0.unk_426 >> 3, 6), u8 *, 0), 0);
}

INCLUDE_ASM("asm/nonmatchings/code_080550FC", sub_08055834);

INCLUDE_ASM("asm/nonmatchings/code_080550FC", sub_08055898);

INCLUDE_ASM("asm/nonmatchings/code_080550FC", sub_08055900);

INCLUDE_ASM("asm/nonmatchings/code_080550FC", sub_0805597C);

typedef struct { u8 b0; u8 b1; u8 b2; u8 b3[23]; u16 h1A; u8 b1C[92]; } IT_0559E8;
typedef struct { u8 b[26]; u16 h1A; u8 c[88]; } IQ_0559E8;
typedef struct { u8 b[26]; u16 h1A; u8 c[100]; } IR_0559E8;
typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_0559E8;
typedef struct { s32 x; s32 cur; u16 x8; u16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_0559E8 t[3]; u16 dn; u16 d[71]; u16 n; u16 ids[96]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; } G_0559E8;

void sub_080559E8(s32 a, s32 b, s32 c, s32 d)
{
  T_0559E8 *t = &((T_0559E8 *) &gUnk_030069E4)[a];
  IT_0559E8 *q;
  u8 *p = (u8 *)(gUnk_0828FD8C + (s32)(&gUnk_0828FD8C - 27));
  p += ((s32 *)p)[a + 1];
  q = (IT_0559E8 *)((*(s32 *) &gUnk_0825C884) + (s32)&(*(s32 *) &gUnk_0825C884)) + t->a[c];
  p += ((s32 *)p)[q->b2 + 1];
  ((s32 (*)(void *, s32, s32, s32)) sub_0804E97C)(p, d, 1, 1);
  ((void (*)(void *, s32)) sub_080564F4)(p, b + 0x10000);
}

INCLUDE_ASM("asm/nonmatchings/code_080550FC", sub_08055A54);

INCLUDE_ASM("asm/nonmatchings/code_080550FC", sub_08055AC4);

INCLUDE_ASM("asm/nonmatchings/code_080550FC", sub_08055D64);

INCLUDE_ASM("asm/nonmatchings/code_080550FC", sub_08055E50);

INCLUDE_ASM("asm/nonmatchings/code_080550FC", sub_08056040);

void sub_0805628C(void)
{
  sub_08056040();
  gUnk_030069D0.unk_42A = 0;
  gUnk_030069D0.unk_438 = 0;
  gUnk_030069D0.unk_43C = 0;
  gUnk_030069D0.unk_43E = 0;
}

void sub_080562C0(void)
{
  sub_0804E5EC(gUnk_0828FDB4 + ((u8 *) (&gUnk_0828FD20)), 0x3840, 1);
  sub_0804E5EC(gUnk_0828FDB8 + ((u8 *) (&gUnk_0828FD20)), 0x3880, 1);
  gUnk_03002F88 = 0;
  gUnk_030069D0.unk_08 = 0;
  gUnk_030069D0.unk_282 = 0;
  gUnk_030069D0.unk_284 = 0;
  gUnk_030069D0.unk_00 = 0;
  gUnk_030069D0.unk_10 = 0;
  gUnk_030069D0.unk_426 = 0;
  gUnk_030069D0.unk_428 = 1;
}

void sub_08056334(void)
{
  sub_080562C0();
  gUnk_030069D0.unk_00 = 0xA;
  gUnk_030069D0.unk_08 = 0;
}

void sub_0805634C(void)
{
  sub_080562C0();
  gUnk_030069D0.unk_00 = 0xA;
  gUnk_030069D0.unk_08 = 0;
  gUnk_030069D0.unk_428 = (u16) (0x40 | gUnk_030069D0.unk_428);
}

void sub_08056374(void)
{
  sub_080562C0();
  gUnk_030069D0.unk_00 = 0xA;
  gUnk_030069D0.unk_08 = 0;
  gUnk_030069D0.unk_428 = (u16) (0x100 | gUnk_030069D0.unk_428);
}

void sub_080563A0(void)
{
  sub_080562C0();
  gUnk_030069D0.unk_00 = 0;
  gUnk_030069D0.unk_08 = 0;
}

void sub_080563B8(void)
{
  sub_080562C0();
  gUnk_030069D0.unk_00 = 2;
  gUnk_030069D0.unk_08 = 0;
}

s32 sub_080563D0(s32 arg0)
{
  sub_080562C0();
  if (sub_08060E3C((void *) arg0) == 0)
  {
    return 0;
  }
  *((s32 *) ((u8 *) (&gUnk_030069D0))) = 8;
  gUnk_03006E10.unk_18C = arg0;
  return 1;
}

void sub_08056408(void)
{
  gUnk_08252940[gUnk_030069D0.unk_00]();
  gUnk_030069D0.unk_426 = (u16) (gUnk_030069D0.unk_426 + 1);
}

void sub_08056438(s32 arg0, s32 arg1)
{
  sub_08052E50(arg0, 0x500, arg1 << 0xB);
}

s32 sub_0805644C(s32 arg0)
{
  s32 sp0;
  sp0 = 0;
  ((struct { s32 * f; } *) (0x040000D4))->f = &sp0;
  ((struct { u8 pad[4]; volatile s32 f; } *) (0x040000D4))->f = arg0;
  return ((struct { u8 pad[8]; volatile s32 f; } *) ((void *) 0x040000D4))->f = -0x7afffec0U;
}

void sub_0805646C(s32 x, s32 y, s32 w, s32 h, s32 tile, s32 pal)
{
  s32 i;
  s32 j;
  pal <<= 12;
  for (i = 0; i < h; i++)
  {
    for (j = 0; j < w; j++)
    {
      *((u16 *) (((u8 *) (&gUnk_020316C0)) + (((y + i) * 64) + ((x + j) * 2)))) = ((tile + j) + (i * w)) | pal;
    }

  }

}

void sub_080564CC(u8 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
  s32 v2;
  s32 v1;
  s32 v0;
  v0 = 1 & arg3;
  v1 = 0xF & arg1;
  v2 = arg2 & 0xF;
  sub_08054FD4(v1, v0, 1, (M2C_FIELD(0x8U + arg0, u32 *, 0x0) + arg0) + (v2 << 5));
}

void sub_080564F4(u8 *arg0, s32 arg1)
{
  sub_08052E50((s32) (arg0 + M2C_FIELD(arg0, s32 *, 0x14)), M2C_FIELD(arg0, s32 *, 0x10), arg1);
}

void sub_08056508(u8 *arg0, s32 arg1, s32 arg2)
{
  sub_08052E50((s32) ((arg0 + M2C_FIELD(arg0, s32 *, 0x14)) + (arg2 << 5)), 0x20, arg1);
}

s32 sub_08056520(u8 *arg0, u8 *arg1)
{
  s32 i;
  s32 j;
  u8 sum;
  for (i = 0; i < 16; i++)
  {
    sum = 0;
    for (j = 0; j < 0xCA; j++)
    {
      sum += (arg0 + i)[j * 16];
    }

    arg1[i] = sum;
  }

  return 16;
}
