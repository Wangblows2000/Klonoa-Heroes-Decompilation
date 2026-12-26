#include "global.h"

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_058FD8;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_058FD8 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E[8]; s16 x43E; } G_058FD8;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; } P_058FD8;

s32 sub_08058FD8(u16 id)
{
  u8 tmp[64]; u32 b[2]; s32 i; T_058FD8 *t;
  for (i = 0; i < (*(G_058FD8 *) &gUnk_030069D0).dn; i++) if ((*(G_058FD8 *) &gUnk_030069D0).bits[i >> 5] & (1 << (i & 31))) tmp[i] = 1; else tmp[i] = 0;
  for (i = id; i < (*(G_058FD8 *) &gUnk_030069D0).dn - 1; i++) tmp[i] = tmp[i + 1];
  b[0] = b[1] = 0;
  for (i = 0; i < (*(G_058FD8 *) &gUnk_030069D0).dn - 1; i++) if (tmp[i]) b[i >> 5] |= 1 << (i & 31);
  (*(G_058FD8 *) &gUnk_030069D0).bits[0] = b[0]; (*(G_058FD8 *) &gUnk_030069D0).bits[1] = b[1];
  (*(G_058FD8 *) &gUnk_030069D0).dn--;
  for (i = id; i < (*(G_058FD8 *) &gUnk_030069D0).dn; i++) (*(G_058FD8 *) &gUnk_030069D0).d[i] = (*(G_058FD8 *) &gUnk_030069D0).d[i + 1];
  for (i = 0; i < 3; i++) { t = &(*(G_058FD8 *) &gUnk_030069D0).t[i]; if (id < t->c[0]) t->c[0]--; if (id < t->c[1]) t->c[1]--; }
  return 1;
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05912C;
typedef struct { s32 x; s32 cur; u16 x8; s16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_05912C t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286[5]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; } G_05912C;

s32 sub_0805912C(u16 arg0)
{
  if (((G_05912C *)((u8 *) &gUnk_030069D0))->f[arg0] > 0) ((G_05912C *)((u8 *) &gUnk_030069D0))->f[arg0]--;
  else if (((G_05912C *)((u8 *) &gUnk_030069D0))->e[arg0] > 0) ((G_05912C *)((u8 *) &gUnk_030069D0))->e[arg0]--;
  else return 0;
  ((G_05912C *)((u8 *) &gUnk_030069D0))->g--;
  return 1;
}

s32 sub_08059180(u16 arg0)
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
  ((G *) ((u8 *) (&gUnk_030069D0)))->n--;
  for (i = arg0; i < ((G *) ((u8 *) (&gUnk_030069D0)))->n; i++)
  {
    ((G *) ((u8 *) (&gUnk_030069D0)))->ids[i] = ((G *) ((u8 *) (&gUnk_030069D0)))->ids[i + 1];
    ((G *) ((u8 *) (&gUnk_030069D0)))->q[i] = ((G *) ((u8 *) (&gUnk_030069D0)))->q[i + 1];
    ((G *) ((u8 *) (&gUnk_030069D0)))->r[i] = ((G *) ((u8 *) (&gUnk_030069D0)))->r[i + 1];
  }

  ((G *) ((u8 *) (&gUnk_030069D0)))->q[i] = 0;
  ((G *) ((u8 *) (&gUnk_030069D0)))->r[i] = 0;
  return 1;
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_0591F0;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_0591F0 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286[5]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E[8]; s16 x43E; } G_0591F0;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; } P_0591F0;

s32 sub_080591F0(u8 *arg0)
{
  u16 id, r; s32 i, j;
  id = sub_08059884(arg0);
  if (id == 0xFFFF) return 0;
  r = 0xFFFF;
  if (arg0[1] == 'W') {
    for (i = 0; i < 3; i++) for (j = 0; j < (*(G_0591F0 *) &gUnk_030069D0).t[i].n; j++) if ((*(G_0591F0 *) &gUnk_030069D0).t[i].a[j] == id) r = id;
    if (r != 0xFFFF) return sub_08058EE8(r);
  }
  if (arg0[1] == 'D') {
    for (i = 0; i < 3; i++) for (j = 0; j < (*(G_0591F0 *) &gUnk_030069D0).t[i].n2; j++) if ((*(G_0591F0 *) &gUnk_030069D0).t[i].b[j] == id) r = id;
    if (r != 0xFFFF) return sub_08058F58(id);
  }
  if (arg0[1] == 'A') {
    for (j = 0; j < (*(G_0591F0 *) &gUnk_030069D0).dn; j++) if ((*(G_0591F0 *) &gUnk_030069D0).d[j] == id) r = id;
    if (r != 0xFFFF) return sub_08058FD8(id);
  }
  if (arg0[1] == 'I') return sub_0805912C(id);
  return 0;
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05932C;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_05932C t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E[8]; s16 x43E; } G_05932C;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; } P_05932C;

