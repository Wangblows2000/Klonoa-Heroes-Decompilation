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
  I *p = ((I *) ((*((s32 *) (&gUnk_0825C884))) + ((s32) (&(*((s32 *) (&gUnk_0825C884))))))) + t->a[t->cur];
  E *a = ((E *) (gUnk_0825C88C + ((s32) (&(*((s32 *) (&gUnk_0825C884))))))) + ((G *) ((u8 *) (&gUnk_030069D0)))->d[arg0];
  E *b = ((E *) (gUnk_0825C88C + ((s32) (&(*((s32 *) (&gUnk_0825C884))))))) + ((G *) ((u8 *) (&gUnk_030069D0)))->d[arg1];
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
  I *p = ((I *) ((*((s32 *) (&gUnk_0825C884))) + ((s32) (&(*((s32 *) (&gUnk_0825C884))))))) + t->a[t->cur];
  E *a = ((E *) (gUnk_0825C88C + ((s32) (&(*((s32 *) (&gUnk_0825C884))))))) + ((G *) ((u8 *) (&gUnk_030069D0)))->d[arg0];
  E *b = ((E *) (gUnk_0825C88C + ((s32) (&(*((s32 *) (&gUnk_0825C884))))))) + ((G *) ((u8 *) (&gUnk_030069D0)))->d[arg1];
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
  I *p = ((I *) (gUnk_0825C888 + ((s32) (&(*((s32 *) (&gUnk_0825C884))))))) + t->b[t->cur2];
  E *a = ((E *) (gUnk_0825C88C + ((s32) (&(*((s32 *) (&gUnk_0825C884))))))) + ((G *) ((u8 *) (&gUnk_030069D0)))->d[arg0];
  E *b = ((E *) (gUnk_0825C88C + ((s32) (&(*((s32 *) (&gUnk_0825C884))))))) + ((G *) ((u8 *) (&gUnk_030069D0)))->d[arg1];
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
  I *p = ((I *) (gUnk_0825C888 + ((s32) (&(*((s32 *) (&gUnk_0825C884))))))) + t->b[t->cur2];
  E *a = ((E *) (gUnk_0825C88C + ((s32) (&(*((s32 *) (&gUnk_0825C884))))))) + ((G *) ((u8 *) (&gUnk_030069D0)))->d[arg0];
  E *b = ((E *) (gUnk_0825C88C + ((s32) (&(*((s32 *) (&gUnk_0825C884))))))) + ((G *) ((u8 *) (&gUnk_030069D0)))->d[arg1];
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
  E *p = ((E *) (gUnk_0825C88C + ((s32) (&(*((s32 *) (&gUnk_0825C884))))))) + ((G *) ((u8 *) (&gUnk_030069D0)))->d[arg0];
  E *q = ((E *) (gUnk_0825C88C + ((s32) (&(*((s32 *) (&gUnk_0825C884))))))) + ((G *) ((u8 *) (&gUnk_030069D0)))->d[arg1];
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

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05A8BC;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_05A8BC t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E[5]; u32 x438; u16 x43C; s16 x43E; } G_05A8BC;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u16 x18C[5]; s16 x196; } P_05A8BC;
typedef volatile u32 vu32_05A8BC;

void sub_0805A8BC(void)
{
  u8 *p;
  sub_080550D8(0x04000000, 0x1360);
  sub_080550D8(0x04000008, 0x704);
  sub_080550D8(0x0400000A, 0x605);
  { vu32_05A8BC tmp = 0; CpuSet((void *)&tmp, (void *)(0x06003800), 0x05000000 | (0x200)); }; { vu32_05A8BC tmp = 0; CpuSet((void *)&tmp, (void *)(0x06003000), 0x05000000 | (0x200)); }; { vu32_05A8BC tmp = 0; CpuSet((void *)&tmp, (void *)(0x06004000), 0x05000000 | (8)); };
  p = ((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[5]);
  sub_080564CC(p, 14, 0, 0); sub_080564CC(p, 15, 1, 0); sub_0804E594(p, 0x4020, 1); sub_0804E760(p, 1, 14, 6, 0, 0);
  p = ((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[8]); sub_0804E594(p, 0x7340, 1);
  p = ((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[9]); sub_0804E594(p, 0x7700, 1);
  sub_080564CC(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[37]), 10, 3, 1);
  p = ((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[33]); sub_080564CC(p, 6, 0, 1); sub_080564F4(p, 0x14240);
  p = ((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[34]); sub_080564F4(p, 0x14340);
  p = ((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[35]); sub_080564CC(p, 7, 0, 1); sub_080564F4(p, 0x14440);
  p = ((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[36]); sub_080564F4(p, 0x14540);
  sub_08055E50(); sub_08057020();
  sub_080564CC(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[16]), 0, 0, 0); sub_080564CC(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[16]), 1, 1, 0);
  sub_080564CC(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[21]), 3, 0, 0); sub_080564CC(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[21]), 4, 1, 0);
  sub_080564CC(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[22]), 6, 0, 0); sub_080564CC(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[22]), 7, 1, 0); sub_080564CC(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[22]), 8, 2, 0); sub_080564CC(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[22]), 2, 7, 0);
  (*(G_05A8BC *) &gUnk_030069D0).x8 = 0; (*(G_05A8BC *) &gUnk_030069D0).x284 = 0; (*(G_05A8BC *) &gUnk_030069D0).x23E[34] = 0; (*(G_05A8BC *) &gUnk_030069D0).x = 5;
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05AAC4;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_05AAC4 t[3]; u16 dn; u16 d[30]; u16 x23E[34]; s16 x282; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_05AAC4;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u16 x18C[3]; s16 x192[2]; s16 x196; } P_05AAC4;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_05AAC4;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_05AAC4;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_05AAC4;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_05AAC4;
typedef struct { u8 p[0xF9]; s8 xF9; u16 xFA; u16 xFC; u16 xFE; } S3_05AAC4;

void sub_0805AAC4(void)
{
  u16 list[64]; s16 a, b; u16 c; s16 a2, b2; u16 c2; s32 d, d2; T_05AAC4 *t; s32 n, i, k, y, v, w; u16 * q;
  sub_080557FC((s32)((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[5]));
  sub_0805644C((s32)((u8 *) &gUnk_020316C0));
  n = 0;
  list[n++] = 0;
  for (i = 1; i < (*(G_05AAC4 *) &gUnk_030069D0).dn; i++) {
    t = (*(G_05AAC4 *) &gUnk_030069D0).t;
    if (i == t->c[0] || i == t->c[1]) continue;
    t = &(*(G_05AAC4 *) &gUnk_030069D0).t[1];
    if (i == t->c[0] || i == t->c[1]) continue;
    t = &(*(G_05AAC4 *) &gUnk_030069D0).t[2];
    if (i == t->c[0] || i == t->c[1]) continue;
    list[n++] = i;
  }
  sub_0805A474(list, 1, n - 1);
  t = &(*(G_05AAC4 *) &gUnk_030069D0).t[(*(G_05AAC4 *) &gUnk_030069D0).cur];
  if ((*(G_05AAC4 *) &gUnk_030069D0).x8 <= 1) {
    sub_080564CC(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[33]), 6, gUnk_0825297C[DivRem((*(G_05AAC4 *) &gUnk_030069D0).p426 >> 3, 6)], 1);
    sub_080564CC(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[35]), 7, 0, 1);
  } else {
    sub_080564CC(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[33]), 6, 0, 1);
    sub_080564CC(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[35]), 7, gUnk_0825297C[DivRem((*(G_05AAC4 *) &gUnk_030069D0).p426 >> 3, 6)], 1);
  }
  if ((*(G_05AAC4 *) &gUnk_030069D0).x8 <= 1 && ((*(K_05AAC4 *) &gUnk_03005F60).press & 2)) {
    m4aSongNumStart(0x26F);
    if ((*(G_05AAC4 *) &gUnk_030069D0).x428 & 0x80) (*(G_05AAC4 *) &gUnk_030069D0).x = 8;
    else if ((*(G_05AAC4 *) &gUnk_030069D0).x428 & 8) { ((void (*)(s32, s16 *, s16 *, u16 *, s32 *)) sub_0803EF94)((*(G_05AAC4 *) &gUnk_030069D0).cur, &a, &b, &c, &d); (*(G_05AAC4 *) &gUnk_030069D0).x43C = c; (*(G_05AAC4 *) &gUnk_030069D0).x438 = d; (*(G_05AAC4 *) &gUnk_030069D0).x = 0; (*(G_05AAC4 *) &gUnk_030069D0).x8 = 0; return; }
    else { sub_0804F228(); return; }
  }
  if (((*(G_05AAC4 *) &gUnk_030069D0).x428 & 7) != 1 && ((*(G_05AAC4 *) &gUnk_030069D0).x428 & 7) != 2 && ((*(G_05AAC4 *) &gUnk_030069D0).x428 & 7) != 4) {
    if ((*(S3_05AAC4 *) &gUnk_03003670).xF9 == 0) sub_0805646C(0, 19, 15, 1, 0x19A, 14);
    else sub_0805646C(15, 19, 15, 1, 0x1C7, 14);
  }
  if ((*(S3_05AAC4 *) &gUnk_03003670).xF9 == 0) sub_0805646C(15, 19, 15, 1, 0x1A9, 14);
  else sub_0805646C(0, 19, 15, 1, 0x1B8, 14);
  if ((*(G_05AAC4 *) &gUnk_030069D0).x8 <= 1) {
    if ((*(K_05AAC4 *) &gUnk_03005F60).press & 0x40) { m4aSongNumStart(0x78); (*(G_05AAC4 *) &gUnk_030069D0).x282--; if ((*(G_05AAC4 *) &gUnk_030069D0).x282 < 0) (*(G_05AAC4 *) &gUnk_030069D0).x282 = 1; }
    else if ((*(K_05AAC4 *) &gUnk_03005F60).press & 0x80) { m4aSongNumStart(0x78); (*(G_05AAC4 *) &gUnk_030069D0).x282++; if ((*(G_05AAC4 *) &gUnk_030069D0).x282 > 1) (*(G_05AAC4 *) &gUnk_030069D0).x282 = 0; }
    if ((*(K_05AAC4 *) &gUnk_03005F60).press & 1) { m4aSongNumStart(0x79); (*(G_05AAC4 *) &gUnk_030069D0).x8 = 2; }
  } else {
    if ((*(K_05AAC4 *) &gUnk_03005F60).rep & 0x40) {
      (*(G_05AAC4 *) &gUnk_030069D0).x8--;
      if (n > 0 && ((*(G_05AAC4 *) &gUnk_030069D0).x8 > 1 || (*(G_05AAC4 *) &gUnk_030069D0).x284 > 0)) m4aSongNumStart(0x78);
      if ((*(G_05AAC4 *) &gUnk_030069D0).x8 <= 1) { if ((*(G_05AAC4 *) &gUnk_030069D0).x284 > 0) (*(G_05AAC4 *) &gUnk_030069D0).x284--; (*(G_05AAC4 *) &gUnk_030069D0).x8 = 2; }
    } else if ((*(K_05AAC4 *) &gUnk_03005F60).rep & 0x80) {
      (*(G_05AAC4 *) &gUnk_030069D0).x8++;
      if (n > 0 && (*(G_05AAC4 *) &gUnk_030069D0).x8 + (*(G_05AAC4 *) &gUnk_030069D0).x284 <= n + 1) m4aSongNumStart(0x78);
      if ((*(G_05AAC4 *) &gUnk_030069D0).x8 + (*(G_05AAC4 *) &gUnk_030069D0).x284 > n + 1) (*(G_05AAC4 *) &gUnk_030069D0).x8 = n - (s16)((*(G_05AAC4 *) &gUnk_030069D0).x284 - 1);
      if ((*(G_05AAC4 *) &gUnk_030069D0).x8 > 5) { if ((*(G_05AAC4 *) &gUnk_030069D0).x284 + 4 < n) (*(G_05AAC4 *) &gUnk_030069D0).x284++; (*(G_05AAC4 *) &gUnk_030069D0).x8 = 5; }
    }
    if (n > 4) {
      if ((*(K_05AAC4 *) &gUnk_03005F60).press & 0x10) {
        if (n > 0 && (*(G_05AAC4 *) &gUnk_030069D0).x284 + 4 < n) m4aSongNumStart(0x78);
        (*(G_05AAC4 *) &gUnk_030069D0).x284 += 4;
        if ((*(G_05AAC4 *) &gUnk_030069D0).x284 + 4 > n) (*(G_05AAC4 *) &gUnk_030069D0).x284 = n - 4;
      } else if ((*(K_05AAC4 *) &gUnk_03005F60).press & 0x20) {
        if (n > 0 && (*(G_05AAC4 *) &gUnk_030069D0).x284 > 0) m4aSongNumStart(0x78);
        (*(G_05AAC4 *) &gUnk_030069D0).x284 -= 4;
        if ((*(G_05AAC4 *) &gUnk_030069D0).x284 < 0) (*(G_05AAC4 *) &gUnk_030069D0).x284 = 0;
      }
    }
    if ((*(K_05AAC4 *) &gUnk_03005F60).press & 2) { (*(G_05AAC4 *) &gUnk_030069D0).x8 = 0; m4aSongNumStart(0x26F); }
    if ((*(K_05AAC4 *) &gUnk_03005F60).press & 1) { m4aSongNumStart(0x7D); t->c[(*(G_05AAC4 *) &gUnk_030069D0).x282] = list[(*(G_05AAC4 *) &gUnk_030069D0).x284 + (*(G_05AAC4 *) &gUnk_030069D0).x8 - 2]; (*(G_05AAC4 *) &gUnk_030069D0).x8 = 0; sub_0803E190((*(G_05AAC4 *) &gUnk_030069D0).cur); }
  }
  if ((*(G_05AAC4 *) &gUnk_030069D0).x284 > 0) sub_08052A88(0x1C4, 10, 104, 49, 0x4000, 0);
  if ((*(G_05AAC4 *) &gUnk_030069D0).x284 + 4 < n) sub_08052A88(0x1C4, 10, 104, 120, 0x20004000, 0);
  y = (*(G_05AAC4 *) &gUnk_030069D0).x282 * 24;
  if ((*(G_05AAC4 *) &gUnk_030069D0).x8 <= 1) { k = ((*(G_05AAC4 *) &gUnk_030069D0).p426 >> 1) & 7; if (k > 4) k = 8 - k; } else k = 0;
  sub_08052A88(0x212, 6, 88 - k, y + 13, 0x80004000, 0);
  sub_08052A88(0x21A, 6, 120 - k, y + 13, 0x80004000, 0);
  sub_08052A88(0x21A, 6, 152 - k, y + 13, 0x80004000, 0);
  sub_08052A88(0x21A, 6, 184 - k, y + 13, 0x80004000, 0);
  sub_08052A88(0x21A, 6, 216 - k, y + 13, 0x80004000, 0);
  if ((*(G_05AAC4 *) &gUnk_030069D0).x8 <= 1) sub_0805712C(13, 16, (u16 *)(((A_05AAC4 *)(((s32 *)0x0825C884)[2] + 0x0825C884) + (*(G_05AAC4 *) &gUnk_030069D0).d[t->c[(*(G_05AAC4 *) &gUnk_030069D0).x282]])->c), (s32)((u8 *) &gUnk_020316C0), 1, 0x246, 17);
  else {
    k = ((*(G_05AAC4 *) &gUnk_030069D0).p426 >> 1) & 7; if (k > 4) k = 8 - k;
    { s32 z = (*(G_05AAC4 *) &gUnk_030069D0).x8 * 16;
    sub_08052A88(0x222, 7, 92 - k, z + 29, 0x80004000, 0);
    sub_08052A88(0x22A, 7, 124 - k, z + 29, 0x80004000, 0);
    sub_08052A88(0x22A, 7, 156 - k, z + 29, 0x80004000, 0);
    sub_08052A88(0x22A, 7, 188 - k, z + 29, 0x80004000, 0);
    sub_08052A88(0x22A, 7, 220 - k, z + 29, 0x80004000, 0); }
    sub_0805712C(13, 16, (u16 *)(((A_05AAC4 *)(((s32 *)0x0825C884)[2] + 0x0825C884) + (*(G_05AAC4 *) &gUnk_030069D0).d[list[(*(G_05AAC4 *) &gUnk_030069D0).x284 + (*(G_05AAC4 *) &gUnk_030069D0).x8 - 2]])->c), (s32)((u8 *) &gUnk_020316C0), 1, 0x246, 17);
  }
  for (i = 0; i < 2; i++) if (t->c[i] >= 0) { q = ((I_05AAC4 *)((A_05AAC4 *)(((s32 *)0x0825C884)[2] + 0x0825C884) + (*(G_05AAC4 *) &gUnk_030069D0).d[t->c[i]]))->h; sub_0805712C(17, 1 + i * 3, (u16 *)(q), (s32)((u8 *) &gUnk_020316C0), 1, i * 16 + 0x1E6, 16); }
  sub_08055834(0x3F40, t->c[0], 9);
  sub_08055834(0x3FC0, t->c[1], 15);
  sub_08052A88(0x1FA, 9, 104, 8, 0x40000000, 0);
  sub_08052A88(0x1FE, 15, 104, 32, 0x40000000, 0);
  for (i = 0; i < 4 && i + (*(G_05AAC4 *) &gUnk_030069D0).x284 < n; i++) {
{ v = i * 16 + 0x206;
    q = ((I_05AAC4 *)((A_05AAC4 *)(((s32 *)0x0825C884)[2] + 0x0825C884) + (*(G_05AAC4 *) &gUnk_030069D0).d[list[i + (*(G_05AAC4 *) &gUnk_030069D0).x284]]))->h;
sub_0805712C(17, 7 + i * 2, (u16 *)(q), (s32)((u8 *) &gUnk_020316C0), 1, v, 17); }
    sub_08055834(0x4040 + i * 128, list[i + (*(G_05AAC4 *) &gUnk_030069D0).x284], i + 11);
    sub_08052A88((0x4040 + i * 128) >> 5, i + 11, 104, 56 + i * 16, 0x40000000, 0);
  }
  sub_08052BCC(0, 0, 16, 0xC0000000, 1);
  sub_08052BCC(0x80, 0x40, 16, 0xC0008000, 1);
  sub_08052BCC(0xC0, 0, 80, 0xC0004000, 1);
  sub_08052BCC(0x100, 0x40, 80, 0x80000000, 1);
  sub_08052A88(0x120, 8, 0, 0, 0x40000000, 0);
  sub_08052A88(0x124, 8, 16, 0, 0x40000000, 0);
  sub_08052A88(0x128, 8, 32, 0, 0x40000000, 0);
  sub_08052A88(0x12C, 8, 0, 16, 0x4000, 0);
  sub_08052A88(0x12E, 8, 16, 16, 0x4000, 0);
  sub_08052A88(0x130, 8, 32, 16, 0x4000, 0);
  sub_0805A5AC();
  sub_0805517C();
  sub_08057300(t->u[0], 7, 0, (s32)((u8 *) &gUnk_020316C0), 19);
  ((void (*)(s32, s16 *, s16 *, u16 *, s32 *)) sub_0803EF94)((*(G_05AAC4 *) &gUnk_030069D0).cur, &a2, &b2, &c2, &d2);
  sub_0805646C(1, 3, 3, 1, 0x12B, 2);
  sub_08057300(a2, 4, 3, (s32)((u8 *) &gUnk_020316C0), 2);
  sub_08057300(0, 7, 3, (s32)((u8 *) &gUnk_020316C0), 34);
  sub_08057300(b2, 8, 3, (s32)((u8 *) &gUnk_020316C0), 0x402);
  v = sub_0805A5E4(t->c[0], t->c[1]);
  sub_08057300(v, 5, 14, (s32)((u8 *) &gUnk_020316C0), 6);
  if ((*(G_05AAC4 *) &gUnk_030069D0).x8 > 1) {
    w = sub_0805A5E4(list[(*(G_05AAC4 *) &gUnk_030069D0).x284 + (*(G_05AAC4 *) &gUnk_030069D0).x8 - 2], t->c[(*(G_05AAC4 *) &gUnk_030069D0).x282 ^ 1]);
    sub_08057300(0, 8, 14, (s32)((u8 *) &gUnk_020316C0), 70);
    if (w > v) sub_08057300(w, 9, 14, (s32)((u8 *) &gUnk_020316C0), 7);
    else if (w < v) sub_08057300(w, 9, 14, (s32)((u8 *) &gUnk_020316C0), 8);
    else sub_08057300(w, 9, 14, (s32)((u8 *) &gUnk_020316C0), 6);
  }
  v = sub_0805A674(t->c[0], t->c[1]);
  sub_08057300(v, 5, 15, (s32)((u8 *) &gUnk_020316C0), 6);
  if ((*(G_05AAC4 *) &gUnk_030069D0).x8 > 1) {
    w = sub_0805A674(list[(*(G_05AAC4 *) &gUnk_030069D0).x284 + (*(G_05AAC4 *) &gUnk_030069D0).x8 - 2], t->c[(*(G_05AAC4 *) &gUnk_030069D0).x282 ^ 1]);
    sub_08057300(0, 8, 15, (s32)((u8 *) &gUnk_020316C0), 70);
    if (w > v) sub_08057300(w, 9, 15, (s32)((u8 *) &gUnk_020316C0), 7);
    else if (w < v) sub_08057300(w, 9, 15, (s32)((u8 *) &gUnk_020316C0), 8);
    else sub_08057300(w, 9, 15, (s32)((u8 *) &gUnk_020316C0), 6);
  }
  v = sub_0805A704(t->c[0], t->c[1]);
  sub_08057300(v, 5, 16, (s32)((u8 *) &gUnk_020316C0), 6);
  if ((*(G_05AAC4 *) &gUnk_030069D0).x8 > 1) {
    w = sub_0805A704(list[(*(G_05AAC4 *) &gUnk_030069D0).x284 + (*(G_05AAC4 *) &gUnk_030069D0).x8 - 2], t->c[(*(G_05AAC4 *) &gUnk_030069D0).x282 ^ 1]);
    sub_08057300(0, 8, 16, (s32)((u8 *) &gUnk_020316C0), 70);
    if (w > v) sub_08057300(w, 9, 16, (s32)((u8 *) &gUnk_020316C0), 7);
    else if (w < v) sub_08057300(w, 9, 16, (s32)((u8 *) &gUnk_020316C0), 8);
    else sub_08057300(w, 9, 16, (s32)((u8 *) &gUnk_020316C0), 6);
  }
  v = sub_0805A7A0(t->c[0], t->c[1]);
  sub_08057300(v, 5, 17, (s32)((u8 *) &gUnk_020316C0), 6);
  if ((*(G_05AAC4 *) &gUnk_030069D0).x8 > 1) {
    w = sub_0805A7A0(list[(*(G_05AAC4 *) &gUnk_030069D0).x284 + (*(G_05AAC4 *) &gUnk_030069D0).x8 - 2], t->c[(*(G_05AAC4 *) &gUnk_030069D0).x282 ^ 1]);
    sub_08057300(0, 8, 17, (s32)((u8 *) &gUnk_020316C0), 70);
    if (w > v) sub_08057300(w, 9, 17, (s32)((u8 *) &gUnk_020316C0), 7);
    else if (w < v) sub_08057300(w, 9, 17, (s32)((u8 *) &gUnk_020316C0), 8);
    else sub_08057300(w, 9, 17, (s32)((u8 *) &gUnk_020316C0), 6);
  }
  v = sub_0805A83C(t->c[0], t->c[1]);
  sub_08057300(v, 5, 18, (s32)((u8 *) &gUnk_020316C0), 6);
  if ((*(G_05AAC4 *) &gUnk_030069D0).x8 > 1) {
    w = sub_0805A83C(list[(*(G_05AAC4 *) &gUnk_030069D0).x284 + (*(G_05AAC4 *) &gUnk_030069D0).x8 - 2], t->c[(*(G_05AAC4 *) &gUnk_030069D0).x282 ^ 1]);
    sub_08057300(0, 8, 18, (s32)((u8 *) &gUnk_020316C0), 70);
    if (w > v) sub_08057300(w, 9, 18, (s32)((u8 *) &gUnk_020316C0), 7);
    else if (w < v) sub_08057300(w, 9, 18, (s32)((u8 *) &gUnk_020316C0), 8);
    else sub_08057300(w, 9, 18, (s32)((u8 *) &gUnk_020316C0), 6);
  }
  if ((*(K_05AAC4 *) &gUnk_03005F60).press & (*(S3_05AAC4 *) &gUnk_03003670).xFE) { (*(G_05AAC4 *) &gUnk_030069D0).x = 6; m4aSongNumStart(0x81); }
  if (((*(G_05AAC4 *) &gUnk_030069D0).x428 & 7) != 1 && ((*(G_05AAC4 *) &gUnk_030069D0).x428 & 7) != 2 && ((*(G_05AAC4 *) &gUnk_030069D0).x428 & 7) != 4) {
    if ((*(K_05AAC4 *) &gUnk_03005F60).press & (*(S3_05AAC4 *) &gUnk_03003670).xFC) {
      (*(G_05AAC4 *) &gUnk_030069D0).cur++;
      m4aSongNumStart(0x277);
      (*(G_05AAC4 *) &gUnk_030069D0).cur = DivRem((*(G_05AAC4 *) &gUnk_030069D0).cur, 3);
      if ((*(G_05AAC4 *) &gUnk_030069D0).cur == 0 && !((*(G_05AAC4 *) &gUnk_030069D0).x428 & 1)) (*(G_05AAC4 *) &gUnk_030069D0).cur = 1;
      if ((*(G_05AAC4 *) &gUnk_030069D0).cur == 1 && !((*(G_05AAC4 *) &gUnk_030069D0).x428 & 2)) (*(G_05AAC4 *) &gUnk_030069D0).cur = 2;
      if ((*(G_05AAC4 *) &gUnk_030069D0).cur == 2 && !((*(G_05AAC4 *) &gUnk_030069D0).x428 & 4)) (*(G_05AAC4 *) &gUnk_030069D0).cur = 0;
      sub_08055E50();
    }
  }
  sub_08056438((s32)((u8 *) &gUnk_020316C0), 7);
}

