#include "global.h"

void sub_08050128(s32 a)
{
  void *p;
  sub_08050110();
  p = sub_080343D0(10);
  ((s32 (*)(void *, s32, s32, s32)) sub_0804E97C)(p, 7, 1, 1);
  ((s32 (*)(void *, s32, s32)) sub_0804E5EC)(p, 0x7600, 1);
  p = sub_080343D0(11);
  ((s32 (*)(void *, s32, s32)) sub_0804E5EC)(p, 0x7280, 0);
  p = sub_080343D0(34);
  ((s32 (*)(void *, s32, s32)) sub_0804E5EC)(p, 0x7400, 0);
  p = sub_080343D0(7);
  ((s32 (*)(void *, s32, s32)) sub_0804E5EC)(p, 0x7D80, 1);
}

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_08050188);

void sub_0805021C(void)
{
  u8 *p;
  s32 t;
  p = sub_080343D0(16);
  sub_0804E760(p, 0x40, 0xF, 7, 0x16, 0);
  p = (u8 *) sub_08050188((s8) gUnk_03003670.unk_105);
  ((s32 (*)(void *, s32, s32, s32)) sub_0804E97C)(p, 12, 0, 1);
  t = ((s32 (*)(s32 a)) sub_08058E2C)(gUnk_03003670.unk_16A);
  if (t == 0)
  {
    gUnk_03003670.unk_16A = t;
    sub_0805597C(0x6280, 0, 9);
  }
  else
  {
    sub_0805597C(0x6280, gUnk_03003670.unk_16A, 9);
  }
}

void sub_08050294(void)
{
  sub_0805932C();
  gUnk_03003670.unk_00 = 5;
  gUnk_03003670.unk_01 = 0;
  sub_0804EE18(0x2A4);
}

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_080502B4);

void sub_08050344(void)
{
  M2C_FIELD((u8 *) (&gUnk_03003670), s32 *, 0x108) = 0;
  gUnk_03003670.unk_122 = 0;
  sub_08054AA4();
  sub_0804E9FC();
  gUnk_03003670.unk_158 = sub_08058DAC();
  if (((s8) gUnk_03003670.unk_D2) == 1)
  {
    gUnk_03003670.unk_120 = 0;
  }
  else
  {
    gUnk_03003670.unk_120 = 1;
  }
  if (sub_08053BD4() == 0x01010000)
  {
    gUnk_03003670.unk_00 = 5U;
    gUnk_03003670.unk_01 = 0;
    gUnk_03003670.unk_158 = 0;
    sub_08058DA0(0);
  }
  else
  {
    gUnk_03003670.unk_00 = (u8) (((u8) gUnk_03003670.unk_00) + 1);
    gUnk_03003670.unk_01 = 0;
    gUnk_03003670.unk_03 = 1;
  }
  gUnk_03003670.unk_11F = 1;
  sub_08053D54((s32) ((s8) gUnk_03003670.unk_D0), (s32) ((s8) gUnk_03003670.unk_D1));
}

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_08050404);

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_08050548);

void sub_08050704(void)
{
  if (gUnk_03003670.unk_D4 == 1)
  {
    gUnk_03003670.unk_D4 = 0U;
    sub_08039798(0);
  }
}

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_08050724);

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_0805082C);

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_08050A24);

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_08050B0C);

void sub_08050B80(void)
{
  sub_080550D8(0x04000000, 0U);
  gUnk_03003670.unk_00 = 0;
  gUnk_03003670.unk_01 = 0;
}

void sub_08050B9C(void)
{
  gUnk_03003670.unk_00 = 0x15;
  gUnk_03003670.unk_01 = 0;
  gUnk_03003670.unk_02 = 0;
  gUnk_03003670.unk_D6 = 0;
  gUnk_03003670.unk_121 = 0;
}

extern s8 gUnk_03003670_050BC0[] __asm__("gUnk_03003670");
extern void (**const gUnk_08252814_050BC0[])(void) __asm__("gUnk_08252814");