void sub_0805932C(void)
{
  s32 i, j, save; T_05932C *t;
  save = (*(G_05932C *) &gUnk_030069D0).cur;
  for (i = 0; i < 3; i++) {
    t = &(*(G_05932C *) &gUnk_030069D0).t[i];
    for (j = t->n; j >= 0; j--) if (t->bits & (1 << j)) { (*(G_05932C *) &gUnk_030069D0).cur = i; sub_08058EE8(j); }
    t->bits = 0;
    for (j = t->n2; j >= 0; j--) if (t->bits2 & (1 << j)) { (*(G_05932C *) &gUnk_030069D0).cur = i; sub_08058F58(j); }
    t->bits2 = 0;
  }
  for (j = (*(G_05932C *) &gUnk_030069D0).dn; j >= 0; j--) if ((*(G_05932C *) &gUnk_030069D0).bits[j >> 5] & (1 << (j & 31))) sub_08058FD8(j);
  (*(G_05932C *) &gUnk_030069D0).bits[0] = 0; (*(G_05932C *) &gUnk_030069D0).bits[1] = 0;
  for (j = 0; j < 8; j++) { (*(G_05932C *) &gUnk_030069D0).g -= (*(G_05932C *) &gUnk_030069D0).f[j]; (*(G_05932C *) &gUnk_030069D0).f[j] = 0; }
  for (j = (*(G_05932C *) &gUnk_030069D0).n - 1; j >= 0; j--) if ((*(G_05932C *) &gUnk_030069D0).r[j] > 0) { if ((*(G_05932C *) &gUnk_030069D0).q[j] == 0) sub_08059180(j); else (*(G_05932C *) &gUnk_030069D0).r[j] = 0; }
  (*(G_05932C *) &gUnk_030069D0).cur = save;
}

typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_059480;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_059480;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_059480;

s32 sub_08059480(u8 *arg0)
{
  u16 n = sub_08059884(arg0);
  if (n == 0xFFFF) goto z;
  if (arg0[1] == 'W') { I_059480 *p = ((I_059480 *)(((s32 *)0x0825C884)[0] + 0x0825C884) + n); return p->price; }
  if (arg0[1] == 'D') { I_059480 *p = ((I_059480 *)(((s32 *)0x0825C884)[1] + 0x0825C884) + n); return p->price; }
  if (arg0[1] == 'A') { A_059480 *p = ((A_059480 *)(((s32 *)0x0825C884)[2] + 0x0825C884) + n); return p->price; }
  if (arg0[1] != 'I') { z: return 0; }
  { O_059480 *p = ((O_059480 *)(((s32 *)0x0825C884)[3] + 0x0825C884) + n); return p->price; }
}

typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_059518;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_059518;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_059518;

u16 *sub_08059518(u8 *arg0)
{
  u16 n = sub_08059884(arg0);
  if (n == 0xFFFF) goto z;
  if (arg0[1] == 'W') return ((I_059518 *)(((s32 *)0x0825C884)[0] + 0x0825C884) + n)->h;
  if (arg0[1] == 'D') return ((I_059518 *)(((s32 *)0x0825C884)[1] + 0x0825C884) + n)->h;
  if (arg0[1] == 'A') return ((I_059518 *)((A_059518 *)(((s32 *)0x0825C884)[2] + 0x0825C884) + n))->h;
  if (arg0[1] == 'I') return ((O_059518 *)(((s32 *)0x0825C884)[3] + 0x0825C884) + n)->h;
  if (arg0[1] != 'E') { z: return 0; }
  return ((O_059518 *)(((s32 *)0x0825C884)[4] + 0x0825C884) + n)->h;
}

typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_0595A4;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_0595A4;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_0595A4;

