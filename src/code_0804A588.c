#include "global.h"

void sub_0804A588(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_0804A590(u8 *arg0)
{
  if (((s32) M2C_FIELD(arg0, s32 *, 8)) <= 0)
  {
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    sub_080345E4(M2C_FIELD(arg0, void **, 0x34));
    M2C_FIELD(arg0, s32 *, 0x44) = 0xC8;
    M2C_FIELD(arg0, s32 *, 0x48) = 1;
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  }
  sub_08049C64(arg0, 3);
}

void sub_0804A5C8(u8 *arg0)
{
  s32 temp_r0_3;
  s32 temp_r0_4;
  s32 temp_r0_5;
  u8 *temp_r0;
  u8 *temp_r0_2;
  temp_r0 = sub_08050C54((s32) arg0, (s32) (arg0 + 4), (s32) (arg0 + 0x28), 3);
  if ((temp_r0 != 0) && (!(M2C_FIELD(temp_r0, s32 *, 0x30) & 0x500000)))
  {
    M2C_FIELD(arg0, s8 *, 3) = 3;
  }
  temp_r0_2 = sub_08050CBC((s32) arg0, (s32) (arg0 + 4), (s32) (arg0 + 0x28), (s32) M2C_FIELD(arg0, u8 *, 0), (s32) M2C_FIELD(arg0, u8 *, 1));
  if ((temp_r0_2 != 0) && (!(M2C_FIELD(temp_r0_2, s32 *, 0x30) & 0x500000)))
  {
    M2C_FIELD(arg0, s8 *, 3) = 3;
  }
  temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
  M2C_FIELD(arg0, s32 *, 0x44) = temp_r0_3;
  if (temp_r0_3 == 0)
  {
    M2C_FIELD(arg0, s8 *, 3) = 3;
  }
  temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x4C);
  if (temp_r0_4 != 0)
  {
    temp_r0_5 = temp_r0_4 - 1;
    M2C_FIELD(arg0, s32 *, 0x4C) = temp_r0_5;
    if (temp_r0_5 == 0)
    {
      M2C_FIELD(arg0, s32 *, 0x10) = temp_r0_5;
      M2C_FIELD(arg0, s32 *, 0x14) = temp_r0_5;
      M2C_FIELD(arg0, s32 *, 0x18) = temp_r0_5;
      sub_080345E4(M2C_FIELD(arg0, void **, 0x34));
    }
  }
}

void sub_0804A644(u8 *arg0)
{
  u8 *temp_r5;
  temp_r5 = M2C_FIELD(arg0, void **, 0x38);
  sub_0803ECE8(arg0);
  M2C_FIELD(arg0, s32 *, 0x48) = 0;
  sub_080346BC(M2C_FIELD(arg0, void **, 0x34));
  if (((s8) M2C_FIELD(arg0, u8 *, 0x2D)) == 1)
  {
    sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), 0, 0xD);
  }
  else
  {
    sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), 0, 1);
  }
  M2C_FIELD(temp_r5, s32 **, 4) = gUnk_08251508;
  m4aSongNumStart(0x4A);
  M2C_FIELD(arg0, s32 *, 0x44) = 0;
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_0804A69C(u8 *arg0)
{
  if (((s32) M2C_FIELD(arg0, s32 *, 0x44)) <= 0x47)
  {
    sub_0804E258(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, (s32) (arg0 + 0x44));
  }
  if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0)
  {
    sub_08049C00(arg0, 3U);
    M2C_FIELD(arg0, s32 *, 0x44) = 0xA;
    sub_08049A6C(arg0);
    sub_08049A0C(arg0);
  }
}

void sub_0804A6E4(s32 arg0)
{
  sub_08049A6C((void *) arg0);
  sub_08049A0C((void *) arg0);
}

extern void (*const gUnk_082521C4_04A6F8[])(void *) __asm__("gUnk_082521C4");

void sub_0804A6F8(u8 *a)
{
  if (sub_08049AC4(a) >= 0)
  {
    gUnk_082521C4_04A6F8[a[3]](a);
  }
}

void *sub_0804A720(void *a, void *b, s32 c, s32 d)
{
  u8 *p = sub_08049AF8(a, d);
  s32 r;
  s32 g;
  s32 z;
  u8 *s;
  if (p == 0)
  {
    return 0;
  }
  z = 0;
  p[2] = 12;
  p[3] = z;
  s = M2C_FIELD(a, u8 **, 0x38);
  s[0x26]++;
  if (M2C_FIELD(s, s8 *, 0x26) == 10)
  {
    s[0x26] = -s[0x26];
  }
  M2C_FIELD(p, s32 *, 4) = M2C_FIELD(b, s32 *, 0) & (~0xFF);
  M2C_FIELD(p, s32 *, 8) = M2C_FIELD(b, s32 *, 4) & (~0xFF);
  M2C_FIELD(p, s32 *, 12) = M2C_FIELD(b, s32 *, 8) & (~0xFF);
  g = (sub_08054DF8() & 15) * 16;
  r = ((sub_08054DF8() & 15) + 16) << 4;
  M2C_FIELD(p, s32 *, 16) = (gUnk_0806A82C[(g & 0xFF) + 0x40] * r) >> 11;
  M2C_FIELD(p, s32 *, 20) = z;
  M2C_FIELD(p, s32 *, 24) = (gUnk_0806A82C[g & 0xFF] * r) >> 11;
  M2C_FIELD(p, s32 *, 32) = -16;
  M2C_FIELD(p, s32 *, 0x48) = z;
  M2C_FIELD(p, s32 *, 0x4C) = z;
  sub_080410D0(p, 12, 12);
  sub_080347BC(M2C_FIELD(p, s32 *, 0x34), 0, 4);
  return p;
}

