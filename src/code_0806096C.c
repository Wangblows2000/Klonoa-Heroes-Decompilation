#include "global.h"

s32 sub_0806096C(I_06096C *w)
{
  s32 k, i, n; I_06096C *p; T_06096C *t;
  switch (w->b[0]) { case 'K': k = 0; break; case 'G': k = 1; break; case 'P': k = 2; break; default: return 0; }
  t = &(*(G_06096C *) &gUnk_030069D0).t[k];
  if (t->n2 > 9) return 0;
  n = *(u16 *)(((s32 *)0x0825C884)[1] + 0x0825C880);
  p = ((I_06096C *)(((s32 *)0x0825C884)[1] + 0x0825C884) + 0);
  for (i = 0; i < n && p != w; i++, p++);
  t->b[t->n2] = i;
  t->n2++;
  return 1;
}

s32 sub_080609EC(A_0609EC *arg0)
{
  s32 n; s32 i; A_0609EC *p;
  if ((*(G_0609EC *) &gUnk_030069D0).dn - 1 > 29) return 0;
  n = *(u16 *)(((s32 *)0x0825C884)[2] + 0x0825C880);
  p = ((A_0609EC *)(((s32 *)0x0825C884)[2] + 0x0825C884) + 0);
  for (i = 0; i < n && p != arg0; i++, p++);
  (*(G_0609EC *) &gUnk_030069D0).d[(*(G_0609EC *) &gUnk_030069D0).dn] = i;
  (*(G_0609EC *) &gUnk_030069D0).dn++;
  return 1;
}

s32 sub_08060A58(O_060A58 *arg0)
{
  s32 i, max; O_060A58 *p; u16 k;
  max = 0;
  p = ((O_060A58 *)(((s32 *)0x0825C884)[3] + 0x0825C884) + 0);
  for (i = 0; i < 8 && p != arg0; i++, p++);
  k = i;
  switch (k) {
    case 0: case 3: case 4: max = 10; break;
    case 1: case 5: max = 5; break;
    case 2: case 6: max = 3; break;
  }
  if ((*(G_060A58 *) &gUnk_030069D0).e[k] + (*(G_060A58 *) &gUnk_030069D0).f[k] >= max) return 0;
  (*(G_060A58 *) &gUnk_030069D0).e[k]++; (*(G_060A58 *) &gUnk_030069D0).g++; return 1;
}

void sub_08060B04(s32 arg0)
{
  s32 temp_r4;
  u8 *temp_r4_2;
  temp_r4 = gUnk_0828FD70 + (((u8 *) (&gUnk_0828FD70)) - 0x50);
  temp_r4_2 = temp_r4 + M2C_FIELD((arg0 * 4) + temp_r4, s32 *, 4);
  ((s32 (*)(void *, s32, s32, s32)) sub_0804E97C)(temp_r4_2 + M2C_FIELD(temp_r4_2, s32 *, 4), 3, 1, 1);
  ((s32 (*)(void *, s32, s32)) sub_0804E5EC)(temp_r4_2 + M2C_FIELD(temp_r4_2, s32 *, 4), 0x2400, 1);
  ((s32 (*)(void *, s32, s32)) sub_0804E5EC)(temp_r4_2 + M2C_FIELD(temp_r4_2, s32 *, 8), 0x2480, 1);
  ((s32 (*)(void *, s32, s32)) sub_0804E5EC)(temp_r4_2 + M2C_FIELD(temp_r4_2, s32 *, 0xC), 0x2500, 1);
  ((s32 (*)(void *, s32, s32)) sub_0804E5EC)(temp_r4_2 + M2C_FIELD(temp_r4_2, s32 *, 0x10), 0x2580, 1);
  ((s32 (*)(void *, s32, s32)) sub_0804E5EC)(temp_r4_2 + M2C_FIELD(temp_r4_2, s32 *, 0x14), 0x25C0, 1);
  ((s32 (*)(void *, s32, s32)) sub_0804E5EC)(temp_r4_2 + M2C_FIELD(temp_r4_2, s32 *, 0x18), 0x2600, 1);
  ((void (*)(s32, s32, s32, s32, s32, s32)) sub_08052A88)(0x120, 3, 0x88, 0, 0x40000000, 0);
  ((void (*)(s32, s32, s32, s32, s32, s32)) sub_08052A88)(0x124, 3, 0x98, 0, 0x40000000, 0);
  ((void (*)(s32, s32, s32, s32, s32, s32)) sub_08052A88)(0x128, 3, 0xA8, 0, 0x40000000, 0);
  ((void (*)(s32, s32, s32, s32, s32, s32)) sub_08052A88)(0x12C, 3, 0x88, 0x10, 0x4000, 0);
  ((void (*)(s32, s32, s32, s32, s32, s32)) sub_08052A88)(0x12E, 3, 0x98, 0x10, 0x4000, 0);
  ((void (*)(s32, s32, s32, s32, s32, s32)) sub_08052A88)(0x130, 3, 0xA8, 0x10, 0x4000, 0);
}

void sub_08060C00(void)
{
  typedef struct 
  {
    u16 a[0x80];
    s32 n;
    u16 b[0x40];
    s32 m;
  } P;
  s32 i;
  s32 k = 0;
  for (i = 0; i < ((P *) ((u8 *) (&gUnk_03006E10)))->n; i++)
  {
    ((P *) ((u8 *) (&gUnk_03006E10)))->b[k] = ((P *) ((u8 *) (&gUnk_03006E10)))->a[i];
    k++;
  }

  ((P *) ((u8 *) (&gUnk_03006E10)))->m = k;
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_060C44;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_060C44 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E[5]; u32 x438; u16 x43C; s16 x43E; } G_060C44;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u16 x18C[5]; s16 x196; } P_060C44;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_060C44;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_060C44;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_060C44;

void sub_08060C44(void)
{
  s32 k, i;
  for (i = 0, k = 0; k < (*(P_060C44 *) &gUnk_03006E10).n && i < 5; i++, k++) {
    switch ((*(P_060C44 *) &gUnk_03006E10).kind[k + (*(G_060C44 *) &gUnk_030069D0).x284]) {
      case 0: { I_060C44 *p = ((I_060C44 *)(((s32 *)0x0825C884)[0] + 0x0825C884) + (*(P_060C44 *) &gUnk_03006E10).ids[k + (*(G_060C44 *) &gUnk_030069D0).x284]); sub_0805712C(0, 3 + i * 2, (u16 *)(p->h), (s32)((u8 *) &gUnk_020316C0), 1, 0x1E6 + i * 16, 20); sub_080574A4(p->price, 6, 3 + i * 2, (s32)((u8 *) &gUnk_020316C0), 16); break; }
      case 1: { I_060C44 *p = ((I_060C44 *)(((s32 *)0x0825C884)[1] + 0x0825C884) + (*(P_060C44 *) &gUnk_03006E10).ids[k + (*(G_060C44 *) &gUnk_030069D0).x284]); sub_0805712C(0, 3 + i * 2, (u16 *)(p->h), (s32)((u8 *) &gUnk_020316C0), 1, 0x1E6 + i * 16, 20); sub_080574A4(p->price, 6, 3 + i * 2, (s32)((u8 *) &gUnk_020316C0), 16); break; }
      case 2: { A_060C44 *p = ((A_060C44 *)(((s32 *)0x0825C884)[2] + 0x0825C884) + (*(P_060C44 *) &gUnk_03006E10).ids[k + (*(G_060C44 *) &gUnk_030069D0).x284]); sub_0805712C(0, 3 + i * 2, (u16 *)(p->b + 8), (s32)((u8 *) &gUnk_020316C0), 1, 0x1E6 + i * 60, 20); sub_080574A4(p->price, 6, 3 + i * 2, (s32)((u8 *) &gUnk_020316C0), 16); sub_0805712C(15, 3 + i * 2, (u16 *)(p->c), (s32)((u8 *) &gUnk_020316C0), 1, 0x204 + i * 60, 20); break; }
      case 3: { O_060C44 *p = ((O_060C44 *)(((s32 *)0x0825C884)[3] + 0x0825C884) + (*(P_060C44 *) &gUnk_03006E10).ids[k + (*(G_060C44 *) &gUnk_030069D0).x284]); sub_0805712C(0, 3 + i * 2, (u16 *)(p->h), (s32)((u8 *) &gUnk_020316C0), 1, 0x1E6 + i * 60, 20); sub_080574A4(p->price, 6, 3 + i * 2, (s32)((u8 *) &gUnk_020316C0), 16); sub_0805712C(15, 3 + i * 2, (u16 *)(p->h + 10), (s32)((u8 *) &gUnk_020316C0), 1, 0x204 + i * 60, 20); break; }
    }
  }
}

void *sub_08060E3C(u8 *w)
{
  u8 *a;
  u8 *q;
  u32 n;
  u32 i;
  a = (u8 *) (((s32 *) 0x0825C880)[6] + 0x0825C880);
  n = *((u32 *) a);
  for (i = 0; i < n; i++)
  {
    q = a + ((s32 *) a)[i + 1];
    if ((((w[0] == q[0]) && (w[1] == q[1])) && (w[2] == q[2])) && (w[3] == q[3]))
    {
      return q;
    }
  }

  return 0;
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_060E94;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_060E94 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E[8]; s16 x43E; } G_060E94;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; } P_060E94;
typedef struct { u32 a:8; u32 b:8; u32 c:8; u32 d:8; u32 e:8; } ID_060E94;

void sub_08060E94(u8 *arg0)
{
  u8 *q; s32 i, n; ID_060E94 id; u16 k; u8 c;
  q = sub_08060E3C(arg0);
  switch (arg0[0]) { case 'W': (*(P_060E94 *) &gUnk_03006E10).mode = 0; break; case 'A': (*(P_060E94 *) &gUnk_03006E10).mode = 3; break; }
  n = *(u16 *)(q + 4); q += 6;
  (*(P_060E94 *) &gUnk_03006E10).x100 = 0;
  for (i = 0; i < n; i++) {
    id.a = q[0] + 'A'; id.b = q[1] + 'A'; id.c = q[2] + '0'; id.d = q[3] + '0'; id.e = q[4] + '0';
    switch ((u8)(*(u32 *)&id >> 8)) {
      case 'W': (*(P_060E94 *) &gUnk_03006E10).kind[(*(P_060E94 *) &gUnk_03006E10).x100] = 0; break;
      case 'D': (*(P_060E94 *) &gUnk_03006E10).kind[(*(P_060E94 *) &gUnk_03006E10).x100] = 1; break;
      case 'A': (*(P_060E94 *) &gUnk_03006E10).kind[(*(P_060E94 *) &gUnk_03006E10).x100] = 2; break;
      case 'I': (*(P_060E94 *) &gUnk_03006E10).kind[(*(P_060E94 *) &gUnk_03006E10).x100] = 3; break;
    }
    k = sub_08059884(&id);
    if (k != 0xFFFF) { (*(P_060E94 *) &gUnk_03006E10).a[(*(P_060E94 *) &gUnk_03006E10).x100] = k; (*(P_060E94 *) &gUnk_03006E10).x100++; }
    q += 6;
  }
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_060FE0;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_060FE0 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_060FE0;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u8 *name; s16 x190; s16 x192[2]; s16 x196; s16 x198; u16 fl; } P_060FE0;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_060FE0;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_060FE0;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_060FE0;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_060FE0;
typedef struct { s32 *p; s32 b, c; } SA_060FE0;
typedef struct { s32 *p; u16 k; u16 z; } SB_060FE0;
extern G_060FE0 gUnk_030069D0_060FE0 __asm__("gUnk_030069D0");
extern P_060FE0 gUnk_03006E10_060FE0 __asm__("gUnk_03006E10");
extern K_060FE0 gUnk_03005F60_060FE0 __asm__("gUnk_03005F60");
extern SA_060FE0 gUnk_0806D39C_060FE0[] __asm__("gMPlayTable");
extern SB_060FE0 gUnk_0806D420_060FE0[] __asm__("gSongTable");