void sub_08050BC0(void)
{
  gUnk_08252814_050BC0[gUnk_03003670_050BC0[0]][gUnk_03003670_050BC0[1]]();
}

s32 sub_08050BEC(u8 *arg0, u8 *arg1, u8 *arg2, u8 *arg3)
{
  s32 temp_r0;
  s32 temp_r1;
  s32 temp_r2;
  s32 temp_r2_2;
  s32 temp_r2_3;
  s32 temp_r3;
  temp_r3 = ((s32) M2C_FIELD(arg2, s32 *, 4)) >> 8;
  temp_r2_2 = ((s32) M2C_FIELD(arg0, s32 *, 4)) >> 8;
  if ((((s32) (temp_r2_2 + M2C_FIELD(arg1, s16 *, 2))) >= temp_r3) && (temp_r2_2 <= ((s32) (temp_r3 + M2C_FIELD(arg3, s16 *, 2)))))
  {
    temp_r2_3 = (((s32) M2C_FIELD(arg2, s32 *, 0)) >> 8) - (((s32) M2C_FIELD(arg0, s32 *, 0)) >> 8);
    temp_r1 = (((s32) M2C_FIELD(arg2, s32 *, 8)) >> 8) - (((s32) M2C_FIELD(arg0, s32 *, 8)) >> 8);
    temp_r2 = (temp_r2_3 * temp_r2_3) + (temp_r1 * temp_r1);
    temp_r0 = M2C_FIELD(arg1, s16 *, 0) + M2C_FIELD(arg3, s16 *, 0);
    if (temp_r2 <= ((s32) (temp_r0 * temp_r0)))
    {
      return temp_r2;
    }
  }
  return 0x01000000;
}

u8 *sub_08050C54(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  s32 temp_r0;
  s32 var_r6;
  u32 var_r5;
  u8 *var_r4;
  u8 *var_r7;
  var_r6 = 0x01000000;
  var_r7 = 0;
  var_r4 = gUnk_03003670.unk_130;
  var_r5 = 0;
  do
  {
    if ((M2C_FIELD(var_r4, u8 *, 0) == arg3) && (var_r4 != arg0))
    {
      temp_r0 = sub_08050BEC((void *) arg1, (void *) arg2, var_r4 + 4, var_r4 + 0x28);
      if (temp_r0 < var_r6)
      {
        var_r6 = temp_r0;
        var_r7 = var_r4;
      }
    }
    var_r5 += 1;
    var_r4 += 0x54;
  }
  while (var_r5 <= 0x47U);
  return var_r7;
}

void *sub_08050CBC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
  s32 temp_r0;
  s32 var_r6;
  u32 var_r5;
  u8 *var_r4;
  u8 *var_r7;
  var_r6 = 0x01000000;
  var_r7 = 0;
  var_r4 = gUnk_03003670.unk_130;
  var_r5 = 0;
  do
  {
    if (((M2C_FIELD(var_r4, u8 *, 0) == arg3) && (M2C_FIELD(var_r4, u8 *, 1) == arg4)) && (var_r4 != arg0))
    {
      temp_r0 = sub_08050BEC((void *) arg1, (void *) arg2, var_r4 + 4, 0x28 + var_r4);
      if (temp_r0 < var_r6)
      {
        var_r6 = temp_r0;
        var_r7 = var_r4;
      }
    }
    var_r5 += 1;
    var_r4 += 0x54;
  }
  while (var_r5 <= 0x47);
  return var_r7;
}