s16 sub_080595A4(u8 *arg0, s32 k)
{
  u16 n = sub_08059884(arg0);
  if (n == 0xFFFF) return 0;
  if (arg0[1] == 'W') { I_0595A4 *p = ((I_0595A4 *)(((s32 *)0x0825C884)[0] + 0x0825C884) + n); switch (k) { case 0: return ((s16 *)p)[(6) / 2]; case 1: return ((s16 *)p)[(112) / 2]; case 2: return ((s16 *)p)[(114) / 2]; case 3: return ((s16 *)p)[(116) / 2]; default: return 0; } }
  else if (arg0[1] == 'D') { I_0595A4 *p = ((I_0595A4 *)(((s32 *)0x0825C884)[1] + 0x0825C884) + n); switch (k) { case 0: return ((s16 *)p)[(6) / 2]; case 1: return ((s16 *)p)[(112) / 2]; case 2: return ((s16 *)p)[(114) / 2]; case 3: return ((s16 *)p)[(116) / 2]; case 4: return ((s16 *)p)[(118) / 2]; } }
  else if (arg0[1] == 'A') { A_0595A4 *p = ((A_0595A4 *)(((s32 *)0x0825C884)[2] + 0x0825C884) + n); switch (k) { case 0: return ((s16 *)p)[(6) / 2]; case 1: return ((s16 *)p)[(78) / 2]; case 2: return ((s16 *)p)[(124) / 2]; case 3: return ((s16 *)p)[(126) / 2]; case 16: return ((s16 *)p)[(38) / 2]; } }
  else if (arg0[1] == 'I') { O_0595A4 *p = ((O_0595A4 *)(((s32 *)0x0825C884)[3] + 0x0825C884) + n); switch (k) { case 0: return ((s16 *)p)[(6) / 2]; case 1: return ((s16 *)p)[(62) / 2]; case 2: return ((s16 *)p)[(112) / 2]; default: return 0; } }
  return 0;
}

void sub_08059748(u8 *arg0, s32 arg1)
{
  typedef struct { u8 pad[0xE]; s16 cur; s16 p10; u16 a[35]; s16 cur2; s16 p5A; u16 b[34]; s16 c[2]; } T;
  typedef struct { s32 x; s32 cur; u8 pad[12]; T t[3]; s16 p200; u16 d[71]; u16 n; u16 ids[64]; s8 q[0x80]; s8 e[8]; s8 f[8]; u16 g; } G;
  T *t = &((G *)((u8 *) &gUnk_030069D0))->t[arg1];
  u8 *p = (u8 *)((u8 *)((*(s32 *) gUnk_0825C884) + (s32)&(*(s32 *) gUnk_0825C884)) + (t->a[t->cur] * 0x78));
  arg0[0] = p[0];
  arg0[1] = p[1];
  arg0[2] = p[2] + 0x30;
  arg0[3] = p[3] + 0x30;
  arg0[4] = p[4] + 0x30;
}

void sub_08059794(u8 *arg0, s32 arg1)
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
  T *t = &((G *) ((u8 *) (&gUnk_030069D0)))->t[arg1];
  u8 *p = (u8 *) (((u8 *) (gUnk_0825C888 + ((s32) (&gUnk_0825C884)))) + (t->b[t->cur2] * 0x78));
  arg0[0] = p[0];
  arg0[1] = p[1];
  arg0[2] = p[2] + 0x30;
  arg0[3] = p[3] + 0x30;
  arg0[4] = p[4] + 0x30;
}

void sub_080597EC(u8 *arg0, s32 arg1, s32 arg2)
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
  T *t = &((G *) ((u8 *) (&gUnk_030069D0)))->t[arg1];
  u8 *p = (u8 *) (((u8 *) (gUnk_0825C88C + ((s32) (&gUnk_0825C884)))) + (((G *) ((u8 *) (&gUnk_030069D0)))->d[t->c[arg2]] * 0x80));
  arg0[0] = p[0];
  arg0[1] = p[1];
  arg0[2] = p[2] + 0x30;
  arg0[3] = p[3] + 0x30;
  arg0[4] = p[4] + 0x30;
}

void sub_08059844(s32 arg0, s32 arg1)
{
  u8 *v2;
  u8 *v3;
  u8 *v0;
  s32 v1;
  v0 = (arg0 * 0xA4) + gUnk_030069E4;
  v1 = arg1 * 2;
  v2 = v0 + 0xA0;
  v3 = v1 + v2;
  M2C_FIELD(v3, s16 *, 0) = 0;
}

void sub_0805985C(s32 arg0, s32 arg1)
{
  typedef struct 
  {
    u8 pad[0xA0];
    u16 a[2];
  } T;
  T *t = &((T *) gUnk_030069E4)[arg0];
  sub_08058FD8(t->a[arg1]);
  t->a[arg1] = 0;
}