void sub_0805B8FC(void *a, s32 b)
{
  u8 *p = a;
  s32 o;
  u8 *q;
  sub_0804E5EC(p + ((s32 *) p)[1], b, 1);
  q = p + ((s32 *) p)[2];
  sub_0804E5EC(q, b + 0x100, 1);
  o = ((s32 *) p)[3];
  q = p + o;
  b += 0x180;
  sub_0804E5EC(q, b, 1);
}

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

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05BC90;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; s16 xE; s16 x10; u16 x12; T_05BC90 t[3]; u16 dn; u16 d[30]; u16 x23E[34]; s16 x282; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_05BC90;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u16 x18C[3]; s16 x192[2]; s16 x196; } P_05BC90;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_05BC90;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_05BC90;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_05BC90;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_05BC90;

void sub_0805BC90(void)
{
  u8 *p;
  gUnk_03002F94 = 0;
  sub_080550D8(0x4000000, 0x1360);
  sub_080550D8(0x4000008, 0x704);
  sub_080550D8(0x400000A, 0x605);
  { u32 z = 0; CpuSet(&z, (void *)(0x6003800), 0x5000200); };
  { u32 z = 0; CpuSet(&z, (void *)(0x6003000), 0x5000200); };
  { u32 z = 0; CpuSet(&z, (void *)(0x6004000), 0x5000008); };
  p = ((u8 *)(*(s32 *)(0x0828FD2C) + 0x0828FD20));
  sub_080564CC(p, 14, 0, 0);
  sub_080564CC(p, 15, 1, 0);
  sub_0804E594(p, 0x4020, 1);
  p = ((u8 *)(*(s32 *)(0x0828FD48) + 0x0828FD20)); sub_0804E594(p, 0x7340, 1);
  p = ((u8 *)(*(s32 *)(0x0828FD4C) + 0x0828FD20)); sub_0804E594(p, 0x7700, 1);
  p = ((u8 *)(*(s32 *)(0x0828FD30) + 0x0828FD20)); sub_0804E594(p, 0x6940, 1);
  sub_08055E50();
  p = ((u8 *)(*(s32 *)(0x0828FDD0) + 0x0828FD20));
  sub_080564CC(p + ((s32 *)p)[1], 7, 0, 0);
  sub_080564CC(p + ((s32 *)p)[1], 8, 1, 0);
  sub_0804E594(((u8 *)(*(s32 *)(0x0828FDE4) + 0x0828FD20)), 0x7CC0, 1);
  sub_0804E594(((u8 *)(*(s32 *)(0x0828FDE8) + 0x0828FD20)), 0x7E40, 1);
  sub_0804E594(((u8 *)(*(s32 *)(0x0828FDEC) + 0x0828FD20)), 0x7FC0, 1);
  sub_0804E594(((u8 *)(*(s32 *)(0x0828FDF0) + 0x0828FD20)), 0x8140, 1);
  p = ((u8 *)(*(s32 *)(0x0828FDA4) + 0x0828FD20)); sub_080564F4(p, 0x14BC0);
  p = ((u8 *)(*(s32 *)(0x0828FDA8) + 0x0828FD20)); sub_080564F4(p, 0x14CC0);
  sub_080564CC(((u8 *)(*(s32 *)(0x0828FDB4) + 0x0828FD20)), 9, 2, 1);
  p = ((u8 *)(*(s32 *)(0x0828FDD0) + 0x0828FD20)); sub_0805B8FC(p, 0x3F40);
  p = ((u8 *)(*(s32 *)(0x0828FDD4) + 0x0828FD20)); sub_0805B8FC(p, 0x41C0);
  p = ((u8 *)(*(s32 *)(0x0828FDD8) + 0x0828FD20)); sub_0805B8FC(p, 0x4440);
  p = ((u8 *)(*(s32 *)(0x0828FDDC) + 0x0828FD20)); sub_0805B8FC(p, 0x46C0);
  p = ((u8 *)(*(s32 *)(0x0828FDE0) + 0x0828FD20)); sub_0805B8FC(p, 0x4940);
  sub_08057020();
  sub_080564CC(*(u8 **)0x0828FD7C + (*(s32 *)(*(s32 *)0x0828FD7C + 0x0828FD24) + 0x0828FD20), 9, 0, 0);
  sub_080564CC(((u8 *)(*(s32 *)(0x0828FD60) + 0x0828FD20)), 0, 0, 0);
  sub_080564CC(((u8 *)(*(s32 *)(0x0828FD60) + 0x0828FD20)), 1, 1, 0);
  sub_080564CC(((u8 *)(*(s32 *)(0x0828FD74) + 0x0828FD20)), 2, 0, 0);
  sub_080564CC(((u8 *)(*(s32 *)(0x0828FD78) + 0x0828FD20)), 3, 0, 0);
  sub_080564CC(((u8 *)(*(s32 *)(0x0828FD78) + 0x0828FD20)), 4, 1, 0);
  sub_080564CC(((u8 *)(*(s32 *)(0x0828FD78) + 0x0828FD20)), 5, 6, 0);
  sub_080564CC(((u8 *)(*(s32 *)(0x0828FD78) + 0x0828FD20)), 6, 7, 0);
  (*(G_05BC90 *) &gUnk_030069D0).x8 = 0; (*(G_05BC90 *) &gUnk_030069D0).x10 = 0; (*(G_05BC90 *) &gUnk_030069D0).x = 7;
}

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

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05BFB0;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_05BFB0 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_05BFB0;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u16 x18C[3]; s16 x192[2]; s16 x196; } P_05BFB0;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_05BFB0;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_05BFB0;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_05BFB0;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_05BFB0;