void *sub_08050D2C(u8 *arg0, s32 arg1)
{
  s32 temp_r1;
  s32 temp_r2;
  s32 temp_r2_2;
  s32 var_r6;
  u32 var_r5;
  u8 *var_r3;
  u8 *var_r7;
  var_r6 = 0x01000000;
  var_r7 = 0;
  var_r3 = gUnk_03003670.unk_130;
  var_r5 = 0;
  do
  {
    if ((M2C_FIELD(var_r3, u8 *, 0) == arg1) && (var_r3 != arg0))
    {
      temp_r2 = (((s32) M2C_FIELD(var_r3, s32 *, 4)) >> 8) - (((s32) M2C_FIELD(arg0, s32 *, 4)) >> 8);
      temp_r1 = (((s32) M2C_FIELD(var_r3, s32 *, 0xC)) >> 8) - (((s32) M2C_FIELD(arg0, s32 *, 0xC)) >> 8);
      temp_r2_2 = (temp_r2 * temp_r2) + (temp_r1 * temp_r1);
      if (temp_r2_2 < var_r6)
      {
        var_r6 = temp_r2_2;
        var_r7 = var_r3;
      }
    }
    var_r5 += 1;
    var_r3 += 0x54;
  }
  while (var_r5 <= 0x47U);
  return var_r7;
}

E_050D8C *sub_08050D8C(E_050D8C *a, u8 *b, u8 *c, s32 d, s32 *n)
{
  E_050D8C *e;
  u32 i;
  i = *n;
  if ((s32)i > 71) return 0;
  e = M2C_FIELD(((u8 *) &gUnk_03003670), E_050D8C **, 0x130) + i;
  for (; i < 72; i++, e++) {
    if (e->active == d && e != a && sub_08050BEC(b, c, (u8 *)&e->x, (u8 *)&e->f28) != 0x1000000) { *n = i + 1; return e; }
  }
  return 0;
}

E_050E04 *sub_08050E04(E_050E04 *a, u8 *b, u8 *c, s32 d, s32 t, s32 *n)
{
  E_050E04 *e;
  u32 i;
  i = *n;
  if ((s32)i > 71) return 0;
  e = M2C_FIELD(((u8 *) &gUnk_03003670), E_050E04 **, 0x130) + i;
  for (; i < 72; i++, e++) {
    if (e->active == d && e->type == t && e != a && sub_08050BEC(b, c, (u8 *)&e->x, (u8 *)&e->f28) != 0x1000000) { *n = i + 1; return e; }
  }
  return 0;
}

s32 sub_08050E84(s32 a)
{
  if (a)
  {
    return 0;
  }
  return 0;
}

s32 sub_08050E8C(void)
{
  return 1;
}

s32 sub_08050E90(s32 arg0, u8 *arg1, s32 arg2, s32 arg3)
{
  s32 v3;
  u8 *v2;
  s16 v1;
  s32 v0;
  v0 = M2C_FIELD(arg1, s32 *, 0);
  v1 = v0 - arg2;
  v2 = arg1;
  v3 = M2C_FIELD(v2, u32 *, 8) - arg3;
  if (0x20 >= (((s16) v1) + ((s16) v3)))
  {
    return 0;
  }
  return 1;
}

s32 sub_08050EB4(s32 a, s32 *p, s32 c, s32 d)
{
  s16 x = p[0] - c;
  s16 z = p[2] - d;
  if ((x - z) >= 0)
  {
    return 0;
  }
  return 1;
}

s32 sub_08050ED8(s32 arg0, u8 *arg1, s32 arg2, s32 arg3)
{
  u8 *v4;
  u8 *v3;
  s32 v2;
  s16 v1;
  u16 v0;
  v3 = arg1;
  v4 = 0x8 + v3;
  v1 = M2C_FIELD(v3, s32 *, 0) - arg2;
  v2 = M2C_FIELD(v4, volatile s32 *, 0x0);
  v2 = v2 - arg3;
  if ((v1 - ((s16) v2)) <= 0)
  {
    return 0;
  }
  v0 = 1;
  return v0;
}

s32 sub_08050EFC(s32 arg0, u8 *arg1, s32 arg2, s32 arg3)
{
  s32 v2;
  u8 *v1;
  u16 v0;
  v1 = arg1 + 0x8;
  arg0 = M2C_FIELD(arg1, u32 *, 0) - arg2;
  v2 = M2C_FIELD(v1, u32 *, 0x0) - arg3;
  if ((((s16) (v0 = arg0)) + ((s16) v2)) > 0x1F)
  {
    arg2 = 0U;
    return arg2;
  }
  return 1;
}