void sub_08060FE0(void)
{
  u8 *a;
  u8 *q;
  s32 t1;
  s32 t2;
  s32 t3;
  s32 s;
  SB_060FE0 * e, *tab;
  s32 k;
  sub_080550D8(0x4000000, 0x1360);
  sub_080550D8(0x4000008, 0x704);
  sub_080550D8(0x400000A, 0x605);
  t1 = 0;
  CpuSet(&t1, (void *) 0x6003800, 0x5000200);
  t2 = 0;
  CpuSet(&t2, (void *) 0x6003000, 0x5000200);
  t3 = 0;
  CpuSet(&t3, (void *) 0x6004000, 0x5000008);
  sub_08060E94(gUnk_03006E10_060FE0.name);
  a = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[77];
  q = (a + ((s32 *) a)[4]) + ((s32 *) (a + ((s32 *) a)[4]))[((gUnk_03006E10_060FE0.name[1] - '1') * 4) + 2];
  sub_0804E594(q, 0xAF40, 1);
  sub_080564CC(q, 6, 0, 1);
  sub_080564F4(q, 0x141C0);
  q = (a + ((s32 *) a)[4]) + ((s32 *) (a + ((s32 *) a)[4]))[((gUnk_03006E10_060FE0.name[1] - '1') * 4) + 1];
  sub_080564CC(q, 8, 0, 0);
  sub_0804E594(q, 0x6940, 1);
  sub_0804E760(q, 0x14A, 8, 6, 0, 0);
  q = (a + ((s32 *) a)[4]) + ((s32 *) (a + ((s32 *) a)[4]))[((gUnk_03006E10_060FE0.name[1] - '1') * 4) + 4];
  sub_0804E594(q, 0xB740, 1);
  q = (a + ((s32 *) a)[4]) + ((s32 *) (a + ((s32 *) a)[4]))[((gUnk_03006E10_060FE0.name[1] - '1') * 4) + 3];
  sub_0804E594(q, 0xB900, 1);
  q = a + ((s32 *) a)[1];
  sub_0804E594(q, 0xB400, 1);
  q = a + ((s32 *) a)[3];
  sub_080564CC(q, 1, 0, 0);
  sub_0804E594(q, 0xB240, 1);
  q = a + ((s32 *) a)[1];
  sub_0804E594(q, 0xB400, 1);
  q = a + ((s32 *) a)[2];
  sub_0804E594(q, 0xB700, 1);
  switch (gUnk_03006E10_060FE0.mode)
  {
    case 0:

    case 1:
      q = (a + ((s32 *) a)[5]) + ((s32 *) (a + ((s32 *) a)[5]))[gUnk_03006E10_060FE0.name[1] - '0'];
      break;

    default:
      q = (a + ((s32 *) a)[6]) + ((s32 *) (a + ((s32 *) a)[6]))[gUnk_03006E10_060FE0.name[1] - '0'];
      break;

  }

  sub_080564CC(q + ((s32 *) q)[1], 0, 0, 1);
  sub_080564CC(q + ((s32 *) q)[1], 1, 1, 1);
  sub_080564F4(q + ((s32 *) q)[1], 0x10000);
  sub_080564F4(q + ((s32 *) q)[2], 0x10400);
  sub_080564F4(q + ((s32 *) q)[3], 0x10600);
  sub_080564F4(q + ((s32 *) q)[4], 0x10680);
  sub_080564F4(q + ((s32 *) q)[5], 0x10700);
  sub_08057020();
  sub_080564CC((((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[23]) + ((s32 *) (((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[23]))[1], 0, 0, 0);
  sub_080564CC(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[16], 4, 0, 0);
  sub_080564CC(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[16], 5, 1, 0);
  sub_080564CC(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[16], 5, 1, 0);
  sub_080564CC(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[22], 6, 6, 0);
  q = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[39];
  sub_080564CC(q, 2, 5, 1);
  sub_080564F4(q, 0x13F40);
  q = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[40];
  sub_080564F4(q, 0x14140);
  sub_080564CC(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[24], 2, 0, 0);
  sub_0804E594(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[24], 0x6840, 1);
  sub_080564CC(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[41], 12, 1, 1);
  sub_0804E5EC(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[41], 0x38C0, 1);
  sub_080564CC(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[42], 13, 4, 1);
  sub_0804E5EC(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[42], 0x3900, 1);
  sub_080564CC(((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[37], 10, 3, 1);
  sub_08045478(gUnk_03006E10_060FE0.name, 14, 0, 7, 6, 10, 1, 1, 0, 0x26A, gUnk_020320C0);
  gUnk_030069D0_060FE0.x8 = 0;
  gUnk_030069D0_060FE0.x284 = 0;
  gUnk_030069D0_060FE0.x10 = 0;
  gUnk_03006E10_060FE0.x190 = 0;
  gUnk_03006E10_060FE0.x192[0] = 0;
  gUnk_03006E10_060FE0.x192[1] = 0;
  gUnk_03006E10_060FE0.x196 = 0;
  gUnk_03006E10_060FE0.x198 = gUnk_030069D0_060FE0.cur;
  gUnk_03006E10_060FE0.fl = 0;
  gUnk_030069D0_060FE0.x = 9;
  if (gUnk_03006E10_060FE0.name[1] < 0x36)
  {
    s = 19;
  }
  else
  {
    s = 26;
  }
  tab = gUnk_0806D420_060FE0;
  e = &tab[s];
  k = e->k;
  if (((s32) e->p) != (*gUnk_0806D39C_060FE0[k].p))
  {
    m4aSongNumStart(s);
  }
}

s32 sub_08061400(u8 *arg0, u8 *arg1)
{
  s32 i;
  for (i = 0; i < 5; i++)
  {
    if (arg0[i] != arg1[i])
    {
      return 0;
    }
  }

  return 1;
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_061428;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_061428 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_061428;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u8 *name; s16 x190; s16 x192[2]; s16 x196; s16 x198; u16 fl; } P_061428;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_061428;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_061428;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_061428;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_061428;

void sub_08061428(void)
{
  s32 r, k; u8 *a; u16 *q;
  r = 0; q = 0;
  a = ((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[77]);
  if (sub_08061400((*(P_061428 *) &gUnk_03006E10).name, gUnk_0806AAEC)) { if (((s32 (*)(s32)) sub_080533CC)(0) > 1) r = 1; else r = 2; }
  else if (sub_08061400((*(P_061428 *) &gUnk_03006E10).name, gUnk_0806AAF4) || sub_08061400((*(P_061428 *) &gUnk_03006E10).name, gUnk_0806AAFC)) { if (((s32 (*)(s32)) sub_080533CC)(0) > 3) r = 3; else r = 4; }
  if (r == 0) {
    q = (u16 *)((a) + ((s32 *)(a))[8]);
    k = sub_0805712C(9, 14, (u16 *)(q), (s32)((u8 *) &gUnk_020316C0), 1, 0x312, 20); k++;
  } else {
    switch (r) {
      case 1: q = (u16 *)((a) + ((s32 *)(a))[29]); break;
      case 2: q = (u16 *)((a) + ((s32 *)(a))[30]); break;
      case 3: q = (u16 *)((a) + ((s32 *)(a))[31]); break;
      case 4: q = (u16 *)((a) + ((s32 *)(a))[32]); break;
    }
    k = sub_0805712C(9, 14, (u16 *)(q), (s32)((u8 *) &gUnk_020316C0), 1, 0x312, 20); k++;
    sub_0805712C(9, 16, (u16 *)(q + k), (s32)((u8 *) &gUnk_020316C0), 1, 0x33E, 20);
    q = (u16 *)((a) + ((s32 *)(a))[8]);
    k = sub_080572B4(q, 1);
  }
  k += sub_080572B4(q + k, 1);
  k += sub_0805712C(1, 3, (u16 *)(q + k), (s32)((u8 *) &gUnk_020316C0), 1, 0x1E6, 20); k++;
  k += sub_0805712C(1, 5, (u16 *)(q + k), (s32)((u8 *) &gUnk_020316C0), 1, 0x1EE, 20); k++;
  sub_0805712C(1, 7, (u16 *)(q + k), (s32)((u8 *) &gUnk_020316C0), 1, 0x1F6, 20);
  if ((*(K_061428 *) &gUnk_03005F60).rep & 0x40) {
    if ((*(P_061428 *) &gUnk_03006E10).x190 <= 0) (*(P_061428 *) &gUnk_03006E10).x190 = 0; else { (*(P_061428 *) &gUnk_03006E10).x190--; m4aSongNumStart(0x78); }
  } else if ((*(K_061428 *) &gUnk_03005F60).rep & 0x80) {
    if ((*(P_061428 *) &gUnk_03006E10).x190 >= 2) (*(P_061428 *) &gUnk_03006E10).x190 = 2; else { (*(P_061428 *) &gUnk_03006E10).x190++; m4aSongNumStart(0x78); }
  }
  sub_08056FF4(0x1FA, 2, (*(P_061428 *) &gUnk_03006E10).x190, (*(G_061428 *) &gUnk_030069D0).p426);
  if ((*(K_061428 *) &gUnk_03005F60).press & 1) {
    switch ((*(P_061428 *) &gUnk_03006E10).x190) {
      case 0: (*(G_061428 *) &gUnk_030069D0).x8 = 0; (*(G_061428 *) &gUnk_030069D0).x284 = 0; (*(G_061428 *) &gUnk_030069D0).x10 = 1; m4aSongNumStart(0x79); break;
      case 1: (*(G_061428 *) &gUnk_030069D0).x8 = 0; (*(G_061428 *) &gUnk_030069D0).x284 = 0; (*(G_061428 *) &gUnk_030069D0).x10 = 7; m4aSongNumStart(0x79); break;
      case 2: m4aSongNumStart(0x26F); (*(G_061428 *) &gUnk_030069D0).cur = (*(P_061428 *) &gUnk_03006E10).x198; (*(P_061428 *) &gUnk_03006E10).mode = 0; (*(G_061428 *) &gUnk_030069D0).x428 &= 0xFF7F; sub_0804F228(); break;
    }
  } else if ((*(K_061428 *) &gUnk_03005F60).press & 2) {
    (*(P_061428 *) &gUnk_03006E10).mode = 0; (*(G_061428 *) &gUnk_030069D0).x428 &= 0xFF7F; (*(G_061428 *) &gUnk_030069D0).cur = (*(P_061428 *) &gUnk_03006E10).x198; sub_0804F228(); m4aSongNumStart(0x26F);
  }
}

void sub_08061720(I_061720 *w)
{
  s32 t, i, k; u8 *p; T_061720 *e;
  t = ((*(G_061720 *) &gUnk_030069D0).p426 >> 2) & 7; if (t > 4) t = 8 - t;
  for (i = 0; i < w->h[9]; i++) { s32 y = 0x1C8, x = t / 2 - 122; sub_08052A88(y, 13, i * 8 - x, 51 - t * 3 / 4, 0x8000, 0); }
  for (i = 0; i < w->h[10]; i++) { s32 y = 0x1C8, x = t / 2 - 122; sub_08052A88(y, 13, i * 8 - x, 75 - t * 3 / 4, 0x8000, 0); }
  switch (w->b[0]) { case 'K': k = 0; break; case 'G': k = 1; break; case 'P': k = 2; break; default: k = 0; break; }
  p = ((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[27]); p = ((p) + *(s32 *)((k) * 4 + (p) + 4)); p = ((p) + *(s32 *)((w->b[2]) * 4 + (p) + 4));
  ((s32 (*)(void *a, s32 b, s32 c, s32 d)) sub_0804E97C)(p, 4, 1, 1);
  sub_080564F4(p, 0x144C0);
  sub_08052A88(0x226, 4, 48, 120, 0x40000000, 0);
  e = &(*(G_061720 *) &gUnk_030069D0).t[k];
  w = ((I_061720 *)(((s32 *)0x0825C884)[0] + 0x0825C884) + e->a[e->cur]);
  sub_0805712C(16, 3, (u16 *)(w->h), (s32)((u8 *) &gUnk_020316C0), 1, 0x36A, 20);
  sub_08055D64(15, 6, (s32)((u8 *) &gUnk_020316C0), w->h[9], e->u[2], 34);
  sub_08055D64(15, 9, (s32)((u8 *) &gUnk_020316C0), w->h[10], e->u[3], 35);
  p = ((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[25]); p = ((p) + *(s32 *)((k) * 4 + (p) + 4)); p = ((p) + *(s32 *)((w->b[2]) * 4 + (p) + 4));
  sub_080564CC(((p) + ((s32 *)(p))[1]), 5, 0, 1);
  sub_080564F4(((p) + ((s32 *)(p))[1]), 0x12640);
  sub_080564F4(((p) + ((s32 *)(p))[2]), 0x12A40);
  sub_080564F4(((p) + ((s32 *)(p))[3]), 0x12C40);
  sub_080564F4(((p) + ((s32 *)(p))[4]), 0x12D40);
  sub_080564F4(((p) + ((s32 *)(p))[5]), 0x12E40);
  sub_08052A88(306, 5, 152, 39, 0xC0004000, 1);
  sub_08052A88(338, 5, 216, 39, 0x80000000, 1);
  sub_08052A88(354, 5, 152, 71, 0x80004000, 1);
  sub_08052A88(362, 5, 184, 71, 0x80004000, 1);
  sub_08052A88(370, 5, 216, 71, 0x80004000, 1);
  sub_080574A4(e->u[6], 17, 11, (s32)((u8 *) &gUnk_020316C0), 16);
  sub_080574A4(e->u[0], 20, 11, (s32)((u8 *) &gUnk_020316C0), 16);
  sub_08057300(e->u[0], 24, 0, (s32)((u8 *) &gUnk_020316C0), 16);
  sub_08060B04(k);
  sub_08052A88(526, 6, 120, 40, 0x40004000, 1);
  sub_08052A88(530, 6, 152, 40, 0x4000, 1);
  sub_08052A88(532, 6, 120, 64, 0x40004000, 1);
  sub_08052A88(536, 6, 152, 64, 0x4000, 1);
}

void sub_08061A5C(I_061A5C *w)
{
  s32 t, i, k; u8 *p; T_061A5C *e;
  t = ((*(G_061A5C *) &gUnk_030069D0).p426 >> 2) & 7; if (t > 4) t = 8 - t;
  for (i = 0; i < w->h[9]; i++) { s32 y = 0x1C8, x = t / 2 - 122; sub_08052A88(y, 13, i * 8 - x, 51 - t * 3 / 4, 0x8000, 0); }
  for (i = 0; i < w->h[10]; i++) { s32 y = 0x1C8, x = t / 2 - 122; sub_08052A88(y, 13, i * 8 - x, 75 - t * 3 / 4, 0x8000, 0); }
  switch (w->b[0]) { case 'K': k = 0; break; case 'G': k = 1; break; case 'P': k = 2; break; default: k = 0; break; }
  p = ((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[28]); p = ((p) + *(s32 *)((k) * 4 + (p) + 4)); p = ((p) + *(s32 *)((w->b[2]) * 4 + (p) + 4));
  ((s32 (*)(void *a, s32 b, s32 c, s32 d)) sub_0804E97C)(p, 4, 1, 1);
  sub_080564F4(p, 0x144C0);
  sub_08052A88(0x226, 4, 48, 120, 0x40000000, 0);
  e = &(*(G_061A5C *) &gUnk_030069D0).t[k];
  w = ((I_061A5C *)(((s32 *)0x0825C884)[1] + 0x0825C884) + e->b[e->cur2]);
  sub_0805712C(16, 3, (u16 *)(w->h), (s32)((u8 *) &gUnk_020316C0), 1, 0x36A, 20);
  sub_08055D64(15, 6, (s32)((u8 *) &gUnk_020316C0), w->h[9], e->u[4], 34);
  sub_08055D64(15, 9, (s32)((u8 *) &gUnk_020316C0), w->h[10], e->u[5], 35);
  p = ((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[26]); p = ((p) + *(s32 *)((k) * 4 + (p) + 4));
  sub_080564CC(((p) + ((s32 *)(p))[1]), 5, 0, 1);
  sub_080564F4(((p) + ((s32 *)(p))[1]), 0x12640);
  sub_080564F4(((p) + ((s32 *)(p))[2]), 0x12A40);
  sub_080564F4(((p) + ((s32 *)(p))[3]), 0x12C40);
  sub_080564F4(((p) + ((s32 *)(p))[4]), 0x12D40);
  sub_080564F4(((p) + ((s32 *)(p))[5]), 0x12E40);
  sub_08052A88(306, 5, 152, 39, 0xC0004000, 1);
  sub_08052A88(338, 5, 216, 39, 0x80000000, 1);
  sub_08052A88(354, 5, 152, 71, 0x80004000, 1);
  sub_08052A88(362, 5, 184, 71, 0x80004000, 1);
  sub_08052A88(370, 5, 216, 71, 0x80004000, 1);
  sub_080574A4(e->u[6], 17, 11, (s32)((u8 *) &gUnk_020316C0), 16);
  sub_080574A4(e->u[0], 20, 11, (s32)((u8 *) &gUnk_020316C0), 16);
  sub_08057300(e->u[0], 24, 0, (s32)((u8 *) &gUnk_020316C0), 16);
  sub_08060B04(k);
  sub_08052A88(538, 6, 120, 40, 0x40004000, 1);
  sub_08052A88(542, 6, 152, 40, 0x4000, 1);
  sub_08052A88(544, 6, 120, 64, 0x40004000, 1);
  sub_08052A88(548, 6, 152, 64, 0x4000, 1);
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_061DA0;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_061DA0 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_061DA0;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u8 *name; s16 x190; s16 x192[2]; s16 x196; s16 x198; u16 fl; } P_061DA0;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_061DA0;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_061DA0;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_061DA0;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_061DA0;

void sub_08061DA0(s32 mode)
{
  u8 *a, *q; s32 len, k, t; u16 v;
  a = ((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[77]);
  if ((*(K_061DA0 *) &gUnk_03005F60).rep & 0x40) {
    (*(G_061DA0 *) &gUnk_030069D0).x8--;
    if ((*(G_061DA0 *) &gUnk_030069D0).x8 >= 0 || (*(G_061DA0 *) &gUnk_030069D0).x284 > 0) m4aSongNumStart(0x78);
    if ((*(G_061DA0 *) &gUnk_030069D0).x8 < 0) { if ((*(G_061DA0 *) &gUnk_030069D0).x284 > 0) (*(G_061DA0 *) &gUnk_030069D0).x284--; (*(G_061DA0 *) &gUnk_030069D0).x8 = 0; }
  } else if ((*(K_061DA0 *) &gUnk_03005F60).rep & 0x80) {
    (*(G_061DA0 *) &gUnk_030069D0).x8++;
    if ((*(G_061DA0 *) &gUnk_030069D0).x8 + (*(G_061DA0 *) &gUnk_030069D0).x284 <= (*(P_061DA0 *) &gUnk_03006E10).n - 1) m4aSongNumStart(0x78);
    if ((*(G_061DA0 *) &gUnk_030069D0).x8 > 4) { if ((*(G_061DA0 *) &gUnk_030069D0).x284 + 5 < (*(P_061DA0 *) &gUnk_03006E10).n) (*(G_061DA0 *) &gUnk_030069D0).x284++; (*(G_061DA0 *) &gUnk_030069D0).x8 = 4; }
  }
  v = (*(K_061DA0 *) &gUnk_03005F60).press & 0x10;
  if (v) {
    if ((*(G_061DA0 *) &gUnk_030069D0).x284 + 5 < (*(P_061DA0 *) &gUnk_03006E10).n) m4aSongNumStart(0x78);
    (*(G_061DA0 *) &gUnk_030069D0).x284 += 5;
    if ((*(G_061DA0 *) &gUnk_030069D0).x284 + 5 > (*(P_061DA0 *) &gUnk_03006E10).n) { (*(G_061DA0 *) &gUnk_030069D0).x284 = (*(P_061DA0 *) &gUnk_03006E10).n - 5; if ((*(G_061DA0 *) &gUnk_030069D0).x284 < 0) (*(G_061DA0 *) &gUnk_030069D0).x284 = 0; }
  } else if ((*(K_061DA0 *) &gUnk_03005F60).press & 0x20) {
    if ((*(G_061DA0 *) &gUnk_030069D0).x284 > 0) m4aSongNumStart(0x78);
    (*(G_061DA0 *) &gUnk_030069D0).x284 -= 5; if ((*(G_061DA0 *) &gUnk_030069D0).x284 < 0) (*(G_061DA0 *) &gUnk_030069D0).x284 = 0;
  }
  sub_08060884(); sub_08060C00(); sub_08060C44();
  if ((*(P_061DA0 *) &gUnk_03006E10).n > 0) {
    len = 0;
    if ((*(G_061DA0 *) &gUnk_030069D0).x8 > (*(P_061DA0 *) &gUnk_03006E10).n - 1) (*(G_061DA0 *) &gUnk_030069D0).x8 = (*(P_061DA0 *) &gUnk_03006E10).n - 1;
    if ((*(G_061DA0 *) &gUnk_030069D0).x8 > 4) (*(G_061DA0 *) &gUnk_030069D0).x8 = 4;
    t = ((*(G_061DA0 *) &gUnk_030069D0).p426 >> 2) & 7; if (t > 4) t = 8 - t;
    sub_08056FF4(0x1FA, 2, (*(G_061DA0 *) &gUnk_030069D0).x8, (*(G_061DA0 *) &gUnk_030069D0).p426);
    switch ((*(P_061DA0 *) &gUnk_03006E10).kind[(*(G_061DA0 *) &gUnk_030069D0).x8 + (*(G_061DA0 *) &gUnk_030069D0).x284]) {
    case 0: { I_061DA0 *w = ((I_061DA0 *)(((s32 *)0x0825C884)[0] + 0x0825C884) + (*(P_061DA0 *) &gUnk_03006E10).ids[(*(G_061DA0 *) &gUnk_030069D0).x8 + (*(G_061DA0 *) &gUnk_030069D0).x284]); len = sub_0805712C(9, 14, (u16 *)(w->h), (s32)((u8 *) &gUnk_020316C0), 1, 0x312, 20); sub_0805712C(9, 16, (u16 *)(w->c), (s32)((u8 *) &gUnk_020316C0), 1, 0x33E, 20); sub_08061720(w); break; }
    case 1: { I_061DA0 *w = ((I_061DA0 *)(((s32 *)0x0825C884)[1] + 0x0825C884) + (*(P_061DA0 *) &gUnk_03006E10).ids[(*(G_061DA0 *) &gUnk_030069D0).x8 + (*(G_061DA0 *) &gUnk_030069D0).x284]); len = sub_0805712C(9, 14, (u16 *)(w->h), (s32)((u8 *) &gUnk_020316C0), 1, 0x312, 20); sub_0805712C(9, 16, (u16 *)(w->c), (s32)((u8 *) &gUnk_020316C0), 1, 0x33E, 20); sub_08061A5C(w); break; }
    case 2: { A_061DA0 *w = ((A_061DA0 *)(((s32 *)0x0825C884)[2] + 0x0825C884) + (*(P_061DA0 *) &gUnk_03006E10).ids[(*(G_061DA0 *) &gUnk_030069D0).x8 + (*(G_061DA0 *) &gUnk_030069D0).x284]); len = sub_0805712C(9, 14, (u16 *)(w->b + 8), (s32)((u8 *) &gUnk_020316C0), 1, 0x312, 20); sub_0805712C(9, 16, (u16 *)(w->c + 36), (s32)((u8 *) &gUnk_020316C0), 1, 0x33E, 20);
      q = ((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[29]); q = ((q) + *(s32 *)((*(u16 *)&w->b[26]) * 4 + (q) + 4)); ((s32 (*)(void *a, s32 b, s32 c, s32 d)) sub_0804E97C)(q, 4, 1, 1); sub_080564F4(q, 0x144C0); sub_08052A88(0x226, 4, 48, 120, 0x40000000, 0); break; }
    case 3: { O_061DA0 *w = ((O_061DA0 *)(((s32 *)0x0825C884)[3] + 0x0825C884) + (*(P_061DA0 *) &gUnk_03006E10).ids[(*(G_061DA0 *) &gUnk_030069D0).x8 + (*(G_061DA0 *) &gUnk_030069D0).x284]); len = sub_0805712C(9, 14, (u16 *)(w->h), (s32)((u8 *) &gUnk_020316C0), 1, 0x312, 20); sub_0805712C(9, 16, (u16 *)(w->c), (s32)((u8 *) &gUnk_020316C0), 1, 0x33E, 20);
      q = ((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[30]); q = ((q) + ((s32 *)(q))[w->h[9]]); ((s32 (*)(void *a, s32 b, s32 c, s32 d)) sub_0804E97C)(q, 4, 1, 1); sub_080564F4(q, 0x144C0); sub_08052A88(0x226, 4, 48, 120, 0x40000000, 0);
      k = (*(G_061DA0 *) &gUnk_030069D0).e[(*(P_061DA0 *) &gUnk_03006E10).ids[(*(G_061DA0 *) &gUnk_030069D0).x8 + (*(G_061DA0 *) &gUnk_030069D0).x284]];
      if (k > 9) { sub_08056508(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[17]), 0x7AE0, k / 10 + 162); *(u16 *)(((u8 *) &gUnk_020316C0) + 0x44A) = 0x41D7; }
      sub_08056508(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[17]), 0x7B00, DivRem(k, 10) + 162); *(u16 *)(((u8 *) &gUnk_020316C0) + 0x44C) = 0x41D8;
      sub_08056508(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[17]), 0x7AC0, 89); *(u16 *)(((u8 *) &gUnk_020316C0) + 0x44E) = 0x41D6; break; }
    }
    { u8 *q = ((a) + ((s32 *)(a))[9]); sub_0805712C(len + 10, 14, (u16 *)(q), (s32)((u8 *) &gUnk_020316C0), 1, len * 2 + 0x312, 20); }
  }
  if ((*(K_061DA0 *) &gUnk_03005F60).press & 1) { (*(G_061DA0 *) &gUnk_030069D0).x10 = 2; (*(G_061DA0 *) &gUnk_030069D0).xA = 1; m4aSongNumStart(0x79); }
  else if ((*(K_061DA0 *) &gUnk_03005F60).press & 2) { m4aSongNumStart(0x26F); (*(G_061DA0 *) &gUnk_030069D0).x8 = 0; (*(G_061DA0 *) &gUnk_030069D0).x284 = 0; (*(G_061DA0 *) &gUnk_030069D0).x10 = 0; sub_0805644C((s32)((u8 *) &gUnk_020316C0)); }
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_062300;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_062300 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_062300;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u8 *name; s16 x190; s16 x192[2]; s16 x196; s16 x198; u16 fl; } P_062300;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_062300;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_062300;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_062300;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_062300;

void sub_08062300(s32 mode)
{
  I_062300 *w0; I_062300 *w1; A_062300 *w2; O_062300 *w3; u8 *a, *q; u16 *e; s32 len, k, t, m, c, n;
  w0 = 0; w1 = 0; w2 = 0; w3 = 0; len = 0;
  m = sub_0804EEB4();
  sub_08060C00(); sub_08060C44();
  if ((*(K_062300 *) &gUnk_03005F60).press & 0x10) { if ((*(G_062300 *) &gUnk_030069D0).xA <= 0) { m4aSongNumStart(0x78); (*(G_062300 *) &gUnk_030069D0).xA = 1; } }
  else if ((*(K_062300 *) &gUnk_03005F60).press & 0x20) { if ((*(G_062300 *) &gUnk_030069D0).xA > 0) { m4aSongNumStart(0x78); (*(G_062300 *) &gUnk_030069D0).xA = 0; } }
  k = ((*(G_062300 *) &gUnk_030069D0).p426 >> 2) & 7; if (k > 4) k = 8 - k;
  sub_08056F78(0x1FA, 2, (*(G_062300 *) &gUnk_030069D0).x8);
  { s32 x; sub_08052A88(0x1FA, 2, (*(G_062300 *) &gUnk_030069D0).xA * 40 + (x = k + 88), k + 140, 0x80000000, 0); }
  sub_08052A88(0x20A, 2, (*(G_062300 *) &gUnk_030069D0).xA * 32 + 80, 128, 0x40000000, 1);
  if ((*(G_062300 *) &gUnk_030069D0).xA == 1) sub_08052A88(0x20A, 2, (*(G_062300 *) &gUnk_030069D0).xA * 40 + 80, 128, 0x40000000, 1);
  sub_08060884();
  a = ((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[77]);
  switch ((*(P_062300 *) &gUnk_03006E10).kind[(*(G_062300 *) &gUnk_030069D0).x8 + (*(G_062300 *) &gUnk_030069D0).x284]) {
    case 0: w0 = ((I_062300 *)(((s32 *)0x0825C884)[0] + 0x0825C884) + (*(P_062300 *) &gUnk_03006E10).ids[(*(G_062300 *) &gUnk_030069D0).x8 + (*(G_062300 *) &gUnk_030069D0).x284]); len = sub_0805712C(9, 14, (u16 *)(w0->h), (s32)((u8 *) &gUnk_020316C0), 1, 0x312, 20); sub_08061720(w0); break;
    case 1: w1 = ((I_062300 *)(((s32 *)0x0825C884)[1] + 0x0825C884) + (*(P_062300 *) &gUnk_03006E10).ids[(*(G_062300 *) &gUnk_030069D0).x8 + (*(G_062300 *) &gUnk_030069D0).x284]); len = sub_0805712C(9, 14, (u16 *)(w1->h), (s32)((u8 *) &gUnk_020316C0), 1, 0x312, 20); sub_08061A5C(w1); break;
    case 2: w2 = ((A_062300 *)(((s32 *)0x0825C884)[2] + 0x0825C884) + (*(P_062300 *) &gUnk_03006E10).ids[(*(G_062300 *) &gUnk_030069D0).x8 + (*(G_062300 *) &gUnk_030069D0).x284]); len = sub_0805712C(9, 14, (u16 *)(w2->b + 8), (s32)((u8 *) &gUnk_020316C0), 1, 0x312, 20);
      q = ((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[29]); q = ((q) + *(s32 *)((*(u16 *)&w2->b[26]) * 4 + (q) + 4)); ((s32 (*)(void *a, s32 b, s32 c, s32 d)) sub_0804E97C)(q, 4, 1, 1); sub_080564F4(q, 0x144C0); sub_08052A88(0x226, 4, 48, 120, 0x40000000, 0); break;
    case 3: w3 = ((O_062300 *)(((s32 *)0x0825C884)[3] + 0x0825C884) + (*(P_062300 *) &gUnk_03006E10).ids[(*(G_062300 *) &gUnk_030069D0).x8 + (*(G_062300 *) &gUnk_030069D0).x284]); len = sub_0805712C(9, 14, (u16 *)(w3->h), (s32)((u8 *) &gUnk_020316C0), 1, 0x312, 20);
      q = ((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[30]); q = ((q) + ((s32 *)(q))[w3->h[9]]); ((s32 (*)(void *a, s32 b, s32 c, s32 d)) sub_0804E97C)(q, 4, 1, 1); sub_080564F4(q, 0x144C0); sub_08052A88(0x226, 4, 48, 120, 0x40000000, 0);
      k = (*(G_062300 *) &gUnk_030069D0).e[(*(P_062300 *) &gUnk_03006E10).ids[(*(G_062300 *) &gUnk_030069D0).x8 + (*(G_062300 *) &gUnk_030069D0).x284]];
      if (k > 9) { sub_08056508(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[17]), 0x7AE0, k / 10 + 162); *(u16 *)(((u8 *) &gUnk_020316C0) + 0x44A) = 0x41D7; }
      sub_08056508(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[17]), 0x7B00, DivRem(k, 10) + 162); *(u16 *)(((u8 *) &gUnk_020316C0) + 0x44C) = 0x41D8;
      sub_08056508(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[17]), 0x7AC0, 89); *(u16 *)(((u8 *) &gUnk_020316C0) + 0x44E) = 0x41D6; break;
  }
  e = (u16 *)((a) + ((s32 *)(a))[10]);
  n = sub_0805712C(len + 10, 14, (u16 *)(e), (s32)((u8 *) &gUnk_020316C0), 1, len * 2 + 0x312, 20); n++;
  n += sub_0805712C(10, 16, (u16 *)(e + n), (s32)((u8 *) &gUnk_020316C0), 1, 0x33E, 20); n++;
  e += n; sub_0805712C(14, 16, (u16 *)(e), (s32)((u8 *) &gUnk_020316C0), 1, 0x342, 20);
  if ((*(K_062300 *) &gUnk_03005F60).press & 1) {
    if ((*(G_062300 *) &gUnk_030069D0).xA == 0) {
      switch ((*(P_062300 *) &gUnk_03006E10).kind[(*(G_062300 *) &gUnk_030069D0).x8 + (*(G_062300 *) &gUnk_030069D0).x284]) {
        case 0: c = w0->price; if (m >= c) { if (sub_080608F0(w0) == 1) { sub_0804EE7C(-c); m4aSongNumStart(0x79); (*(G_062300 *) &gUnk_030069D0).x10 = 3; } else { (*(G_062300 *) &gUnk_030069D0).x10 = 5; m4aSongNumStart(0x7C); } } else { (*(G_062300 *) &gUnk_030069D0).x10 = 4; m4aSongNumStart(0x7C); } break;
        case 1: c = w1->price; if (m >= c) { if (sub_0806096C(w1) == 1) { sub_0804EE7C(-c); m4aSongNumStart(0x79); (*(G_062300 *) &gUnk_030069D0).x10 = 3; } else { (*(G_062300 *) &gUnk_030069D0).x10 = 5; m4aSongNumStart(0x7C); } } else { (*(G_062300 *) &gUnk_030069D0).x10 = 4; m4aSongNumStart(0x7C); } break;
        case 2: c = w2->price; if (m >= c) { if (sub_080609EC(w2) == 1) { sub_0804EE7C(-c); m4aSongNumStart(0x79); (*(G_062300 *) &gUnk_030069D0).x10 = 3; } else { (*(G_062300 *) &gUnk_030069D0).x10 = 5; m4aSongNumStart(0x7C); } } else { (*(G_062300 *) &gUnk_030069D0).x10 = 4; m4aSongNumStart(0x7C); } break;
        case 3: c = w3->price; if (m >= c) { if (sub_08060A58(w3) == 1) { sub_0804EE7C(-c); m4aSongNumStart(0x79); (*(G_062300 *) &gUnk_030069D0).x10 = 3; } else { (*(G_062300 *) &gUnk_030069D0).x10 = 5; m4aSongNumStart(0x7C); } } else { (*(G_062300 *) &gUnk_030069D0).x10 = 4; m4aSongNumStart(0x7C); } break;
      }
    } else { (*(G_062300 *) &gUnk_030069D0).x10 = 1; m4aSongNumStart(0x26F); }
  } else if ((*(K_062300 *) &gUnk_03005F60).press & 2) { (*(G_062300 *) &gUnk_030069D0).x10 = 1; m4aSongNumStart(0x26F); }
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_062844;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_062844 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286[5]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; } G_062844;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; } P_062844;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_062844;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_062844;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_062844;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_062844;

void sub_08062844(void)
{
  u8 *a; u16 *q; s32 k;
  sub_08060C00();
  sub_08060C44();
  a = ((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[77]);
  switch ((*(P_062844 *) &gUnk_03006E10).kind[(*(G_062844 *) &gUnk_030069D0).x8 + (*(G_062844 *) &gUnk_030069D0).x284]) {
    case 0: sub_08061720(((I_062844 *)(((s32 *)0x0825C884)[0] + 0x0825C884) + (*(P_062844 *) &gUnk_03006E10).ids[(*(G_062844 *) &gUnk_030069D0).x8 + (*(G_062844 *) &gUnk_030069D0).x284])); break;
    case 1: sub_08061A5C(((I_062844 *)(((s32 *)0x0825C884)[1] + 0x0825C884) + (*(P_062844 *) &gUnk_03006E10).ids[(*(G_062844 *) &gUnk_030069D0).x8 + (*(G_062844 *) &gUnk_030069D0).x284])); break;
  }
  q = (u16 *)(a + ((s32 *)a)[11]);
  k = sub_0805712C(9, 14, q, (s32)((u8 *) &gUnk_020316C0), 1, 0x312, 20) + 1; q += k;
  sub_0805712C(9, 16, q, (s32)((u8 *) &gUnk_020316C0), 1, 0x33E, 20);
  sub_08060884();
  if ((*(K_062844 *) &gUnk_03005F60).press & 0xF3) { (*(G_062844 *) &gUnk_030069D0).x10 = 1; m4aSongNumStart(0x26F); }
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_06294C;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_06294C t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286[5]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; } G_06294C;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; } P_06294C;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_06294C;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_06294C;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_06294C;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_06294C;

void sub_0806294C(void)
{
  u8 *a;
  sub_08060C00();
  sub_08060C44();
  a = ((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[77]);
  switch ((*(P_06294C *) &gUnk_03006E10).kind[(*(G_06294C *) &gUnk_030069D0).x8 + (*(G_06294C *) &gUnk_030069D0).x284]) {
    case 0: sub_08061720(((I_06294C *)(((s32 *)0x0825C884)[0] + 0x0825C884) + (*(P_06294C *) &gUnk_03006E10).ids[(*(G_06294C *) &gUnk_030069D0).x8 + (*(G_06294C *) &gUnk_030069D0).x284])); break;
    case 1: sub_08061A5C(((I_06294C *)(((s32 *)0x0825C884)[1] + 0x0825C884) + (*(P_06294C *) &gUnk_03006E10).ids[(*(G_06294C *) &gUnk_030069D0).x8 + (*(G_06294C *) &gUnk_030069D0).x284])); break;
  }
  sub_0805712C(9, 14, (u16 *)((a) + ((s32 *)(a))[12]), (s32)((u8 *) &gUnk_020316C0), 1, 0x312, 20);
  sub_08060884();
  if ((*(K_06294C *) &gUnk_03005F60).press & 0xF3) { (*(G_06294C *) &gUnk_030069D0).x10 = 1; m4aSongNumStart(0x26F); }
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_062A34;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_062A34 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E[5]; u32 x438; u16 x43C; s16 x43E; } G_062A34;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u16 x18C[5]; s16 x196; } P_062A34;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_062A34;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_062A34;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_062A34;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_062A34;

void sub_08062A34(void)
{
  u8 *a; u8 *q; s32 c; s32 fl, m, len; u16 *e; I_062A34 *w;
  q = 0; c = 0;
  sub_08060C00();
  sub_08060C44();
  fl = 0;
  a = ((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[77]);
  switch ((*(P_062A34 *) &gUnk_03006E10).kind[(*(G_062A34 *) &gUnk_030069D0).x8 + (*(G_062A34 *) &gUnk_030069D0).x284]) {
    case 0: { w = ((I_062A34 *)(((s32 *)0x0825C884)[0] + 0x0825C884) + (*(P_062A34 *) &gUnk_03006E10).ids[(*(G_062A34 *) &gUnk_030069D0).x8 + (*(G_062A34 *) &gUnk_030069D0).x284]); c = w->b[0]; sub_08061720(w); q = ((u8 *)(((s32 *)(a))[25] + (s32)(a))); break; }
    case 1: { I_062A34 *w = ((I_062A34 *)(((s32 *)0x0825C884)[1] + 0x0825C884) + (*(P_062A34 *) &gUnk_03006E10).ids[(*(G_062A34 *) &gUnk_030069D0).x8 + (*(G_062A34 *) &gUnk_030069D0).x284]); c = w->b[0]; sub_08061A5C(w); q = ((u8 *)(((s32 *)(a))[26] + (s32)(a))); break; }
    case 2: q = ((u8 *)(((s32 *)(a))[27] + (s32)(a))); fl = 1; c = *(u8 *)&(*(G_062A34 *) &gUnk_030069D0).cur; break;
    case 3: c = *(u8 *)&(*(G_062A34 *) &gUnk_030069D0).cur; fl = 1; q = (u8 *)((O_062A34 *)(((s32 *)0x0825C884)[3] + 0x0825C884) + (*(P_062A34 *) &gUnk_03006E10).ids[(*(G_062A34 *) &gUnk_030069D0).x8 + (*(G_062A34 *) &gUnk_030069D0).x284])->h; break;
  }
  switch (c) {
    case 'G': e = (u16 *)(a + ((s32 *)a)[16]); break;
    case 'P': e = (u16 *)(a + ((s32 *)a)[17]); break;
    case 'K': default: e = (u16 *)(a + ((s32 *)a)[15]); break;
  }
  if (fl == 0) {
    len = sub_0805712C(9, 14, (u16 *)(e), (s32)((u8 *) &gUnk_020316C0), 1, 0x312, 20);
    e = (u16 *)(a + ((s32 *)a)[13]);
    m = sub_0805712C(len + 10, 14, (u16 *)(e), (s32)((u8 *) &gUnk_020316C0), 1, len * 2 + 0x312, 20); m++;
  } else {
    e = (u16 *)(a + ((s32 *)a)[14]);
    sub_0805712C(9, 14, (u16 *)(e), (s32)((u8 *) &gUnk_020316C0), 1, 0x312, 20);
    e = (u16 *)(a + ((s32 *)a)[13]);
    m = sub_080572B4(e, 1);
  }
  len = sub_0805712C(9, 16, (u16 *)(q), (s32)((u8 *) &gUnk_020316C0), 1, 0x33E, 20);
  sub_0805712C(len + 10, 16, (u16 *)(e + m), (s32)((u8 *) &gUnk_020316C0), 1, len * 2 + 0x33E, 20);
  sub_08060884();
  if ((*(K_062A34 *) &gUnk_03005F60).press & 0xF3) { (*(G_062A34 *) &gUnk_030069D0).x10 = 1; m4aSongNumStart(0x26F); }
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_062C38;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_062C38 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_062C38;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u8 *name; s16 x190; s16 x192[2]; s16 x196; s16 x198; u16 fl; } P_062C38;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_062C38;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_062C38;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_062C38;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_062C38;

void sub_08062C38(void)
{
  u8 *a, *q; s32 r; u16 v;
  a = ((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[77]);
  r = sub_0804EEB4();
  sub_0805644C((s32)((u8 *) &gUnk_020316C0));
  if (((*(G_062C38 *) &gUnk_030069D0).xC == 0 || (*(G_062C38 *) &gUnk_030069D0).xC == 1) && !((*(P_062C38 *) &gUnk_03006E10).fl & 1)) {
    (q = ((((a) + ((s32 *)(a))[4])) + ((s32 *)(((a) + ((s32 *)(a))[4])))[((*(P_062C38 *) &gUnk_03006E10).name[1] - '1') * 4 + (4)])); sub_0804E760(q, 0x3BA, 8, 6, 14, 0);
    q = ((a) + ((s32 *)(a))[1]); sub_080564CC(q, 7, 0, 0); sub_0804E760(q, 0x3A0, 7, 6, 15, 0);
  }
  sub_0805646C(9, 19, 12, 1, 0x392, 1);
  if (!((*(P_062C38 *) &gUnk_03006E10).fl & 1) && (v = (*(P_062C38 *) &gUnk_03006E10).fl & 4) == 0) {
    (*(P_062C38 *) &gUnk_03006E10).fl |= 4;
    if ((*(G_062C38 *) &gUnk_030069D0).xC == 2 || (*(G_062C38 *) &gUnk_030069D0).xC == 3) {
      q = ((a) + ((s32 *)(a))[2]); sub_080564CC(q, 7, 0, 0); sub_0804E760(q, 0x3B8, 7, 6, 14, 3);
      (q = ((((a) + ((s32 *)(a))[4])) + ((s32 *)(((a) + ((s32 *)(a))[4])))[((*(P_062C38 *) &gUnk_03006E10).name[1] - '1') * 4 + (3)])); sub_0804E760(q, 0x3C8, 10, 6, 14, 0);
    }
  }
  sub_08052BCC(0, 0, 104, 0x80000000, 0);
  sub_08052BCC(32, 0, 136, 0x80004000, 0);
  sub_08052BCC(48, 32, 104, 0x8000, 0);
  sub_08052BCC(52, 32, 120, 0x8000, 0);
  sub_08052BCC(56, 32, 136, 0x8000, 0);
  switch ((*(G_062C38 *) &gUnk_030069D0).x10) {
    case 0: if ((*(P_062C38 *) &gUnk_03006E10).mode == 0) (*(G_062C38 *) &gUnk_030069D0).xC = 0; else (*(G_062C38 *) &gUnk_030069D0).xC = 2; sub_08061428(); break;
    case 1: sub_08061DA0((*(P_062C38 *) &gUnk_03006E10).mode); break;
    case 2: sub_08062300((*(P_062C38 *) &gUnk_03006E10).mode); break;
    case 3: ((void (*)(s32 a)) sub_08062844)((*(P_062C38 *) &gUnk_03006E10).mode); break;
    case 4: ((void (*)(s32 a)) sub_0806294C)((*(P_062C38 *) &gUnk_03006E10).mode); break;
    case 5: ((void (*)(s32 a)) sub_08062A34)((*(P_062C38 *) &gUnk_03006E10).mode); break;
    case 6: sub_080636D8(); break;
    case 7: sub_08063934(); break;
    case 8: sub_08063B48((*(G_062C38 *) &gUnk_030069D0).xC); break;
    case 9: sub_08064214((*(G_062C38 *) &gUnk_030069D0).xC); break;
    case 10: sub_08064908((*(G_062C38 *) &gUnk_030069D0).xC); break;
    case 11: sub_080649E0((*(G_062C38 *) &gUnk_030069D0).xC); break;
  }
  sub_080574A4(r, 3, 0, (s32)((u8 *) &gUnk_020316C0), 16);
  if ((*(K_062C38 *) &gUnk_03005F60).press & 8) { (*(G_062C38 *) &gUnk_030069D0).x = 2; (*(G_062C38 *) &gUnk_030069D0).x8 = 0; (*(G_062C38 *) &gUnk_030069D0).x428 |= 0x80; }
  sub_08056438((s32)((u8 *) &gUnk_020316C0), 7);
  if ((*(G_062C38 *) &gUnk_030069D0).x10 == 0 || (*(G_062C38 *) &gUnk_030069D0).x10 == 6 || (*(G_062C38 *) &gUnk_030069D0).x10 == 7 || ((*(G_062C38 *) &gUnk_030069D0).x10 == 10 && ((*(G_062C38 *) &gUnk_030069D0).xC == 0 || (*(G_062C38 *) &gUnk_030069D0).xC == 1)) || ((*(G_062C38 *) &gUnk_030069D0).x10 == 8 && (*(P_062C38 *) &gUnk_03006E10).n <= 0) || (((*(G_062C38 *) &gUnk_030069D0).x10 == 8 || (*(G_062C38 *) &gUnk_030069D0).x10 == 9) && (*(G_062C38 *) &gUnk_030069D0).xC > 1 && (*(G_062C38 *) &gUnk_030069D0).xC == 0)) {
    (*(P_062C38 *) &gUnk_03006E10).fl |= 2;
    sub_080454F0((*(P_062C38 *) &gUnk_03006E10).name, 14, 0, 7, 6, 10, 1, 1, 0, 0x26A, gUnk_020320C0);
    (*(P_062C38 *) &gUnk_03006E10).fl |= 1; (*(P_062C38 *) &gUnk_03006E10).fl &= 0xFFFB;
  } else { (*(P_062C38 *) &gUnk_03006E10).fl &= 0xFFFD; (*(P_062C38 *) &gUnk_03006E10).fl &= 0xFFFE; }
}

void sub_08063000(s32 arg0, s32 arg1)
{
  u8 *p = ((((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[77]) + ((s32 *) (((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[77]))[7]) + (*((s32 *) (((arg0 * 4) + ((((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[77]) + ((s32 *) (((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[77]))[7])) + 4)));
  sub_080564CC(p + ((s32 *) p)[1], 0, 0, 1);
  sub_080564CC(p + ((s32 *) p)[1], 1, 1, 1);
  sub_080564F4(p + ((s32 *) p)[1], arg1 + 0x10000);
  sub_080564F4(p + ((s32 *) p)[2], arg1 + 0x10400);
  sub_080564F4(p + ((s32 *) p)[3], arg1 + 0x10600);
  sub_080564F4(p + ((s32 *) p)[4], arg1 + 0x10680);
  sub_080564F4(p + ((s32 *) p)[5], arg1 + 0x10700);
}

void sub_080630A0(u32 arg0)
{
  u32 temp_r6;
  temp_r6 = arg0 >> 5;
  sub_08052BCC((s32) temp_r6, 0, 0x68, 0x80000000, 0);
  sub_08052BCC(temp_r6 + 0x20, 0, 0x88, 0x80004000, 0);
  sub_08052BCC(temp_r6 + 0x30, 0x20, 0x68, 0x8000, 0);
  sub_08052BCC(temp_r6 + 0x34, 0x20, 0x78, 0x8000, 0);
  sub_08052BCC(temp_r6 + 0x38, 0x20, 0x88, 0x8000, 0);
}

void sub_08063108(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
  u8 *p = ((((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[77]) + ((s32 *) (((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[77]))[4]) + ((s32 *) ((((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[77]) + ((s32 *) (((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[77]))[4]))[(arg0 * 4) - 3];
  sub_080564CC(p, arg4, 0, 0);
  sub_0804E594(p, (arg2 << 14) + (arg3 << 5), 1);
  sub_0804E760(p, arg3, arg4, arg1, 0, 0);
}

void sub_0806317C(void)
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
    u16 a[128];
    s32 n;
    u16 b[64];
    s32 m;
  } P;
  T *t = &((G *) ((u8 *) (&gUnk_030069D0)))->t[((G *) ((u8 *) (&gUnk_030069D0)))->cur];
  s32 k = 0;
  s32 i;
  for (i = 0; i < t->n; i++)
  {
    if (i != t->cur)
    {
      ((P *) ((u8 *) (&gUnk_03006E10)))->b[k++] = i;
    }
  }

  ((P *) ((u8 *) (&gUnk_03006E10)))->m = k;
  sub_0805A04C(((P *) ((u8 *) (&gUnk_03006E10)))->b, 0, k - 1, ((G *) ((u8 *) (&gUnk_030069D0)))->cur);
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_0631E0;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_0631E0 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286[5]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; } G_0631E0;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; } P_0631E0;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_0631E0;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_0631E0;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_0631E0;

void sub_080631E0(void)
{
  s32 i, n, k; T_0631E0 *t; I_0631E0 *p;
  t = &(*(G_0631E0 *) &gUnk_030069D0).t[(*(G_0631E0 *) &gUnk_030069D0).cur];
  k = (*(P_0631E0 *) &gUnk_03006E10).n - (*(G_0631E0 *) &gUnk_030069D0).x284; n = 5; if (k < 5) n = k;
  for (i = 0; i < n; i++) {
    p = ((I_0631E0 *)(gUnk_0825C884[0] + (s32)gUnk_0825C884) + t->a[(*(P_0631E0 *) &gUnk_03006E10).ids[i + (*(G_0631E0 *) &gUnk_030069D0).x284]]);
    sub_0805712C(0, 3 + i * 2, p->h, (s32)((u8 *) &gUnk_020316C0), 1, 0x1E6 + i * 60, 20);
    sub_080574A4(p->price >> 1, 6, 3 + i * 2, (s32)((u8 *) &gUnk_020316C0), 16);
  }
}

void sub_080632B4(void)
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
    u16 a[128];
    s32 n;
    u16 b[64];
    s32 m;
  } P;
  T *t = &((G *) ((u8 *) (&gUnk_030069D0)))->t[((G *) ((u8 *) (&gUnk_030069D0)))->cur];
  s32 k = 0;
  s32 i;
  for (i = 0; i < t->n2; i++)
  {
    if (i != t->cur2)
    {
      ((P *) ((u8 *) (&gUnk_03006E10)))->b[k++] = i;
    }
  }

  ((P *) ((u8 *) (&gUnk_03006E10)))->m = k;
  sub_0805A264(((P *) ((u8 *) (&gUnk_03006E10)))->b, 0, k - 1, ((G *) ((u8 *) (&gUnk_030069D0)))->cur);
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_063320;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_063320 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286[5]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; } G_063320;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; } P_063320;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_063320;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_063320;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_063320;

void sub_08063320(void)
{
  s32 i, n, k; T_063320 *t; I_063320 *p;
  t = &(*(G_063320 *) &gUnk_030069D0).t[(*(G_063320 *) &gUnk_030069D0).cur];
  k = (*(P_063320 *) &gUnk_03006E10).n - (*(G_063320 *) &gUnk_030069D0).x284; n = 5; if (k < 5) n = k;
  for (i = 0; i < n; i++) {
    p = ((I_063320 *)(((s32 *)0x0825C884)[1] + 0x0825C884) + t->b[(*(P_063320 *) &gUnk_03006E10).ids[i + (*(G_063320 *) &gUnk_030069D0).x284]]);
    sub_0805712C(0, 3 + i * 2, p->h, (s32)((u8 *) &gUnk_020316C0), 1, 0x1E6 + i * 60, 20);
    sub_080574A4(p->price >> 1, 6, 3 + i * 2, (s32)((u8 *) &gUnk_020316C0), 16);
  }
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } TT_0633F8;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; TT_0633F8 t[3]; u16 dn; u16 d[30]; } GG_0633F8;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; } PP_0633F8;

void sub_080633F8(void)
{
  s32 i, n; TT_0633F8 *t;
  n = 0;
  for (i = 1; i < (*(GG_0633F8 *) &gUnk_030069D0).dn; i++) { t = (*(GG_0633F8 *) &gUnk_030069D0).t; if (i == t->c[0] || i == t->c[1]) continue; t = &(*(GG_0633F8 *) &gUnk_030069D0).t[1]; if (i == t->c[0] || i == t->c[1]) continue; t = &(*(GG_0633F8 *) &gUnk_030069D0).t[2]; if (i == t->c[0] || i == t->c[1]) continue; (*(PP_0633F8 *) &gUnk_03006E10).ids[n++] = i; }
  (*(PP_0633F8 *) &gUnk_03006E10).n = n; sub_0805A474((*(PP_0633F8 *) &gUnk_03006E10).ids, 0, (*(PP_0633F8 *) &gUnk_03006E10).n - 1);
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_0634B0;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_0634B0 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286[5]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; } G_0634B0;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; } P_0634B0;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_0634B0;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_0634B0;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_0634B0;

void sub_080634B0(void)
{
  s32 i, n, k; A_0634B0 *p;
  k = (*(P_0634B0 *) &gUnk_03006E10).n - (*(G_0634B0 *) &gUnk_030069D0).x284; n = 5; if (k < 5) n = k;
  for (i = 0; i < n; i++) {
    p = ((A_0634B0 *)(((s32 *)0x0825C884)[2] + 0x0825C884) + (*(G_0634B0 *) &gUnk_030069D0).d[(*(P_0634B0 *) &gUnk_03006E10).ids[i + (*(G_0634B0 *) &gUnk_030069D0).x284]]);
    sub_0805712C(0, 3 + i * 2, (u16 *)p->b + 4, (s32)((u8 *) &gUnk_020316C0), 1, 0x1E6 + i * 60, 20);
    sub_080574A4(p->price >> 1, 6, 3 + i * 2, (s32)((u8 *) &gUnk_020316C0), 16);
    sub_0805712C(15, 3 + i * 2, (u16 *)p->c, (s32)((u8 *) &gUnk_020316C0), 1, 0x204 + i * 60, 20);
  }
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_0635A0;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_0635A0 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_0635A0;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u8 *name; s16 x190; s16 x192[2]; s16 x196; s16 x198; } P_0635A0;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_0635A0;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_0635A0;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_0635A0;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_0635A0;

void sub_080635A0(void)
{
  s32 i, n;
  n = 0;
  for (i = 0; i < 7; i++)
    if ((*(G_0635A0 *) &gUnk_030069D0).e[i] > 0 || (*(G_0635A0 *) &gUnk_030069D0).f[i] > 0) { (*(P_0635A0 *) &gUnk_03006E10).ids[n] = i; n++; }
  (*(P_0635A0 *) &gUnk_03006E10).n = n;
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_0635F0;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_0635F0 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286[5]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; } G_0635F0;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; } P_0635F0;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_0635F0;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_0635F0;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_0635F0;

void sub_080635F0(void)
{
  s32 i, n, k; O_0635F0 *p;
  k = (*(P_0635F0 *) &gUnk_03006E10).n - (*(G_0635F0 *) &gUnk_030069D0).x284; n = 5; if (k < 5) n = k;
  for (i = 0; i < n; i++) {
    p = ((O_0635F0 *)(((s32 *)0x0825C884)[3] + 0x0825C884) + (*(P_0635F0 *) &gUnk_03006E10).ids[i + (*(G_0635F0 *) &gUnk_030069D0).x284]);
    sub_0805712C(0, 3 + i * 2, p->h, (s32)((u8 *) &gUnk_020316C0), 1, 0x1E6 + i * 60, 20);
    sub_080574A4(p->price >> 1, 6, 3 + i * 2, (s32)((u8 *) &gUnk_020316C0), 16);
    sub_0805712C(15, 3 + i * 2, p->h + 10, (s32)((u8 *) &gUnk_020316C0), 1, 0x204 + i * 60, 20);
  }
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_0636D8;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_0636D8 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_0636D8;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u16 x18C[3]; s16 x192[2]; s16 x196; } P_0636D8;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_0636D8;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_0636D8;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_0636D8;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_0636D8;

void sub_080636D8(void)
{
  u8 *a; s32 v[3]; s32 n, len, t; u8 *q;
  n = 0;
  a = ((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[77]);
  q = ((a) + ((s32 *)(a))[18]); sub_0805712C(9, 14, (u16 *)(q), (s32)((u8 *) &gUnk_020316C0), 1, 0x312, 20);
  len = 0;
  if ((*(G_0636D8 *) &gUnk_030069D0).x428 & 1) { q = ((a) + ((s32 *)(a))[15]); len = sub_0805712C(1, 3, (u16 *)(q), (s32)((u8 *) &gUnk_020316C0), 1, 0x33E, 20); len++; v[n] = 0; n++; }
  if ((*(G_0636D8 *) &gUnk_030069D0).x428 & 2) { q = ((a) + ((s32 *)(a))[16]); len += sub_0805712C(1, n * 2 + 3, (u16 *)(q), (s32)((u8 *) &gUnk_020316C0), 1, len * 2 + 0x33E, 20); len++; v[n] = 1; n++; }
  if ((*(G_0636D8 *) &gUnk_030069D0).x428 & 4) { q = ((a) + ((s32 *)(a))[17]); sub_0805712C(1, n * 2 + 3, (u16 *)(q), (s32)((u8 *) &gUnk_020316C0), 1, len * 2 + 0x33E, 20); v[n] = 2; n++; }
  if ((*(K_0636D8 *) &gUnk_03005F60).rep & 0x40) {
    if ((*(P_0636D8 *) &gUnk_03006E10).x192[(*(G_0636D8 *) &gUnk_030069D0).xC] <= 0) (*(P_0636D8 *) &gUnk_03006E10).x192[(*(G_0636D8 *) &gUnk_030069D0).xC] = 0; else { (*(P_0636D8 *) &gUnk_03006E10).x192[(*(G_0636D8 *) &gUnk_030069D0).xC]--; m4aSongNumStart(0x78); }
  } else if ((*(K_0636D8 *) &gUnk_03005F60).rep & 0x80) {
    if ((*(P_0636D8 *) &gUnk_03006E10).x192[(*(G_0636D8 *) &gUnk_030069D0).xC] >= n - 1) (*(P_0636D8 *) &gUnk_03006E10).x192[(*(G_0636D8 *) &gUnk_030069D0).xC] = n - 1; else { (*(P_0636D8 *) &gUnk_03006E10).x192[(*(G_0636D8 *) &gUnk_030069D0).xC]++; m4aSongNumStart(0x78); }
  }
  t = ((*(G_0636D8 *) &gUnk_030069D0).p426 >> 2) & 7; if (t > 4) t = 8 - t;
  sub_08056FF4(0x1FA, 2, (*(P_0636D8 *) &gUnk_03006E10).x192[(*(G_0636D8 *) &gUnk_030069D0).xC], (*(G_0636D8 *) &gUnk_030069D0).p426);
  if ((*(K_0636D8 *) &gUnk_03005F60).press & 1) {
    (*(G_0636D8 *) &gUnk_030069D0).cur = v[(*(P_0636D8 *) &gUnk_03006E10).x192[(*(G_0636D8 *) &gUnk_030069D0).xC]]; (*(G_0636D8 *) &gUnk_030069D0).x8 = 0; (*(G_0636D8 *) &gUnk_030069D0).x284 = 0;
    switch ((*(G_0636D8 *) &gUnk_030069D0).xC) { case 0: sub_0806317C(); break; case 1: sub_080632B4(); break; case 2: sub_080633F8(); break; case 3: sub_080635A0(); break; }
    (*(G_0636D8 *) &gUnk_030069D0).x10 = 8; m4aSongNumStart(0x79);
  } else if ((*(K_0636D8 *) &gUnk_03005F60).press & 2) { m4aSongNumStart(0x26F); (*(G_0636D8 *) &gUnk_030069D0).x8 = 0; (*(G_0636D8 *) &gUnk_030069D0).x284 = 0; (*(G_0636D8 *) &gUnk_030069D0).x10 = 7; }
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_063934;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_063934 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_063934;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u16 x18C[3]; s16 x192[2]; s16 x196; } P_063934;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_063934;

void sub_08063934(void)
{
  u8 *a; u16 *e; s32 n, s, t;
  a = ((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[77]); a += ((s32 *)a)[19]; e = (u16 *)a;
  n = sub_0805712C(9, 14, (u16 *)(e), (s32)((u8 *) &gUnk_020316C0), 1, 0x312, 20); n++; s = n;
  n += sub_0805712C(1, 3, (u16 *)(e + n), (s32)((u8 *) &gUnk_020316C0), 1, 0x33E, 20); n++;
  n += sub_0805712C(1, 5, (u16 *)(e + n), (s32)((u8 *) &gUnk_020316C0), 1, (n - s) * 2 + 0x33E, 20); n++;
  n += sub_0805712C(1, 7, (u16 *)(e + n), (s32)((u8 *) &gUnk_020316C0), 1, (n - s) * 2 + 0x33E, 20); n++;
  sub_0805712C(1, 9, (u16 *)(e + n), (s32)((u8 *) &gUnk_020316C0), 1, (n - s) * 2 + 0x33E, 20);
  if ((*(K_063934 *) &gUnk_03005F60).rep & 0x40) {
    if ((*(P_063934 *) &gUnk_03006E10).x196 <= 0) (*(P_063934 *) &gUnk_03006E10).x196 = 0; else { (*(P_063934 *) &gUnk_03006E10).x196--; m4aSongNumStart(0x78); }
  } else if ((*(K_063934 *) &gUnk_03005F60).rep & 0x80) {
    if ((*(P_063934 *) &gUnk_03006E10).x196 > 2) (*(P_063934 *) &gUnk_03006E10).x196 = 3; else { (*(P_063934 *) &gUnk_03006E10).x196++; m4aSongNumStart(0x78); }
  }
  t = ((*(G_063934 *) &gUnk_030069D0).p426 >> 2) & 7; if (t > 4) t = 8 - t; sub_08056FF4(0x1FA, 2, (*(P_063934 *) &gUnk_03006E10).x196, (*(G_063934 *) &gUnk_030069D0).p426);
  if ((*(K_063934 *) &gUnk_03005F60).press & 1) {
    m4aSongNumStart(0x79);
    (*(G_063934 *) &gUnk_030069D0).xC = (*(P_063934 *) &gUnk_03006E10).x196; (*(G_063934 *) &gUnk_030069D0).x8 = 0; (*(G_063934 *) &gUnk_030069D0).x284 = 0;
    if ((*(G_063934 *) &gUnk_030069D0).xC == 0 || (*(G_063934 *) &gUnk_030069D0).xC == 1) (*(G_063934 *) &gUnk_030069D0).x10 = 6;
    else {
      switch ((*(G_063934 *) &gUnk_030069D0).xC) { case 0: sub_0806317C(); break; case 1: sub_080632B4(); break; case 2: sub_080633F8(); break; case 3: sub_080635A0(); break; }
      (*(G_063934 *) &gUnk_030069D0).x10 = 8;
    }
  } else if ((*(K_063934 *) &gUnk_03005F60).press & 2) { m4aSongNumStart(0x26F); (*(G_063934 *) &gUnk_030069D0).x8 = 0; (*(G_063934 *) &gUnk_030069D0).x284 = 0; (*(G_063934 *) &gUnk_030069D0).x10 = 0; }
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_063B48;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_063B48 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_063B48;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u8 *name; s16 x190; s16 x192[2]; s16 x196; s16 x198; u16 fl; } P_063B48;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_063B48;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_063B48;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_063B48;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_063B48;

void sub_08063B48(s32 arg)
{
  I_063B48 *w0; I_063B48 *w1; A_063B48 *w2; O_063B48 *w3; T_063B48 *t; u8 *a, *q; u16 *e; s32 len, k, n; u16 v;
  w0 = 0; w1 = 0; w2 = 0; w3 = 0;
  t = &(*(G_063B48 *) &gUnk_030069D0).t[(*(G_063B48 *) &gUnk_030069D0).cur];
  a = ((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[77]);
  switch (arg) { case 0: sub_0806317C(); break; case 1: sub_080632B4(); break; case 2: sub_080633F8(); break; case 3: sub_080635A0(); break; }
  if ((*(P_063B48 *) &gUnk_03006E10).n <= 0) {
    u8 *q = ((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[77]); q = ((q) + ((s32 *)(q))[23]);
    sub_0805712C(9, 14, (u16 *)(q), (s32)((u8 *) &gUnk_020316C0), 1, 0x312, 20);
    if (!((*(K_063B48 *) &gUnk_03005F60).press & 0xF3)) return;
    (*(G_063B48 *) &gUnk_030069D0).x8 = 0; (*(G_063B48 *) &gUnk_030069D0).x284 = 0;
    if (arg == 0 || arg == 1) (*(G_063B48 *) &gUnk_030069D0).x10 = 6; else (*(G_063B48 *) &gUnk_030069D0).x10 = 7;
    return;
  }
  if ((*(K_063B48 *) &gUnk_03005F60).rep & 0x40) {
    (*(G_063B48 *) &gUnk_030069D0).x8--;
    if ((*(G_063B48 *) &gUnk_030069D0).x8 >= 0 || (*(G_063B48 *) &gUnk_030069D0).x284 > 0) m4aSongNumStart(0x78);
    if ((*(G_063B48 *) &gUnk_030069D0).x8 < 0) { if ((*(G_063B48 *) &gUnk_030069D0).x284 > 0) (*(G_063B48 *) &gUnk_030069D0).x284--; (*(G_063B48 *) &gUnk_030069D0).x8 = 0; }
  } else if ((*(K_063B48 *) &gUnk_03005F60).rep & 0x80) {
    (*(G_063B48 *) &gUnk_030069D0).x8++;
    if ((*(G_063B48 *) &gUnk_030069D0).x8 + (*(G_063B48 *) &gUnk_030069D0).x284 <= (*(P_063B48 *) &gUnk_03006E10).n - 1) m4aSongNumStart(0x78);
    if ((*(G_063B48 *) &gUnk_030069D0).x8 > 4) { if ((*(G_063B48 *) &gUnk_030069D0).x284 + 5 < (*(P_063B48 *) &gUnk_03006E10).n) (*(G_063B48 *) &gUnk_030069D0).x284++; (*(G_063B48 *) &gUnk_030069D0).x8 = 4; }
  }
  v = (*(K_063B48 *) &gUnk_03005F60).press & 0x10;
  if (v) {
    if ((*(G_063B48 *) &gUnk_030069D0).x284 + 5 < (*(P_063B48 *) &gUnk_03006E10).n) m4aSongNumStart(0x78);
    (*(G_063B48 *) &gUnk_030069D0).x284 += 5;
    if ((*(G_063B48 *) &gUnk_030069D0).x284 + 5 > (*(P_063B48 *) &gUnk_03006E10).n) { (*(G_063B48 *) &gUnk_030069D0).x284 = (*(P_063B48 *) &gUnk_03006E10).n - 5; if ((*(G_063B48 *) &gUnk_030069D0).x284 < 0) (*(G_063B48 *) &gUnk_030069D0).x284 = 0; }
  } else if ((*(K_063B48 *) &gUnk_03005F60).press & 0x20) {
    if ((*(G_063B48 *) &gUnk_030069D0).x284 > 0) m4aSongNumStart(0x78);
    (*(G_063B48 *) &gUnk_030069D0).x284 -= 5; if ((*(G_063B48 *) &gUnk_030069D0).x284 < 0) (*(G_063B48 *) &gUnk_030069D0).x284 = 0;
  }
  switch (arg) { case 0: sub_080631E0(); break; case 1: sub_08063320(); break; case 2: sub_080634B0(); break; case 3: sub_080635F0(); break; }
  if ((*(P_063B48 *) &gUnk_03006E10).n > 0) {
    len = 0;
    if ((*(G_063B48 *) &gUnk_030069D0).x8 > (*(P_063B48 *) &gUnk_03006E10).n - 1) (*(G_063B48 *) &gUnk_030069D0).x8 = (*(P_063B48 *) &gUnk_03006E10).n - 1;
    if ((*(G_063B48 *) &gUnk_030069D0).x8 > 4) (*(G_063B48 *) &gUnk_030069D0).x8 = 4;
    k = ((*(G_063B48 *) &gUnk_030069D0).p426 >> 2) & 7; if (k > 4) k = 8 - k;
    sub_08056FF4(0x1FA, 2, (*(G_063B48 *) &gUnk_030069D0).x8, (*(G_063B48 *) &gUnk_030069D0).p426);
    switch (arg) {
    case 0: w0 = ((I_063B48 *)(((s32 *)0x0825C884)[0] + 0x0825C884) + t->a[(*(P_063B48 *) &gUnk_03006E10).ids[(*(G_063B48 *) &gUnk_030069D0).x8 + (*(G_063B48 *) &gUnk_030069D0).x284]]); len = sub_0805712C(9, 14, (u16 *)(w0->h), (s32)((u8 *) &gUnk_020316C0), 1, 0x312, 20); sub_08061720(w0); break;
    case 1: w1 = ((I_063B48 *)(((s32 *)0x0825C884)[1] + 0x0825C884) + t->b[(*(P_063B48 *) &gUnk_03006E10).ids[(*(G_063B48 *) &gUnk_030069D0).x8 + (*(G_063B48 *) &gUnk_030069D0).x284]]); len = sub_0805712C(9, 14, (u16 *)(w1->h), (s32)((u8 *) &gUnk_020316C0), 1, 0x312, 20); sub_08061A5C(w1); break;
    case 2: w2 = ((A_063B48 *)(((s32 *)0x0825C884)[2] + 0x0825C884) + (*(G_063B48 *) &gUnk_030069D0).d[(*(P_063B48 *) &gUnk_03006E10).ids[(*(G_063B48 *) &gUnk_030069D0).x8 + (*(G_063B48 *) &gUnk_030069D0).x284]]); len = sub_0805712C(9, 14, (u16 *)(w2->b + 8), (s32)((u8 *) &gUnk_020316C0), 1, 0x312, 20);
      q = ((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[29]); q = ((q) + *(s32 *)((*(u16 *)&w2->b[26]) * 4 + (q) + 4)); ((s32 (*)(void *a, s32 b, s32 c, s32 d)) sub_0804E97C)(q, 4, 1, 1); sub_080564F4(q, 0x144C0); sub_08052A88(0x226, 4, 48, 120, 0x40000000, 0); break;
    case 3: w3 = ((O_063B48 *)(((s32 *)0x0825C884)[3] + 0x0825C884) + (*(P_063B48 *) &gUnk_03006E10).ids[(*(G_063B48 *) &gUnk_030069D0).x8 + (*(G_063B48 *) &gUnk_030069D0).x284]); len = sub_0805712C(9, 14, (u16 *)(w3->h), (s32)((u8 *) &gUnk_020316C0), 1, 0x312, 20);
      q = ((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[30]); q = ((q) + ((s32 *)(q))[w3->h[9]]); ((s32 (*)(void *a, s32 b, s32 c, s32 d)) sub_0804E97C)(q, 4, 1, 1); sub_080564F4(q, 0x144C0); sub_08052A88(0x226, 4, 48, 120, 0x40000000, 0);
      k = (*(G_063B48 *) &gUnk_030069D0).e[(*(P_063B48 *) &gUnk_03006E10).ids[(*(G_063B48 *) &gUnk_030069D0).x8 + (*(G_063B48 *) &gUnk_030069D0).x284]];
      if (k > 9) { sub_08056508(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[17]), 0x7AE0, k / 10 + 162); *(u16 *)(((u8 *) &gUnk_020316C0) + 0x44A) = 0x41D7; }
      sub_08056508(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[17]), 0x7B00, DivRem(k, 10) + 162); *(u16 *)(((u8 *) &gUnk_020316C0) + 0x44C) = 0x41D8;
      sub_08056508(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[17]), 0x7AC0, 89); *(u16 *)(((u8 *) &gUnk_020316C0) + 0x44E) = 0x41D6; break;
    }
    e = (u16 *)((a) + ((s32 *)(a))[20]);
    n = sub_0805712C(len + 10, 14, (u16 *)(e), (s32)((u8 *) &gUnk_020316C0), 1, len * 2 + 0x312, 20); n++;
    switch (arg) {
      case 0: len = sub_080574A4(w0->price >> 1, 9, 16, (s32)((u8 *) &gUnk_020316C0), 0x410); break;
      case 1: len = sub_080574A4(w1->price >> 1, 9, 16, (s32)((u8 *) &gUnk_020316C0), 0x410); break;
      case 2: len = sub_080574A4(w2->price >> 1, 9, 16, (s32)((u8 *) &gUnk_020316C0), 0x410); break;
      case 3: len = sub_080574A4(w3->price >> 1, 9, 16, (s32)((u8 *) &gUnk_020316C0), 0x410); break;
    }
    n += sub_0805712C(len + 9, 16, (u16 *)(e + n), (s32)((u8 *) &gUnk_020316C0), 1, 0x33E, 20); n++;
    sub_0805712C(len + 14, 16, (u16 *)(e + n), (s32)((u8 *) &gUnk_020316C0), 1, 0x348, 20);
  }
  sub_08060884();
  if ((*(K_063B48 *) &gUnk_03005F60).press & 1) { (*(G_063B48 *) &gUnk_030069D0).x10 = 9; (*(G_063B48 *) &gUnk_030069D0).xA = 1; m4aSongNumStart(0x79); }
  if ((*(K_063B48 *) &gUnk_03005F60).press & 2) { m4aSongNumStart(0x26F); (*(G_063B48 *) &gUnk_030069D0).x8 = 0; (*(G_063B48 *) &gUnk_030069D0).x284 = 0; if (arg == 0 || arg == 1) (*(G_063B48 *) &gUnk_030069D0).x10 = 6; else (*(G_063B48 *) &gUnk_030069D0).x10 = 7; }
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_064214;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; s16 xC; u16 xE; s16 x10; u16 x12; T_064214 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E; u16 x430; u16 x432; u16 x434; u32 x438; u16 x43C; s16 x43E; } G_064214;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; u8 *name; s16 x190; s16 x192[2]; s16 x196; s16 x198; u16 fl; } P_064214;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_064214;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_064214;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_064214;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_064214;

void sub_08064214(s32 arg)
{
  I_064214 *w0; I_064214 *w1; A_064214 *w2; O_064214 *w3; T_064214 *t; u8 *a, *q; u16 *e; s32 len, k, n, pr, keep; u16 v;
  w0 = 0; w1 = 0; w2 = 0; w3 = 0; len = 0; pr = 0;
  t = &(*(G_064214 *) &gUnk_030069D0).t[(*(G_064214 *) &gUnk_030069D0).cur];
  sub_0804EEB4();
  switch (arg) { case 0: sub_0806317C(); sub_080631E0(); break; case 1: sub_080632B4(); sub_08063320(); break; case 2: sub_080633F8(); sub_080634B0(); break; case 3: sub_080635F0(); break; }
  v = (*(K_064214 *) &gUnk_03005F60).press & 0x10;
  if (v) { if ((*(G_064214 *) &gUnk_030069D0).xA <= 0) { m4aSongNumStart(0x78); (*(G_064214 *) &gUnk_030069D0).xA = 1; } }
  else if ((*(K_064214 *) &gUnk_03005F60).press & 0x20) { if ((*(G_064214 *) &gUnk_030069D0).xA > 0) { m4aSongNumStart(0x78); (*(G_064214 *) &gUnk_030069D0).xA = 0; } }
  k = ((*(G_064214 *) &gUnk_030069D0).p426 >> 2) & 7; if (k > 4) k = 8 - k;
  sub_08056F78(0x1FA, 2, (*(G_064214 *) &gUnk_030069D0).x8);
  { s32 x; sub_08052A88(0x1FA, 2, (*(G_064214 *) &gUnk_030069D0).xA * 40 + (x = k + 88), k + 140, 0x80000000, 0); }
  sub_08052A88(0x20A, 2, (*(G_064214 *) &gUnk_030069D0).xA * 32 + 80, 128, 0x40000000, 1);
  if ((*(G_064214 *) &gUnk_030069D0).xA == 1) sub_08052A88(0x20A, 2, (*(G_064214 *) &gUnk_030069D0).xA * 40 + 80, 128, 0x40000000, 1);
  a = ((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[77]);
  switch (arg) {
    case 0: w0 = ((I_064214 *)(((s32 *)0x0825C884)[0] + 0x0825C884) + t->a[(*(P_064214 *) &gUnk_03006E10).ids[(*(G_064214 *) &gUnk_030069D0).x8 + (*(G_064214 *) &gUnk_030069D0).x284]]); len = sub_0805712C(9, 14, (u16 *)(w0->h), (s32)((u8 *) &gUnk_020316C0), 1, 0x312, 20); pr = w0->price; sub_08061720(w0); break;
    case 1: w1 = ((I_064214 *)(((s32 *)0x0825C884)[1] + 0x0825C884) + t->b[(*(P_064214 *) &gUnk_03006E10).ids[(*(G_064214 *) &gUnk_030069D0).x8 + (*(G_064214 *) &gUnk_030069D0).x284]]); len = sub_0805712C(9, 14, (u16 *)(w1->h), (s32)((u8 *) &gUnk_020316C0), 1, 0x312, 20); pr = w1->price; sub_08061A5C(w1); break;
    case 2: w2 = ((A_064214 *)(((s32 *)0x0825C884)[2] + 0x0825C884) + (*(G_064214 *) &gUnk_030069D0).d[(*(P_064214 *) &gUnk_03006E10).ids[(*(G_064214 *) &gUnk_030069D0).x8 + (*(G_064214 *) &gUnk_030069D0).x284]]); len = sub_0805712C(9, 14, (u16 *)(w2->b + 8), (s32)((u8 *) &gUnk_020316C0), 1, 0x312, 20); pr = w2->price;
      q = ((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[29]); q = ((q) + *(s32 *)((*(u16 *)&w2->b[26]) * 4 + (q) + 4)); ((s32 (*)(void *a, s32 b, s32 c, s32 d)) sub_0804E97C)(q, 4, 1, 1); sub_080564F4(q, 0x144C0); sub_08052A88(0x226, 4, 48, 120, 0x40000000, 0); break;
    case 3: w3 = ((O_064214 *)(((s32 *)0x0825C884)[3] + 0x0825C884) + (*(P_064214 *) &gUnk_03006E10).ids[(*(G_064214 *) &gUnk_030069D0).x8 + (*(G_064214 *) &gUnk_030069D0).x284]); len = sub_0805712C(9, 14, (u16 *)(w3->h), (s32)((u8 *) &gUnk_020316C0), 1, 0x312, 20); pr = w3->price;
      q = ((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[30]); q = ((q) + ((s32 *)(q))[w3->h[9]]); ((s32 (*)(void *a, s32 b, s32 c, s32 d)) sub_0804E97C)(q, 4, 1, 1); sub_080564F4(q, 0x144C0); sub_08052A88(0x226, 4, 48, 120, 0x40000000, 0);
      k = (*(G_064214 *) &gUnk_030069D0).e[(*(P_064214 *) &gUnk_03006E10).ids[(*(G_064214 *) &gUnk_030069D0).x8 + (*(G_064214 *) &gUnk_030069D0).x284]];
      if (k > 9) { sub_08056508(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[17]), 0x7AE0, k / 10 + 162); *(u16 *)(((u8 *) &gUnk_020316C0) + 0x44A) = 0x41D7; }
      sub_08056508(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[17]), 0x7B00, DivRem(k, 10) + 162); *(u16 *)(((u8 *) &gUnk_020316C0) + 0x44C) = 0x41D8;
      sub_08056508(((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[17]), 0x7AC0, 89); *(u16 *)(((u8 *) &gUnk_020316C0) + 0x44E) = 0x41D6; break;
  }
  e = (u16 *)((a) + ((s32 *)(a))[21]);
  n = sub_0805712C(len + 10, 14, (u16 *)(e), (s32)((u8 *) &gUnk_020316C0), 1, len * 2 + 0x312, 20); n++;
  n += sub_0805712C(10, 16, (u16 *)(e + n), (s32)((u8 *) &gUnk_020316C0), 1, 0x33E, 20); n++;
  e += n; sub_0805712C(14, 16, (u16 *)(e), (s32)((u8 *) &gUnk_020316C0), 1, 0x342, 20);
  sub_08060884();
  if ((*(K_064214 *) &gUnk_03005F60).press & 1) {
    if ((*(G_064214 *) &gUnk_030069D0).xA == 0) {
      if (pr <= 0) { (*(G_064214 *) &gUnk_030069D0).x10 = 11; m4aSongNumStart(0x7C); }
      else {
        keep = 0;
        m4aSongNumStart(0x79);
        switch (arg) {
          case 0: sub_0804EE7C(w0->price >> 1); sub_08058EE8((*(P_064214 *) &gUnk_03006E10).ids[(*(G_064214 *) &gUnk_030069D0).x8 + (*(G_064214 *) &gUnk_030069D0).x284]); break;
          case 1: sub_0804EE7C(w1->price >> 1); sub_08058F58((*(P_064214 *) &gUnk_03006E10).ids[(*(G_064214 *) &gUnk_030069D0).x8 + (*(G_064214 *) &gUnk_030069D0).x284]); break;
          case 2: sub_0804EE7C(w2->price >> 1); sub_08058FD8((*(P_064214 *) &gUnk_03006E10).ids[(*(G_064214 *) &gUnk_030069D0).x8 + (*(G_064214 *) &gUnk_030069D0).x284]); break;
          case 3: sub_0804EE7C(w3->price >> 1); sub_0805912C((*(P_064214 *) &gUnk_03006E10).ids[(*(G_064214 *) &gUnk_030069D0).x8 + (*(G_064214 *) &gUnk_030069D0).x284]); k = (*(P_064214 *) &gUnk_03006E10).ids[(*(G_064214 *) &gUnk_030069D0).x8 + (*(G_064214 *) &gUnk_030069D0).x284]; if ((*(G_064214 *) &gUnk_030069D0).f[k] > 0 || (*(G_064214 *) &gUnk_030069D0).e[k] > 0) keep = 1; break;
        }
        (*(G_064214 *) &gUnk_030069D0).x10 = 10;
        if (!keep) {
          (*(P_064214 *) &gUnk_03006E10).n--;
          if ((*(P_064214 *) &gUnk_03006E10).n <= (*(G_064214 *) &gUnk_030069D0).xA) (*(G_064214 *) &gUnk_030069D0).xA = (*(P_064214 *) &gUnk_03006E10).n - 1;
          if ((*(G_064214 *) &gUnk_030069D0).x284 > 0 && (*(P_064214 *) &gUnk_03006E10).n - (*(G_064214 *) &gUnk_030069D0).x284 < 5) (*(G_064214 *) &gUnk_030069D0).x284--;
        }
      }
    } else { (*(G_064214 *) &gUnk_030069D0).x10 = 8; m4aSongNumStart(0x26F); }
  } else if ((*(K_064214 *) &gUnk_03005F60).press & 2) { (*(G_064214 *) &gUnk_030069D0).x10 = 8; m4aSongNumStart(0x26F); }
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_064908;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_064908 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286[5]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; } G_064908;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; } P_064908;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_064908;

void sub_08064908(s32 arg0)
{
  u8 *a; u16 *p; s32 n;
  switch (arg0) {
    case 0: sub_0806317C(); sub_080631E0(); break;
    case 1: sub_080632B4(); sub_08063320(); break;
    case 2: sub_080633F8(); sub_080634B0(); break;
    case 3: sub_080635A0(); sub_080635F0(); break;
  }
  if ((*(P_064908 *) &gUnk_03006E10).n > 0) {
    a = ((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[77]);
    a += ((s32 *)a)[22]; p = (u16 *)a;
    n = sub_0805712C(9, 14, p, (s32)((u8 *) &gUnk_020316C0), 1, 0x312, 20) + 1; p += n;
    sub_0805712C(9, 16, p, (s32)((u8 *) &gUnk_020316C0), 1, 0x33E, 20);
    sub_08060884();
    if (!((*(K_064908 *) &gUnk_03005F60).press & 0xF3)) return;
  }
  (*(G_064908 *) &gUnk_030069D0).x10 = 8;
}

typedef struct { u16 u[7]; s16 cur; u16 n; u16 a[33]; u32 bits; s16 cur2; u16 n2; u16 b[32]; u32 bits2; s16 c[2]; } T_0649E0;
typedef struct { s32 x; s32 cur; s16 x8; s16 xA; u16 xC; u16 xE; s16 x10; u16 x12; T_0649E0 t[3]; u16 dn; u16 d[30]; u16 x23E[35]; s16 x284; s16 x286; u32 bits[2]; u16 n; u16 ids[64]; s8 q[64]; s8 r[64]; s8 e[8]; s8 f[8]; u16 g; u16 list[64]; s16 cnt; u16 p426; u16 x428; u16 x42A; u16 x42C; u16 x42E[8]; s16 x43E; } G_0649E0;
typedef struct { u16 a[64]; u16 kind[64]; s32 x100; u16 ids[64]; s32 n; s32 mode; } P_0649E0;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x34]; } I_0649E0;
typedef struct { u8 b[0x28]; u32 price; u8 c[0x54]; } A_0649E0;
typedef struct { u8 b[8]; u16 h[28]; u32 price; u8 c[0x30]; } O_0649E0;
typedef struct { u16 r0[4]; volatile u16 held; volatile u16 press; volatile u16 rep; } K_0649E0;

void sub_080649E0(s32 arg0)
{
  u8 *a; u16 *q; s32 n; T_0649E0 *t; I_0649E0 *w = 0; I_0649E0 *d = 0;
  t = &(*(G_0649E0 *) &gUnk_030069D0).t[(*(G_0649E0 *) &gUnk_030069D0).cur];
  switch (arg0) {
    case 0: sub_0806317C(); sub_080631E0(); break;
    case 1: sub_080632B4(); sub_08063320(); break;
    case 2: sub_080633F8(); sub_080634B0(); break;
    case 3: sub_080635F0(); break;
  }
  a = ((u8 *)0x0828FD20 + ((s32 *)0x0828FD20)[77]);
  switch (arg0) {
    case 0: w = ((I_0649E0 *)(((s32 *)0x0825C884)[0] + 0x0825C884) + t->a[(*(P_0649E0 *) &gUnk_03006E10).ids[(*(G_0649E0 *) &gUnk_030069D0).x8 + (*(G_0649E0 *) &gUnk_030069D0).x284]]); break;
    case 1: d = ((I_0649E0 *)(((s32 *)0x0825C884)[1] + 0x0825C884) + t->b[(*(P_0649E0 *) &gUnk_03006E10).ids[(*(G_0649E0 *) &gUnk_030069D0).x8 + (*(G_0649E0 *) &gUnk_030069D0).x284]]); break;
    case 2: case 3: break;
  }
  q = (u16 *)(a + ((s32 *)a)[24]);
  n = sub_0805712C(9, 14, q, (s32)((u8 *) &gUnk_020316C0), 1, 0x312, 20) + 1; q += n;
  sub_0805712C(9, 16, q, (s32)((u8 *) &gUnk_020316C0), 1, 0x33E, 20);
  switch (arg0) {
    case 0: sub_08061720(w); break;
    case 1: sub_08061A5C(d); break;
  }
  sub_08060884();
  if ((*(K_0649E0 *) &gUnk_03005F60).press & 0xF3) (*(G_0649E0 *) &gUnk_030069D0).x10 = 8;
}

void sub_08064B7C(void)
{
  m4aSoundInit();
}

void sub_08064B88(s32 arg0)
{
  m4aSoundMain();
}

typedef struct { s32 *p; s32 b, c; } SA_064B94;
typedef struct { s32 p; u16 k; u16 z; } SB_064B94;
extern SA_064B94 gUnk_0806D39C_064B94[] __asm__("gMPlayTable");
extern SB_064B94 gUnk_0806D420_064B94[] __asm__("gSongTable");
void sub_08065D44_064B94(u16 a) __asm__("m4aSongNumStart");

void sub_08064B94(u16 s)
{
  SB_064B94 * t = gUnk_0806D420_064B94;
  SB_064B94 * e = &t[s];
  s32 k = e->k;
  if (e->p == (*gUnk_0806D39C_064B94[k].p))
  {
    sub_08065D44_064B94(k + 0x3D4);
  }
}

void sub_08064BD0(void)
{
  m4aSoundMode(0x97FC00);
}

void sub_08064BE0(void)
{
  m4aSoundMode(0x93EC00);
}
