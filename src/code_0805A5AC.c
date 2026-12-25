#include "global.h"

void sub_0805A5AC(void)
{
  s32 v = ((s32 (*)(s32)) sub_080533CC)(gUnk_030069D0.unk_04);
  if (v > 0)
  {
    sub_0805A574(v - 1);
    ((void (*)(s32, s32, s32, s32, u32, s32)) sub_08052A88)(0x1DE, 5, 2, 0x4A, 0x80000000, 0);
  }
}

s32 sub_0805A5E4(s32 arg0, s32 arg1)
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
  typedef struct 
  {
    u16 h[60];
  } I;
  typedef struct 
  {
    s16 h[64];
  } E;
  s32 v;
  s32 f;
  s32 c = ((G *) ((u8 *) (&gUnk_030069D0)))->cur;
  T *t = &((G *) ((u8 *) (&gUnk_030069D0)))->t[c];
  I *p = ((I *) (gUnk_0825C884 + ((s32) (&gUnk_0825C884)))) + t->a[t->cur];
  E *a = ((E *) (gUnk_0825C88C + ((s32) (&gUnk_0825C884)))) + ((G *) ((u8 *) (&gUnk_030069D0)))->d[arg0];
  E *b = ((E *) (gUnk_0825C88C + ((s32) (&gUnk_0825C884)))) + ((G *) ((u8 *) (&gUnk_030069D0)))->d[arg1];
  if (t->u[2] < p->h[13])
  {
    f = 0;
  }
  else
  {
    f = 1;
  }
  v = (sub_0803FE5C(t->u[2], c, 0, f) + a->h[14]) + b->h[14];
  if (v < 0)
  {
    v = 0;
  }
  return v;
}

s32 sub_0805A674(s32 arg0, s32 arg1)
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
  typedef struct 
  {
    u16 h[60];
  } I;
  typedef struct 
  {
    s16 h[64];
  } E;
  s32 v;
  s32 f;
  s32 c = ((G *) ((u8 *) (&gUnk_030069D0)))->cur;
  T *t = &((G *) ((u8 *) (&gUnk_030069D0)))->t[c];
  I *p = ((I *) (gUnk_0825C884 + ((s32) (&gUnk_0825C884)))) + t->a[t->cur];
  E *a = ((E *) (gUnk_0825C88C + ((s32) (&gUnk_0825C884)))) + ((G *) ((u8 *) (&gUnk_030069D0)))->d[arg0];
  E *b = ((E *) (gUnk_0825C88C + ((s32) (&gUnk_0825C884)))) + ((G *) ((u8 *) (&gUnk_030069D0)))->d[arg1];
  if (t->u[3] < p->h[14])
  {
    f = 0;
  }
  else
  {
    f = 1;
  }
  v = (sub_0803FE5C(t->u[3], c, 1, f) + a->h[15]) + b->h[15];
  if (v < 0)
  {
    v = 0;
  }
  return v;
}

s32 sub_0805A704(s32 arg0, s32 arg1)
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
  typedef struct 
  {
    u16 h[60];
  } I;
  typedef struct 
  {
    s16 h[64];
  } E;
  s32 v;
  s32 f;
  s32 c = ((G *) ((u8 *) (&gUnk_030069D0)))->cur;
  T *t = &((G *) ((u8 *) (&gUnk_030069D0)))->t[c];
  I *p = ((I *) (gUnk_0825C888 + ((s32) (&gUnk_0825C884)))) + t->b[t->cur2];
  E *a = ((E *) (gUnk_0825C88C + ((s32) (&gUnk_0825C884)))) + ((G *) ((u8 *) (&gUnk_030069D0)))->d[arg0];
  E *b = ((E *) (gUnk_0825C88C + ((s32) (&gUnk_0825C884)))) + ((G *) ((u8 *) (&gUnk_030069D0)))->d[arg1];
  if (t->u[4] < p->h[13])
  {
    f = 0;
  }
  else
  {
    f = 1;
  }
  v = (sub_0803FE5C(t->u[4], c, 2, f) + a->h[16]) + b->h[16];
  if (v < 0)
  {
    v = 0;
  }
  return v;
}