s32 sub_08050F20(void)
{
  return 1;
}

s32 sub_08050F24(s32 arg0, u8 *arg1, s32 arg2, s32 arg3)
{
  s32 v2;
  s32 v1;
  arg0 = M2C_FIELD(arg1, s32 *, 0);
  v1 = arg0 - arg2;
  v2 = M2C_FIELD(arg1, s32 *, 8) - arg3;
  if (0x20 >= ((s32) (((s16) v1) + ((s16) v2))))
  {
    return 0;
  }
  return 1;
}

s32 sub_08050F48(s32 a, s32 *p, s32 c, s32 d)
{
  s16 x = p[0] - c;
  s16 z = p[2] - d;
  if ((x - z) >= 0)
  {
    return 0;
  }
  return 1;
}

s32 sub_08050F6C(s32 a, s32 *p, s32 c, s32 d)
{
  s16 x = p[0] - c;
  s16 z = p[2] - d;
  if ((x - z) <= 0)
  {
    return 0;
  }
  return 1;
}

u8 sub_08050F90(s32 a, s32 *p, s32 c, s32 d)
{
  s16 x = p[0] - c;
  s16 z = p[2] - d;
  if ((x + z) >= 32)
  {
    return 0;
  }
  else
  {
    return 1;
  }
}

s32 sub_08050FB4(u8 *arg0)
{
  if ((arg0 == 0) || (!(M2C_FIELD(arg0, s32 *, 0x30) & 0x0C200000)))
  {
    return 1;
  }
  return 0;
}

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_08050FD0);

s32 sub_08051058(u32 k, E_051058 *b, s32 c, s32 d, s32 e)
{
  if (b)
  {
    if (k > 31)
    {
      if (b->fl & 0x8000000)
      {
        if (b->s->h0 != 0)
        {
          return 0;
        }
        return 1;
      }
      if ((b->fl & 0x4E00000) && ((k == 32) || ((k >= 36) && (k <= 39))))
      {
        return 1;
      }
      return 0;
    }
    b->s->fl &= ~0x200;
  }
  else
  {
    if (k > 31)
    {
      return 1;
    }
  }
  return gUnk_08252870[k](b, c, d << 5, e * 0x20, 1);
}

s32 sub_080510DC(u32 a, void *b, s32 c, s32 d, s32 e)
{
  if (a > 31)
  {
    if (M2C_FIELD(b, u32 *, 0x30) & 0x8000000)
    {
      if ((*M2C_FIELD(b, s16 **, 0x38)) != 0)
      {
        return 0;
      }
    }
    else
    {
      if (!(M2C_FIELD(b, u32 *, 0x30) & 0x4E00000))
      {
        return 0;
      }
      if (a != 32)
      {
        return 0;
      }
    }
    return 1;
  }
  return gUnk_08252870[a](b, c, d * 32, e * 32, 0);
}

extern V3_05113C gUnk_0806A63C_05113C[] __asm__("gUnk_0806A63C");
s32 sub_08051058_05113C(u32 k, s32 b, V3_05113C *c, s32 d, s32 e) __asm__("sub_08051058");
s32 sub_0805113C(s32 a, V3_05113C *b, u32 c, s32 *o)
{
  V3_05113C v;
  s32 x, z;
  MS_05113C *m = (MS_05113C *)((u8 *) &gUnk_0300367C);
  u8 *p;
  if (m->p == 0) return 0;
  p = m->p;
  if (c <= 7) {
    v.x = (b->x + gUnk_0806A63C_05113C[c].x) >> 8;
    v.y = b->y >> 8;
    v.z = (b->z + gUnk_0806A63C_05113C[c].z) >> 8;
  } else {
    v.x = b->x >> 8;
    v.y = b->y >> 8;
    v.z = b->z >> 8;
  }
  if (v.x < 0 || v.x >= m->w || v.z < 0 || v.z >= m->h) return 1;
  x = v.x >> 5;
  z = v.z >> 5;
  *o = p[x + (m->w >> 5) * z];
  return sub_08051058_05113C(*o, a, &v, x, z);
}