void sub_0804A7D4(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_0804A7DC(u8 *arg0)
{
  if (((s32) M2C_FIELD(arg0, s32 *, 8)) <= 0)
  {
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    sub_080345E4(M2C_FIELD(arg0, void **, 0x34));
    M2C_FIELD(arg0, s32 *, 0x44) = 1;
    M2C_FIELD(arg0, s32 *, 0x48) = 1;
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  }
}

void sub_0804A80C(u8 *arg0)
{
  s32 temp_r0_3;
  s32 temp_r0_4;
  s32 temp_r0_5;
  u8 *temp_r0;
  u8 *temp_r0_2;
  temp_r0 = sub_08050C54((s32) arg0, (s32) (arg0 + 4), (s32) (arg0 + 0x28), 3);
  if ((temp_r0 != 0) && (!(M2C_FIELD(temp_r0, s32 *, 0x30) & 0x500000)))
  {
    M2C_FIELD(arg0, s8 *, 3) = 3;
  }
  temp_r0_2 = sub_08050CBC((s32) arg0, (s32) (arg0 + 4), (s32) (arg0 + 0x28), (s32) M2C_FIELD(arg0, u8 *, 0), (s32) M2C_FIELD(arg0, u8 *, 1));
  if ((temp_r0_2 != 0) && (!(M2C_FIELD(temp_r0_2, s32 *, 0x30) & 0x500000)))
  {
    M2C_FIELD(arg0, s8 *, 3) = 3;
  }
  temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
  M2C_FIELD(arg0, s32 *, 0x44) = temp_r0_3;
  if (temp_r0_3 == 0)
  {
    M2C_FIELD(arg0, s8 *, 3) = 3;
  }
  temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x4C);
  if (temp_r0_4 != 0)
  {
    temp_r0_5 = temp_r0_4 - 1;
    M2C_FIELD(arg0, s32 *, 0x4C) = temp_r0_5;
    if (temp_r0_5 == 0)
    {
      M2C_FIELD(arg0, s32 *, 0x10) = temp_r0_5;
      M2C_FIELD(arg0, s32 *, 0x14) = temp_r0_5;
      M2C_FIELD(arg0, s32 *, 0x18) = temp_r0_5;
      sub_080345E4(M2C_FIELD(arg0, void **, 0x34));
    }
  }
}

void sub_0804A888(u8 *arg0)
{
  u8 *temp_r6;
  temp_r6 = M2C_FIELD(arg0, void **, 0x38);
  sub_0803ECE8(arg0);
  M2C_FIELD(arg0, s32 *, 0x48) = 0;
  sub_080346BC(M2C_FIELD(arg0, void **, 0x34));
  sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), 0, 5);
  M2C_FIELD(temp_r6, s32 **, 4) = gUnk_08251550;
  m4aSongNumStart(0x4B);
  M2C_FIELD(arg0, s32 *, 0x44) = 0;
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_0804A8C4(u8 *arg0)
{
  if (((s32) M2C_FIELD(arg0, s32 *, 0x44)) <= 0x47)
  {
    sub_0804E258(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, (s32) (arg0 + 0x44));
  }
  if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0)
  {
    sub_08049C00(arg0, 3U);
    M2C_FIELD(arg0, s32 *, 0x44) = 0xA;
    sub_08049A6C(arg0);
    sub_08049A0C(arg0);
  }
}

void sub_0804A90C(s32 arg0)
{
  sub_08049A6C((void *) arg0);
  sub_08049A0C((void *) arg0);
}

extern void (*const gUnk_082521DC_04A920[])(void *) __asm__("gUnk_082521DC");

void sub_0804A920(u8 *arg0)
{
  gUnk_082521DC_04A920[arg0[3]](arg0);
}

E_04A938 *sub_0804A938(E_04A938 *a, s32 b, s32 c, s32 d)
{
  E_04A938 *r = sub_08049AF8(a, d);
  s32 an, sp, z;
  if (r == 0) return 0;
  z = 0;
  r->st = 13;
  r->sub = z;
  { s8 *q = (s8 *)a->s + 38; if (++*q == 10) *q = -*q; }
  r->dir = z;
  an = sub_08054DF8() & 255;
  sp = ((sub_08054DF8() & 15) + 8) << 8;
  r->x = a->x + (sp * gUnk_0806A82C[(an & 255) + 64] >> 11);
  r->y = a->y;
  r->z = a->z + (sp * gUnk_0806A82C[an & 255] >> 11);
  r->d[1] = z;
  r->d[2] = z;
  sub_080410D0((u8 *)r, 12, 12);
  sub_080347BC((s32)r->spr, 0, 5);
  sub_080346BC(r->spr);
  m4aSongNumStart(75);
  return r;
}

void sub_0804A9FC(u8 *arg0)
{
  if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0)
  {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  }
}

void sub_0804AA18(s32 arg0)
{
  sub_08049A0C((void *) arg0);
}

extern void (*const gUnk_082521F4_04AA24[])(void *) __asm__("gUnk_082521F4");

void sub_0804AA24(u8 *arg0)
{
  gUnk_082521F4_04AA24[arg0[3]](arg0);
}

void sub_0804AA3C(void)
{
}

extern s32 (*const gUnk_082521FC_04AA40[])(void *, s32, s32, s32) __asm__("gUnk_082521FC");

