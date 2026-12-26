#include "global.h"

void sub_080338C0(u8 *arg0)
{
  M2C_FIELD(arg0, u16 *, 4) = (u16) (0xFFF7 & M2C_FIELD(arg0, u16 *, 4));
}

void sub_080338D0(u8 *arg0)
{
  s32 v0;
  u16 temp_r0;
  v0 = M2C_FIELD(arg0, u16 *, 4) != 0;
  if (((u16) v0) && (!(8 & M2C_FIELD(arg0, u16 *, 4))))
  {
    temp_r0 = M2C_FIELD(arg0, u16 *, 0);
    if (((u32) temp_r0) < ((u32) M2C_FIELD(arg0, u16 *, 2)))
    {
      M2C_FIELD(arg0, u16 *, 0) = (u16) (temp_r0 + 1);
    }
  }
}

u16 sub_080338F4(u16 *arg0, u16 arg1)
{
  u16 v;
  if (arg0[2] == 0)
  {
    return 0;
  }
  if (arg0[2] & 1)
  {
    v = arg0[0];
  }
  else
  {
    v = arg0[1] - arg0[0];
  }
  if (v == arg0[1])
  {
    return arg1;
  }
  return (v * arg1) / arg0[1];
}

void sub_08033938(u8 *arg0)
{
  M2C_FIELD(arg0, u16 *, 4) = (u16) (0xFFFB & M2C_FIELD(arg0, u16 *, 4));
}

s32 sub_08033948(u8 *arg0)
{
  if (4 & M2C_FIELD(arg0 + 0x4, s16 *, 0x0))
  {
    return 1;
  }
  return 0;
}

s32 sub_08033960(u8 *arg0)
{
  if (M2C_FIELD(arg0, u16 *, 0) == M2C_FIELD(arg0, u16 *, 2))
  {
    return 1;
  }
  return 0;
}

s32 sub_08033974(u8 *arg0)
{
  if (2 & M2C_FIELD(arg0, u16 *, 4))
  {
    return 1;
  }
  return 0;
}

s32 sub_0803398C(u8 *arg0)
{
  if (1 & M2C_FIELD(arg0, u16 *, 4))
  {
    return 1;
  }
  else
  {
    return 0;
  }
}

void sub_080339A4(void)
{
  *((s32 *) (&gUnk_03000054)) = 0;
}

u16 sub_080339B0(void)
{
  return M2C_FIELD((u8 *) (&gUnk_03000054), u16 *, 2);
}

u32 sub_080339BC(void)
{
  return (gUnk_03000054 >> 8) & 0xFF;
}

u8 sub_080339CC(void)
{
  return *((u8 *) (&gUnk_03000054));
}

void sub_080339D8(Sel_0339D8 *arg0) {
    KeyA_0339D8 *k = &(*(KeyA_0339D8 *) &gUnk_03005F68);
    s32 area = gUnk_03000054 >> 16;
    s32 stage = (gUnk_03000054 >> 8) & 0xFF;
    s32 n;
    s32 cnt;
    s32 st;

    if (k->f4 & 0x40) {
        if (arg0->f31A == 0) {
            arg0->f31A = arg0->f31C - 1;
        } else {
            arg0->f31A--;
        }
        m4aSongNumStart(0x78);
    } else if (k->f4 & 0x80) {
        if (++arg0->f31A >= arg0->f31C) {
            arg0->f31A = 0;
        }
        m4aSongNumStart(0x78);
    } else if (k->f2 & 1) {
        n = sub_08034038(area, stage);
        n >>= arg0->f31A;
        n &= 1;
        if (n) {
            gUnk_03000054 = (area << 16) | (stage << 8) | arg0->f31A;
            arg0->f310 = 4;
            arg0->f32C = 0x3F;
            m4aSongNumStart(0x79);
        }
        return;
    } else if (k->f2 & 2) {
        arg0->f310 = 2;
        m4aSongNumStart(0x26F);
        return;
    }
    n = -1;
    st = 5;
    if (k->f4 & 0x10) {
        if (stage != 0) {
            n = stage - 1;
            st = 6;
        }
    } else if (k->f4 & 0x20) {
        if (stage < sub_0802E24C(area) - 1) {
            n = stage + 1;
        }
    }
    if (n >= 0) {
        cnt = sub_0802E27C(area, n);
        if (cnt != 0 && sub_08034038(area, n) != 0) {
            gUnk_03000054 = (area << 16) | (n << 8);
            arg0->f310 = st;
            arg0->f31A = 0;
            arg0->f31C = cnt;
            arg0->f312 = cnt;
            arg0->f320 = sub_0802E49C(area, n);
            arg0->f31E = n;
            m4aSongNumStart(0x320);
            return;
        }
    }
    n = -1;
    st = 7;
    if (k->f4 & 0x100) {
        if (area > 1) {
            n = area - 1;
            st = 8;
        }
    } else if (k->f4 & 0x200) {
        if (area <= 6) {
            n = area + 1;
        }
    }
    if (n >= 0) {
        cnt = sub_0802E27C(n, 0);
        if (cnt != 0 && sub_08034038(n, 0) != 0) {
            gUnk_03000054 = n << 16;
            arg0->f310 = st;
            arg0->f31A = 0;
            arg0->f31C = cnt;
            arg0->f312 = cnt;
            arg0->f320 = sub_0802E49C(n, 0);
            sub_0802CE90(n);
            arg0->f31E = 0;
            m4aSongNumStart(0x320);
        }
    }
}