typedef struct { u8 a, b, c, d, e, f, g, h; } Id_059884;
typedef struct { Id_059884 id; u8 p[0x70]; } I78_059884;
typedef struct { Id_059884 id; u8 p[0x78]; } I80_059884;
typedef struct { Id_059884 id; u8 p[0x6C]; } I74_059884;

u16 sub_08059884(u8 *s)
{
  Id_059884 id; s32 i, n;
  id.a = s[0]; id.b = s[1]; id.c = s[2] - 48; id.d = s[3] - 48; id.e = s[4] - 48;
  if (id.b == 87) { I78_059884 *p; n = *(u16 *)((u8 *)0x0825C880 + ((s32 *)0x0825C884)[0]); p = (I78_059884 *)((u8 *)0x0825C884 + ((s32 *)0x0825C884)[0]); for (i = 0; i < n; i++, p++) if (p->id.a == id.a && p->id.c == id.c && p->id.d == id.d && p->id.e == id.e) return i; }
  if (id.b == 68) { I78_059884 *p; n = *(u16 *)((u8 *)0x0825C880 + ((s32 *)0x0825C884)[1]); p = (I78_059884 *)((u8 *)0x0825C884 + ((s32 *)0x0825C884)[1]); for (i = 0; i < n; i++, p++) if (p->id.a == id.a && p->id.c == id.c && p->id.d == id.d && p->id.e == id.e) return i; }
  if (id.b == 65) { I80_059884 *p; n = *(u16 *)((u8 *)0x0825C880 + ((s32 *)0x0825C884)[2]); p = (I80_059884 *)((u8 *)0x0825C884 + ((s32 *)0x0825C884)[2]); for (i = 0; i < n; i++, p++) if (p->id.a == id.a && p->id.c == id.c && p->id.d == id.d && p->id.e == id.e) return i; }
  if (id.b == 73) { I74_059884 *p; n = *(u16 *)((u8 *)0x0825C880 + ((s32 *)0x0825C884)[3]); p = (I74_059884 *)((u8 *)0x0825C884 + ((s32 *)0x0825C884)[3]); for (i = 0; i < n; i++, p++) if (p->id.a == id.a && p->id.c == id.c && p->id.d == id.d && p->id.e == id.e) return i; }
  if (id.b == 69) { I74_059884 *p; n = *(u16 *)((u8 *)0x0825C880 + ((s32 *)0x0825C884)[4]); p = (I74_059884 *)((u8 *)0x0825C884 + ((s32 *)0x0825C884)[4]); for (i = 0; i < n; i++, p++) if (p->id.a == id.a && p->id.c == id.c && p->id.d == id.d && p->id.e == id.e) return i; }
  return 0xFFFF;
}

typedef struct { u8 a, b, c, d, e, f, g, h; u8 p[0x70]; } I78_059A54;

void *sub_08059A54(void *arg0)
{
  I78_059A54 *k = arg0; s32 i, n;
  if (k->b == 0x57) {
    I78_059A54 *p; n = *(u16 *)((u8 *)0x0825C880 + ((s32 *)0x0825C884)[0]); p = (I78_059A54 *)((u8 *)0x0825C884 + ((s32 *)0x0825C884)[0]);
    for (i = 0; i < n; i++, p++) if (p->a == k->a && p->c == k->c && p->d == k->d && p->e == k->e) return p;
  }
}

u8 sub_08059AAC(void)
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
    u8 b[0x78];
  } I;
  T *t = &((G *) ((u8 *) (&gUnk_030069D0)))->t[((G *) ((u8 *) (&gUnk_030069D0)))->cur];
  I *p = ((I *) ((*((s32 *) gUnk_0825C884)) + ((s32) (&(*((s32 *) gUnk_0825C884)))))) + t->a[t->cur];
  return p->b[2];
}

s32 sub_08059AE0(void)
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
  T *t = &((G *) ((u8 *) (&gUnk_030069D0)))->t[((G *) ((u8 *) (&gUnk_030069D0)))->cur];
  E *p = ((E *) (gUnk_0825C88C + ((s32) (&(*((s32 *) gUnk_0825C884)))))) + ((G *) ((u8 *) (&gUnk_030069D0)))->d[t->c[0]];
  s32 s = p->h[14];
  E *q = ((E *) (gUnk_0825C88C + ((s32) (&(*((s32 *) gUnk_0825C884)))))) + ((G *) ((u8 *) (&gUnk_030069D0)))->d[t->c[1]];
  return s + q->h[14];
}

