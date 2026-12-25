#include "global.h"

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_0806096C);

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

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_08060E3C);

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

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_08060FE0);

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

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_08061428);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_08061720);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_08061A5C);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_08061DA0);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_08062300);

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

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_08062A34);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_08062C38);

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

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_080633F8);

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

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_080635A0);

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

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_08063B48);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_08064214);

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

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_08064B94);

void sub_08064BD0(void)
{
  m4aSoundMode(0x97FC00);
}

void sub_08064BE0(void)
{
  m4aSoundMode(0x93EC00);
}