void sub_08033C3C(Rm_033C3C *p)
{
    s32 r;
    u32 a, b;
    sub_0802E4F8(p);
    r = 0;
    if (gUnk_03000054 != 0) {
        a = gUnk_03000054 >> 16;
        b = (gUnk_03000054 >> 8) & 0xFF;
        if (sub_0802E24C(a) == 0)
            gUnk_03000054 = 0;
        else if (sub_0802E27C(a, b) == 0)
            gUnk_03000054 = 0;
        else {
            r = sub_08034038(a, b);
            if (r == 0)
                gUnk_03000054 = 0;
        }
    }
    if (gUnk_03000054 == 0) {
        a = 1;
        b = 1;
        gUnk_03000054 = (a << 16) | (b << 8);
        r = sub_08034038(a, b);
    }
    if (r == 0) {
        p->f310 = 2;
    } else {
        p->f310 = 1;
        p->f312 = p->f31C = sub_0802E27C(a, b);
        p->f31A = 0;
        p->f320 = sub_0802E49C(a, b);
        sub_0802CE90(a);
        p->f31E = b;
    }
}

void sub_08033D20(u8 *arg0)
{
  s32 temp_r0;
  s32 temp_r0_2;
  temp_r0 = M2C_FIELD(arg0, u16 *, 0x310);
  switch (temp_r0)
  {
    case 3:
      sub_080339D8(arg0);
      return;

    case 1:
      if (0 == M2C_FIELD(arg0, u16 *, 0x312))
    {
      M2C_FIELD(arg0, u16 *, 0x312) = M2C_FIELD(arg0, u16 *, 0x31C);
      return;
    }
      return;

    case 4:
      temp_r0_2 = M2C_FIELD(arg0, u16 *, 0x32C) - 1;
      M2C_FIELD(arg0, u16 *, 0x32C) = temp_r0_2;
      if ((temp_r0_2 << 0x10) == 0)
    {
      M2C_FIELD(arg0, u16 *, 0x310) = 9U;
      return;
    }
      break;

    case 0:
      sub_08033C3C(arg0);
      break;

  }

}

void sub_08033D88(u8 *arg0)
{
  s32 temp_r7;
  s32 var_r4;
  s32 var_r5;
  s32 var_r6;
  u16 temp_r0;
  temp_r0 = M2C_FIELD(arg0, u16 *, 0x310);
  if ((temp_r0 == 3) || ((temp_r0 == 4) && (((s32) (0xF & M2C_FIELD(arg0, s16 *, 0x32C))) <= 7)))
  {
    var_r6 = 0x6A;
    temp_r7 = (M2C_FIELD(arg0, u16 *, 0x31A) * 0x14) + 0x28;
    var_r5 = 0x2F4;
    var_r4 = 2;
    do
    {
      sub_08052A88(var_r5, 9, var_r6, temp_r7, -0x7fffc000, 1);
      var_r5 += 8;
      var_r6 += 0x20;
      var_r4 -= 1;
    }
    while (var_r4 >= 0);
  }
}