s32 sub_08059B40(void)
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
  T *t = &((G *) ((u8 *) (&gUnk_030069D0)))->t[((G *) ((u8 *) (&gUnk_030069D0)))->cur];
  E *p = ((E *) (gUnk_0825C88C + ((s32) (&(*((s32 *) gUnk_0825C884)))))) + ((G *) ((u8 *) (&gUnk_030069D0)))->d[t->c[0]];
  s32 s = p->h[15];
  E *q = ((E *) (gUnk_0825C88C + ((s32) (&(*((s32 *) gUnk_0825C884)))))) + ((G *) ((u8 *) (&gUnk_030069D0)))->d[t->c[1]];
  return s + q->h[15];
}

s32 sub_08059BA0(void)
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
  T *t = &((G *) ((u8 *) (&gUnk_030069D0)))->t[((G *) ((u8 *) (&gUnk_030069D0)))->cur];
  E *p = ((E *) (gUnk_0825C88C + ((s32) (&(*((s32 *) gUnk_0825C884)))))) + ((G *) ((u8 *) (&gUnk_030069D0)))->d[t->c[0]];
  s32 s = p->h[16];
  E *q = ((E *) (gUnk_0825C88C + ((s32) (&(*((s32 *) gUnk_0825C884)))))) + ((G *) ((u8 *) (&gUnk_030069D0)))->d[t->c[1]];
  return s + q->h[16];
}

s32 sub_08059C00(void)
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
  T *t = &((G *) ((u8 *) (&gUnk_030069D0)))->t[((G *) ((u8 *) (&gUnk_030069D0)))->cur];
  E *p = ((E *) (gUnk_0825C88C + ((s32) (&(*((s32 *) gUnk_0825C884)))))) + ((G *) ((u8 *) (&gUnk_030069D0)))->d[t->c[0]];
  s32 s = p->h[17];
  E *q = ((E *) (gUnk_0825C88C + ((s32) (&(*((s32 *) gUnk_0825C884)))))) + ((G *) ((u8 *) (&gUnk_030069D0)))->d[t->c[1]];
  return s + q->h[17];
}

void sub_08059C60(s32 arg0, s32 arg1)
{
  M2C_FIELD((arg0 * 0xA4) + gUnk_030069E4, s16 *, 4) = (s16) arg1;
}

void sub_08059C70(s32 arg0, s32 arg1)
{
  M2C_FIELD((arg0 * 0xA4) + gUnk_030069E4, s16 *, 6) = (s16) arg1;
}

void sub_08059C80(s32 arg0, s32 arg1)
{
  M2C_FIELD((arg0 * 0xA4) + gUnk_030069E4, s16 *, 8) = (s16) arg1;
}

void sub_08059C90(s32 arg0, s32 arg1)
{
  M2C_FIELD((arg0 * 0xA4) + gUnk_030069E4, s16 *, 0xA) = (s16) arg1;
}

s32 sub_08059CA0(void)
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
    u16 h[60];
  } I;
  T *t = &((G *) ((u8 *) (&gUnk_030069D0)))->t[((G *) ((u8 *) (&gUnk_030069D0)))->cur];
  I *p = ((I *) ((*((s32 *) (&gUnk_0825C884))) + ((s32) (&(*((s32 *) (&gUnk_0825C884))))))) + t->a[t->cur];
  s32 v = sub_08059AE0();
  s32 f;
  if (t->u[2] < p->h[13])
  {
    f = 0;
  }
  else
  {
    f = 1;
  }
  v += sub_0803FE5C(t->u[2], ((G *) ((u8 *) (&gUnk_030069D0)))->cur, 0, f);
  if (v < 0)
  {
    v = 0;
  }
  return v;
}

s32 sub_08059D00(void)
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
    u16 h[60];
  } I;
  T *t = &((G *) ((u8 *) (&gUnk_030069D0)))->t[((G *) ((u8 *) (&gUnk_030069D0)))->cur];
  I *p = ((I *) ((*((s32 *) (&gUnk_0825C884))) + ((s32) (&(*((s32 *) (&gUnk_0825C884))))))) + t->a[t->cur];
  s32 v = sub_08059B40();
  s32 f;
  if (t->u[3] < p->h[14])
  {
    f = 0;
  }
  else
  {
    f = 1;
  }
  v += sub_0803FE5C(t->u[3], ((G *) ((u8 *) (&gUnk_030069D0)))->cur, 1, f);
  if (v < 0)
  {
    v = 0;
  }
  return v;
}