s32 sub_0805A7A0(s32 arg0, s32 arg1)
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
  typedef struct 
  {
    u16 h[60];
  } I;
  typedef struct 
  {
    s16 h[64];
  } E;
  s32 v;
  s32 f;
  s32 c = ((G *) ((u8 *) (&gUnk_030069D0)))->cur;
  T *t = &((G *) ((u8 *) (&gUnk_030069D0)))->t[c];
  I *p = ((I *) (gUnk_0825C888 + ((s32) (&gUnk_0825C884)))) + t->b[t->cur2];
  E *a = ((E *) (gUnk_0825C88C + ((s32) (&gUnk_0825C884)))) + ((G *) ((u8 *) (&gUnk_030069D0)))->d[arg0];
  E *b = ((E *) (gUnk_0825C88C + ((s32) (&gUnk_0825C884)))) + ((G *) ((u8 *) (&gUnk_030069D0)))->d[arg1];
  if (t->u[5] < p->h[14])
  {
    f = 0;
  }
  else
  {
    f = 1;
  }
  v = (sub_0803FE5C(t->u[5], c, 3, f) + a->h[17]) + b->h[17];
  if (v < 0)
  {
    v = 0;
  }
  return v;
}

s32 sub_0805A83C(s32 arg0, s32 arg1)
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
  typedef struct 
  {
    s16 h[64];
  } E;
  s32 v;
  s32 c = ((G *) ((u8 *) (&gUnk_030069D0)))->cur;
  T *t = &((G *) ((u8 *) (&gUnk_030069D0)))->t[c];
  E *p = ((E *) (gUnk_0825C88C + ((s32) (&gUnk_0825C884)))) + ((G *) ((u8 *) (&gUnk_030069D0)))->d[arg0];
  E *q = ((E *) (gUnk_0825C88C + ((s32) (&gUnk_0825C884)))) + ((G *) ((u8 *) (&gUnk_030069D0)))->d[arg1];
  v = (((s16 (*)(s32, s32)) sub_0803EF68)(c, t->u[0]) + p->h[18]) + q->h[18];
  if (v < 0)
  {
    v = 0;
  }
  if (v > 999)
  {
    v = 999;
  }
  return v;
}

INCLUDE_ASM("asm/nonmatchings/code_0805A5AC", sub_0805A8BC);

INCLUDE_ASM("asm/nonmatchings/code_0805A5AC", sub_0805AAC4);

INCLUDE_ASM("asm/nonmatchings/code_0805A5AC", sub_0805B8FC);

void sub_0805B934(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  if (arg3 == 0)
  {
    sub_08052A88(arg2, 0xB, arg0, arg1, 0x80004000, arg3);
    sub_08052A88(arg2 + 8, 0xB, arg0 + 0x20, arg1, 0x40000000, arg3);
    sub_08052A88(arg2 + 0xC, 0xB, arg0 + 0x30, arg1, 0x80004000, arg3);
    return;
  }
  sub_08052A88(arg2, 0xA, arg0, arg1, 0x80004000, 0);
  sub_08052A88(arg2 + 8, 0xA, arg0 + 0x20, arg1, 0x40000000, 0);
  sub_08052A88(arg2 + 0xC, 0xA, arg0 + 0x30, arg1, 0x80004000, 0);
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05B9E8;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_05B9E8 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E[8]; s16 x43E; } G_05B9E8;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; } P_05B9E8;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_05B9E8;