s32 sub_0804AA40(void *a, s32 b, s32 c, s32 d)
{
  u8 *p = M2C_FIELD(M2C_FIELD(a, void **, 0x38), u8 **, 4);
  return gUnk_082521FC_04AA40[*p](a, b, c, d);
}

extern void (*const gUnk_08252234_04AA60[])(void *arg0) __asm__("gUnk_08252234");
void sub_0804AA60(E_04AA60 *a)
{
  gUnk_08252234_04AA60[a->st](a);
  if (a->active) {
    sub_0803FBD4(a);
    if (sub_080513C8(a, &a->x, &a->vx)) { a->vx = 0; a->vz = 0; a->ax = 0; a->az = 0; }
    a->x += a->vx; a->y += a->vy; a->z += a->vz;
    a->vx += a->ax; a->vy += a->ay; a->vz += a->az;
    if (a->y < 0) { a->y = 0; a->vy = 0; a->ay = 0; }
  }
}

void sub_0804AADC(void)
{
}

void sub_0804AAE0(s32 arg0)
{
  s32 var_r1;
  var_r1 = arg0;
  if (var_r1 == 0)
  {
    var_r1 = 1;
  }
  m4aSoundMode((0xF & var_r1) << 0xC);
}

s32 sub_0804AAF8(u8 *arg0)
{
  if (((u8) gUnk_03005F60.unk_00) != 0)
  {
    M2C_FIELD(arg0, s8 *, 1) = 1;
    M2C_FIELD(arg0, s8 *, 2) = 2;
    M2C_FIELD(arg0, s8 *, 3) = 0;
    gUnk_03005F60.unk_01 = 1;
    m4aSongNumStart(0x7A);
    sub_0804ED88(0x800006FFU, 1);
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    return 1;
  }
  return 0;
}

s32 sub_0804AB38(u8 *arg0, s32 arg1)
{
  s32 n;
  s32 flag;
  s32 i;
  s32 a;
  s32 w;
  u8 *f;
  u8 *buf;
  u8 *pal;
  void *q;
  if (((arg1 & 0xFFFF) && (M2C_FIELD((s8 *) (&gUnk_03003670), s8 *, 0xCC) != 10)) && (sub_08053C00(M2C_FIELD((s8 *) (&gUnk_03003670), s8 *, 0xCC), M2C_FIELD((s8 *) (&gUnk_03003670), s8 *, 0xCD)) == 0))
  {
    arg1 = 0;
  }
  flag = 1;
  switch (arg1)
  {
    case 0x01010000:
      n = 1;
      break;

    case 0x01020000:
      n = 2;
      break;

    case 0x01030000:
      n = 3;
      break;

    case 0x01040000:
      n = 4;
      break;

    case 0x01050000:
      n = 5;
      break;

    case 0x01060000:
      n = 6;
      break;

    case 0x02010000:
      n = 7;
      break;

    case 0x02020000:
      n = 8;
      break;

    case 0x02030000:
      n = 9;
      flag = 0;
      break;

    case 0x02040000:
      n = 10;
      flag = 0;
      break;

    case 0x03010000:
      n = 11;
      break;

    case 0x03020000:
      n = 12;
      break;

    case 0x03030000:
      n = 13;
      break;

    case 0x03040000:
      n = 14;
      break;

    case 0x03050000:
      n = 15;
      break;

    case 0x04010000:
      n = 16;
      break;

    case 0x04020000:
      n = 17;
      flag = 0;
      break;

    case 0x04030000:
      n = 18;
      break;

    case 0x04040000:
      n = 19;
      break;

    case 0x05010000:
      n = 20;
      break;

    case 0x05020000:
      n = 21;
      break;

    case 0x05030000:
      n = 22;
      break;

    case 0x05040000:
      n = 23;
      break;

    case 0x06010000:
      n = 24;
      break;

    case 0x06020000:
      n = 25;
      break;

    case 0x06030000:
      n = 26;
      break;

    case 0x07010000:
      n = 27;
      break;

    case 0x07020000:
      n = 28;
      break;

    case 0x07030000:
      n = 29;
      break;

    case 0x08010000:
      n = 30;
      break;

    case 0x01030001:
      n = 31;
      break;

    case 0x01040001:

    case 0x0A010001:
      n = 32;
      break;

    case 0x01060001:
      n = 49;
      break;

    case 0x02040001:

    case 0x0A020001:
      n = 33;
      flag = 0;
      break;

    case 0x03050001:

    case 0x0A030001:
      n = 34;
      break;

    case 0x04040001:

    case 0x0A040001:
      n = 35;
      break;

    case 0x05040001:

    case 0x0A050001:
      n = 36;
      break;

    case 0x06030001:

    case 0x0A060001:
      n = 37;
      break;

    case 0x07030001:

    case 0x0A070001:
      n = 38;
      break;

    case 0x08010001:

    case 0x0A080001:
      n = 39;
      break;

    case 0x08010002:

    case 0x0A080002:
      n = 40;
      break;

    case 0x08010003:

    case 0x0A080003:
      n = 41;
      break;

    case 0x0B010000:
      n = 42;
      break;

    case 0x0C010000:
      n = 43;
      flag = 0;
      break;

    case 0x0D010000:
      n = 44;
      break;

    case 0x0E010000:
      n = 45;
      break;

    case 0x0F010000:
      n = 46;
      break;

    case 0x10010000:
      n = 47;
      break;

    case 0x11010000:
      n = 48;
      break;

    default:
      M2C_FIELD((s8 *) (&gUnk_03003670), u8 *, 0x11F) = 0;
      return 0;

  }

  M2C_FIELD(arg0, u8 *, 2) = 0;
  M2C_FIELD(arg0, s32 *, 0x48) = 0x180;
  f = sub_080343D0(35);
  M2C_FIELD(arg0, u8 **, 0x50) = f;
  M2C_FIELD(arg0, s32 *, 0x44) = 0;
  pal = gUnk_0202B000;
  buf = pal - 0x3000;
  sub_0804E428(sub_08034400(f, n), (s32) buf);
  w = sub_0804E56C(buf);
  q = sub_0804E57C(buf);
  ((s32 (*)(void *a, s32 b, s32 c, s32 d)) sub_0804E97C)(buf, 14, 0, 1);
  sub_08052E50((s32) q, w, 0x7000);
  sub_0804E8D4(buf, 0x180, 14, (s32) pal);
  a = 0x39C0;
  for (i = 0; i < 6; i++)
  {
    sub_08052E50((s32) pal, 0x2C, a);
    a += 0x40;
    pal += 0x40;
  }

  if (flag == 0)
  {
    M2C_FIELD(arg0, u8 *, 2) = 6;
    M2C_FIELD(arg0, u8 *, 0x2D) = flag;
  }
  else
  {
    s32 z = 0;
    M2C_FIELD(arg0, u8 *, 0x2D) = 1;
    M2C_FIELD(arg0, s32 *, 0x4C) = sub_080550FC(0x04000048);
    M2C_FIELD(arg0, s32 *, 0x4C) |= sub_080550FC(0x04000000) << 16;
    sub_080550D8(0x04000040, 0xB0);
    sub_080550D8(0x04000044, 0x3868);
    sub_080550D8(0x04000042, 0xB0);
    sub_080550D8(0x04000046, 0xA0);
    sub_080550D8(0x04000048, 0x1F3F);
    sub_080550D8(0x04000050, 0x3F41);
    sub_080550D8(0x04000052, 0x1000);
    sub_080550D8(0x04000000, 0x7F60);
    M2C_FIELD(arg0, u8 *, 2) = z;
  }
  M2C_FIELD((s8 *) (&gUnk_03003670), u8 *, 0x11E) = 0;
  M2C_FIELD(arg0, u8 *, 1) = 2;
}