void sub_08033DF4(Rm_033DF4 *p)
{
    Ky_033DF4 *k = &(*(Ky_033DF4 *) &gUnk_03005F68);
    u16 v = k->f4 & 0x80;
    if (v != 0) {
        if (p->f31A == 0) {
            p->f31A++;
            m4aSongNumStart(120);
        }
    } else if (k->f4 & 0x40) {
        if (p->f31A != 0) {
            p->f31A = 0;
            m4aSongNumStart(120);
        }
    } else if (k->f2 & 1) {
        if (p->f31A == 0) {
            p->f310 = 2;
            m4aSongNumStart(121);
            return;
        }
        p->f310 = 4;
        m4aSongNumStart(0x26F);
        return;
    } else if (k->f2 & 2) {
        p->f31A = 1;
        p->f310 = 4;
        m4aSongNumStart(0x26F);
        return;
    }
    if (p->fFC != 0 && p->f31A == 0) {
        v = k->f4 & 0x20;
        if (v != 0) {
            if (p->f312 != 0)
                p->f312--;
            else
                p->f312 = p->fFC - 1;
            m4aSongNumStart(800);
        } else if (k->f4 & 0x10) {
            p->f312++;
            if (p->f312 >= (u16)p->fFC)
                p->f312 = 0;
            m4aSongNumStart(800);
        }
    }
}

void sub_08033F20(u8 *arg0)
{
  if (M2C_FIELD(arg0, u16 *, 0x310) == 1)
  {
    sub_08033DF4(arg0);
  }
}

INCLUDE_ASM("asm/nonmatchings/code_080338C0", sub_08033F3C);

s32 sub_08033FAC(void)
{
  return 0;
}

void sub_08033FB0(void)
{
  sub_080339A4();
}

void sub_08033FBC(void)
{
  s32 temp_r0;
  sub_080339A4();
  temp_r0 = sub_08033FAC();
  if (temp_r0 != 0)
  {
    memset((void *) temp_r0, 0, 0x88U);
  }
}

INCLUDE_ASM("asm/nonmatchings/code_080338C0", sub_08033FD8);

s32 sub_08034018(s32 arg0, s32 arg1, s32 arg2)
{
  s32 var_r0;
  var_r0 = sub_08033FD8(arg0, (u32) arg1, (u32) arg2, 0);
  if (var_r0 < 0)
  {
    var_r0 = 0;
  }
  return var_r0;
}

void sub_0803402C(s32 arg0, s32 arg1, s32 arg2)
{
  sub_08033FD8(arg0, (u32) arg1, (u32) arg2, 1);
}

s32 sub_08034038(s32 arg0, s32 arg1)
{
  s32 temp_r0;
  s32 var_r6;
  s32 var_r4;
  if ((temp_r0 = sub_0802E27C(arg0, arg1)) == 0)
  {
    return 0;
  }
  var_r6 = 0;
  var_r4 = 0;
  while (var_r4 < temp_r0)
  {
    if (sub_08033FD8(arg0, arg1, var_r4, 0) > 0)
    {
      var_r6 |= 1 << var_r4;
    }
    var_r4 += 1;
  }

  return var_r6;
}

s32 sub_08034080(u16 arg0)
{
  s32 sp0[52];
  u16 var_r4;
  var_r4 = arg0;
  memcpy((u8 *) sp0, gUnk_08069020, 0xD0U);
  if (((u32) var_r4) > 0x67U)
  {
    var_r4 = 0;
  }
  return (s32) M2C_FIELD((var_r4 * 2) + ((u8 *) sp0), u16 *, 0);
}

s32 sub_080340AC(u16 arg0)
{
  s32 sp0[15];
  u16 var_r4;
  var_r4 = arg0;
  memcpy((u8 *) sp0, gUnk_080690F0, 0x3AU);
  if (((u32) var_r4) > 0x1CU)
  {
    var_r4 = 0;
  }
  return (s32) M2C_FIELD((var_r4 * 2) + ((u8 *) sp0), u16 *, 0);
}

s32 sub_080340D8(u16 arg0)
{
  s32 sp0[9];
  u16 var_r4;
  var_r4 = arg0;
  memcpy((u8 *) sp0, gUnk_0806912A, 0x22U);
  if (((u32) var_r4) > 0x10U)
  {
    var_r4 = 0;
  }
  return (s32) M2C_FIELD((var_r4 * 2) + ((u8 *) sp0), u16 *, 0);
}

void sub_08034104(u16 arg0)
{
  m4aSongNumStart((s32) ((u16) sub_08034080(arg0)));
}

void sub_0803411C(u16 arg0)
{
  m4aSongNumStart((s32) ((u16) sub_080340AC(arg0)));
}

void sub_08034134(u16 arg0)
{
  sub_08064B94((s32) ((u16) sub_080340AC(arg0)));
}