void sub_0805B9E8(s32 n)
{ G_05B9E8 *g = &(*(G_05B9E8 *) &gUnk_030069D0);
  if ((*(K_05B9E8 *) &gUnk_03005F60).rep & 0x40) {
    if (--g->xA >= 0 || (*(G_05B9E8 *) &gUnk_030069D0).x284 > 0) m4aSongNumStart(0x78);
    if ((*(G_05B9E8 *) &gUnk_030069D0).xA < 0) { if ((*(G_05B9E8 *) &gUnk_030069D0).x284 > 0) (*(G_05B9E8 *) &gUnk_030069D0).x284--; (*(G_05B9E8 *) &gUnk_030069D0).xA = 0; }
  } else if ((*(K_05B9E8 *) &gUnk_03005F60).rep & 0x80) {
    g->xA++;
    if (g->xA + g->x284 <= n - 1) m4aSongNumStart(0x78);
    if (g->xA > n - 1) g->xA = n - 1;
    if (g->xA > 4) { if (g->x284 + 5 < n) g->x284++; g->xA = 4; }
  }
  if ((*(K_05B9E8 *) &gUnk_03005F60).press & 0x10) {
    if ((*(G_05B9E8 *) &gUnk_030069D0).x284 + 5 < n) m4aSongNumStart(0x78);
    (*(G_05B9E8 *) &gUnk_030069D0).x284 += 5;
    if ((*(G_05B9E8 *) &gUnk_030069D0).x284 + 5 > n) { (*(G_05B9E8 *) &gUnk_030069D0).x284 = n - 5; if ((*(G_05B9E8 *) &gUnk_030069D0).x284 < 0) (*(G_05B9E8 *) &gUnk_030069D0).x284 = 0; }
  } else if ((*(K_05B9E8 *) &gUnk_03005F60).press & 0x20) {
    if ((*(G_05B9E8 *) &gUnk_030069D0).x284 > 0) m4aSongNumStart(0x78);
    (*(G_05B9E8 *) &gUnk_030069D0).x284 -= 5;
    if ((*(G_05B9E8 *) &gUnk_030069D0).x284 < 0) (*(G_05B9E8 *) &gUnk_030069D0).x284 = 0;
  }
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05BB30;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_05BB30 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286[5]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; } G_05BB30;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; } P_05BB30;

void sub_0805BB30(s32 arg0)
{
  s32 y; s32 t;
  if ((*(G_05BB30 *) &gUnk_030069D0).x284 > 0) sub_08052A88(0x1C4, 9, 0x70, 0x39, 0x4000, 0);
  if ((*(G_05BB30 *) &gUnk_030069D0).x284 + 5 < arg0) sub_08052A88(0x1C4, 9, 0x70, 0x90, 0x20004000, 0);
  y = (*(G_05BB30 *) &gUnk_030069D0).xA * 16 + 0x38;
  t = ((*(G_05BB30 *) &gUnk_030069D0).p426 >> 1) & 7;
  if (t > 4) t = 8 - t;
  if ((*(G_05BB30 *) &gUnk_030069D0).x10 == 4 || (*(G_05BB30 *) &gUnk_030069D0).x10 == 7 || (*(G_05BB30 *) &gUnk_030069D0).x10 == 10 || (*(G_05BB30 *) &gUnk_030069D0).x10 == 13 || (*(G_05BB30 *) &gUnk_030069D0).x10 == 14 || (*(G_05BB30 *) &gUnk_030069D0).x10 == 15) {
    t = 0;
    sub_080564CC(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[33]), 15, 0, 1);
  } else {
    sub_080564CC(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[33]), 15, gUnk_0825298A[DivRem((*(G_05BB30 *) &gUnk_030069D0).p426 >> 3, 6)], 1);
  }
  sub_08052A88(0x25E, 15, 0x58 - t, y + 13, 0x80004000, 0);
  sub_08052A88(0x266, 15, 0x78 - t, y + 13, 0x80004000, 0);
  sub_08052A88(0x266, 15, 0x98 - t, y + 13, 0x80004000, 0);
  sub_08052A88(0x266, 15, 0xB8 - t, y + 13, 0x80004000, 0);
  sub_08052A88(0x266, 15, 0xD8 - t, y + 13, 0x80004000, 0);
}

INCLUDE_ASM("asm/nonmatchings/code_0805A5AC", sub_0805BC90);