s32 sub_080511E0(s32 arg0, s32 arg1)
{
  s32 sp0;
  return sub_0805113C(0, (void *) arg0, (u32) arg1, &sp0);
}

s32 sub_080511F8(s32 arg0, s32 arg1, s32 arg2)
{
  return sub_0805113C(0, (void *) arg0, (u32) arg1, (s32 *) arg2);
}

s32 sub_08051210(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  return sub_0805113C(arg0, (void *) arg1, 8U, (s32 *) arg3);
}

s32 sub_0805121C(s32 arg0, s32 arg1)
{
  s32 sp0;
  return sub_0805113C(arg0, (void *) arg1, 8U, &sp0);
}

s32 sub_08051230(s32 arg0, s32 arg1)
{
  s32 sp0;
  s32 var_r0;
  var_r0 = sub_0805113C(0, (void *) arg0, (u32) arg1, &sp0);
  if ((var_r0 == 1) && (((((u32) sp0) <= 5U) || (sp0 == 0x10)) || (((u32) sp0) > 0x1FU)))
  {
    var_r0 = 0;
  }
  return var_r0;
}

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_0805125C);

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_080513C8);

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_08051470);

INCLUDE_ASM("asm/nonmatchings/code_08050128", AgbMain);

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_080516F4);

void sub_0805182C(s32 arg0, s32 arg1)
{
  sub_080516F4((void *) arg0, arg1, 0x06008000, 6, 0, 0, 0, 9);
}

typedef struct { s32 a, b; u8 *p; s32 c; s16 w, h; } MS_051850;

void sub_08051850(s32 x, s32 y, s32 w, s32 h, s32 v)
{
  u8 *p = ((MS_051850 *)((u8 *) &gUnk_0300367C))->p;
  s16 mw = ((MS_051850 *)((u8 *) &gUnk_0300367C))->w / 32;
  s16 mh = ((MS_051850 *)((u8 *) &gUnk_0300367C))->h / 32;
  s32 i, j;
  x >>= 13;
  y >>= 13;
  if (x < mw && x >= 0 && y < mh && y >= 0) {
    for (i = 0; i < h; i++) {
      s32 r = (y + i) * mw;
      for (j = 0; j < w; j++) p[x + r + j] = v;
    }
  }
}

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_080518DC);

void *sub_08051A18(u8 *arg0)
{
  s32 temp_r0;
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x14);
  if (temp_r0 != 0)
  {
    return arg0 + temp_r0;
  }
  return 0;
}

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_08051A2C);

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_08051B70);

void sub_08051CF4(u8 *arg0)
{
  M2C_FIELD(arg0, s16 *, 0x20) = 0;
  M2C_FIELD(arg0, s16 *, 0x22) = 0;
  sub_080550D8(0x04000052, (u16) ((gUnk_03003670.unk_195 << 8) | ((s8) gUnk_03003670.unk_194)));
  sub_080550D8(0x04000048, 0x3F00U);
}

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_08051D40);

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_0805206C);

extern s8 gUnk_03003670_0521DC[] __asm__("gUnk_03003670");
void sub_08051D40_0521DC(s32 arg0, s32 arg1, s16 arg2, s16 arg3) __asm__("sub_08051D40");

void sub_080521DC(s32 arg0, s32 arg1, s16 arg2, s16 arg3)
{
  sub_080550D8(0x04000052, (gUnk_03003670_0521DC[0x195] << 8) | gUnk_03003670_0521DC[0x194]);
  sub_080550D8(0x04000048, 0x3F00);
  sub_08051D40_0521DC(arg0, arg1, arg2, arg3);
}

INCLUDE_ASM("asm/nonmatchings/code_08050128", sub_08052250);