void sub_0805BFB0(void)
{
  u16 *p; s32 n; s32 m; u16 a, b, c; s32 d;
  p = (u16 *)((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[65]);
  n = sub_0805712C(15, 2, (u16 *)(p), (s32)((u8 *) &gUnk_020316C0), 1, 0x216, 16) + 1; p += n;
  sub_0805712C(16, 4, (u16 *)(p), (s32)((u8 *) &gUnk_020316C0), 1, 0x236, 16);
  if ((*(K_05BFB0 *) &gUnk_03005F60).rep & 0x40) { if ((*(G_05BFB0 *) &gUnk_030069D0).x8 <= 0) (*(G_05BFB0 *) &gUnk_030069D0).x8 = 0; else { (*(G_05BFB0 *) &gUnk_030069D0).x8--; m4aSongNumStart(0x78); } }
  else if ((*(K_05BFB0 *) &gUnk_03005F60).rep & 0x80) { if ((*(G_05BFB0 *) &gUnk_030069D0).x8 > 3) (*(G_05BFB0 *) &gUnk_030069D0).x8 = 4; else { (*(G_05BFB0 *) &gUnk_030069D0).x8++; m4aSongNumStart(0x78); } }
  m = 1 << (*(G_05BFB0 *) &gUnk_030069D0).x8;
  sub_0805B934(0x80, 0x40, 0x1FA, m & 1);
  sub_0805B934(0x80, 0x50, 0x20E, m & 2);
  sub_0805B934(0x80, 0x60, 0x222, m & 4);
  sub_0805B934(0x80, 0x70, 0x236, m & 8);
  sub_0805B934(0x80, 0x80, 0x24A, m & 16);
  gUnk_03002F94 += 2;
  if ((*(K_05BFB0 *) &gUnk_03005F60).press & 1) {
    m4aSongNumStart(0x79);
    switch ((*(G_05BFB0 *) &gUnk_030069D0).x8) { case 0: (*(G_05BFB0 *) &gUnk_030069D0).x10 = 2; break; case 1: (*(G_05BFB0 *) &gUnk_030069D0).x10 = 5; break; case 2: (*(G_05BFB0 *) &gUnk_030069D0).x10 = 8; break; case 3: (*(G_05BFB0 *) &gUnk_030069D0).x10 = 11; break; case 4: (*(G_05BFB0 *) &gUnk_030069D0).x10 = 16; break; }
  } else if ((*(K_05BFB0 *) &gUnk_03005F60).press & 2) {
    m4aSongNumStart(0x26F);
    sub_0805578C();
    if ((*(G_05BFB0 *) &gUnk_030069D0).x428 & 0x80) (*(G_05BFB0 *) &gUnk_030069D0).x = 8;
    else if ((*(G_05BFB0 *) &gUnk_030069D0).x428 & 8) { ((void (*)(s32, u16 *, u16 *, u16 *, s32 *)) sub_0803EF94)((*(G_05BFB0 *) &gUnk_030069D0).cur, &a, &b, &c, &d); (*(G_05BFB0 *) &gUnk_030069D0).x43C = c; (*(G_05BFB0 *) &gUnk_030069D0).x438 = d; (*(G_05BFB0 *) &gUnk_030069D0).x = 0; (*(G_05BFB0 *) &gUnk_030069D0).x8 = 0; }
    else sub_0804F228();
  }
}

void sub_0805C1D8(void)
{
  sub_0804E760(gUnk_0828FD2C + ((u8 *) (&gUnk_0828FD20)), 1, 0xE, 6, 0, 0);
  gUnk_030069D0.unk_10 = 3;
  gUnk_030069D0.unk_0A = 0;
  gUnk_030069D0.unk_284 = 0;
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05C218;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_05C218 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_05C218;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u16 x18C[3]; s16 x192[2]; s16 x196; } P_05C218;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_05C218;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_05C218;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_05C218;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_05C218;

void sub_0805C218(void)
{
  s32 i, n, k, k2; T_05C218 *t; u16 *p;
  t = &(*(G_05C218 *) &gUnk_030069D0).t[(*(G_05C218 *) &gUnk_030069D0).cur];
  n = 0;
  for (i = 0; i < t->n; i++) if (i != t->cur) (*(G_05C218 *) &gUnk_030069D0).list[n++] = i;
  (*(G_05C218 *) &gUnk_030069D0).cnt = n;
  sub_0805A04C((*(G_05C218 *) &gUnk_030069D0).list, 0, (*(G_05C218 *) &gUnk_030069D0).cnt - 1, (*(G_05C218 *) &gUnk_030069D0).cur);
  if ((*(G_05C218 *) &gUnk_030069D0).cnt <= 0) { if ((*(K_05C218 *) &gUnk_03005F60).press & 1) { m4aSongNumStart(0x7C); return; } }
  else { sub_0805B9E8((*(G_05C218 *) &gUnk_030069D0).cnt); sub_0805BB30((*(G_05C218 *) &gUnk_030069D0).cnt); }
  k = (*(G_05C218 *) &gUnk_030069D0).cnt - (*(G_05C218 *) &gUnk_030069D0).x284; n = 5; if (k < 5) n = k;
  for (i = 0; i < n; i++) {
    sub_0805712C(17, 8 + i * 2, (u16 *)(((I_05C218 *)(((s32 *)0x0825C884)[0] + 0x0825C884) + t->a[(*(G_05C218 *) &gUnk_030069D0).list[i + (*(G_05C218 *) &gUnk_030069D0).x284]])->h), (s32)((u8 *) &gUnk_020316C0), 1, i * 16 + 0x276, 17);
    sub_080559E8((*(G_05C218 *) &gUnk_030069D0).cur, 0x4DC0 + i * 128, (*(G_05C218 *) &gUnk_030069D0).list[i + (*(G_05C218 *) &gUnk_030069D0).x284], gUnk_08252984[i]);
    sub_08052A88((0x4DC0 + i * 128) >> 5, gUnk_08252984[i], 112, 64 + i * 16, 0x40000000, 0);
  }
  p = (u16 *)((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[66]);
  k2 = sub_0805712C(13, 1, (u16 *)(p), (s32)((u8 *) &gUnk_020316C0), 1, 0x216, 16); k2++;
  k2 += sub_0805712C(15, 3, (u16 *)(p + k2), (s32)((u8 *) &gUnk_020316C0), 1, 0x236, 16); k2++;
  sub_080574A4(t->n, 25, 3, (s32)((u8 *) &gUnk_020316C0), 0x419);
  sub_0805712C(15, 5, (u16 *)(p + k2), (s32)((u8 *) &gUnk_020316C0), 1, 0x256, 16);
  sub_080574A4(10, 25, 5, (s32)((u8 *) &gUnk_020316C0), 0x419);
  if ((*(K_05C218 *) &gUnk_03005F60).press & 1) { (*(G_05C218 *) &gUnk_030069D0).x10 = 4; (*(G_05C218 *) &gUnk_030069D0).x12 = 0; m4aSongNumStart(0x79); }
  else if ((*(K_05C218 *) &gUnk_03005F60).press & 2) { (*(G_05C218 *) &gUnk_030069D0).x10 = 0; m4aSongNumStart(0x26F); }
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05C478;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_05C478 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_05C478;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u16 x18C[3]; s16 x192[2]; s16 x196; } P_05C478;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_05C478;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_05C478;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_05C478;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_05C478;

void sub_0805C478(void)
{
  s32 i, n, k, a, b; T_05C478 *t; u16 *p; I_05C478 *w;
  t = &(*(G_05C478 *) &gUnk_030069D0).t[(*(G_05C478 *) &gUnk_030069D0).cur];
  n = 0;
  for (i = 0; i < t->n; i++) if (i != t->cur) (*(G_05C478 *) &gUnk_030069D0).list[n++] = i;
  (*(G_05C478 *) &gUnk_030069D0).cnt = n;
  sub_0805A04C((*(G_05C478 *) &gUnk_030069D0).list, 0, (*(G_05C478 *) &gUnk_030069D0).cnt - 1, (*(G_05C478 *) &gUnk_030069D0).cur);
  sub_0805BB30((*(G_05C478 *) &gUnk_030069D0).cnt);
  k = (*(G_05C478 *) &gUnk_030069D0).cnt - (*(G_05C478 *) &gUnk_030069D0).x284; n = 5; if (k < 5) n = k;
  for (i = 0; i < n; i++) {
    w = ((I_05C478 *)(((s32 *)0x0825C884)[0] + 0x0825C884) + t->a[(*(G_05C478 *) &gUnk_030069D0).list[i + (*(G_05C478 *) &gUnk_030069D0).x284]]);
    sub_0805712C(17, 8 + i * 2, (u16 *)(w->h), (s32)((u8 *) &gUnk_020316C0), 1, i * 16 + 0x276, 17);
    sub_080559E8((*(G_05C478 *) &gUnk_030069D0).cur, 0x4DC0 + i * 128, (*(G_05C478 *) &gUnk_030069D0).list[i + (*(G_05C478 *) &gUnk_030069D0).x284], gUnk_08252984[i]);
    sub_08052A88((0x4DC0 + i * 128) >> 5, gUnk_08252984[i], 112, 64 + i * 16, 0x40000000, 0);
  }
  w = ((I_05C478 *)(((s32 *)0x0825C884)[0] + 0x0825C884) + t->a[(*(G_05C478 *) &gUnk_030069D0).list[(*(G_05C478 *) &gUnk_030069D0).xA + (*(G_05C478 *) &gUnk_030069D0).x284]]);
  p = (u16 *)((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[69]);
  n = sub_0805712C(15, 1, (u16 *)(w->h), (s32)((u8 *) &gUnk_020316C0), 1, 0x216, 17);
  { s32 m = sub_0805712C(n + 16, 1, (u16 *)(p), (s32)((u8 *) &gUnk_020316C0), 1, n * 2 + 0x216, 16); m++; p += m; }
  sub_0805712C(16, 3, (u16 *)(p), (s32)((u8 *) &gUnk_020316C0), 1, 0x236, 16);
  if ((*(K_05C478 *) &gUnk_03005F60).press & 0x10) {
    if ((*(G_05C478 *) &gUnk_030069D0).x12) { (*(G_05C478 *) &gUnk_030069D0).x12 = 0; m4aSongNumStart(0x78); }
  } else if ((*(K_05C478 *) &gUnk_03005F60).press & 0x20) {
    if ((*(G_05C478 *) &gUnk_030069D0).x12 == 0) { (*(G_05C478 *) &gUnk_030069D0).x12 = 1; m4aSongNumStart(0x78); }
  }
  if ((*(G_05C478 *) &gUnk_030069D0).x12 == 0) {
    a = 7; b = 8;
    if ((*(K_05C478 *) &gUnk_03005F60).press & 1) { (*(G_05C478 *) &gUnk_030069D0).x10 = 3; m4aSongNumStart(0x26F); }
  } else {
    a = 8; b = 7;
    if ((*(K_05C478 *) &gUnk_03005F60).press & 1) {
      if (sub_08058EE8((*(G_05C478 *) &gUnk_030069D0).list[(*(G_05C478 *) &gUnk_030069D0).xA + (*(G_05C478 *) &gUnk_030069D0).x284]) == 0) m4aSongNumStart(0x7C);
      else {
        (*(G_05C478 *) &gUnk_030069D0).cnt--;
        if ((*(G_05C478 *) &gUnk_030069D0).cnt <= (*(G_05C478 *) &gUnk_030069D0).xA) (*(G_05C478 *) &gUnk_030069D0).xA = (*(G_05C478 *) &gUnk_030069D0).cnt - 1;
        if ((*(G_05C478 *) &gUnk_030069D0).x284 > 0 && (*(G_05C478 *) &gUnk_030069D0).cnt > 4) (*(G_05C478 *) &gUnk_030069D0).x284--;
        m4aSongNumStart(0x79);
      }
      (*(G_05C478 *) &gUnk_030069D0).x10 = 3; return;
    }
  }
  sub_0805646C(15, 5, 6, 2, 0x1FE, a);
  sub_0805646C(21, 5, 6, 2, 0x20A, b);
  if ((*(K_05C478 *) &gUnk_03005F60).press & 2) { (*(G_05C478 *) &gUnk_030069D0).x10 = 3; m4aSongNumStart(0x26F); }
}

void sub_0805C7B8(void)
{
  sub_0804E760(gUnk_0828FD2C + ((u8 *) (&gUnk_0828FD20)), 1, 0xE, 6, 0, 0);
  gUnk_030069D0.unk_10 = 6;
  gUnk_030069D0.unk_0A = 0;
  gUnk_030069D0.unk_284 = 0;
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05C7F8;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_05C7F8 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_05C7F8;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u16 x18C[3]; s16 x192[2]; s16 x196; } P_05C7F8;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_05C7F8;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_05C7F8;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_05C7F8;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_05C7F8;

void sub_0805C7F8(void)
{
  s32 i, n, k, k2; T_05C7F8 *t; u16 *p;
  t = &(*(G_05C7F8 *) &gUnk_030069D0).t[(*(G_05C7F8 *) &gUnk_030069D0).cur];
  n = 0;
  for (i = 0; i < t->n2; i++) if (i != t->cur2) (*(G_05C7F8 *) &gUnk_030069D0).list[n++] = i;
  (*(G_05C7F8 *) &gUnk_030069D0).cnt = n;
  sub_0805A264((*(G_05C7F8 *) &gUnk_030069D0).list, 0, (*(G_05C7F8 *) &gUnk_030069D0).cnt - 1, (*(G_05C7F8 *) &gUnk_030069D0).cur);
  if ((*(G_05C7F8 *) &gUnk_030069D0).cnt <= 0) { if ((*(K_05C7F8 *) &gUnk_03005F60).press & 1) { m4aSongNumStart(0x7C); return; } }
  else { sub_0805B9E8((*(G_05C7F8 *) &gUnk_030069D0).cnt); sub_0805BB30((*(G_05C7F8 *) &gUnk_030069D0).cnt); }
  k = (*(G_05C7F8 *) &gUnk_030069D0).cnt - (*(G_05C7F8 *) &gUnk_030069D0).x284; n = 5; if (k < 5) n = k;
  for (i = 0; i < n; i++) {
    sub_0805712C(17, 8 + i * 2, (u16 *)(((I_05C7F8 *)(((s32 *)0x0825C884)[1] + 0x0825C884) + t->b[(*(G_05C7F8 *) &gUnk_030069D0).list[i + (*(G_05C7F8 *) &gUnk_030069D0).x284]])->h), (s32)((u8 *) &gUnk_020316C0), 1, i * 16 + 0x296, 17);
    sub_08055A54((*(G_05C7F8 *) &gUnk_030069D0).cur, 0x4DC0 + i * 128, (*(G_05C7F8 *) &gUnk_030069D0).list[i + (*(G_05C7F8 *) &gUnk_030069D0).x284], gUnk_08252984[i]);
    sub_08052A88((0x4DC0 + i * 128) >> 5, gUnk_08252984[i], 112, 64 + i * 16, 0x40000000, 0);
  }
  p = (u16 *)((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[67]);
  k2 = sub_0805712C(13, 1, (u16 *)(p), (s32)((u8 *) &gUnk_020316C0), 1, 0x216, 16); k2++;
  k2 += sub_0805712C(15, 3, (u16 *)(p + k2), (s32)((u8 *) &gUnk_020316C0), 1, 0x236, 16); k2++;
  sub_080574A4(t->n2, 25, 3, (s32)((u8 *) &gUnk_020316C0), 0x419);
  sub_0805712C(15, 5, (u16 *)(p + k2), (s32)((u8 *) &gUnk_020316C0), 1, 0x256, 16);
  sub_080574A4(10, 25, 5, (s32)((u8 *) &gUnk_020316C0), 0x419);
  if ((*(K_05C7F8 *) &gUnk_03005F60).press & 1) { (*(G_05C7F8 *) &gUnk_030069D0).x10 = 7; (*(G_05C7F8 *) &gUnk_030069D0).x12 = 0; m4aSongNumStart(0x79); }
  else if ((*(K_05C7F8 *) &gUnk_03005F60).press & 2) { (*(G_05C7F8 *) &gUnk_030069D0).x10 = 0; m4aSongNumStart(0x26F); }
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05CA68;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_05CA68 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_05CA68;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u16 x18C[3]; s16 x192[2]; s16 x196; } P_05CA68;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_05CA68;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_05CA68;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_05CA68;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_05CA68;

void sub_0805CA68(void)
{
  s32 i, n, k, a, b; T_05CA68 *t; u16 *p; I_05CA68 *w;
  t = &(*(G_05CA68 *) &gUnk_030069D0).t[(*(G_05CA68 *) &gUnk_030069D0).cur];
  n = 0;
  for (i = 0; i < t->n2; i++) if (i != t->cur2) (*(G_05CA68 *) &gUnk_030069D0).list[n++] = i;
  (*(G_05CA68 *) &gUnk_030069D0).cnt = n;
  sub_0805A264((*(G_05CA68 *) &gUnk_030069D0).list, 0, (*(G_05CA68 *) &gUnk_030069D0).cnt - 1, (*(G_05CA68 *) &gUnk_030069D0).cur);
  sub_0805BB30((*(G_05CA68 *) &gUnk_030069D0).cnt);
  k = (*(G_05CA68 *) &gUnk_030069D0).cnt - (*(G_05CA68 *) &gUnk_030069D0).x284; n = 5; if (k < 5) n = k;
  for (i = 0; i < n; i++) {
    w = ((I_05CA68 *)(((s32 *)0x0825C884)[1] + 0x0825C884) + t->b[(*(G_05CA68 *) &gUnk_030069D0).list[i + (*(G_05CA68 *) &gUnk_030069D0).x284]]);
    sub_0805712C(17, 8 + i * 2, (u16 *)(w->h), (s32)((u8 *) &gUnk_020316C0), 1, i * 16 + 0x276, 17);
    sub_08055A54((*(G_05CA68 *) &gUnk_030069D0).cur, 0x4DC0 + i * 128, (*(G_05CA68 *) &gUnk_030069D0).list[i + (*(G_05CA68 *) &gUnk_030069D0).x284], gUnk_08252984[i]);
    sub_08052A88((0x4DC0 + i * 128) >> 5, gUnk_08252984[i], 112, 64 + i * 16, 0x40000000, 0);
  }
  w = ((I_05CA68 *)(((s32 *)0x0825C884)[1] + 0x0825C884) + t->b[(*(G_05CA68 *) &gUnk_030069D0).list[(*(G_05CA68 *) &gUnk_030069D0).xA + (*(G_05CA68 *) &gUnk_030069D0).x284]]);
  p = (u16 *)((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[69]);
  n = sub_0805712C(15, 1, (u16 *)(w->h), (s32)((u8 *) &gUnk_020316C0), 1, 0x216, 17);
  { s32 m = sub_0805712C(n + 16, 1, (u16 *)(p), (s32)((u8 *) &gUnk_020316C0), 1, n * 2 + 0x216, 16); m++; p += m; }
  sub_0805712C(16, 3, (u16 *)(p), (s32)((u8 *) &gUnk_020316C0), 1, 0x236, 16);
  if ((*(K_05CA68 *) &gUnk_03005F60).press & 0x10) {
    if ((*(G_05CA68 *) &gUnk_030069D0).x12) { (*(G_05CA68 *) &gUnk_030069D0).x12 = 0; m4aSongNumStart(0x78); }
  } else if ((*(K_05CA68 *) &gUnk_03005F60).press & 0x20) {
    if ((*(G_05CA68 *) &gUnk_030069D0).x12 == 0) { (*(G_05CA68 *) &gUnk_030069D0).x12 = 1; m4aSongNumStart(0x78); }
  }
  if ((*(G_05CA68 *) &gUnk_030069D0).x12 == 0) {
    a = 7; b = 8;
    if ((*(K_05CA68 *) &gUnk_03005F60).press & 1) { (*(G_05CA68 *) &gUnk_030069D0).x10 = 6; m4aSongNumStart(0x26F); }
  } else {
    a = 8; b = 7;
    if ((*(K_05CA68 *) &gUnk_03005F60).press & 1) {
      if (sub_08058F58((*(G_05CA68 *) &gUnk_030069D0).list[(*(G_05CA68 *) &gUnk_030069D0).xA + (*(G_05CA68 *) &gUnk_030069D0).x284]) == 0) m4aSongNumStart(0x7C);
      else {
        (*(G_05CA68 *) &gUnk_030069D0).cnt--;
        if ((*(G_05CA68 *) &gUnk_030069D0).cnt <= (*(G_05CA68 *) &gUnk_030069D0).xA) (*(G_05CA68 *) &gUnk_030069D0).xA = (*(G_05CA68 *) &gUnk_030069D0).cnt - 1;
        if ((*(G_05CA68 *) &gUnk_030069D0).x284 > 0 && (*(G_05CA68 *) &gUnk_030069D0).cnt > 4) (*(G_05CA68 *) &gUnk_030069D0).x284--;
        m4aSongNumStart(0x79);
      }
      (*(G_05CA68 *) &gUnk_030069D0).x10 = 6;
    }
  }
  sub_0805646C(15, 5, 6, 2, 0x1FE, a);
  sub_0805646C(21, 5, 6, 2, 0x20A, b);
  if ((*(K_05CA68 *) &gUnk_03005F60).press & 2) { (*(G_05CA68 *) &gUnk_030069D0).x10 = 6; m4aSongNumStart(0x26F); }
}

void sub_0805CDAC(void)
{
  sub_0804E760(gUnk_0828FD2C + ((u8 *) (&gUnk_0828FD20)), 1, 0xE, 6, 0, 0);
  gUnk_030069D0.unk_10 = 9;
  gUnk_030069D0.unk_0A = 0;
  gUnk_030069D0.unk_284 = 0;
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05CDEC;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_05CDEC t[3]; u16 dn; u16 d[30]; u16 x23E[34]; s16 x282; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_05CDEC;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u16 x18C[3]; s16 x192[2]; s16 x196; } P_05CDEC;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_05CDEC;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_05CDEC;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_05CDEC;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_05CDEC;

void sub_0805CDEC(void)
{
  s32 i, n, k, k2; T_05CDEC *t; u16 *p;
  n = 0;
  for (i = 1; i < (*(G_05CDEC *) &gUnk_030069D0).dn; i++) {
    t = (*(G_05CDEC *) &gUnk_030069D0).t;
    if (i == t->c[0] || i == t->c[1]) continue;
    t = &(*(G_05CDEC *) &gUnk_030069D0).t[1];
    if (i == t->c[0] || i == t->c[1]) continue;
    t = &(*(G_05CDEC *) &gUnk_030069D0).t[2];
    if (i == t->c[0] || i == t->c[1]) continue;
    (*(G_05CDEC *) &gUnk_030069D0).list[n++] = i;
  }
  (*(G_05CDEC *) &gUnk_030069D0).cnt = n;
  sub_0805A474((*(G_05CDEC *) &gUnk_030069D0).list, 0, (*(G_05CDEC *) &gUnk_030069D0).cnt - 1);
  if ((*(G_05CDEC *) &gUnk_030069D0).cnt <= 0) { if ((*(K_05CDEC *) &gUnk_03005F60).press & 1) { m4aSongNumStart(0x7C); return; } }
  else { sub_0805B9E8((*(G_05CDEC *) &gUnk_030069D0).cnt); sub_0805BB30((*(G_05CDEC *) &gUnk_030069D0).cnt); }
  k = (*(G_05CDEC *) &gUnk_030069D0).cnt - (*(G_05CDEC *) &gUnk_030069D0).x284; n = 5; if (k < 5) n = k;
  for (i = 0; i < n; i++) {
    k2 = i * 16 + 0x296;
    sub_0805712C(17, 8 + i * 2, (u16 *)(((I_05CDEC *)((A_05CDEC *)(((s32 *)0x0825C884)[2] + 0x0825C884) + (*(G_05CDEC *) &gUnk_030069D0).d[(*(G_05CDEC *) &gUnk_030069D0).list[i + (*(G_05CDEC *) &gUnk_030069D0).x284]]))->h), (s32)((u8 *) &gUnk_020316C0), 1, k2, 17);
    sub_08055834(0x4DC0 + i * 128, (*(G_05CDEC *) &gUnk_030069D0).list[i + (*(G_05CDEC *) &gUnk_030069D0).x284], gUnk_08252984[i]);
    sub_08052A88((0x4DC0 + i * 128) >> 5, gUnk_08252984[i], 112, 64 + i * 16, 0x40000000, 0);
  }
  p = (u16 *)((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[68]);
  k2 = sub_0805712C(13, 1, (u16 *)(p), (s32)((u8 *) &gUnk_020316C0), 1, 0x216, 16); k2++;
  k2 += sub_0805712C(15, 3, (u16 *)(p + k2), (s32)((u8 *) &gUnk_020316C0), 1, 0x236, 16); k2++;
  sub_080574A4((*(G_05CDEC *) &gUnk_030069D0).dn - 1, 25, 3, (s32)((u8 *) &gUnk_020316C0), 0x419);
  sub_0805712C(15, 5, (u16 *)(p + k2), (s32)((u8 *) &gUnk_020316C0), 1, 0x256, 16);
  sub_080574A4(30, 25, 5, (s32)((u8 *) &gUnk_020316C0), 0x419);
  if ((*(K_05CDEC *) &gUnk_03005F60).press & 1) { (*(G_05CDEC *) &gUnk_030069D0).x10 = 10; (*(G_05CDEC *) &gUnk_030069D0).x12 = 0; m4aSongNumStart(0x79); }
  else if ((*(K_05CDEC *) &gUnk_03005F60).press & 2) { (*(G_05CDEC *) &gUnk_030069D0).x10 = 0; m4aSongNumStart(0x26F); }
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05D08C;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_05D08C t[3]; u16 dn; u16 d[30]; u16 x23E[34]; s16 x282; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_05D08C;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u16 x18C[3]; s16 x192[2]; s16 x196; } P_05D08C;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_05D08C;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_05D08C;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_05D08C;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_05D08C;

void sub_0805D08C(void)
{
  s32 i, n, k, a, b; T_05D08C *t; u16 *p; A_05D08C *w;
  n = 0;
  for (i = 1; i < (*(G_05D08C *) &gUnk_030069D0).dn; i++) {
    t = (*(G_05D08C *) &gUnk_030069D0).t;
    if (i == t->c[0] || i == t->c[1]) continue;
    t = &(*(G_05D08C *) &gUnk_030069D0).t[1];
    if (i == t->c[0] || i == t->c[1]) continue;
    t = &(*(G_05D08C *) &gUnk_030069D0).t[2];
    if (i == t->c[0] || i == t->c[1]) continue;
    (*(G_05D08C *) &gUnk_030069D0).list[n++] = i;
  }
  (*(G_05D08C *) &gUnk_030069D0).cnt = n;
  sub_0805A474((*(G_05D08C *) &gUnk_030069D0).list, 0, (*(G_05D08C *) &gUnk_030069D0).cnt - 1);
  sub_0805BB30((*(G_05D08C *) &gUnk_030069D0).cnt);
  k = (*(G_05D08C *) &gUnk_030069D0).cnt - (*(G_05D08C *) &gUnk_030069D0).x284; n = 5; if (k < 5) n = k;
  for (i = 0; i < n; i++) {
    w = ((A_05D08C *)(((s32 *)0x0825C884)[2] + 0x0825C884) + (*(G_05D08C *) &gUnk_030069D0).d[(*(G_05D08C *) &gUnk_030069D0).list[i + (*(G_05D08C *) &gUnk_030069D0).x284]]);
    sub_0805712C(17, 8 + i * 2, (u16 *)(((I_05D08C *)w)->h), (s32)((u8 *) &gUnk_020316C0), 1, i * 16 + 0x276, 17);
    sub_08055834(0x4DC0 + i * 128, (*(G_05D08C *) &gUnk_030069D0).list[i + (*(G_05D08C *) &gUnk_030069D0).x284], gUnk_08252984[i]);
    sub_08052A88((0x4DC0 + i * 128) >> 5, gUnk_08252984[i], 112, 64 + i * 16, 0x40000000, 0);
  }
  w = ((A_05D08C *)(((s32 *)0x0825C884)[2] + 0x0825C884) + (*(G_05D08C *) &gUnk_030069D0).d[(*(G_05D08C *) &gUnk_030069D0).list[(*(G_05D08C *) &gUnk_030069D0).xA + (*(G_05D08C *) &gUnk_030069D0).x284]]);
  p = (u16 *)((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[69]);
  n = sub_0805712C(15, 1, (u16 *)(((I_05D08C *)w)->h), (s32)((u8 *) &gUnk_020316C0), 1, 0x216, 17);
  { s32 m = sub_0805712C(n + 16, 1, (u16 *)(p), (s32)((u8 *) &gUnk_020316C0), 1, n * 2 + 0x216, 16); m++; p += m; }
  sub_0805712C(16, 3, (u16 *)(p), (s32)((u8 *) &gUnk_020316C0), 1, 0x236, 16);
  if ((*(K_05D08C *) &gUnk_03005F60).press & 0x10) {
    if ((*(G_05D08C *) &gUnk_030069D0).x12) { (*(G_05D08C *) &gUnk_030069D0).x12 = 0; m4aSongNumStart(0x78); }
  } else if ((*(K_05D08C *) &gUnk_03005F60).press & 0x20) {
    if ((*(G_05D08C *) &gUnk_030069D0).x12 == 0) { (*(G_05D08C *) &gUnk_030069D0).x12 = 1; m4aSongNumStart(0x78); }
  }
  if ((*(G_05D08C *) &gUnk_030069D0).x12 == 0) {
    a = 7; b = 8;
    if ((*(K_05D08C *) &gUnk_03005F60).press & 1) { (*(G_05D08C *) &gUnk_030069D0).x10 = 9; m4aSongNumStart(0x26F); }
  } else {
    a = 8; b = 7;
    if ((*(K_05D08C *) &gUnk_03005F60).press & 1) {
      if (sub_08058FD8((*(G_05D08C *) &gUnk_030069D0).list[(*(G_05D08C *) &gUnk_030069D0).xA + (*(G_05D08C *) &gUnk_030069D0).x284]) == 0) m4aSongNumStart(0x7C);
      else {
        (*(G_05D08C *) &gUnk_030069D0).cnt--;
        if ((*(G_05D08C *) &gUnk_030069D0).cnt <= (*(G_05D08C *) &gUnk_030069D0).xA) (*(G_05D08C *) &gUnk_030069D0).xA = (*(G_05D08C *) &gUnk_030069D0).cnt - 1;
        if ((*(G_05D08C *) &gUnk_030069D0).x284 > 0 && (*(G_05D08C *) &gUnk_030069D0).cnt > 4) (*(G_05D08C *) &gUnk_030069D0).x284--;
        m4aSongNumStart(0x79);
      }
      (*(G_05D08C *) &gUnk_030069D0).x10 = 9;
    }
  }
  sub_0805646C(15, 5, 6, 2, 0x1FE, a);
  sub_0805646C(21, 5, 6, 2, 0x20A, b);
  if ((*(K_05D08C *) &gUnk_03005F60).press & 2) { (*(G_05D08C *) &gUnk_030069D0).x10 = 9; m4aSongNumStart(0x26F); }
}

void sub_0805D400(void)
{
  sub_0804E760(gUnk_0828FD2C + ((u8 *) (&gUnk_0828FD20)), 1, 0xE, 6, 0, 0);
  gUnk_030069D0.unk_10 = 0xC;
  gUnk_030069D0.unk_0A = 0;
  gUnk_030069D0.unk_284 = 0;
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05D440;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_05D440 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_05D440;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u16 x18C[3]; s16 x192[2]; s16 x196; } P_05D440;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_05D440;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_05D440;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_05D440;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_05D440;

void sub_0805D440(void)
{
  s32 i, n, k, k2, max, v; u16 *p; O_05D440 *w;
  max = 0;
  n = 0;
  for (i = 0; i < 7; i++) if ((*(G_05D440 *) &gUnk_030069D0).e[i] > 0 || (*(G_05D440 *) &gUnk_030069D0).f[i] > 0) (*(G_05D440 *) &gUnk_030069D0).list[n++] = i;
  (*(G_05D440 *) &gUnk_030069D0).cnt = n;
  if ((*(G_05D440 *) &gUnk_030069D0).cnt <= (*(G_05D440 *) &gUnk_030069D0).xA) (*(G_05D440 *) &gUnk_030069D0).xA = n - 1;
  if ((*(G_05D440 *) &gUnk_030069D0).x284 > 0 && (*(G_05D440 *) &gUnk_030069D0).cnt - (*(G_05D440 *) &gUnk_030069D0).x284 < 5) (*(G_05D440 *) &gUnk_030069D0).x284--;
  if ((*(G_05D440 *) &gUnk_030069D0).cnt <= 0) { if ((*(K_05D440 *) &gUnk_03005F60).press & 1) { m4aSongNumStart(0x7C); return; } }
  else { sub_0805B9E8((*(G_05D440 *) &gUnk_030069D0).cnt); sub_0805BB30((*(G_05D440 *) &gUnk_030069D0).cnt); }
  k = (*(G_05D440 *) &gUnk_030069D0).cnt - (*(G_05D440 *) &gUnk_030069D0).x284; n = 5; if (k < 5) n = k;
  for (i = 0; i < n; i++) {
    w = ((O_05D440 *)(((s32 *)0x0825C884)[3] + 0x0825C884) + (*(G_05D440 *) &gUnk_030069D0).list[i + (*(G_05D440 *) &gUnk_030069D0).x284]);
    sub_0805712C(17, 8 + i * 2, (u16 *)(w->h), (s32)((u8 *) &gUnk_020316C0), 1, i * 16 + 0x276, 17);
    { s32 j = (*(G_05D440 *) &gUnk_030069D0).list[i + (*(G_05D440 *) &gUnk_030069D0).x284]; v = (*(G_05D440 *) &gUnk_030069D0).e[j] + (*(G_05D440 *) &gUnk_030069D0).f[j];
    sub_080574A4(v, 20, 8 + i * 2, (s32)((u8 *) &gUnk_020316C0), 25); }
    sub_08055898(0x4DC0 + i * 128, (*(G_05D440 *) &gUnk_030069D0).list[i + (*(G_05D440 *) &gUnk_030069D0).x284], gUnk_08252984[i]);
    sub_08052A88((0x4DC0 + i * 128) >> 5, gUnk_08252984[i], 112, 64 + i * 16, 0x40000000, 0);
  }
  p = (u16 *)((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[70]);
  k2 = sub_0805712C(13, 1, (u16 *)(p), (s32)((u8 *) &gUnk_020316C0), 1, 0x216, 16) + 1;
  k2 += sub_0805712C(15, 3, (u16 *)(p + k2), (s32)((u8 *) &gUnk_020316C0), 1, 0x236, 16); k2++;
  if ((*(G_05D440 *) &gUnk_030069D0).cnt > 0) {
    { s32 j = (*(G_05D440 *) &gUnk_030069D0).list[(*(G_05D440 *) &gUnk_030069D0).xA + (*(G_05D440 *) &gUnk_030069D0).x284]; v = (*(G_05D440 *) &gUnk_030069D0).e[j] + (*(G_05D440 *) &gUnk_030069D0).f[j];
    sub_080574A4(v, 25, 3, (s32)((u8 *) &gUnk_020316C0), 0x419); }
    sub_0805712C(15, 5, (u16 *)(p + k2), (s32)((u8 *) &gUnk_020316C0), 1, 0x256, 16);
    switch ((*(G_05D440 *) &gUnk_030069D0).list[(*(G_05D440 *) &gUnk_030069D0).xA + (*(G_05D440 *) &gUnk_030069D0).x284]) {
    case 0: max = 10; break;
    case 1: max = 5; break;
    case 2: max = 3; break;
    case 3: max = 10; break;
    case 4: max = 10; break;
    case 5: max = 5; break;
    case 6: max = 3; break;
    }
    sub_080574A4(max, 25, 5, (s32)((u8 *) &gUnk_020316C0), 0x419);
  } else sub_080574A4(0, 25, 3, (s32)((u8 *) &gUnk_020316C0), 0x419);
  if ((*(K_05D440 *) &gUnk_03005F60).press & 1) { (*(G_05D440 *) &gUnk_030069D0).x10 = 13; (*(G_05D440 *) &gUnk_030069D0).x12 = 1; m4aSongNumStart(0x79); }
  else if ((*(K_05D440 *) &gUnk_03005F60).press & 2) { (*(G_05D440 *) &gUnk_030069D0).x10 = 0; m4aSongNumStart(0x26F); }
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05D7D0;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_05D7D0 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_05D7D0;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u16 x18C[3]; s16 x192[2]; s16 x196; } P_05D7D0;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_05D7D0;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_05D7D0;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_05D7D0;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_05D7D0;

void sub_0805D7D0(void)
{
  s32 i, n, k, k2, a, b; u16 *p; O_05D7D0 *w;
  n = 0;
  for (i = 0; i < 7; i++) if ((*(G_05D7D0 *) &gUnk_030069D0).e[i] > 0 || (*(G_05D7D0 *) &gUnk_030069D0).f[i] > 0) (*(G_05D7D0 *) &gUnk_030069D0).list[n++] = i;
  (*(G_05D7D0 *) &gUnk_030069D0).cnt = n;
  sub_0805BB30((*(G_05D7D0 *) &gUnk_030069D0).cnt);
  if ((*(K_05D7D0 *) &gUnk_03005F60).press & 0x10) {
    if ((*(G_05D7D0 *) &gUnk_030069D0).x12) { (*(G_05D7D0 *) &gUnk_030069D0).x12 = 0; m4aSongNumStart(0x78); }
  } else if ((*(K_05D7D0 *) &gUnk_03005F60).press & 0x20) {
    if ((*(G_05D7D0 *) &gUnk_030069D0).x12 == 0) { (*(G_05D7D0 *) &gUnk_030069D0).x12 = 1; m4aSongNumStart(0x78); }
  }
  if ((*(G_05D7D0 *) &gUnk_030069D0).x12 == 0) {
    a = 7; b = 8;
    if ((*(K_05D7D0 *) &gUnk_03005F60).press & 1) { (*(G_05D7D0 *) &gUnk_030069D0).x10 = 15; m4aSongNumStart(0x79); }
  } else {
    if ((*(K_05D7D0 *) &gUnk_03005F60).press & 1) { (*(G_05D7D0 *) &gUnk_030069D0).x10 = 14; m4aSongNumStart(0x79); (*(G_05D7D0 *) &gUnk_030069D0).x12 = 0; }
    a = 8; b = 7;
  }
  sub_0805646C(15, 5, 6, 2, 0x1E6, a);
  sub_0805646C(21, 5, 6, 2, 0x1F2, b);
  k = (*(G_05D7D0 *) &gUnk_030069D0).cnt - (*(G_05D7D0 *) &gUnk_030069D0).x284; n = 5; if (k < 5) n = k;
  for (i = 0; i < n; i++) {
    w = ((O_05D7D0 *)(((s32 *)0x0825C884)[3] + 0x0825C884) + (*(G_05D7D0 *) &gUnk_030069D0).list[i + (*(G_05D7D0 *) &gUnk_030069D0).x284]);
    sub_0805712C(17, 8 + i * 2, (u16 *)(w->h), (s32)((u8 *) &gUnk_020316C0), 1, i * 16 + 0x276, 17);
    k2 = (*(G_05D7D0 *) &gUnk_030069D0).list[i + (*(G_05D7D0 *) &gUnk_030069D0).x284];
    sub_080574A4((*(G_05D7D0 *) &gUnk_030069D0).e[k2] + (*(G_05D7D0 *) &gUnk_030069D0).f[k2], 20, 8 + i * 2, (s32)((u8 *) &gUnk_020316C0), 25);
    sub_08055898(0x4DC0 + i * 128, (*(G_05D7D0 *) &gUnk_030069D0).list[i + (*(G_05D7D0 *) &gUnk_030069D0).x284], gUnk_08252984[i]);
    sub_08052A88((0x4DC0 + i * 128) >> 5, gUnk_08252984[i], 112, 64 + i * 16, 0x40000000, 0);
  }
  w = ((O_05D7D0 *)(((s32 *)0x0825C884)[3] + 0x0825C884) + (*(G_05D7D0 *) &gUnk_030069D0).list[(*(G_05D7D0 *) &gUnk_030069D0).xA + (*(G_05D7D0 *) &gUnk_030069D0).x284]);
  p = (u16 *)((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[71]);
  n = sub_0805712C(15, 1, (u16 *)(w->h), (s32)((u8 *) &gUnk_020316C0), 1, 0x216, 17);
  { s32 m = sub_0805712C(n + 16, 1, (u16 *)(p), (s32)((u8 *) &gUnk_020316C0), 1, n * 2 + 0x216, 16); m++; p += m; }
  sub_0805712C(15, 3, (u16 *)(p), (s32)((u8 *) &gUnk_020316C0), 1, 0x236, 16);
  if ((*(K_05D7D0 *) &gUnk_03005F60).press & 2) { (*(G_05D7D0 *) &gUnk_030069D0).x10 = 12; m4aSongNumStart(0x26F); }
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05DABC;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_05DABC t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_05DABC;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u16 x18C[3]; s16 x192[2]; s16 x196; } P_05DABC;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_05DABC;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_05DABC;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_05DABC;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_05DABC;

void sub_0805DABC(void)
{
  s32 i, n, k, k2, a, b; u16 *p; O_05DABC *w;
  n = 0;
  for (i = 0; i < 7; i++) if ((*(G_05DABC *) &gUnk_030069D0).e[i] > 0 || (*(G_05DABC *) &gUnk_030069D0).f[i] > 0) (*(G_05DABC *) &gUnk_030069D0).list[n++] = i;
  (*(G_05DABC *) &gUnk_030069D0).cnt = n;
  sub_0805BB30((*(G_05DABC *) &gUnk_030069D0).cnt);
  if ((*(K_05DABC *) &gUnk_03005F60).press & 0x10) {
    if ((*(G_05DABC *) &gUnk_030069D0).x12) { (*(G_05DABC *) &gUnk_030069D0).x12 = 0; m4aSongNumStart(0x78); }
  } else if ((*(K_05DABC *) &gUnk_03005F60).press & 0x20) {
    if ((*(G_05DABC *) &gUnk_030069D0).x12 == 0) { (*(G_05DABC *) &gUnk_030069D0).x12 = 1; m4aSongNumStart(0x78); }
  }
  if ((*(G_05DABC *) &gUnk_030069D0).x12 == 0) {
    a = 7; b = 8;
  } else {
    a = 8; b = 7;
  }
  sub_0805646C(15, 5, 6, 2, 0x1FE, a);
  sub_0805646C(21, 5, 6, 2, 0x20A, b);
  k = (*(G_05DABC *) &gUnk_030069D0).cnt - (*(G_05DABC *) &gUnk_030069D0).x284; n = 5; if (k < 5) n = k;
  for (i = 0; i < n; i++) {
    w = ((O_05DABC *)(((s32 *)0x0825C884)[3] + 0x0825C884) + (*(G_05DABC *) &gUnk_030069D0).list[i + (*(G_05DABC *) &gUnk_030069D0).x284]);
    sub_0805712C(17, 8 + i * 2, (u16 *)(w->h), (s32)((u8 *) &gUnk_020316C0), 1, i * 16 + 0x276, 17);
    k2 = (*(G_05DABC *) &gUnk_030069D0).list[i + (*(G_05DABC *) &gUnk_030069D0).x284];
    sub_080574A4((*(G_05DABC *) &gUnk_030069D0).e[k2] + (*(G_05DABC *) &gUnk_030069D0).f[k2], 20, 8 + i * 2, (s32)((u8 *) &gUnk_020316C0), 25);
    sub_08055898(0x4DC0 + i * 128, (*(G_05DABC *) &gUnk_030069D0).list[i + (*(G_05DABC *) &gUnk_030069D0).x284], gUnk_08252984[i]);
    sub_08052A88((0x4DC0 + i * 128) >> 5, gUnk_08252984[i], 112, 64 + i * 16, 0x40000000, 0);
  }
  w = ((O_05DABC *)(((s32 *)0x0825C884)[3] + 0x0825C884) + (*(G_05DABC *) &gUnk_030069D0).list[(*(G_05DABC *) &gUnk_030069D0).xA + (*(G_05DABC *) &gUnk_030069D0).x284]);
  p = (u16 *)((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[72]);
  n = sub_0805712C(15, 1, (u16 *)(w->h), (s32)((u8 *) &gUnk_020316C0), 1, 0x216, 17);
  { s32 m = sub_0805712C(n + 16, 1, (u16 *)(p), (s32)((u8 *) &gUnk_020316C0), 1, n * 2 + 0x216, 16); m++; p += m; }
  sub_0805712C(16, 3, (u16 *)(p), (s32)((u8 *) &gUnk_020316C0), 1, 0x236, 16);
  if ((*(G_05DABC *) &gUnk_030069D0).x12 == 0) {
    if ((*(K_05DABC *) &gUnk_03005F60).press & 1) { (*(G_05DABC *) &gUnk_030069D0).x10 = 12; m4aSongNumStart(0x26F); }
  } else if ((*(K_05DABC *) &gUnk_03005F60).press & 1) {
    k = (*(G_05DABC *) &gUnk_030069D0).list[(*(G_05DABC *) &gUnk_030069D0).xA + (*(G_05DABC *) &gUnk_030069D0).x284];
    if ((*(G_05DABC *) &gUnk_030069D0).e[k] > 0 || (*(G_05DABC *) &gUnk_030069D0).f[k] > 0) sub_0803E238((*(G_05DABC *) &gUnk_030069D0).cur, k + 1);
    (*(G_05DABC *) &gUnk_030069D0).x10 = 12;
  }
  if ((*(K_05DABC *) &gUnk_03005F60).press & 2) { (*(G_05DABC *) &gUnk_030069D0).x10 = 12; m4aSongNumStart(0x26F); }
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05DDF8;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_05DDF8 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_05DDF8;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u16 x18C[3]; s16 x192[2]; s16 x196; } P_05DDF8;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_05DDF8;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_05DDF8;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_05DDF8;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_05DDF8;

void sub_0805DDF8(void)
{
  s32 i, n, k, k2, a, b; u16 *p; O_05DDF8 *w;
  n = 0;
  for (i = 0; i < 7; i++) if ((*(G_05DDF8 *) &gUnk_030069D0).e[i] > 0 || (*(G_05DDF8 *) &gUnk_030069D0).f[i] > 0) (*(G_05DDF8 *) &gUnk_030069D0).list[n++] = i;
  (*(G_05DDF8 *) &gUnk_030069D0).cnt = n;
  sub_0805BB30((*(G_05DDF8 *) &gUnk_030069D0).cnt);
  if ((*(K_05DDF8 *) &gUnk_03005F60).press & 0x10) {
    if ((*(G_05DDF8 *) &gUnk_030069D0).x12) { (*(G_05DDF8 *) &gUnk_030069D0).x12 = 0; m4aSongNumStart(0x78); }
  } else if ((*(K_05DDF8 *) &gUnk_03005F60).press & 0x20) {
    if ((*(G_05DDF8 *) &gUnk_030069D0).x12 == 0) { (*(G_05DDF8 *) &gUnk_030069D0).x12 = 1; m4aSongNumStart(0x78); }
  }
  if ((*(G_05DDF8 *) &gUnk_030069D0).x12 == 0) {
    a = 7; b = 8;
  } else {
    a = 8; b = 7;
  }
  sub_0805646C(15, 5, 6, 2, 0x1FE, a);
  sub_0805646C(21, 5, 6, 2, 0x20A, b);
  k = (*(G_05DDF8 *) &gUnk_030069D0).cnt - (*(G_05DDF8 *) &gUnk_030069D0).x284; n = 5; if (k < 5) n = k;
  for (i = 0; i < n; i++) {
    w = ((O_05DDF8 *)(((s32 *)0x0825C884)[3] + 0x0825C884) + (*(G_05DDF8 *) &gUnk_030069D0).list[i + (*(G_05DDF8 *) &gUnk_030069D0).x284]);
    sub_0805712C(17, 8 + i * 2, (u16 *)(w->h), (s32)((u8 *) &gUnk_020316C0), 1, i * 16 + 0x276, 17);
    k2 = (*(G_05DDF8 *) &gUnk_030069D0).list[i + (*(G_05DDF8 *) &gUnk_030069D0).x284];
    sub_080574A4((*(G_05DDF8 *) &gUnk_030069D0).e[k2] + (*(G_05DDF8 *) &gUnk_030069D0).f[k2], 20, 8 + i * 2, (s32)((u8 *) &gUnk_020316C0), 25);
    sub_08055898(0x4DC0 + i * 128, (*(G_05DDF8 *) &gUnk_030069D0).list[i + (*(G_05DDF8 *) &gUnk_030069D0).x284], gUnk_08252984[i]);
    sub_08052A88((0x4DC0 + i * 128) >> 5, gUnk_08252984[i], 112, 64 + i * 16, 0x40000000, 0);
  }
  w = ((O_05DDF8 *)(((s32 *)0x0825C884)[3] + 0x0825C884) + (*(G_05DDF8 *) &gUnk_030069D0).list[(*(G_05DDF8 *) &gUnk_030069D0).xA + (*(G_05DDF8 *) &gUnk_030069D0).x284]);
  p = (u16 *)((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[73]);
  n = sub_0805712C(15, 1, (u16 *)(w->h), (s32)((u8 *) &gUnk_020316C0), 1, 0x216, 17);
  { s32 m = sub_0805712C(n + 16, 1, (u16 *)(p), (s32)((u8 *) &gUnk_020316C0), 1, n * 2 + 0x216, 16); m++; p += m; }
  sub_0805712C(16, 3, (u16 *)(p), (s32)((u8 *) &gUnk_020316C0), 1, 0x236, 16);
  if ((*(G_05DDF8 *) &gUnk_030069D0).x12 == 0) {
    if ((*(K_05DDF8 *) &gUnk_03005F60).press & 1) { (*(G_05DDF8 *) &gUnk_030069D0).x10 = 12; m4aSongNumStart(0x26F); }
  } else if ((*(K_05DDF8 *) &gUnk_03005F60).press & 1) {
    if (sub_0805912C((*(G_05DDF8 *) &gUnk_030069D0).list[(*(G_05DDF8 *) &gUnk_030069D0).xA + (*(G_05DDF8 *) &gUnk_030069D0).x284]) == 0) m4aSongNumStart(0x7C); else m4aSongNumStart(0x79);
    (*(G_05DDF8 *) &gUnk_030069D0).x10 = 12;
  }
  if ((*(K_05DDF8 *) &gUnk_03005F60).press & 2) { (*(G_05DDF8 *) &gUnk_030069D0).x10 = 12; m4aSongNumStart(0x26F); }
}

void sub_0805E120(void)
{
  sub_0804E760(gUnk_0828FD2C + ((u8 *) (&gUnk_0828FD20)), 1, 0xE, 6, 0, 0);
  gUnk_030069D0.unk_10 = 0x11;
  gUnk_030069D0.unk_0A = 0;
  gUnk_030069D0.unk_284 = 0;
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05E160;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_05E160 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_05E160;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u16 x18C[3]; s16 x192[2]; s16 x196; } P_05E160;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_05E160;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_05E160;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_05E160;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_05E160;

void sub_0805E160(void)
{
  s32 i, n, k; s32 v; O_05E160 *w;
  n = 0;
  for (i = 0; i < (*(G_05E160 *) &gUnk_030069D0).n; i++) { (*(G_05E160 *) &gUnk_030069D0).list[n] = i; n++; }
  (*(G_05E160 *) &gUnk_030069D0).cnt = n;
  if ((*(G_05E160 *) &gUnk_030069D0).cnt <= 0) { if ((*(K_05E160 *) &gUnk_03005F60).press & 1) { m4aSongNumStart(0x7C); return; } }
  else { sub_0805B9E8((*(G_05E160 *) &gUnk_030069D0).cnt); sub_0805BB30((*(G_05E160 *) &gUnk_030069D0).cnt); }
  k = (*(G_05E160 *) &gUnk_030069D0).cnt - (*(G_05E160 *) &gUnk_030069D0).x284; n = 5; if (k < 5) n = k;
  for (i = 0; i < n; i++) {
    w = ((O_05E160 *)(((s32 *)0x0825C884)[4] + 0x0825C884) + (*(G_05E160 *) &gUnk_030069D0).ids[(*(G_05E160 *) &gUnk_030069D0).list[i + (*(G_05E160 *) &gUnk_030069D0).x284]]);
    sub_0805712C(17, 8 + i * 2, (u16 *)(w->h), (s32)((u8 *) &gUnk_020316C0), 1, i * 16 + 0x276, 17);
    v = (*(G_05E160 *) &gUnk_030069D0).q[(*(G_05E160 *) &gUnk_030069D0).list[i + (*(G_05E160 *) &gUnk_030069D0).x284]] + (*(G_05E160 *) &gUnk_030069D0).r[(*(G_05E160 *) &gUnk_030069D0).list[i + (*(G_05E160 *) &gUnk_030069D0).x284]];
    if (v > 1) sub_080574A4(v, 20, 8 + i * 2, (s32)((u8 *) &gUnk_020316C0), 25);
    sub_08055900(0x4DC0 + i * 128, (*(G_05E160 *) &gUnk_030069D0).list[i + (*(G_05E160 *) &gUnk_030069D0).x284], gUnk_08252984[i]);
    sub_08052A88((0x4DC0 + i * 128) >> 5, gUnk_08252984[i], 112, 64 + i * 16, 0x40000000, 0);
  }
  if ((*(G_05E160 *) &gUnk_030069D0).cnt > 0) {
    w = ((O_05E160 *)(((s32 *)0x0825C884)[4] + 0x0825C884) + (*(G_05E160 *) &gUnk_030069D0).ids[(*(G_05E160 *) &gUnk_030069D0).list[(*(G_05E160 *) &gUnk_030069D0).xA + (*(G_05E160 *) &gUnk_030069D0).x284]]);
    sub_0805712C(13, 2, (u16 *)((u8 *)w + 28), (s32)((u8 *) &gUnk_020316C0), 1, 0x216, 17);
    sub_0805712C(13, 4, (u16 *)((u8 *)w + 68), (s32)((u8 *) &gUnk_020316C0), 1, 0x236, 17);
  }
  if ((*(K_05E160 *) &gUnk_03005F60).press & 2) { (*(G_05E160 *) &gUnk_030069D0).x10 = 0; m4aSongNumStart(0x26F); }
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05E3B4;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_05E3B4 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_05E3B4;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u16 x18C[3]; s16 x192[2]; s16 x196; } P_05E3B4;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_05E3B4;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_05E3B4;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_05E3B4;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_05E3B4;
typedef struct { u8 p[0xF9]; s8 xF9; u16 xFA; u16 xFC; u16 xFE; } S3_05E3B4;

void sub_0805E3B4(void)
{
  s16 a, b; u16 c; s32 d; s32 m, i; T_05E3B4 *t;
  t = &(*(G_05E3B4 *) &gUnk_030069D0).t[(*(G_05E3B4 *) &gUnk_030069D0).cur];
  if ((*(G_05E3B4 *) &gUnk_030069D0).x10 < 2) sub_080557FC((s32)((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[4])); else sub_080557FC((s32)((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[3]));
  sub_0805644C((s32)((u8 *) &gUnk_020316C0));
  sub_08057300(t->u[0], 7, 0, (s32)((u8 *) &gUnk_020316C0), 18);
  m = (*(G_05E3B4 *) &gUnk_030069D0).x428 & 7;
  for (i = 0; i < 3; i++) { t = &(*(G_05E3B4 *) &gUnk_030069D0).t[i]; if (t->n > 10 || t->n2 > 10) m |= 1 << i; }
  if (m != 1 && m != 2 && m != 4) {
    if ((*(S3_05E3B4 *) &gUnk_03003670).xF9 == 0) sub_0805646C(0, 19, 15, 1, 0x19A, 14);
    else sub_0805646C(15, 19, 15, 1, 0x1C7, 14);
  }
  if ((*(S3_05E3B4 *) &gUnk_03003670).xF9 == 0) sub_0805646C(15, 19, 15, 1, 0x1A9, 14);
  else sub_0805646C(0, 19, 15, 1, 0x1B8, 14);
  if (m != 1 && m != 2 && m != 4) {
    if ((*(K_05E3B4 *) &gUnk_03005F60).press & (*(S3_05E3B4 *) &gUnk_03003670).xFC) {
      (*(G_05E3B4 *) &gUnk_030069D0).cur++;
      m4aSongNumStart(0x277);
      (*(G_05E3B4 *) &gUnk_030069D0).cur = DivRem((*(G_05E3B4 *) &gUnk_030069D0).cur, 3);
      if ((*(G_05E3B4 *) &gUnk_030069D0).cur == 0 && !(m & 1)) (*(G_05E3B4 *) &gUnk_030069D0).cur = 1;
      if ((*(G_05E3B4 *) &gUnk_030069D0).cur == 1 && !(m & 2)) (*(G_05E3B4 *) &gUnk_030069D0).cur = 2;
      if ((*(G_05E3B4 *) &gUnk_030069D0).cur == 2 && !(m & 4)) (*(G_05E3B4 *) &gUnk_030069D0).cur = 0;
      sub_08055E50();
      switch ((*(G_05E3B4 *) &gUnk_030069D0).x10) {
      case 4: (*(G_05E3B4 *) &gUnk_030069D0).x10 = 3; (*(G_05E3B4 *) &gUnk_030069D0).xA = 0; (*(G_05E3B4 *) &gUnk_030069D0).x284 = 0; break;
      case 7: (*(G_05E3B4 *) &gUnk_030069D0).x10 = 6; (*(G_05E3B4 *) &gUnk_030069D0).xA = 0; (*(G_05E3B4 *) &gUnk_030069D0).x284 = 0; break;
      case 13: case 14: case 15: (*(G_05E3B4 *) &gUnk_030069D0).x10 = 12; break;
      case 3: case 6: (*(G_05E3B4 *) &gUnk_030069D0).xA = 0; (*(G_05E3B4 *) &gUnk_030069D0).x284 = 0; break;
      }
    }
  }
  sub_08052BCC(0, 0, 16, 0xC0000000, 1);
  sub_08052BCC(0x80, 0x40, 16, 0xC0008000, 1);
  sub_08052BCC(0xC0, 0, 80, 0xC0004000, 1);
  sub_08052BCC(0x100, 0x40, 80, 0x80000000, 1);
  sub_08052A88(0x120, 8, 0, 0, 0x40000000, 0);
  sub_08052A88(0x124, 8, 16, 0, 0x40000000, 0);
  sub_08052A88(0x128, 8, 32, 0, 0x40000000, 0);
  sub_08052A88(0x12C, 8, 0, 16, 0x4000, 0);
  sub_08052A88(0x12E, 8, 16, 16, 0x4000, 0);
  sub_08052A88(0x130, 8, 32, 16, 0x4000, 0);
  sub_0805A5AC();
  sub_0805517C();
  ((void (*)(s32, s16 *, s16 *, u16 *, s32 *)) sub_0803EF94)((*(G_05E3B4 *) &gUnk_030069D0).cur, &a, &b, &c, &d);
  sub_0805646C(1, 3, 3, 1, 0x12B, 6);
  sub_08057300(a, 4, 3, (s32)((u8 *) &gUnk_020316C0), 6);
  sub_08057300(0, 7, 3, (s32)((u8 *) &gUnk_020316C0), 38);
  sub_08057300(b, 8, 3, (s32)((u8 *) &gUnk_020316C0), 0x406);
  gUnk_08252990[(*(G_05E3B4 *) &gUnk_030069D0).x10]();
  sub_08057300(sub_08059CA0(), 5, 14, (s32)((u8 *) &gUnk_020316C0), 3);
  sub_08057300(sub_08059D00(), 5, 15, (s32)((u8 *) &gUnk_020316C0), 3);
  sub_08057300(sub_08059D60(), 5, 16, (s32)((u8 *) &gUnk_020316C0), 3);
  sub_08057300(sub_08059DC8(), 5, 17, (s32)((u8 *) &gUnk_020316C0), 3);
  sub_08057300(sub_08059E30(), 5, 18, (s32)((u8 *) &gUnk_020316C0), 3);
  if ((*(K_05E3B4 *) &gUnk_03005F60).press & (*(S3_05E3B4 *) &gUnk_03003670).xFE) { (*(G_05E3B4 *) &gUnk_030069D0).x = 2; m4aSongNumStart(0x81); sub_0805578C(); }
  sub_08056438((s32)((u8 *) &gUnk_020316C0), 7);
}

void sub_0805E7D8(T_05E7D8 *t)
{
  s32 i;
  for (i = 0; i < t->n; i++) (*(G_05E7D8 *) &gUnk_030069D0).list[i] = i;
  (*(G_05E7D8 *) &gUnk_030069D0).cnt = t->n;
  sub_0805A04C((*(G_05E7D8 *) &gUnk_030069D0).list, 0, (*(G_05E7D8 *) &gUnk_030069D0).cnt - 1, (*(G_05E7D8 *) &gUnk_030069D0).cur);
  for (i = 0; i < t->n; i++) if ((*(G_05E7D8 *) &gUnk_030069D0).list[i] == t->cur) { (*(G_05E7D8 *) &gUnk_030069D0).xC = i; break; }
  for (i = 0; i < t->n2; i++) (*(G_05E7D8 *) &gUnk_030069D0).list[i] = i;
  (*(G_05E7D8 *) &gUnk_030069D0).cnt = t->n2;
  sub_0805A264((*(G_05E7D8 *) &gUnk_030069D0).list, 0, (*(G_05E7D8 *) &gUnk_030069D0).cnt - 1, (*(G_05E7D8 *) &gUnk_030069D0).cur);
  for (i = 0; i < t->n2; i++) if ((*(G_05E7D8 *) &gUnk_030069D0).list[i] == t->cur2) { (*(G_05E7D8 *) &gUnk_030069D0).xE = i; break; }
}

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

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05E9FC;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_05E9FC t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_05E9FC;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u16 x18C[3]; s16 x192[2]; s16 x196; } P_05E9FC;

void sub_0805E9FC(void)
{
  u8 *p; T_05E9FC *t; s32 z;
  t = &(*(G_05E9FC *) &gUnk_030069D0).t[(*(G_05E9FC *) &gUnk_030069D0).cur];
  sub_0805E7D8(t);
  sub_080550D8(0x04000000, 0x1360);
  sub_080550D8(0x04000008, 0x704);
  sub_080550D8(0x0400000A, 0x605);
  sub_080550D8(0x04000050, 0x340);
  sub_080550D8(0x04000052, 0x808);
  sub_080550D8(0x04000054, 8);
  { s32 v = 0; CpuSet(&v, (void *)0x06003800, 0x05000200); }
  { s32 v = 0; CpuSet(&v, (void *)0x06003000, 0x05000200); }
  { s32 v = 0; CpuSet(&v, (void *)0x06004000, 0x05000008); }
  p = ((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[2]);
  sub_080564CC(p, 14, 0, 0);
  sub_080564CC(p, 15, 1, 0);
  sub_0804E594(p, 0x4020, 1);
  sub_0804E760(p, 1, 14, 6, 0, 0);
  sub_080564CC(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[37]), 11, 4, 1);
  sub_08055834(0x3F40, t->c[0], 9);
  sub_08055834(0x3FC0, t->c[1], 10);
  sub_080564CC(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[41]), 12, 1, 1);
  sub_0804E5EC(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[41]), 0x38C0, 1);
  sub_080564CC(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[42]), 13, 4, 1);
  sub_0804E5EC(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[42]), 0x3900, 1);
  p = ((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[6]); sub_0804E594(p, 0x7340, 1);
  p = ((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[7]); sub_0804E594(p, 0x7700, 1);
  p = ((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[14]); sub_0804E594(p, 0x7AC0, 1);
  p = ((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[15]); sub_0804E594(p, 0x7B80, 1);
  sub_080564CC(p, 4, 0, 0);
  sub_080564CC(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[24]), 10, 0, 0);
  sub_080564CC(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[24]), 11, 0, 0);
  sub_080564CC(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[24]), 12, 4, 0);
  sub_080564CC(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[24]), 13, 4, 0);
  sub_0804E594(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[24]), 0x6840, 1);
  sub_080564CC(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[16]), 0, 0, 0);
  sub_080564CC(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[16]), 1, 2, 0);
  sub_080564CC(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[16]), 2, 3, 0);
  sub_080564CC(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[21]), 5, 0, 0);
  sub_080564CC(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[22]), 6, 3, 0);
  sub_080564CC(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[22]), 7, 4, 0);
  sub_080564CC(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[22]), 8, 5, 0);
  sub_080564CC(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[22]), 3, 6, 0);
  sub_080564CC(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[22]), 9, 7, 0);
  sub_08055E50();
  sub_08057020();
  (*(G_05E9FC *) &gUnk_030069D0).x8 = 0;
  (*(G_05E9FC *) &gUnk_030069D0).x = 3;
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05ECD8;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; s16 xE; s16 x10; u16 x12; T_05ECD8 t[3]; u16 dn; u16 d[30]; u16 x23E[34]; s16 x282; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } GB_05ECD8;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u16 x18C[3]; s16 x192[2]; s16 x196; } P_05ECD8;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_05ECD8;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_05ECD8;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_05ECD8;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_05ECD8;
typedef struct { u8 p[0xF9]; s8 xF9; u16 xFA; u16 xFC; u16 xFE; } S3_05ECD8;