void sub_0805BF50(void)
{
  u8 *temp_r5;
  temp_r5 = gUnk_0828FD30 + ((u8 *) (&gUnk_0828FD20));
  sub_0804E760(temp_r5, 0x14A, 0xE, 6, 0U, 0);
  temp_r5 = gUnk_0828FDD0 + ((u8 *) (&gUnk_0828FD20));
  sub_080564CC(temp_r5 + M2C_FIELD(temp_r5 + 0x4, s32 *, 0x0), 0xB, 0, 1);
  sub_080564CC(temp_r5 + M2C_FIELD(temp_r5, s32 *, 4), 0xA, 1, 1);
  gUnk_030069D0.unk_10 = 1;
}

INCLUDE_ASM("asm/nonmatchings/code_0805A5AC", sub_0805BFB0);

void sub_0805C1D8(void)
{
  sub_0804E760(gUnk_0828FD2C + ((u8 *) (&gUnk_0828FD20)), 1, 0xE, 6, 0, 0);
  gUnk_030069D0.unk_10 = 3;
  gUnk_030069D0.unk_0A = 0;
  gUnk_030069D0.unk_284 = 0;
}

INCLUDE_ASM("asm/nonmatchings/code_0805A5AC", sub_0805C218);

INCLUDE_ASM("asm/nonmatchings/code_0805A5AC", sub_0805C478);

void sub_0805C7B8(void)
{
  sub_0804E760(gUnk_0828FD2C + ((u8 *) (&gUnk_0828FD20)), 1, 0xE, 6, 0, 0);
  gUnk_030069D0.unk_10 = 6;
  gUnk_030069D0.unk_0A = 0;
  gUnk_030069D0.unk_284 = 0;
}

INCLUDE_ASM("asm/nonmatchings/code_0805A5AC", sub_0805C7F8);

INCLUDE_ASM("asm/nonmatchings/code_0805A5AC", sub_0805CA68);

void sub_0805CDAC(void)
{
  sub_0804E760(gUnk_0828FD2C + ((u8 *) (&gUnk_0828FD20)), 1, 0xE, 6, 0, 0);
  gUnk_030069D0.unk_10 = 9;
  gUnk_030069D0.unk_0A = 0;
  gUnk_030069D0.unk_284 = 0;
}

INCLUDE_ASM("asm/nonmatchings/code_0805A5AC", sub_0805CDEC);

INCLUDE_ASM("asm/nonmatchings/code_0805A5AC", sub_0805D08C);

void sub_0805D400(void)
{
  sub_0804E760(gUnk_0828FD2C + ((u8 *) (&gUnk_0828FD20)), 1, 0xE, 6, 0, 0);
  gUnk_030069D0.unk_10 = 0xC;
  gUnk_030069D0.unk_0A = 0;
  gUnk_030069D0.unk_284 = 0;
}

INCLUDE_ASM("asm/nonmatchings/code_0805A5AC", sub_0805D440);

INCLUDE_ASM("asm/nonmatchings/code_0805A5AC", sub_0805D7D0);

INCLUDE_ASM("asm/nonmatchings/code_0805A5AC", sub_0805DABC);

INCLUDE_ASM("asm/nonmatchings/code_0805A5AC", sub_0805DDF8);

void sub_0805E120(void)
{
  sub_0804E760(gUnk_0828FD2C + ((u8 *) (&gUnk_0828FD20)), 1, 0xE, 6, 0, 0);
  gUnk_030069D0.unk_10 = 0x11;
  gUnk_030069D0.unk_0A = 0;
  gUnk_030069D0.unk_284 = 0;
}

INCLUDE_ASM("asm/nonmatchings/code_0805A5AC", sub_0805E160);

INCLUDE_ASM("asm/nonmatchings/code_0805A5AC", sub_0805E3B4);

INCLUDE_ASM("asm/nonmatchings/code_0805A5AC", sub_0805E7D8);

