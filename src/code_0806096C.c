#include "global.h"

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_0806096C);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_080609EC);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_08060A58);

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

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_08060C44);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_08060E3C);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_08060E94);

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

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_08062844);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_0806294C);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_08062A34);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_08062C38);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_08063000);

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

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_08063108);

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

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_080631E0);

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

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_08063320);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_080633F8);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_080634B0);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_080635A0);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_080635F0);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_080636D8);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_08063934);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_08063B48);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_08064214);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_08064908);

INCLUDE_ASM("asm/nonmatchings/code_0806096C", sub_080649E0);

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