void sub_0805ECD8(void)
{
  s16 a, b; u16 c; s16 a2, b2; u16 c2; s32 d, d2; s32 x1, x2, x3, x4; T_05ECD8 *t; s32 i; s32 k; I_05ECD8 *w, *q;
  t = &(*(GB_05ECD8 *) &gUnk_030069D0).t[(*(GB_05ECD8 *) &gUnk_030069D0).cur];
  sub_080557FC((s32)((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[2]));
  sub_0805644C((s32)((u8 *) &gUnk_020316C0));
  if (((*(GB_05ECD8 *) &gUnk_030069D0).x428 & 7) != 1 && ((*(GB_05ECD8 *) &gUnk_030069D0).x428 & 7) != 2 && ((*(GB_05ECD8 *) &gUnk_030069D0).x428 & 7) != 4) {
    if ((*(S3_05ECD8 *) &gUnk_03003670).xF9 == 0) sub_0805646C(0, 19, 15, 1, 0x19A, 14);
    else sub_0805646C(15, 19, 15, 1, 0x1C7, 14);
  }
  if ((*(S3_05ECD8 *) &gUnk_03003670).xF9 == 0) sub_0805646C(15, 19, 15, 1, 0x1A9, 14);
  else sub_0805646C(0, 19, 15, 1, 0x1B8, 14);
  sub_08052BCC(0, 0, 16, 0xC0000000, 1);
  sub_08052BCC(0x80, 0x40, 16, 0xC0008000, 1);
  sub_08052BCC(0xC0, 0, 80, 0xC0004000, 1);
  sub_08052BCC(0x100, 0x40, 80, 0x80000000, 1);
  sub_08052A88(0x120, 8, 0, 0, 0x40000000, 0);
  sub_08052A88(0x124, 8, 16, 0, 0x40000000, 0);
  sub_08052A88(0x128, 8, 32, 0, 0x40000000, 0);
  sub_08052A88(0x12C, 8, 0, 16, 0x4000, 0);
  sub_08052A88(0x12E, 8, 16, 16, 0x4000, 0);
  sub_08052A88(0x130, 8, 32, 16, 0x4000, 0);
  sub_0805A5AC();
  sub_0805517C();
  if ((*(K_05ECD8 *) &gUnk_03005F60).rep & 0x40) { (*(GB_05ECD8 *) &gUnk_030069D0).x8--; if ((*(GB_05ECD8 *) &gUnk_030069D0).x8 < 0) (*(GB_05ECD8 *) &gUnk_030069D0).x8 = 5; m4aSongNumStart(0x78); }
  else if ((*(K_05ECD8 *) &gUnk_03005F60).rep & 0x80) { (*(GB_05ECD8 *) &gUnk_030069D0).x8++; if ((*(GB_05ECD8 *) &gUnk_030069D0).x8 > 5) (*(GB_05ECD8 *) &gUnk_030069D0).x8 = 0; m4aSongNumStart(0x78); }
  x1 = 104; x2 = 216; x3 = 136; x4 = 208;
  if (sub_08053424((*(GB_05ECD8 *) &gUnk_030069D0).cur, 3) != 1 && (*(GB_05ECD8 *) &gUnk_030069D0).x8 == 2) { if ((*(K_05ECD8 *) &gUnk_03005F60).rep & 0x40) (*(GB_05ECD8 *) &gUnk_030069D0).x8--; if ((*(K_05ECD8 *) &gUnk_03005F60).rep & 0x80) (*(GB_05ECD8 *) &gUnk_030069D0).x8++; }
  sub_08057300(t->u[0], 7, 0, (s32)((u8 *) &gUnk_020316C0), 21);
  ((void (*)(s32, s16 *, s16 *, u16 *, s32 *)) sub_0803EF94)((*(GB_05ECD8 *) &gUnk_030069D0).cur, &a, &b, &c, &d);
  sub_0805646C(1, 3, 3, 1, 0x12B, 9);
  sub_08057300(a, 4, 3, (s32)((u8 *) &gUnk_020316C0), 9);
  sub_08057300(0, 7, 3, (s32)((u8 *) &gUnk_020316C0), 41);
  sub_08057300(b, 8, 3, (s32)((u8 *) &gUnk_020316C0), 0x409);
  if ((*(GB_05ECD8 *) &gUnk_030069D0).x8 == 0) {
    for (i = 0; i < t->n; i++) (*(GB_05ECD8 *) &gUnk_030069D0).list[i] = i;
    (*(GB_05ECD8 *) &gUnk_030069D0).cnt = i;
    sub_0805A04C((*(GB_05ECD8 *) &gUnk_030069D0).list, 0, (*(GB_05ECD8 *) &gUnk_030069D0).cnt - 1, (*(GB_05ECD8 *) &gUnk_030069D0).cur);
    if ((*(K_05ECD8 *) &gUnk_03005F60).rep & 0x10) { (*(GB_05ECD8 *) &gUnk_030069D0).xC++; if (t->n <= 1) m4aSongNumStart(0x7C); else m4aSongNumStart(0x26C); if ((*(GB_05ECD8 *) &gUnk_030069D0).xC >= t->n) (*(GB_05ECD8 *) &gUnk_030069D0).xC = 0; }
    else if ((*(K_05ECD8 *) &gUnk_03005F60).rep & 0x20) { (*(GB_05ECD8 *) &gUnk_030069D0).xC--; if (t->n <= 1) m4aSongNumStart(0x7C); else m4aSongNumStart(0x26C); if ((*(GB_05ECD8 *) &gUnk_030069D0).xC < 0) (*(GB_05ECD8 *) &gUnk_030069D0).xC = t->n - 1; }
    if ((*(GB_05ECD8 *) &gUnk_030069D0).list[(*(GB_05ECD8 *) &gUnk_030069D0).xC] != t->cur) {
      w = ((I_05ECD8 *)(((s32 *)0x0825C884)[0] + 0x0825C884) + (t->a[t->cur]));
      sub_0805712C(12, 0, (u16 *)(w->h), (s32)((u8 *) &gUnk_020316C0), 1, 0x1E6, 16);
      w = ((I_05ECD8 *)(((s32 *)0x0825C884)[0] + 0x0825C884) + (t->a[(*(GB_05ECD8 *) &gUnk_030069D0).list[(*(GB_05ECD8 *) &gUnk_030069D0).xC]]));
      sub_0805712C(21, 0, (u16 *)(w->h), (s32)((u8 *) &gUnk_020316C0), 1, 0x206, 17);
      x3 += 24; x4 += 24;
      sub_0805712C(13, 8, (u16 *)(w->h + 11), (s32)((u8 *) &gUnk_020316C0), 1, 0x226, 2);
      k = ((*(GB_05ECD8 *) &gUnk_030069D0).p426 >> 2) & 7; if (k > 4) k = 8 - k;
      { s32 i; for (i = 0; i < w->h[9]; i++) { s32 x; sub_08052A88(0x1C8, 13, (x = k / 2 - 114, i * 8 - x), 27 - k * 3 / 4, 0x8000, 0); } }
      if (sub_08053424((*(GB_05ECD8 *) &gUnk_030069D0).cur, 3) == 1) { s32 i; for (i = 0; i < w->h[10]; i++) { s32 x; sub_08052A88(0x1C8, 13, (x = k / 2 - 114, i * 8 - x), 51 - k * 3 / 4, 0x8000, 0); } }
      if ((*(K_05ECD8 *) &gUnk_03005F60).press & 1) { t->cur = (*(GB_05ECD8 *) &gUnk_030069D0).list[(*(GB_05ECD8 *) &gUnk_030069D0).xC]; sub_08055E50(); m4aSongNumStart(0x79); }
    }
  } else sub_0805E8DC(t);
  if ((*(GB_05ECD8 *) &gUnk_030069D0).x8 != 0 || (*(GB_05ECD8 *) &gUnk_030069D0).list[(*(GB_05ECD8 *) &gUnk_030069D0).xC] == t->cur) {
    w = ((I_05ECD8 *)(((s32 *)0x0825C884)[0] + 0x0825C884) + (t->a[t->cur]));
    sub_0805712C(18, 0, (u16 *)(w->h), (s32)((u8 *) &gUnk_020316C0), 1, 0x1E6, 16);
    sub_0805712C(13, 8, (u16 *)(w->h + 11), (s32)((u8 *) &gUnk_020316C0), 1, 0x226, 2);
  }
  w = ((I_05ECD8 *)(((s32 *)0x0825C884)[0] + 0x0825C884) + (t->a[t->cur]));
  if ((*(GB_05ECD8 *) &gUnk_030069D0).x8 == 1) {
    if ((*(K_05ECD8 *) &gUnk_03005F60).rep & 0x10) {
      if (t->u[6] != 0) { if (t->u[2] < w->h[9]) { t->u[6]--; t->u[2]++; if (t->u[2] == w->h[9]) m4aSongNumStart(0x80); else m4aSongNumStart(0x7E); } else m4aSongNumStart(0x7C); } else m4aSongNumStart(0x7C);
    } else if ((*(K_05ECD8 *) &gUnk_03005F60).rep & 0x20) {
      if (t->u[2] != 0) { t->u[2]--; m4aSongNumStart(0x7F); } else m4aSongNumStart(0x7C);
    }
  }
  if (t->u[2] > w->h[9]) t->u[2] = w->h[9];
  sub_08055D64(14, 3, (s32)((u8 *) &gUnk_020316C0), w->h[9], t->u[2], 42);
  if ((*(GB_05ECD8 *) &gUnk_030069D0).x8 == 1) x2 = x1 + (w->h[9] + 1) * 8;
  { s32 v; if (t->u[2] < w->h[9]) k = 0; else k = 1;
  sub_08057300(sub_0803FE5C(t->u[2], (*(GB_05ECD8 *) &gUnk_030069D0).cur, 0, k), 18, 2, (s32)((u8 *) &gUnk_020316C0), 3);
  v = sub_08059AE0();
  if (v > 0) { k = 6; sub_08057300(0, 21, 2, (s32)((u8 *) &gUnk_020316C0), 134); }
  else if (v < 0) { k = 7; sub_08057300(0, 21, 2, (s32)((u8 *) &gUnk_020316C0), 0x107); }
  if (v != 0) sub_08057300(v, 22, 2, (s32)((u8 *) &gUnk_020316C0), (u16)(k | 0x400));
  sub_08057300(sub_08059CA0(), 26, 2, (s32)((u8 *) &gUnk_020316C0), 8); }
  if (sub_08053424((*(GB_05ECD8 *) &gUnk_030069D0).cur, 3) == 1) {
  s32 v; if (t->u[3] < w->h[10]) k = 0; else k = 1;
  if ((*(GB_05ECD8 *) &gUnk_030069D0).x8 == 2) {
    if ((*(K_05ECD8 *) &gUnk_03005F60).rep & 0x10) {
      if (t->u[6] != 0) { if (t->u[3] < w->h[10]) { t->u[6]--; t->u[3]++; if (t->u[3] == w->h[10]) m4aSongNumStart(0x80); else m4aSongNumStart(0x7E); } else m4aSongNumStart(0x7C); } else m4aSongNumStart(0x7C);
    } else if ((*(K_05ECD8 *) &gUnk_03005F60).rep & 0x20) {
      if (t->u[3] != 0) { t->u[3]--; m4aSongNumStart(0x7F); } else m4aSongNumStart(0x7C);
    }
  }
  if (t->u[3] > w->h[10]) t->u[3] = w->h[10];
  sub_08055D64(14, 6, (s32)((u8 *) &gUnk_020316C0), w->h[10], t->u[3], 43);
  if ((*(GB_05ECD8 *) &gUnk_030069D0).x8 == 2) x2 = x1 + (w->h[10] + 1) * 8;
  sub_08057300(sub_0803FE5C(t->u[3], (*(GB_05ECD8 *) &gUnk_030069D0).cur, 1, k), 18, 5, (s32)((u8 *) &gUnk_020316C0), 3);
  v = sub_08059B40();
  if (v > 0) { k = 6; sub_08057300(0, 21, 5, (s32)((u8 *) &gUnk_020316C0), 134); }
  else if (v < 0) { k = 7; sub_08057300(0, 21, 5, (s32)((u8 *) &gUnk_020316C0), 0x107); }
  if (v != 0) sub_08057300(v, 22, 5, (s32)((u8 *) &gUnk_020316C0), (u16)(k | 0x400));
  sub_08057300(sub_08059D00(), 26, 5, (s32)((u8 *) &gUnk_020316C0), 8);
    for (i = 0; i < 6; i++) ((u16 *)0x06003158)[i] = (i + 0x1D6) | 0xE000;
  } else for (i = 0; i < 6; i++) ((u16 *)0x06003158)[i] = 0xE1DB;
  if ((*(GB_05ECD8 *) &gUnk_030069D0).x8 == 3) {
    for (i = 0; i < t->n2; i++) (*(GB_05ECD8 *) &gUnk_030069D0).list[i] = i;
    (*(GB_05ECD8 *) &gUnk_030069D0).cnt = i;
    sub_0805A264((*(GB_05ECD8 *) &gUnk_030069D0).list, 0, (*(GB_05ECD8 *) &gUnk_030069D0).cnt - 1, (*(GB_05ECD8 *) &gUnk_030069D0).cur);
    if ((*(K_05ECD8 *) &gUnk_03005F60).rep & 0x10) { (*(GB_05ECD8 *) &gUnk_030069D0).xE++; if (t->n2 <= 1) m4aSongNumStart(0x7C); else m4aSongNumStart(0x26C); if ((*(GB_05ECD8 *) &gUnk_030069D0).xE >= t->n2) (*(GB_05ECD8 *) &gUnk_030069D0).xE = 0; }
    else if ((*(K_05ECD8 *) &gUnk_03005F60).rep & 0x20) { (*(GB_05ECD8 *) &gUnk_030069D0).xE--; if (t->n2 <= 1) m4aSongNumStart(0x7C); else m4aSongNumStart(0x26C); if ((*(GB_05ECD8 *) &gUnk_030069D0).xE < 0) (*(GB_05ECD8 *) &gUnk_030069D0).xE = t->n2 - 1; }
    if ((*(GB_05ECD8 *) &gUnk_030069D0).list[(*(GB_05ECD8 *) &gUnk_030069D0).xE] != t->cur2) {
      q = ((I_05ECD8 *)(((s32 *)0x0825C884)[1] + 0x0825C884) + (t->b[t->cur2]));
      sub_0805712C(12, 9, (u16 *)(q->h), (s32)((u8 *) &gUnk_020316C0), 1, 0x1F6, 16);
      q = ((I_05ECD8 *)(((s32 *)0x0825C884)[1] + 0x0825C884) + (t->b[(*(GB_05ECD8 *) &gUnk_030069D0).list[(*(GB_05ECD8 *) &gUnk_030069D0).xE]]));
      sub_0805712C(21, 9, (u16 *)(q->h), (s32)((u8 *) &gUnk_020316C0), 1, 0x206, 17);
      x3 += 24; x4 += 24;
      sub_0805712C(13, 17, (u16 *)(q->h + 11), (s32)((u8 *) &gUnk_020316C0), 1, 0x236, 2);
      k = ((*(GB_05ECD8 *) &gUnk_030069D0).p426 >> 2) & 7; if (k > 4) k = 8 - k;
      { s32 i; for (i = 0; i < q->h[9]; i++) { s32 x; sub_08052A88(0x1C8, 13, (x = k / 2 - 114, i * 8 - x), 99 - k * 3 / 4, 0x8000, 0); } }
      { s32 i; for (i = 0; i < q->h[10]; i++) { s32 x; sub_08052A88(0x1C8, 13, (x = k / 2 - 114, i * 8 - x), 123 - k * 3 / 4, 0x8000, 0); } }
      if ((*(K_05ECD8 *) &gUnk_03005F60).press & 1) { t->cur2 = (*(GB_05ECD8 *) &gUnk_030069D0).list[(*(GB_05ECD8 *) &gUnk_030069D0).xE]; m4aSongNumStart(0x79); }
    }
  } else sub_0805E964(t);
  if ((*(GB_05ECD8 *) &gUnk_030069D0).x8 != 3 || (*(GB_05ECD8 *) &gUnk_030069D0).list[(*(GB_05ECD8 *) &gUnk_030069D0).xE] == t->cur2) {
    q = ((I_05ECD8 *)(((s32 *)0x0825C884)[1] + 0x0825C884) + (t->b[t->cur2]));
    sub_0805712C(18, 9, (u16 *)(q->h), (s32)((u8 *) &gUnk_020316C0), 1, 0x1F6, 16);
    sub_0805712C(13, 17, (u16 *)(q->h + 11), (s32)((u8 *) &gUnk_020316C0), 1, 0x236, 2);
  }
  q = ((I_05ECD8 *)(((s32 *)0x0825C884)[1] + 0x0825C884) + (t->b[t->cur2]));
  if ((*(GB_05ECD8 *) &gUnk_030069D0).x8 == 4) {
    if ((*(K_05ECD8 *) &gUnk_03005F60).rep & 0x10) {
      if (t->u[6] != 0) { if (t->u[4] < q->h[9]) { t->u[6]--; t->u[4]++; if (t->u[4] == q->h[9]) m4aSongNumStart(0x80); else m4aSongNumStart(0x7E); } else m4aSongNumStart(0x7C); } else m4aSongNumStart(0x7C);
    } else if ((*(K_05ECD8 *) &gUnk_03005F60).rep & 0x20) {
      if (t->u[4] != 0) { t->u[4]--; m4aSongNumStart(0x7F); } else m4aSongNumStart(0x7C);
    }
  }
  if (t->u[4] > q->h[9]) t->u[4] = q->h[9];
  if ((*(GB_05ECD8 *) &gUnk_030069D0).x8 == 5) {
    if ((*(K_05ECD8 *) &gUnk_03005F60).rep & 0x10) {
      if (t->u[6] != 0) { if (t->u[5] < q->h[10]) { t->u[6]--; t->u[5]++; if (t->u[5] == q->h[10]) m4aSongNumStart(0x80); else m4aSongNumStart(0x7E); } else m4aSongNumStart(0x7C); } else m4aSongNumStart(0x7C);
    } else if ((*(K_05ECD8 *) &gUnk_03005F60).rep & 0x20) {
      if (t->u[5] != 0) { t->u[5]--; m4aSongNumStart(0x7F); } else m4aSongNumStart(0x7C);
    }
  }
  if (t->u[5] > q->h[10]) t->u[5] = q->h[10];
  sub_08055D64(14, 12, (s32)((u8 *) &gUnk_020316C0), q->h[9], t->u[4], 44);
  if ((*(GB_05ECD8 *) &gUnk_030069D0).x8 == 4) x2 = x1 + (q->h[9] + 1) * 8;
  sub_08055D64(14, 15, (s32)((u8 *) &gUnk_020316C0), q->h[10], t->u[5], 45);
  if ((*(GB_05ECD8 *) &gUnk_030069D0).x8 == 5) x2 = x1 + (q->h[10] + 1) * 8;
  { s32 v; if (t->u[4] < q->h[9]) k = 0; else k = 1;
  sub_08057300(sub_0803FE5C(t->u[4], (*(GB_05ECD8 *) &gUnk_030069D0).cur, 2, k), 18, 11, (s32)((u8 *) &gUnk_020316C0), 3);
  v = sub_08059BA0();
  if (v > 0) { k = 6; sub_08057300(0, 21, 11, (s32)((u8 *) &gUnk_020316C0), 134); }
  else if (v < 0) { k = 7; sub_08057300(0, 21, 11, (s32)((u8 *) &gUnk_020316C0), 0x107); }
  if (v != 0) sub_08057300(v, 22, 11, (s32)((u8 *) &gUnk_020316C0), (u16)(k | 0x400));
  sub_08057300(sub_08059D60(), 26, 11, (s32)((u8 *) &gUnk_020316C0), 8); }
  { s32 v; if (t->u[5] < q->h[10]) k = 0; else k = 1;
  sub_08057300(sub_0803FE5C(t->u[5], (*(GB_05ECD8 *) &gUnk_030069D0).cur, 3, k), 18, 14, (s32)((u8 *) &gUnk_020316C0), 3);
  v = sub_08059C00();
  if (v > 0) { k = 6; sub_08057300(0, 21, 14, (s32)((u8 *) &gUnk_020316C0), 134); }
  else if (v < 0) { k = 7; sub_08057300(0, 21, 14, (s32)((u8 *) &gUnk_020316C0), 0x107); }
  if (v != 0) sub_08057300(v, 22, 14, (s32)((u8 *) &gUnk_020316C0), (u16)(k | 0x400));
  sub_08057300(sub_08059DC8(), 26, 14, (s32)((u8 *) &gUnk_020316C0), 8); }
  t->u[6] = t->u[0] - t->u[2] - t->u[3] - t->u[4] - t->u[5];
  sub_0805765C(t->u[6], 37, 108);
  sub_0805765C(t->u[0], 61, 108);
  sub_08055AC4((s32)t, 6, 7, 4);
  { s32 k, y; k = ((*(GB_05ECD8 *) &gUnk_030069D0).p426 >> 1) & 7; if (k > 4) k = 8 - k;
  if ((*(GB_05ECD8 *) &gUnk_030069D0).x8 == 0 || (*(GB_05ECD8 *) &gUnk_030069D0).x8 == 3) { x1 = x3; x2 = x4; }
  y = (*(GB_05ECD8 *) &gUnk_030069D0).x8 * 24;
  sub_08052A88(0x1C2, 11, x1 - k, y, 0x10008000, 0);
  sub_08052A88(0x1C2, 11, x2 + k - 1, y, 0x8000, 0); }
  if ((*(K_05ECD8 *) &gUnk_03005F60).press & (*(S3_05ECD8 *) &gUnk_03003670).xFE) { (*(GB_05ECD8 *) &gUnk_030069D0).x = 4; m4aSongNumStart(0x81); }
  else if ((*(K_05ECD8 *) &gUnk_03005F60).press & 2) {
    m4aSongNumStart(0x26F);
    if ((*(GB_05ECD8 *) &gUnk_030069D0).x428 & 0x80) (*(GB_05ECD8 *) &gUnk_030069D0).x = 8;
    else if ((*(GB_05ECD8 *) &gUnk_030069D0).x428 & 8) { ((void (*)(s32, s16 *, s16 *, u16 *, s32 *)) sub_0803EF94)((*(GB_05ECD8 *) &gUnk_030069D0).cur, &a2, &b2, &c2, &d2); (*(GB_05ECD8 *) &gUnk_030069D0).x43C = c2; (*(GB_05ECD8 *) &gUnk_030069D0).x438 = d2; (*(GB_05ECD8 *) &gUnk_030069D0).x = 0; (*(GB_05ECD8 *) &gUnk_030069D0).x8 = 0; }
    else sub_0804F228();
  }
  if (((*(GB_05ECD8 *) &gUnk_030069D0).x428 & 7) != 1 && ((*(GB_05ECD8 *) &gUnk_030069D0).x428 & 7) != 2 && ((*(GB_05ECD8 *) &gUnk_030069D0).x428 & 7) != 4) {
    if ((*(K_05ECD8 *) &gUnk_03005F60).press & (*(S3_05ECD8 *) &gUnk_03003670).xFC) {
      (*(GB_05ECD8 *) &gUnk_030069D0).cur++;
      m4aSongNumStart(0x277);
      (*(GB_05ECD8 *) &gUnk_030069D0).cur = DivRem((*(GB_05ECD8 *) &gUnk_030069D0).cur, 3);
      if ((*(GB_05ECD8 *) &gUnk_030069D0).cur == 0 && !((*(GB_05ECD8 *) &gUnk_030069D0).x428 & 1)) (*(GB_05ECD8 *) &gUnk_030069D0).cur = 1;
      if ((*(GB_05ECD8 *) &gUnk_030069D0).cur == 1 && !((*(GB_05ECD8 *) &gUnk_030069D0).x428 & 2)) (*(GB_05ECD8 *) &gUnk_030069D0).cur = 2;
      if ((*(GB_05ECD8 *) &gUnk_030069D0).cur == 2 && !((*(GB_05ECD8 *) &gUnk_030069D0).x428 & 4)) (*(GB_05ECD8 *) &gUnk_030069D0).cur = 0;
      t = &(*(GB_05ECD8 *) &gUnk_030069D0).t[(*(GB_05ECD8 *) &gUnk_030069D0).cur];
      sub_08055834(0x3F40, t->c[0], 9);
      sub_08055834(0x3FC0, t->c[1], 10);
      sub_08055E50();
      sub_0805E7D8(t);
      (*(GB_05ECD8 *) &gUnk_030069D0).x8 = 0;
    }
  }
  sub_08052A88(0x1FA, 9, 0, 128, 0x40000000, 0);
  sub_08052A88(0x1FE, 10, 48, 128, 0x40000000, 0);
  sub_08052A88(306, 14, 128, 15, 0xC0004000, 1);
  sub_08052A88(338, 14, 192, 15, 0x80000000, 1);
  sub_08052A88(354, 14, 128, 47, 0x80004000, 1);
  sub_08052A88(362, 14, 160, 47, 0x80004000, 1);
  sub_08052A88(370, 14, 192, 47, 0x80004000, 1);
  sub_08052A88(378, 15, 128, 84, 0xC0004000, 1);
  sub_08052A88(410, 15, 192, 84, 0x80000000, 1);
  sub_08052A88(426, 15, 128, 116, 0x80004000, 1);
  sub_08052A88(434, 15, 160, 116, 0x80004000, 1);
  sub_08052A88(442, 15, 192, 116, 0x80004000, 1);
  sub_08056438((s32)((u8 *) &gUnk_020316C0), 7);
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05FEC4;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_05FEC4 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_05FEC4;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u8 *name; s16 x190; s16 x192[2]; s16 x196; s16 x198; } P_05FEC4;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_05FEC4;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_05FEC4;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_05FEC4;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_05FEC4;

void sub_0805FEC4(void)
{
  u8 *p; s32 t1, t2, t3;
  sub_080550D8(0x4000000, 0x1360);
  sub_080550D8(0x4000008, 0x704);
  sub_080550D8(0x400000A, 0x605);
  t1 = 0; CpuSet(&t1, (void *)0x6003800, 0x5000200);
  t2 = 0; CpuSet(&t2, (void *)0x6003000, 0x5000200);
  t3 = 0; CpuSet(&t3, (void *)0x6004000, 0x5000008);
  p = ((((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[78])) + ((s32 *)(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[78])))[1]);
  sub_080564CC(p, 2, 0, 0);
  sub_080564CC(p, 3, 1, 0);
  sub_0804E594(p, 0x4020, 1);
  sub_0804E760(p, 1, 2, 6, 0, 0);
  p = ((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[39]);
  sub_080564CC(p, 0, 5, 1);
  sub_080564F4(p, 0x13F40);
  p = ((((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[78])) + ((s32 *)(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[78])))[6]); sub_0804E594(p, 0x7CC0, 1);
  p = ((((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[78])) + ((s32 *)(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[78])))[3]); sub_0804E594(p, 0x7F40, 1);
  p = ((((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[78])) + ((s32 *)(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[78])))[2]); sub_0804E594(p, 0x81C0, 1);
  p = ((((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[78])) + ((s32 *)(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[78])))[5]); sub_0804E594(p, 0x85C0, 1);
  p = ((((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[78])) + ((s32 *)(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[78])))[4]); sub_0804E594(p, 0x8A40, 1);
  p = ((((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[78])) + ((s32 *)(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[78])))[9]); sub_0804E594(p, 0x8E40, 1);
  p = ((((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[78])) + ((s32 *)(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[78])))[10]); sub_0804E594(p, 0x92C0, 1);
  p = ((((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[78])) + ((s32 *)(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[78])))[11]); sub_0804E594(p, 0x96C0, 1);
  p = ((((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[78])) + ((s32 *)(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[78])))[12]); sub_0804E594(p, 0x9AC0, 1);
  p = ((((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[78])) + ((s32 *)(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[78])))[8]); sub_0804E594(p, 0x9EC0, 1);
  p = ((((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[78])) + ((s32 *)(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[78])))[13]); sub_0804E594(p, 0xA5C0, 1);
  p = ((((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[78])) + ((s32 *)(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[78])))[14]); sub_0804E594(p, 0xA600, 1);
  p = ((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[44]);
  sub_080564CC(((p) + ((s32 *)(p))[1]), 4, 0, 0);
  sub_080564CC(((p) + ((s32 *)(p))[1]), 5, 1, 0);
  sub_0804E594(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[51]), 0xA2C0, 1);
  sub_0804E594(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[52]), 0xA440, 1);
  sub_08057020();
  sub_080564CC(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[22]), 0, 0, 0);
  sub_080564CC(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[16]), 1, 0, 0);
  sub_08056924();
  m4aMPlayFadeOutTemporarily(gUnk_0203FB60, 3);
  (*(G_05FEC4 *) &gUnk_030069D0).x8 = 0; (*(G_05FEC4 *) &gUnk_030069D0).x12 = 0; (*(G_05FEC4 *) &gUnk_030069D0).x10 = 0;
  if ((*(G_05FEC4 *) &gUnk_030069D0).x428 & 0x40) (*(G_05FEC4 *) &gUnk_030069D0).x = 12;
  else if ((*(G_05FEC4 *) &gUnk_030069D0).x428 & 0x100) (*(G_05FEC4 *) &gUnk_030069D0).x = 13;
  else (*(G_05FEC4 *) &gUnk_030069D0).x = 11;
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_0601D4;
typedef struct { s32 x; s32 cur; u16 x8; s16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_0601D4 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286[5]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; } G_0601D4;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_0601D4;