void sub_0804B110(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x44) = 0x30;
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void sub_0804B11C(struct E_04B11C *a)
{
  u16 v = a->n >> 2;
  sub_080550D8(0x4000052, (v << 8) | (16 - v));
  if (!(a->n--))
  {
    a->n = 120;
    a->st++;
  }
}

void sub_0804B158(struct E_04B158 *a)
{
  if (!(a->n--))
  {
    a->n = 48;
    a->st++;
  }
}

void sub_0804B178(void)
{
  s32 var_r4;
  s32 var_r5;
  var_r5 = 0x3800;
  var_r4 = 0xF;
  do
  {
    sub_08052E50((s32) gUnk_0806A410, 0x2C, var_r5);
    var_r5 += 0x40;
    var_r4 -= 1;
  }
  while (var_r4 >= 0);
}

void sub_0804B19C(s32 arg0)
{
  s32 var_r4;
  s32 var_r5;
  var_r4 = arg0 << 0xB;
  var_r5 = 0x13;
  do
  {
    sub_08052E50((s32) gUnk_0806A410, 0x2C, var_r4);
    var_r4 += 0x40;
    var_r5 -= 1;
  }
  while (var_r5 >= 0);
}

void sub_0804B1C0(u8 *arg0)
{
  s32 temp_r1;
  temp_r1 = ((struct { u8 pad[68]; u32 : 2; u32 f : 16; } *) (arg0))->f;
  sub_080550D8(0x04000052, (u16) (temp_r1 | ((0x10 - temp_r1) << 8)));
  if ((((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f--) == 0)
  {
    sub_080550D8(0x04000048, (u16) ((struct { u8 pad[0x4C]; u32 f; } *) (arg0))->f);
    sub_080550D8(0x04000000, (u16) (((u32) ((struct { u8 pad[0x4C]; u32 f; } *) (arg0))->f) >> 0x10));
    gUnk_03003670.unk_11E = 1;
    sub_080550D8(0x04000052, 0x10U);
    sub_0804B178();
    ((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f = 0x30;
    ((struct { u8 pad[2]; u8 f; } *) (arg0))->f = (u8) (((struct { u8 pad[2]; u8 f; } *) (arg0))->f + 1);
  }
}

void sub_0804B238(u8 *arg0)
{
  s32 temp_r0;
  s32 temp_r0_2;
  u16 var_r1;
  u16 var_r2;
  temp_r0 = ((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f >> 2;
  var_r2 = (u16) temp_r0;
  var_r1 = 0x10 - temp_r0;
  if (((u32) var_r1) > 8U)
  {
    var_r1 = 8;
  }
  if (((u32) var_r2) <= 0xBU)
  {
    var_r2 = 0xC;
  }
  sub_080550D8(0x04000052, (u16) (var_r2 | (var_r1 << 8)));
  temp_r0_2 = ((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f;
  if ((((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f--) == 0)
  {
    ((struct { u8 pad[2]; u8 f; } *) (arg0))->f += 1;
  }
}

void sub_0804B284(u8 *arg0)
{
  sub_080550D8(0x04000052, 0x80CU);
  gUnk_03003670.unk_11F = 0;
  M2C_FIELD(arg0, s8 *, 1) = 1;
  M2C_FIELD(arg0, s8 *, 2) = 1;
  M2C_FIELD(arg0, s8 *, 3) = 0;
}

void sub_0804B2B8(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x44) = 0xF0;
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void sub_0804B2C4(struct E_04B2C4 *a)
{
  if (!(a->n--))
  {
    a->st++;
    sub_0804B178();
  }
}

void sub_0804B2E4(void)
{
  sub_080550D8(0x04000052, 0x80CU);
  gUnk_03003670.unk_11F = 0;
}

void sub_0804B30C(void)
{
}

extern void (*const gUnk_0825226C_04B310[])(void *a) __asm__("gUnk_0825226C");
void sub_0804B310(E_04B310 *a)
{
  s32 p;
  gUnk_0825226C_04B310[a->st](a);
  if (sub_0804AAF8((u8 *)a) == 1 || M2C_FIELD(((u8 *) &gUnk_03003670), u8 *, 212) == 1 || (s8)M2C_FIELD(((u8 *) &gUnk_03003670), u8 *, 0x123) == 1) {
    p = a->f2D;
    if (p == 1) {
      sub_080550D8(0x4000048, a->d[2]);
      sub_080550D8(0x4000000, (u32)a->d[2] >> 16);
      M2C_FIELD(((u8 *) &gUnk_03003670), u8 *, 0x11E) = p;
      sub_080550D8(0x4000052, 0x80C);
    }
    M2C_FIELD(((u8 *) &gUnk_03003670), u8 *, 0x11F) = 0;
    if (M2C_FIELD(((u8 *) &gUnk_03003670), u8 *, 212) == 1 || (s8)M2C_FIELD(((u8 *) &gUnk_03003670), u8 *, 0x123) == 1) a->st = 10;
    else sub_0804B178();
  }
}

void sub_0804B3D0(void)
{
  u8 *temp_r0;
  temp_r0 = sub_08053034();
  if (temp_r0 != 0)
  {
    sub_08052FE0(temp_r0);
    M2C_FIELD(temp_r0, u8 *, 0) = 9;
    M2C_FIELD(temp_r0, s8 *, 1) = 1;
    M2C_FIELD(temp_r0, s8 *, 2) = 1;
    M2C_FIELD(temp_r0, s8 *, 3) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x30) |= 0x1000;
    if (gUnk_03003670.unk_11F != 0)
    {
      sub_0804AB38(temp_r0, ((((s8) gUnk_03003670.unk_CC) << 0x18) | (((s8) gUnk_03003670.unk_CD) << 0x10)) | (gUnk_03003670.unk_11F - 1));
    }
  }
}

void sub_0804B434(s32 arg0)
{
  sub_0804AAF8((void *) arg0);
}

void sub_0804B440(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  s32 var_r4;
  s32 var_r5;
  var_r5 = 0x3800;
  var_r4 = 0xF;
  do
  {
    sub_08052E50((s32) gUnk_0806A410, 0x2C, var_r5);
    var_r5 += 0x40;
    var_r4 -= 1;
  }
  while (var_r4 >= 0);
}

void sub_0804B464(void)
{
  u8 *p;
  u8 *q;
  s32 n;
  p = sub_080343D0(12);
  q = sub_08034400(p, 4);
  sub_0804E760(q, 308, 11, 7, 0, 21);
  n = ((s32 (*)(u8 *a)) sub_0804E55C)(q);
  q = sub_08034400(p, 5);
  sub_0804E760(q, n + 308, 11, 7, 0, 23);
  n += ((s32 (*)(u8 *a)) sub_0804E55C)(q);
  q = sub_08034400(p, 7);
  sub_0804E760(q, n + 308, 11, 7, 0, 25);
  n += ((s32 (*)(u8 *a)) sub_0804E55C)(q);
  q = sub_08034400(p, 9);
  sub_0804E760(q, n + 308, 11, 7, 0, 27);
  n += ((s32 (*)(u8 *a)) sub_0804E55C)(q);
  q = sub_08034400(p, 1);
  sub_0804E760(q, n + 308, 11, 7, 0, 20);
  n += ((s32 (*)(u8 *a)) sub_0804E55C)(q);
  q = sub_08034400(p, 2);
  sub_0804E760(q, n + 308, 11, 7, 0, 29);
}

void sub_0804B558(void)
{
  sub_0804B464();
}

INCLUDE_ASM("asm/nonmatchings/code_0804A588", sub_0804B564);

s32 sub_0804B5B4(E_04B5B4 *a)
{
  s32 n, m;
  u8 *q, *p;
  p = sub_080343D0(12);
  if (a->d[0] == 0) q = sub_08034400(p, 4); else q = sub_08034400(p, 3);
  m = sub_0804E56C(q);
  ((s32 (*)(s32, s32, s32)) sub_08052E50)((s32)sub_0804E57C(q), m, 0x6680);
  n = ((s32 (*)(u8 *)) sub_0804E55C)(q);
  if (a->d[0] == 1) q = sub_08034400(p, 6); else q = sub_08034400(p, 5);
  m = sub_0804E56C(q);
  ((s32 (*)(s32, s32, s32)) sub_08052E50)((s32)sub_0804E57C(q), m, n * 32 + 0x6680);
  n += ((s32 (*)(u8 *)) sub_0804E55C)(q);
  if (a->d[0] == 2) q = sub_08034400(p, 8); else q = sub_08034400(p, 7);
  m = sub_0804E56C(q);
  ((s32 (*)(s32, s32, s32)) sub_08052E50)((s32)sub_0804E57C(q), m, n * 32 + 0x6680);
  n += ((s32 (*)(u8 *)) sub_0804E55C)(q);
  if (a->d[0] == 3) q = sub_08034400(p, 10); else q = sub_08034400(p, 9);
  m = sub_0804E56C(q);
  ((s32 (*)(s32, s32, s32)) sub_08052E50)((s32)sub_0804E57C(q), m, n * 32 + 0x6680);
  n += ((s32 (*)(u8 *)) sub_0804E55C)(q);
  return n;
}

void sub_0804B6BC(s32 arg0)
{
  s32 n;
  s32 m;
  u8 *q;
  u8 *p;
  p = sub_080343D0(12);
  n = sub_0804B5B4((void *) arg0);
  q = sub_08034400(p, 1);
  m = sub_0804E56C(q);
  ((s32 (*)(s32, s32, s32)) sub_08052E50)((s32) sub_0804E57C(q), m, (n * 32) + 0x6680);
  n += ((s32 (*)(u8 *)) sub_0804E55C)(q);
  q = sub_08034400(p, 2);
  m = sub_0804E56C(q);
  ((s32 (*)(s32, s32, s32)) sub_08052E50)((s32) sub_0804E57C(q), m, (n * 32) + 0x6680);
  sub_0804E594(q, (n * 32) + 0x6680, 1);
  sub_0804B564(0, 20, 4, 5, 14, 10, 7);
}

void sub_0804B754(u8 *arg0)
{
  sub_0804B178();
  sub_0804B558();
  sub_0804B6BC((s32) arg0);
  gUnk_03003670.unk_11D = 0;
  M2C_FIELD(arg0, s32 *, 0x48) = 0;
  M2C_FIELD(arg0, s32 *, 0x4C) = 0;
  M2C_FIELD(arg0, s32 *, 0x50) = 0;
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_0804B78C(void)
{
  u8 *g = (u8 *) (&gUnk_03003670);
  if (g[0x16B] == 0)
  {
    if (M2C_FIELD(g, s8 *, 0x106) == 0)
    {
      sub_0804EDD0(0x800006FF, 3);
    }
    else
    {
      sub_0804EDD0(4, 3);
    }
  }
  else
  {
    if (g[0x16B] == 7)
    {
      sub_0804EDD0(0x8000045D, 1);
    }
    else
    {
      if (g[0x16B] == 3)
      {
        sub_0804EDD0(0x8000045F, 1);
      }
      else
      {
        if (g[0x16B] == 5)
        {
          sub_0804EDD0(0x8000047D, 1);
        }
      }
    }
  }
}

struct S_04B7F8 { u8 f[8]; volatile u16 a[4]; };

void sub_0804B7F8(u8 *a)
{
  if ((*((struct S_04B7F8 *) (&gUnk_03005F60))).a[1] & 1)
  {
    switch (M2C_FIELD(a, s32 *, 0x44))
    {
      case 0:

      default:
      {
        u8 z = 0;
        a[2] = 3;
        a[3] = z;
      }
        m4aSongNumStart(0x26F);
        break;

      case 1:
        a[3] = 2;
        m4aSongNumStart(0x79);
        break;

      case 2:
        a[3] = 6;
        m4aSongNumStart(0x79);
        break;

      case 3:
        a[3] = 4;
        m4aSongNumStart(0x79);
        break;

    }

  }
}

struct S_04B854 { u8 f[8]; volatile u16 a[4]; };

void sub_0804B854(void *a)
{
  s32 v2;
  u16 v1;
  s32 v0;
  s32 r = 0;
  if ((*((struct S_04B854 *) (&gUnk_03005F60))).a[2] & 0x40)
  {
    if (v0 = (--M2C_FIELD(a + 0x44, s32 *, 0x0)) >= 0)
    {
      goto s;
    }
    M2C_FIELD(a, s32 *, 0x44) = 0;
    goto z;
  }
  else
  {
    if (0x80 & (*((struct S_04B854 *) (&gUnk_03005F60))).a[2])
    {
      v2 = 4;
      if ((++M2C_FIELD(a + 0x44, s32 *, 0x0)) < v2)
      {
        goto s;
      }
      M2C_FIELD(a + 0x44, s32 *, 0x0) = 3;
      goto z;
      s:
      m4aSongNumStart(0x78);

      z:
      M2C_FIELD(a, s32 *, 0x48) = 0;

      M2C_FIELD(a, s32 *, 0x4C) = 0;
      M2C_FIELD(a + 0x50, s32 *, 0x0) = 0;
      r = 1;
    }
  }
  sub_0804B7F8(a);
  if (r == (v1 = 1))
  {
    sub_0804B5B4(a);
  }
}

void sub_0804B8B8(s32 arg0)
{
  sub_0804B854((void *) arg0);
}

void sub_0804B8C4(u8 *arg0)
{
  s32 temp_r4_2;
  s8 temp_r4;
  u8 *temp_r1;
  u8 *var_r5;
  sub_0804B178();
  sub_0804E760(sub_08034400(sub_080343D0(0xC), 0xE), 0x134, 0xB, 7, 0, 0x14);
  temp_r1 = sub_080343D0(0xC);
  temp_r4 = gUnk_03003670.unk_F9;
  if (temp_r4 == 0)
  {
    var_r5 = sub_08034400(temp_r1, 0xE);
    M2C_FIELD(arg0, s32 *, 0x48) = (s32) temp_r4;
  }
  else
  {
    var_r5 = sub_08034400(temp_r1, 0xF);
    M2C_FIELD(arg0, s32 *, 0x48) = 1;
  }
  temp_r4_2 = sub_0804E56C(var_r5);
  sub_08052E50((s32) sub_0804E57C(var_r5), temp_r4_2, 0x6680);
  sub_0804B564(0, 0x14, 0, 6, 0x16, 7, 7);
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void sub_0804B960(E_04B960 *a)
{
  u8 *p, *q;
  s32 m, f = 0;
  if ((*(KS_04B960 *) &gUnk_03005F60).new & 32) {
    if (a->d[1] != 0) { a->d[1] = 0; m4aSongNumStart(120); f = 1; }
  } else if ((*(KS_04B960 *) &gUnk_03005F60).new & 16) {
    if (a->d[1] != 1) { a->d[1] = 1; m4aSongNumStart(120); f = 1; }
  } else if ((*(KS_04B960 *) &gUnk_03005F60).new & 2) {
    m4aSongNumStart(0x26F);
    a->sub = 0;
    return;
  } else if ((*(KS_04B960 *) &gUnk_03005F60).new & 1) {
    if (a->d[1] == 0) {
      M2C_FIELD(((u8 *) &gUnk_03003670), u16 *, 252) = 0x200;
      M2C_FIELD(((u8 *) &gUnk_03003670), u16 *, 254) = 0x100;
      M2C_FIELD(((u8 *) &gUnk_03003670), u8 *, 249) = 0;
    } else {
      M2C_FIELD(((u8 *) &gUnk_03003670), u16 *, 252) = 0x100;
      M2C_FIELD(((u8 *) &gUnk_03003670), u16 *, 254) = 0x200;
      M2C_FIELD(((u8 *) &gUnk_03003670), u8 *, 249) = 1;
    }
    m4aSongNumStart(121);
    a->sub = 0;
    return;
  }
  if (f == 1) {
    p = sub_080343D0(12);
    if (a->d[1] == 0) q = sub_08034400(p, 14); else q = sub_08034400(p, 15);
    m = sub_0804E56C(q);
    ((s32 (*)(s32 a, s32 b, s32 c)) sub_08052E50)((s32)sub_0804E57C(q), m, 0x6680);
  }
}

void sub_0804BA58(u8 *arg0)
{
  u8 *a;
  u8 *b;
  u8 *c;
  u8 *q;
  s32 w;
  s32 n;
  s32 m;
  s32 d;
  s32 v;
  s32 k;
  sub_0804B178();
  a = sub_080343D0(0xC);
  q = sub_08034400(a, 0xC);
  sub_0804E760(q, 0x134, 0xB, 7, 0, 0x17);
  n = ((s32 (*)(u8 *)) sub_0804E55C)(q);
  q = sub_08034400(a, 0xB);
  sub_0804E760(q, n + 0x134, 0xB, 7, 0, 0x15);
  n += ((s32 (*)(u8 *)) sub_0804E55C)(q);
  q = sub_08034400(a, 1);
  sub_0804E760(q, n + 0x134, 0xB, 7, 0, 0x14);
  n += ((s32 (*)(u8 *)) sub_0804E55C)(q);
  q = sub_08034400(a, 2);
  n += 0x134;
  sub_0804E760(q, n, 0xB, 7, 0, 0x19);
  b = sub_080343D0(0xC);
  if (((s8) gUnk_03003670.unk_FA) == 1)
  {
    c = sub_08034400(b, 0xC);
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
  }
  else
  {
    c = sub_08034400(b, 0xD);
    M2C_FIELD(arg0, s32 *, 0x48) = 1;
  }
  d = sub_0804E56C(c);
  sub_08052E50((s32) sub_0804E57C(c), d, 0x6680);
  m = ((s32 (*)(u8 *)) sub_0804E55C)(c);
  c = sub_08034400(b, 0xB);
  d = sub_0804E56C(c);
  sub_08052E50((s32) sub_0804E57C(c), d, (m << 5) + 0x6680);
  m += ((s32 (*)(u8 *)) sub_0804E55C)(c);
  c = sub_08034400(b, 1);
  d = sub_0804E56C(c);
  sub_08052E50((s32) sub_0804E57C(c), d, (m << 5) + 0x6680);
  m += ((s32 (*)(u8 *)) sub_0804E55C)(c);
  c = sub_08034400(b, 2);
  d = sub_0804E56C(c);
  sub_08052E50((s32) sub_0804E57C(c), d, (m <<= 5, m += 0x6680));
  sub_0804E594(c, m, 1);
  sub_0804B564(0, 0x14, 4, 7, 0xE, 6, 7);
  M2C_FIELD(arg0, u8 *, 3)++;
}

void sub_0804BC18(u8 *arg0)
{
  s32 temp_r4;
  s32 var_r5;
  u8 *temp_r0;
  u8 *temp_r1;
  var_r5 = 0;
  if (0x20 & gUnk_03005F60.unk_0A)
  {
    if (M2C_FIELD(arg0, s32 *, 0x48) != 0)
    {
      M2C_FIELD(arg0, s32 *, 0x48) = 0;
      goto block_6;
    }
    goto block_14;
  }
  if (0x10 & gUnk_03005F60.unk_0A)
  {
    if (M2C_FIELD(arg0, s32 *, 0x48) != 1)
    {
      M2C_FIELD(arg0, s32 *, 0x48) = 1;
      block_6:
      m4aSongNumStart(0x78);

      var_r5 = 1;
    }
    goto block_14;
  }
  if (2 & gUnk_03005F60.unk_0A)
  {
    m4aSongNumStart(0x26F);
    M2C_FIELD(arg0, s8 *, 3) = 0;
    return;
  }
  if (1 & gUnk_03005F60.unk_0A)
  {
    if (M2C_FIELD(arg0, s32 *, 0x48) == 0)
    {
      gUnk_03003670.unk_FA = 1;
    }
    else
    {
      gUnk_03003670.unk_FA = 0;
    }
    m4aSongNumStart(0x79);
    M2C_FIELD(arg0, s8 *, 3) = 0;
    return;
  }
  block_14:
  if (var_r5 == 1)
  {
    temp_r1 = sub_080343D0(0xC);
    if (M2C_FIELD(arg0, s32 *, 0x48) == 0)
    {
      temp_r0 = sub_08034400(temp_r1, 0xC);
    }
    else
    {
      temp_r0 = sub_08034400(temp_r1, 0xD);
    }
    temp_r4 = sub_0804E56C(temp_r0);
    sub_08052E50(sub_0804E57C(temp_r0), temp_r4, 0x6680);
  }

}

void sub_0804BCE8(s32 arg0)
{
  sub_0804B564(arg0 * 2, 0x1A, 0xA, 0xA, 2, 2, 7);
}

void sub_0804BD08(u8 *arg0)
{
  s32 temp_r5;
  s8 temp_r0_3;
  u8 *temp_r0;
  u8 *temp_r0_2;
  sub_0804B178();
  M2C_FIELD(arg0, s32 *, 0x48) = 0;
  M2C_FIELD(arg0, s32 *, 0x4C) = 0;
  M2C_FIELD(arg0, s32 *, 0x50) = 0;
  temp_r0 = sub_08034400(sub_080343D0(0xC), 0x10);
  sub_0804E760(temp_r0, 0x134, 0xB, 7, 0, 0x14);
  sub_0804E55C(temp_r0);
  temp_r0_2 = sub_08034400(sub_080343D0(0xC), 0x10);
  temp_r5 = sub_0804E56C(temp_r0_2);
  sub_08052E50((s32) sub_0804E57C(temp_r0_2), temp_r5, 0x6680);
  sub_0804E55C(temp_r0_2);
  sub_0804B564(0, 0x14, 6, 7, 0xC, 6, 7);
  sub_0804B564(0xC, 0x14, 8, 0xA, 2, 2, 7);
  sub_0804B564(0xE, 0x14, 0xE, 0xA, 2, 2, 7);
  temp_r0_3 = (s8) gUnk_03003670.unk_105;
  M2C_FIELD(arg0, s32 *, 0x48) = (s32) temp_r0_3;
  sub_0804BCE8((s32) temp_r0_3);
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

extern u8 gUnk_03005F60_04BDD4[] __asm__("gUnk_03005F60");
extern u8 gUnk_03003670_04BDD4[] __asm__("gUnk_03003670");

void sub_0804BDD4(N_04BDD4 *a)
{
  if ((a->x4C & 7) == 1)
  {
    sub_08054FA8(12, 0, (u16 *) gUnk_0806A410);
    sub_08054FA8(13, 0, (u16 *) gUnk_0806A410);
    a->x4C++;
  }
  else
  {
    if ((a->x4C & 7) == 2)
    {
      a->x50 = sub_08050188(a->x48);
      sub_080400C8();
      a->x4C++;
    }
    else
    {
      if ((a->x4C & 7) == 3)
      {
        ((s32 (*)(s32 a, s32 b, s32 c, s32 d)) sub_0804E97C)(a->x50, 12, 0, 1);
        sub_0804B564(12, 20, 8, 10, 2, 2, 7);
        sub_0804B564(14, 20, 14, 10, 2, 2, 7);
        if (a->x4C == 3)
        {
          a->x4C = 0;
        }
        else
        {
          a->p[3] = 0;
        }
      }
      else
      {
        if (a->x4C == 0)
        {
          if (((struct { u8 pad[12]; volatile u16 f; } *) (gUnk_03005F60_04BDD4))->f & 32)
          {
            if ((--a->x48) < 0)
            {
              a->x48 = 10;
            }
            sub_0804BCE8(a->x48);
            m4aSongNumStart(120);
            sub_0804B564(16, 20, 8, 10, 2, 2, 7);
            a->x4C = 1;
          }
          else
          {
            if (((struct { u8 pad[12]; volatile u16 f; } *) (gUnk_03005F60_04BDD4))->f & 16)
            {
              if ((++a->x48) > 10)
              {
                a->x48 = 0;
              }
              sub_0804BCE8(a->x48);
              m4aSongNumStart(120);
              sub_0804B564(18, 20, 14, 10, 2, 2, 7);
              a->x4C = 1;
            }
            else
            {
              if (((struct { u8 pad[10]; volatile u16 f; } *) (gUnk_03005F60_04BDD4))->f & 2)
              {
                m4aSongNumStart(0x26F);
                a->x48 = ((struct { u8 pad[0x105]; s8 f; } *) (gUnk_03003670_04BDD4))->f;
                a->x4C = 0x8001;
              }
              else
              {
                if (((struct { u8 pad[10]; volatile u16 f; } *) (gUnk_03005F60_04BDD4))->f & 1)
                {
                  gUnk_03003670_04BDD4[0x105] = a->x48;
                  m4aSongNumStart(121);
                  a->p[3] = 0;
                }
              }
            }
          }
        }
      }
    }
  }
}