void sub_0805E8DC(void *arg0)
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
  T *t = arg0;
  s32 i;
  for (i = 0; i < t->n; i++)
  {
    ((G *) ((u8 *) (&gUnk_030069D0)))->list[i] = i;
  }

  ((G *) ((u8 *) (&gUnk_030069D0)))->cnt = t->n;
  sub_0805A04C(((G *) ((u8 *) (&gUnk_030069D0)))->list, 0, ((G *) ((u8 *) (&gUnk_030069D0)))->cnt - 1, ((G *) ((u8 *) (&gUnk_030069D0)))->cur);
  for (i = 0; i < t->n; i++)
  {
    if (((G *) ((u8 *) (&gUnk_030069D0)))->list[i] == t->cur)
    {
      ((G *) ((u8 *) (&gUnk_030069D0)))->xC = i;
      break;
    }
  }

}

void sub_0805E964(void *arg0)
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
  T *t = arg0;
  s32 i;
  for (i = 0; i < t->n2; i++)
  {
    ((G *) ((u8 *) (&gUnk_030069D0)))->list[i] = i;
  }

  ((G *) ((u8 *) (&gUnk_030069D0)))->cnt = t->n2;
  sub_0805A264(((G *) ((u8 *) (&gUnk_030069D0)))->list, 0, ((G *) ((u8 *) (&gUnk_030069D0)))->cnt - 1, ((G *) ((u8 *) (&gUnk_030069D0)))->cur);
  for (i = 0; i < t->n2; i++)
  {
    if (((G *) ((u8 *) (&gUnk_030069D0)))->list[i] == t->cur2)
    {
      ((G *) ((u8 *) (&gUnk_030069D0)))->xE = i;
      break;
    }
  }

}

INCLUDE_ASM("asm/nonmatchings/code_0805A5AC", sub_0805E9FC);

INCLUDE_ASM("asm/nonmatchings/code_0805A5AC", sub_0805ECD8);

INCLUDE_ASM("asm/nonmatchings/code_0805A5AC", sub_0805FEC4);

INCLUDE_ASM("asm/nonmatchings/code_0805A5AC", sub_080601D4);

INCLUDE_ASM("asm/nonmatchings/code_0805A5AC", sub_08060344);

INCLUDE_ASM("asm/nonmatchings/code_0805A5AC", sub_080605E4);

void sub_080607A0(void)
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
    u16 x8;
    u16 xA;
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
    u16 p426;
    u16 x428;
    u16 x42A;
    u16 x42C;
  } G;
  sub_0805644C((u8 *) (&gUnk_020316C0));
  if (((G *) ((u8 *) (&gUnk_030069D0)))->x428 & 0x40)
  {
    sub_0805646C(7, 9, 18, 2, 0x272, 2);
  }
  else
  {
    if (((G *) ((u8 *) (&gUnk_030069D0)))->x428 & 0x100)
    {
      sub_0805646C(7, 9, 16, 2, 0x2F6, 2);
    }
    else
    {
      sub_0805646C(8, 9, 16, 2, 0x252, 2);
    }
  }
  if (gUnk_03005F60.unk_0A & 0xF3)
  {
    m4aMPlayFadeIn(gUnk_0203FB60, 3);
    m4aSongNumStart(0x26F);
    if (((G *) ((u8 *) (&gUnk_030069D0)))->x428 & 8)
    {
      ((G *) ((u8 *) (&gUnk_030069D0)))->x = 0;
      ((G *) ((u8 *) (&gUnk_030069D0)))->x8 = 2;
    }
    else
    {
      sub_0804F228();
    }
  }
  sub_08056438((u8 *) (&gUnk_020316C0), 7);
}

void sub_08060874(void)
{
  sub_08056924();
  sub_08056944();
}

void sub_08060884(void)
{
  if (((s32) gUnk_030069D0.unk_284) > 0)
  {
    sub_08052A88(0x1C4, 0xA, 0x34, 0x13, 0x4000, 0);
  }
  if (((s32) (gUnk_030069D0.unk_284 + 5)) < ((s32) gUnk_03006E10.unk_184))
  {
    sub_08052A88(0x1C4, 0xA, 0x34, 0x65, 0x20004000, 0);
  }
}

INCLUDE_ASM("asm/nonmatchings/code_0805A5AC", sub_080608F0);