void sub_080601D4(void)
{
  u8 *q; u16 *p; s32 n, a, b;
  sub_0805644C((s32)((u8 *) &gUnk_020316C0));
  q = (gUnk_0828FE58 + ((u8 *) &gUnk_0828FD20));
  q += ((s32 *)q)[15];
  p = (u16 *)q;
  n = sub_0805712C(10, 4, p, (s32)((u8 *) &gUnk_020316C0), 1, 0x332, 17);
  n++;
  n += sub_0805712C(10, 6, p + n, (s32)((u8 *) &gUnk_020316C0), 1, 0x346, 17);
  n++;
  sub_0805712C(10, 8, p + n, (s32)((u8 *) &gUnk_020316C0), 1, 0x35E, 17);
  if (!((*(K_0601D4 *) &gUnk_03005F60).held & 1)) {
    if ((*(K_0601D4 *) &gUnk_03005F60).press & 0x10) {
      if (((G_0601D4 *)((u8 *) &gUnk_030069D0))->x12) { ((G_0601D4 *)((u8 *) &gUnk_030069D0))->x12 = 0; m4aSongNumStart(0x78); }
    } else if ((*(K_0601D4 *) &gUnk_03005F60).press & 0x20) {
      if (((G_0601D4 *)((u8 *) &gUnk_030069D0))->x12 == 0) { ((G_0601D4 *)((u8 *) &gUnk_030069D0))->x12 = 1; m4aSongNumStart(0x78); }
    }
  }
  if (((G_0601D4 *)((u8 *) &gUnk_030069D0))->x12 == 0) {
    a = 4; b = 5;
    if ((*(K_0601D4 *) &gUnk_03005F60).press & 1) { ((G_0601D4 *)((u8 *) &gUnk_030069D0))->x = 11; m4aSongNumStart(0x26F); }
  } else {
    a = 5; b = 4;
    if ((*(K_0601D4 *) &gUnk_03005F60).press & 1) { m4aMPlayFadeIn(gUnk_0203FB60, 3); m4aSongNumStart(0x79); sub_0804F228(); }
  }
  sub_0805646C(9, 10, 6, 2, 0x316, a);
  sub_0805646C(15, 10, 6, 2, 0x322, b);
  sub_08056438((s32)((u8 *) &gUnk_020316C0), 7);
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_060344;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_060344 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_060344;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u8 *name; s16 x190; s16 x192[2]; s16 x196; s16 x198; } P_060344;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_060344;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_060344;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_060344;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_060344;