void sub_0803414C(s32 arg0)
{
  u32 var_r1;
  var_r1 = ((u32) (arg0 << 0x10)) >> 0x14;
  if (var_r1 == 0)
  {
    var_r1 = 1;
  }
  m4aMPlayFadeOut((s32) gUnk_0203FB60, (u16) var_r1);
}

void sub_08034168(s32 arg0)
{
  u32 var_r1;
  var_r1 = ((u32) (arg0 << 0x10)) >> 0x14;
  if (var_r1 == 0)
  {
    var_r1 = 1;
  }
  m4aMPlayFadeOut((s32) gUnk_0203FBA0, (u16) var_r1);
}

void sub_08034184(void)
{
  sub_0804EA1C();
}

void sub_08034190(void)
{
  sub_0804EA30();
}

void sub_0803419C(s32 arg0)
{
  s32 var_r2;
  arg0 = arg0 << 0x10;
  var_r2 = (u32) (((u32) (0x03FE0000 & arg0)) >> 0x10);
  if (var_r2 == 0)
  {
    var_r2 = 2;
  }
  m4aMPlayVolumeControl(gUnk_0203FB60, 0xFFFFU, (s32) var_r2);
}

void sub_080341C4(u16 arg0)
{
  m4aSongNumStart((s32) ((u16) sub_080340D8(arg0)));
}

void sub_080341DC(u16 arg0)
{
  sub_08064B94((s32) ((u16) sub_080340D8(arg0)));
}

typedef struct { u8 p0[16]; s32 f10, f14, f18, f1C; } Hd_0341F4;

void sub_080341F4(void)
{
    s32 a[3];
    s32 b, c;
    u8 *h;
    gUnk_03000058 = 0;
    gUnk_0300005A = 0;
    gUnk_0300005C = 0;
    gUnk_0300005E = 0;
    gUnk_03000066 = 0;
    gUnk_03000060 = 0;
    gUnk_03000062 = 0;
    gUnk_03000064 = 0;
    gUnk_03000068 = 0;
    gUnk_03000074 = 0;
    gUnk_03000070 = 1;
    gUnk_03000071 = 0;
    gUnk_03000072 = 0;
    h = gUnk_02000000;
    gUnk_03000074 = sub_0802CDA8(h);
    (*(Hd_0341F4 * *) &gUnk_0300006C) = (Hd_0341F4 *)h;
    h = gUnk_03000074 + h;
    gUnk_03000074 = sub_0802CDC0(h);
    sub_0802D4DC(1, 1);
    sub_0802D950(0, 1, (*(Hd_0341F4 * *) &gUnk_0300006C)->f10, (*(Hd_0341F4 * *) &gUnk_0300006C)->f14, (*(Hd_0341F4 * *) &gUnk_0300006C)->f1C, &b, &c, a, 0);
}

void sub_080342C4(void)
{
}

void sub_080342C8(void)
{
  if (sub_0802CFA0() != 0)
  {
    gUnk_0300005C = 0;
    return;
  }
  sub_0802D000(0);
}

void sub_080342EC(void)
{
  if (sub_0802D040() != 0)
  {
    gUnk_0300005C = 0;
    return;
  }
  sub_0802D0A4(0);
}

void sub_08034310(void)
{
}

void sub_08034314(void)
{
  u8 *temp_r4;
  temp_r4 = M2C_FIELD(gUnk_02000000, void **, 8);
  if (sub_0802D0EC() != 0)
  {
    gUnk_0300005C = 0;
    return;
  }
  sub_0802D14C(0);
  sub_0804EA04((s32) M2C_FIELD(temp_r4, u16 *, 0x310), 0x20, 0x78);
  sub_0804EA04((s32) M2C_FIELD(temp_r4, u16 *, 0x312), 0x20, 0x82);
  sub_0804EA04((s32) M2C_FIELD(temp_r4, u16 *, 0x31A), 0x20, 0x8C);
}

void sub_08034374(void)
{
  s32 temp_r0;
  temp_r0 = sub_0802EC94(*((void **) gUnk_02000000));
  if (temp_r0 < 0)
  {
    gUnk_0300005C = 0;
    return;
  }
  if (temp_r0 > 0)
  {
    sub_0802EBD4(*((void **) gUnk_02000000));
  }
  sub_0802F024(*((void **) gUnk_02000000));
  sub_0802E9BC(*((void **) gUnk_02000000));
}

void sub_080343B0(void)
{
  gUnk_08251370[gUnk_0300005C]();
}