s32 sub_08059D60(void)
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
    u16 h[60];
  } I;
  T *t = &((G *) ((u8 *) (&gUnk_030069D0)))->t[((G *) ((u8 *) (&gUnk_030069D0)))->cur];
  I *p = ((I *) (gUnk_0825C888 + ((s32) (&(*((s32 *) (&gUnk_0825C884))))))) + t->b[t->cur2];
  s32 v = sub_08059BA0();
  s32 f;
  if (t->u[4] < p->h[13])
  {
    f = 0;
  }
  else
  {
    f = 1;
  }
  v += sub_0803FE5C(t->u[4], ((G *) ((u8 *) (&gUnk_030069D0)))->cur, 2, f);
  if (v < 0)
  {
    v = 0;
  }
  return v;
}

s32 sub_08059DC8(void)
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
    u16 h[60];
  } I;
  T *t = &((G *) ((u8 *) (&gUnk_030069D0)))->t[((G *) ((u8 *) (&gUnk_030069D0)))->cur];
  I *p = ((I *) (gUnk_0825C888 + ((s32) (&(*((s32 *) (&gUnk_0825C884))))))) + t->b[t->cur2];
  s32 v = sub_08059C00();
  s32 f;
  if (t->u[5] < p->h[14])
  {
    f = 0;
  }
  else
  {
    f = 1;
  }
  v += sub_0803FE5C(t->u[5], ((G *) ((u8 *) (&gUnk_030069D0)))->cur, 3, f);
  if (v < 0)
  {
    v = 0;
  }
  return v;
}

s32 sub_08059E30(void)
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
    s16 h[64];
  } E;
  s32 v;
  T *t = &((G *) ((u8 *) (&gUnk_030069D0)))->t[((G *) ((u8 *) (&gUnk_030069D0)))->cur];
  E *p = ((E *) (gUnk_0825C88C + ((s32) (&(*((s32 *) (&gUnk_0825C884))))))) + ((G *) ((u8 *) (&gUnk_030069D0)))->d[t->c[0]];
  E *q = ((E *) (gUnk_0825C88C + ((s32) (&(*((s32 *) (&gUnk_0825C884))))))) + ((G *) ((u8 *) (&gUnk_030069D0)))->d[t->c[1]];
  v = (((s16 (*)(s32, s32)) sub_0803EF68)(((G *) ((u8 *) (&gUnk_030069D0)))->cur, t->u[0]) + p->h[18]) + q->h[18];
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

u16 sub_08059EB8(u8 *arg0)
{
  return M2C_FIELD(arg0, u16 *, 0x1A);
}

u16 sub_08059EBC(s32 arg0)
{
  return sub_08059EB8(sub_08059A54((void *) arg0));
}

u16 sub_08059ED0(u8 *arg0)
{
  return M2C_FIELD(arg0, u16 *, 0x1C);
}

u16 sub_08059ED4(s32 arg0)
{
  return sub_08059ED0(sub_08059A54((void *) arg0));
}

u16 sub_08059EE8(u8 *arg0)
{
  return M2C_FIELD(arg0, u16 *, 0x1A);
}

u16 sub_08059EEC(s32 arg0)
{
  return sub_08059EE8(sub_08059A54((void *) arg0));
}

u16 sub_08059F00(u8 *arg0)
{
  return M2C_FIELD(arg0, u16 *, 0x1C);
}

u16 sub_08059F04(s32 arg0)
{
  return sub_08059F00(sub_08059A54((void *) arg0));
}

s32 sub_08059F18(u8 *arg0, u8 *arg1)
{
  s32 i;
  for (i = 0; i < 5; i++)
  {
    if ((*arg0) > (*arg1))
    {
      return 1;
    }
    if ((*arg0) < (*arg1))
    {
      return -1;
    }
    arg0++;
    arg1++;
  }

  return 0;
}