void sub_08060344(void)
{
  s32 r, a, b, i; s32 tmp;
  r = 0;
  sub_0805644C((s32)((u8 *) &gUnk_020316C0));
  if (!((*(K_060344 *) &gUnk_03005F60).held & 1)) {
    if ((*(K_060344 *) &gUnk_03005F60).press & 0x10) { if ((*(G_060344 *) &gUnk_030069D0).x12) { (*(G_060344 *) &gUnk_030069D0).x12 = 0; m4aSongNumStart(0x78); } }
    else if ((*(K_060344 *) &gUnk_03005F60).press & 0x20) { if ((*(G_060344 *) &gUnk_030069D0).x12 == 0) { (*(G_060344 *) &gUnk_030069D0).x12 = 1; m4aSongNumStart(0x78); } }
  }
  if ((*(G_060344 *) &gUnk_030069D0).x12 == 0) {
    a = 4; b = 5;
    if ((*(K_060344 *) &gUnk_03005F60).press & 1) { m4aSongNumStart(0x26F); r = 2; }
  } else {
    a = 5; b = 4;
    if ((*(K_060344 *) &gUnk_03005F60).press & 1) {
      tmp = 0;
      CpuSet(&tmp, (void *)0x6003800, 0x5000200);
      for (i = 0; i < 10; i++) { ((u16 *)0x6003914)[i] = (i + 0x1FA) | 0x2000; ((u16 *)0x6003954)[i] = (i + 0x204) | 0x2000; }
      for (i = 0; i < 12; i++) { ((u16 *)0x6003A92)[i] = (i + 0x296) | 0x2000; ((u16 *)0x6003AD2)[i] = (i + 0x2A6) | 0x2000; }
      for (i = 0; i < 12; i++) { ((u16 *)0x6003B12)[i] = (i + 0x2B6) | 0x2000; ((u16 *)0x6003B52)[i] = (i + 0x2C6) | 0x2000; }
      for (i = 0; i < 12; i++) { ((u16 *)0x6003B92)[i] = (i + 0x2D6) | 0x2000; ((u16 *)0x6003BD2)[i] = (i + 0x2E6) | 0x2000; }
      sub_080569B0(0x32E, 2);
      r = 1;
      goto out;
    }
  }
  sub_0805646C(9, 10, 6, 2, 0x316, a);
  sub_0805646C(15, 10, 6, 2, 0x322, b);
  sub_0805646C(8, 5, 16, 2, 0x20E, 2);
  sub_0805646C(11, 7, 10, 2, 0x1E6, 2);
  sub_08056438((s32)((u8 *) &gUnk_020316C0), 7);
  if ((*(K_060344 *) &gUnk_03005F60).press & 2) { m4aSongNumStart(0x26F); r = 2; }
  if (r) {
out:
    sub_08056938();
    if (r == 2) {
      if ((*(G_060344 *) &gUnk_030069D0).x428 & 8) { m4aMPlayFadeIn(gUnk_0203FB60, 3); (*(G_060344 *) &gUnk_030069D0).x = 0; (*(G_060344 *) &gUnk_030069D0).x8 = r; }
      else if (sub_0804EA44()) { m4aMPlayFadeIn(gUnk_0203FB60, 3); sub_0804F228(); }
      else (*(G_060344 *) &gUnk_030069D0).x = 14;
    } else { (*(G_060344 *) &gUnk_030069D0).x = 13; m4aSongNumStart(0x79); }
  }
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_0605E4;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_0605E4 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E[5]; u32 x438; u16 x43C; s16 x43E; } G_0605E4;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u16 x18C[5]; s16 x196; } P_0605E4;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_0605E4;