void sub_08059F44(u16 *a, s32 l, s32 r, s32 who)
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
  typedef struct 
  {
    u8 b[0x78];
  } I;
  typedef struct 
  {
    s16 h[64];
  } E;
  T *t = &((G *) ((u8 *) (&gUnk_030069D0)))->t[who];
  s32 i;
  s32 j;
  u8 *q;
  if (l < r)
  {
    u16 tmp;
    u8 *p = (u8 *) (((I *) ((*((s32 *) gUnk_0825C884)) + ((s32) (&(*((s32 *) gUnk_0825C884)))))) + t->a[a[l]]);
    i = l;
    j = r + 1;
    while (1)
    {
      u16 tmp;
      do
      {
        i++;
        q = (u8 *) (((I *) ((*((s32 *) gUnk_0825C884)) + ((s32) (&(*((s32 *) gUnk_0825C884)))))) + t->a[a[i]]);
      }
      while (sub_08059F18(q, p) < 0);
      do
      {
        j--;
        q = (u8 *) (((I *) ((*((s32 *) gUnk_0825C884)) + ((s32) (&(*((s32 *) gUnk_0825C884)))))) + t->a[a[j]]);
      }
      while (sub_08059F18(q, p) > 0);
      if (i >= j)
      {
        break;
      }
      tmp = a[i];
      a[i] = a[j];
      a[j] = tmp;
    }

    tmp = a[l];
    a[l] = a[j];
    a[j] = tmp;
    sub_08059F44(a, l, j - 1, who);
    sub_08059F44(a, j + 1, r, who);
  }
}

void sub_0805A04C(u16 *a, s32 l, s32 r, s32 who)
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
  typedef struct 
  {
    u8 b[0x78];
  } I;
  typedef struct 
  {
    s16 h[64];
  } E;
  T *t = &((G *) ((u8 *) (&gUnk_030069D0)))->t[who];
  s32 i;
  s32 j;
  u8 *q;
  if (l < r)
  {
    u16 tmp;
    u8 *p = (u8 *) (((I *) ((*((s32 *) gUnk_0825C884)) + ((s32) (&(*((s32 *) gUnk_0825C884)))))) + t->a[a[l]]);
    i = l;
    j = r + 1;
    while (1)
    {
      u16 tmp;
      do
      {
        i++;
        q = (u8 *) (((I *) ((*((s32 *) gUnk_0825C884)) + ((s32) (&(*((s32 *) gUnk_0825C884)))))) + t->a[a[i]]);
      }
      while (sub_08059F18(q, p) > 0);
      do
      {
        j--;
        q = (u8 *) (((I *) ((*((s32 *) gUnk_0825C884)) + ((s32) (&(*((s32 *) gUnk_0825C884)))))) + t->a[a[j]]);
      }
      while (sub_08059F18(q, p) < 0);
      if (i >= j)
      {
        break;
      }
      tmp = a[i];
      a[i] = a[j];
      a[j] = tmp;
    }

    tmp = a[l];
    a[l] = a[j];
    a[j] = tmp;
    sub_0805A04C(a, l, j - 1, who);
    sub_0805A04C(a, j + 1, r, who);
  }
}

void sub_0805A154(u16 *a, s32 l, s32 r, s32 who)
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
  typedef struct 
  {
    u8 b[0x78];
  } I;
  typedef struct 
  {
    s16 h[64];
  } E;
  T *t = &((G *) ((u8 *) (&gUnk_030069D0)))->t[who];
  s32 i;
  s32 j;
  u8 *q;
  if (l < r)
  {
    u16 tmp;
    u8 *p = (u8 *) (((I *) (gUnk_0825C888 + ((s32) (&(*((s32 *) gUnk_0825C884)))))) + t->b[a[l]]);
    i = l;
    j = r + 1;
    while (1)
    {
      u16 tmp;
      do
      {
        i++;
        q = (u8 *) (((I *) (gUnk_0825C888 + ((s32) (&(*((s32 *) gUnk_0825C884)))))) + t->b[a[i]]);
      }
      while (sub_08059F18(q, p) < 0);
      do
      {
        j--;
        q = (u8 *) (((I *) (gUnk_0825C888 + ((s32) (&(*((s32 *) gUnk_0825C884)))))) + t->b[a[j]]);
      }
      while (sub_08059F18(q, p) > 0);
      if (i >= j)
      {
        break;
      }
      tmp = a[i];
      a[i] = a[j];
      a[j] = tmp;
    }

    tmp = a[l];
    a[l] = a[j];
    a[j] = tmp;
    sub_0805A154(a, l, j - 1, who);
    sub_0805A154(a, j + 1, r, who);
  }
}

void sub_0805A264(u16 *a, s32 l, s32 r, s32 who)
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
  typedef struct 
  {
    u8 b[0x78];
  } I;
  typedef struct 
  {
    s16 h[64];
  } E;
  T *t = &((G *) ((u8 *) (&gUnk_030069D0)))->t[who];
  s32 i;
  s32 j;
  u8 *q;
  if (l < r)
  {
    u16 tmp;
    u8 *p = (u8 *) (((I *) (gUnk_0825C888 + ((s32) (&(*((s32 *) gUnk_0825C884)))))) + t->b[a[l]]);
    i = l;
    j = r + 1;
    while (1)
    {
      u16 tmp;
      do
      {
        i++;
        q = (u8 *) (((I *) (gUnk_0825C888 + ((s32) (&(*((s32 *) gUnk_0825C884)))))) + t->b[a[i]]);
      }
      while (sub_08059F18(q, p) < 0);
      do
      {
        j--;
        q = (u8 *) (((I *) (gUnk_0825C888 + ((s32) (&(*((s32 *) gUnk_0825C884)))))) + t->b[a[j]]);
      }
      while (sub_08059F18(q, p) > 0);
      if (i >= j)
      {
        break;
      }
      tmp = a[i];
      a[i] = a[j];
      a[j] = tmp;
    }

    tmp = a[l];
    a[l] = a[j];
    a[j] = tmp;
    sub_0805A264(a, l, j - 1, who);
    sub_0805A264(a, j + 1, r, who);
  }
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05A374;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_05A374 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286[5]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E[8]; s16 x43E; } G_05A374;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; } P_05A374;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_05A374;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_05A374;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_05A374;

void sub_0805A374(u16 *a, s32 lo, s32 hi)
{
  s32 i, j; u8 *q;
  if (lo < hi) {
    u16 t;
    u8 *p = (u8 *)((A_05A374 *)(((s32 *)0x0825C884)[2] + 0x0825C884) + (*(G_05A374 *) &gUnk_030069D0).d[a[lo]]);
    i = lo; j = hi + 1;
    while (1) {
      u16 t;
      do { i++; q = (u8 *)((A_05A374 *)(((s32 *)0x0825C884)[2] + 0x0825C884) + (*(G_05A374 *) &gUnk_030069D0).d[a[i]]); } while (sub_08059F18(q, p) < 0);
      do { j--; q = (u8 *)((A_05A374 *)(((s32 *)0x0825C884)[2] + 0x0825C884) + (*(G_05A374 *) &gUnk_030069D0).d[a[j]]); } while (sub_08059F18(q, p) > 0);
      if (i >= j) break;
      t = a[i]; a[i] = a[j]; a[j] = t;
    }
    t = a[lo]; a[lo] = a[j]; a[j] = t;
    sub_0805A374(a, lo, j - 1);
    sub_0805A374(a, j + 1, hi);
  }
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_05A474;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_05A474 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286[5]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E[8]; s16 x43E; } G_05A474;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; } P_05A474;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_05A474;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_05A474;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_05A474;

void sub_0805A474(u16 *a, s32 lo, s32 hi)
{
  s32 i, j; u8 *q;
  if (lo < hi) {
    u16 t;
    u8 *p = (u8 *)((A_05A474 *)(((s32 *)0x0825C884)[2] + 0x0825C884) + (*(G_05A474 *) &gUnk_030069D0).d[a[lo]]);
    i = lo; j = hi + 1;
    while (1) {
      u16 t;
      do { i++; q = (u8 *)((A_05A474 *)(((s32 *)0x0825C884)[2] + 0x0825C884) + (*(G_05A474 *) &gUnk_030069D0).d[a[i]]); } while (sub_08059F18(q, p) > 0);
      do { j--; q = (u8 *)((A_05A474 *)(((s32 *)0x0825C884)[2] + 0x0825C884) + (*(G_05A474 *) &gUnk_030069D0).d[a[j]]); } while (sub_08059F18(q, p) < 0);
      if (i >= j) break;
      t = a[i]; a[i] = a[j]; a[j] = t;
    }
    t = a[lo]; a[lo] = a[j]; a[j] = t;
    sub_0805A474(a, lo, j - 1);
    sub_0805A474(a, j + 1, hi);
  }
}

void sub_0805A574(s32 arg0)
{
  u8 *temp_r4;
  u8 *temp_r4_2;
  temp_r4 = gUnk_0828FE4C + ((u8 *) (&gUnk_0828FD20));
  temp_r4_2 = temp_r4 + M2C_FIELD((arg0 * 4) + temp_r4, s32 *, 4);
  sub_080564CC(temp_r4_2, 5, 0, 1);
  sub_080564F4(temp_r4_2, 0x13BC0);
}