void sub_080605E4(void)
{
  s32 r, a, b;
  r = 0;
  sub_0805644C((s32)((u8 *) &gUnk_020316C0));
  if (!((*(K_0605E4 *) &gUnk_03005F60).held & 1)) {
    if ((*(K_0605E4 *) &gUnk_03005F60).press & 0x10) {
      if ((*(G_0605E4 *) &gUnk_030069D0).x12) { (*(G_0605E4 *) &gUnk_030069D0).x12 = 0; m4aSongNumStart(0x78); }
    } else if ((*(K_0605E4 *) &gUnk_03005F60).press & 0x20) {
      if ((*(G_0605E4 *) &gUnk_030069D0).x12 == 0) { (*(G_0605E4 *) &gUnk_030069D0).x12 = 1; m4aSongNumStart(0x78); }
    }
  }
  if ((*(G_0605E4 *) &gUnk_030069D0).x12 == 0) {
    a = 4; b = 5;
    if ((*(K_0605E4 *) &gUnk_03005F60).press & 1) { m4aSongNumStart(0x26F); if ((*(G_0605E4 *) &gUnk_030069D0).x10 == 0) r = 2; else { (*(G_0605E4 *) &gUnk_030069D0).x10 = 0; (*(G_0605E4 *) &gUnk_030069D0).x12 = 0; } }
  } else {
    a = 5; b = 4;
    if ((*(K_0605E4 *) &gUnk_03005F60).press & 1) { m4aSongNumStart(0x79); if ((*(G_0605E4 *) &gUnk_030069D0).x10 == 0) { (*(G_0605E4 *) &gUnk_030069D0).x10++; (*(G_0605E4 *) &gUnk_030069D0).x12 = 0; } else { sub_08056C5C(); r = 1; } }
  }
  sub_0805646C(9, 10, 6, 2, 0x316, a);
  sub_0805646C(15, 10, 6, 2, 0x322, b);
  if ((*(G_0605E4 *) &gUnk_030069D0).x10 == 0) sub_0805646C(6, 7, 18, 2, 0x22E, 2); else sub_0805646C(11, 7, 10, 2, 0x1E6, 2);
  sub_08056438((s32)((u8 *) &gUnk_020316C0), 7);
  if ((*(K_0605E4 *) &gUnk_03005F60).press & 2) { m4aSongNumStart(0x26F); if ((*(G_0605E4 *) &gUnk_030069D0).x10 == 0) r = 2; else { (*(G_0605E4 *) &gUnk_030069D0).x10 = 0; (*(G_0605E4 *) &gUnk_030069D0).x12 = 0; } }
  if (r) {
    sub_08056938();
    if (r == 2) { m4aMPlayFadeIn(gUnk_0203FB60, 3); sub_0804F228(); }
    else { m4aSongNumStart(0x79); (*(G_0605E4 *) &gUnk_030069D0).x = 13; }
  }
}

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

s32 sub_080608F0(I_0608F0 *w)
{
  s32 k, i, n; I_0608F0 *p; T_0608F0 *t;
  switch (w->b[0]) { case 'K': k = 0; break; case 'G': k = 1; break; case 'P': k = 2; break; default: return 0; }
  t = &(*(G_0608F0 *) &gUnk_030069D0).t[k];
  if (t->n > 9) return 0;
  n = *(u16 *)(((s32 *)0x0825C884)[0] + 0x0825C880);
  p = ((I_0608F0 *)(((s32 *)0x0825C884)[0] + 0x0825C884) + 0);
  for (i = 0; i < n && p != w; i++, p++);
  t->a[t->n] = i;
  t->n++;
  return 1;
}
