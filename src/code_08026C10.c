#include "global.h"

void sub_08026C10(s32 arg0)
{
  volatile u16 t;
  s32 i;
  {
    volatile u32 *d;
    t = 0;
    d = (volatile u32 *) 0x40000D4;
    d[0] = (u32) (&t);
    d[1] = arg0;
    d[2] = 0x81000040;
    d[2];
  }
  for (i = 0; i < 15; i++)
  {
    volatile u32 *d;
    t = 0;
    d = (volatile u32 *) 0x40000D4;
    d[0] = (u32) (&t);
    d[1] = (arg0 + 218) + (i * 64);
    d[2] = 0x81000011;
    d[2];
  }

}

void sub_08026C5C(u8 *arg0, s32 arg1)
{
  u16 buf[4];
  s32 v;
  s32 n;
  v = *((s32 *) sub_08006538(sub_08006538(M2C_FIELD(arg0, u8 **, 0x64), M2C_FIELD(arg0, s16 *, 8)), 0));
  if (sub_08025AEC(v) == 0)
  {
    M2C_FIELD(arg0, s32 *, 0xB4) += sub_08025470(13, 3, (s32) sub_08006538(sub_08006538(M2C_FIELD(arg0, u8 **, 0x64), arg1), 4), (s32) (arg0 + 0x180), 3, M2C_FIELD(arg0, s32 *, 0xB4), 17, M2C_FIELD(arg0, s16 *, 0x18), 7);
  }
  else
  {
    n = sub_08025A84(v);
    if (n != 0)
    {
      if (n <= 9)
      {
        sub_080257F4(n, 1, (s32) buf);
      }
      else
      {
        if (n <= 99)
        {
          sub_080257F4(n, 2, (s32) buf);
        }
        else
        {
          sub_080257F4(n, 3, (s32) buf);
        }
      }
      sub_08025A30(sub_08006538(M2C_FIELD(arg0, u8 **, 0x60), 12), M2C_FIELD(arg0, u16 *, 0x70), buf, (u16 *) (arg0 + 0x74));
    }
    else
    {
      n = sub_08025AEC(v);
      if (n <= 9)
      {
        sub_080257F4(n, 1, (s32) buf);
      }
      else
      {
        if (n <= 99)
        {
          sub_080257F4(n, 2, (s32) buf);
        }
        else
        {
          sub_080257F4(n, 3, (s32) buf);
        }
      }
      sub_08025A30(sub_08006538(M2C_FIELD(arg0, u8 **, 0x60), 13), M2C_FIELD(arg0, u16 *, 0x70), buf, (u16 *) (arg0 + 0x74));
    }
    M2C_FIELD(arg0, s32 *, 0xB4) += sub_080252D8(13, 3, (u16 *) (arg0 + 0x74), (s32) (arg0 + 0x180), 3, M2C_FIELD(arg0, s32 *, 0xB4), 17);
  }
}

typedef struct { u8 a[6]; } S6_026D6C;
typedef struct { s16 h0, h2, h4, h6; s8 b8; u8 p9[13]; s16 h16; } It_026D6C;

void sub_08026D6C(u8 *arg0, s32 arg1)
{
  u8 s0[6];
  u8 s1[6];
  u8 s2[6];
  u8 s3[6];
  u8 s4[6];
  u8 buf[12];
  u32 id;
  It_026D6C * e;
  s32 v;
  s32 y;
  s32 i;
  memcpy(s0, gUnk_08068698, 6);
  memcpy(s1, gUnk_080686A0, 6);
  memcpy(s2, gUnk_080686A8, 6);
  memcpy(s3, gUnk_080686B0, 6);
  memcpy(s4, gUnk_080686B8, 6);
  id = *((s32 *) sub_08006538(sub_08006538(M2C_FIELD(arg0, u8 **, 0x64), arg1), 0));
  e = sub_0804E2B4(0, id);
  switch (id)
  {
    case 57:

    case 58:

    case 60:

    case 61:

    case 62:

    case 63:

    case 117:

    case 118:

    case 124:

    case 154:

    case 160:
      v = e->h16;
      break;

    default:
      v = e->h0;
      break;

  }

  y = 104;
  if (sub_08025A84(id) == 0)
  {
    if ((id == 61) && (sub_080250F8(141) != 0))
    {
      e = sub_0804E2B4(0, 141);
      v = e->h16;
    }
    switch (e->b8)
    {
      case 1:
        sub_08025650(s1, 56, y);
        break;

      case 2:
        sub_08025650(s2, 56, y);
        break;

      case 3:
        sub_08025650(s3, 56, y);
        break;

      default:
        sub_08025650(s4, 56, y);
        break;

    }

    y += 8;
    sub_08025974(v, 5, (s32) buf);
    sub_08025650(buf, 56, y);
    y += 8;
    sub_08025974(e->h2, 5, (s32) buf);
    sub_08025650(buf, 56, y);
    y += 8;
    sub_08025974(e->h4, 5, (s32) buf);
    sub_08025650(buf, 56, y);
    y += 8;
    sub_08025974(e->h6, 5, (s32) buf);
    sub_08025650(buf, 56, y);
    y += 8;
  }
  else
  {
    for (i = 0; i < 5; i++)
    {
      sub_08025650(s0, 56, y);
      y += 8;
    }

  }
  sub_08025974(sub_080250F8(id), 5, (s32) buf);
  sub_08025650(buf, 56, y);
}

void sub_08026F2C(u8 *arg0)
{
  s16 temp_r0_2;
  s32 var_r0;
  s32 var_r0_2;
  M2C_FIELD(arg0, u16 *, 0x16) += 1;
  if (((s32) ((s16) M2C_FIELD(arg0, u16 *, 0x16))) > 0x3F)
  {
    M2C_FIELD(arg0, u16 *, 0x16) = 0U;
  }
  temp_r0_2 = (s16) M2C_FIELD(arg0, u16 *, 0x16);
  if (((s32) temp_r0_2) <= 0x1F)
  {
    var_r0 = temp_r0_2 / 0x8;
  }
  else
  {
    var_r0_2 = 0x3F - M2C_FIELD(arg0, s16 *, 0x16);
    if (var_r0_2 < 0)
    {
      var_r0_2 += 7;
    }
    var_r0 = var_r0_2 >> 3;
  }
  sub_08054FA8(3, 0, arg0 + ((var_r0 << 5) + 0x1180));
}

void sub_08026F7C(u8 *arg0)
{
  s16 temp_r0;
  temp_r0 = M2C_FIELD(arg0, s16 *, 0x1A);
  if (temp_r0 > 6)
  {
    if (M2C_FIELD(arg0, s16 *, 0x18) != (temp_r0 - 7))
    {
      sub_08026130(0xA8U, 0x90U, 0, (u16) M2C_FIELD(arg0, u8 *, 0x5C), 0, 0x39C, 0xF);
    }
    if (M2C_FIELD(arg0, s16 *, 0x18) != 0)
    {
      sub_08026130(0xA8U, 0x18U, 2, (u16) M2C_FIELD(arg0, u8 *, 0x5C), 0, 0x39C, 0xF);
    }
    M2C_FIELD(arg0, u8 *, 0x5C) += 1;
    if (((u32) M2C_FIELD(arg0, u8 *, 0x5C)) > 0x18U)
    {
      M2C_FIELD(arg0, u8 *, 0x5C) = 0U;
    }
  }
}

void sub_08026FF0(s32 arg0)
{
  s32 var_r1;
  var_r1 = arg0;
  if (var_r1 < 0)
  {
    var_r1 = 0;
  }
  else
  {
    if (var_r1 > 0x10)
    {
      var_r1 = 0x10;
    }
  }
  sub_080550D8(0x04000054, (u16) var_r1);
  sub_080550D8(0x04000050, 0xFFU);
}

void sub_08027020(u8 *arg0)
{
  s32 temp_r0;
  s32 temp_r0_2;
  s32 temp_r0_3;
  temp_r0 = M2C_FIELD(arg0, s16 *, 0x1E);
  switch (temp_r0)
  {
    case 1:
      temp_r0_2 = M2C_FIELD(arg0, u8 *, 7) - 1;
      M2C_FIELD(arg0, u8 *, 7) = temp_r0_2;
      if ((temp_r0_2 << 0x18) <= 0)
    {
      M2C_FIELD(arg0, u8 *, 7) = 0U;
      M2C_FIELD(arg0, s16 *, 0x1E) = 0;
    }
      sub_08026FF0(M2C_FIELD(arg0, s8 *, 7));
      return;

    case 2:
      temp_r0_3 = M2C_FIELD(arg0, u8 *, 7) + 1;
      M2C_FIELD(arg0, u8 *, 7) = temp_r0_3;
      if (((s8) temp_r0_3) > 0xF)
    {
      M2C_FIELD(arg0, u8 *, 7) = 0x10U;
      M2C_FIELD(arg0, s16 *, 0x1E) = 0;
    }
      sub_08026FF0(M2C_FIELD(arg0, s8 *, 7));
      return;

  }

}

void sub_08027070(void)
{
}

typedef struct { u8 p0[0x1204]; void *a[32]; s32 b[8]; } S7_027074;

void sub_08027074(u8 *s)
{
  s32 i;
  u8 *r;
  u32 v, w, x, y;
  M2C_FIELD(s, u8 **, 0x60) = sub_08006538(gUnk_08267940, 3);
  M2C_FIELD(s, u8 **, 0x64) = gUnk_02000000;
  sub_0804E428(sub_08006538(gUnk_08267940, 4), M2C_FIELD(s, s32 *, 0x64));
  M2C_FIELD(s, s16 *, 0xE) = sub_08006550(M2C_FIELD(s, u8 **, 0x64));
  M2C_FIELD(s, s16 *, 0x10) = M2C_FIELD(s, s16 *, 0xE) / 6;
  M2C_FIELD(s, void **, 0x54) = sub_08034460();
  M2C_FIELD(s, void **, 0x58) = sub_08034460();
  M2C_FIELD(s, u8 *, 0x22) = 0;
  M2C_FIELD(s, s32 *, 0xB4) = 32;
  M2C_FIELD(s, u8 *, 0x23) = 0;
  M2C_FIELD(s, s32 *, 0xBC) = 32;
  M2C_FIELD(s, s32 *, 0xB8) = 32;
  v = 0x0600A000;
  w = 0x0600A800;
  x = 0x0600B000;
  y = 0x0600B800;
  sub_08025D6C(sub_08006538(M2C_FIELD(s, u8 **, 0x60), 5), s + 0x12E4, 0, 0, 0, 2, M2C_FIELD(s, s32 *, 0xB8), v, 0);
  M2C_FIELD(s, s32 *, 0xB8) += sub_08025D6C(sub_08006538(M2C_FIELD(s, u8 **, 0x60), 5), s + 0x12E4, 0, 0, 0, 2, M2C_FIELD(s, s32 *, 0xB8), w, 0);
  sub_08025D6C(sub_08006538(M2C_FIELD(s, u8 **, 0x60), 4), s + 0x12E4, 22, 0, 0, 2, M2C_FIELD(s, s32 *, 0xB8), v, 0);
  M2C_FIELD(s, s32 *, 0xB8) += sub_08025D6C(sub_08006538(M2C_FIELD(s, u8 **, 0x60), 4), s + 0x12E4, 22, 0, 0, 2, M2C_FIELD(s, s32 *, 0xB8), w, 0);
  sub_08025D6C(sub_08006538(M2C_FIELD(s, u8 **, 0x60), 2), s + 0x12E4, 0, 19, 3, 2, M2C_FIELD(s, s32 *, 0xB8), v, (s32)(s + 0x1180));
  M2C_FIELD(s, s32 *, 0xB8) += sub_08025D6C(sub_08006538(M2C_FIELD(s, u8 **, 0x60), 2), s + 0x12E4, 0, 19, 3, 2, M2C_FIELD(s, s32 *, 0xB8), w, 0);
  M2C_FIELD(s, s32 *, 0xB8) += sub_08025D6C(sub_08006538(M2C_FIELD(s, u8 **, 0x60), 7), s + 0x12E4, 0, 13, 0, 2, M2C_FIELD(s, s32 *, 0xB8), w, 0);
  M2C_FIELD(s, s32 *, 0xB8) += sub_08025D6C(sub_08006538(M2C_FIELD(s, u8 **, 0x60), 0), s + 0x12E4, 0, 0, 0, 2, M2C_FIELD(s, s32 *, 0xB8), x, 0);
  M2C_FIELD(s, s32 *, 0xB8) += sub_08025D6C(sub_08006538(M2C_FIELD(s, u8 **, 0x60), 6), s + 0x12E4, 0, 0, 0, 2, M2C_FIELD(s, s32 *, 0xB8), y, 0);
  r = sub_08006538(gUnk_08267940, 5);
  M2C_FIELD(s, u16 *, 0x68) = M2C_FIELD(r, u16 *, 0x18);
  M2C_FIELD(s, u16 *, 0x6A) = M2C_FIELD(r, u16 *, 0x18);
  M2C_FIELD(s, u16 *, 0x6C) = M2C_FIELD(r, u16 *, 0x18);
  M2C_FIELD(s, u16 *, 0x6E) = 0xFFFF;
  M2C_FIELD(s, u16 *, 0x70) = *(u16 *)sub_08006538(M2C_FIELD(s, u8 **, 0x60), 11);
  sub_080260FC(0x39C, 15);
  M2C_FIELD(s, u8 *, 0x5C) = 0;
  M2C_FIELD(s, u8 *, 0x5D) = 0;
  for (i = 0; i < 8; i++) {
    ((S7_027074 *)s)->a[i] = sub_08034460();
    ((S7_027074 *)s)->b[i] = 0;
  }
  sub_08026FF0(16);
  M2C_FIELD(s, u8 *, 7) = 16;
  M2C_FIELD(s, u8 *, 4) = 2;
}

void sub_080272EC(u8 *arg0)
{
  s32 sp0[3];
  s32 (*temp_r2)(void *, s32 *);
  sp0[0] = M2C_FIELD(arg0, s32 *, 0x24) + M2C_FIELD(arg0, s32 *, 0x30);
  sp0[1] = M2C_FIELD(arg0, s32 *, 0x28);
  sp0[2] = M2C_FIELD(arg0, s32 *, 0x2C) + M2C_FIELD(arg0, s32 *, 0x38);
  if (M2C_FIELD(arg0, s16 *, 0x72) != 0)
  {
    sub_08034B2C(M2C_FIELD(arg0, void **, 0x54), (s32) M2C_FIELD(arg0, s16 *, 0x72));
    sub_080350BC(M2C_FIELD(arg0, void **, 0x54), sp0, (s32) M2C_FIELD(arg0, s8 *, 0x20));
  }
  else
  {
    temp_r2 = M2C_FIELD(arg0, s32 (**)(void *, s32 *), 0x1200);
    if (temp_r2 != 0)
    {
      temp_r2(arg0 + 0x1204, sp0);
    }
  }
  sub_08035B0C(M2C_FIELD(arg0, void **, 0x58), arg0 + 0x48, (s32) M2C_FIELD(arg0, s8 *, 0x21));
  if (sub_08034824(M2C_FIELD(arg0, void **, 0x58)) != 0)
  {
    M2C_FIELD(arg0, s8 *, 0x21) = (M2C_FIELD(arg0, s8 *, 0x21) + 1) & 7;
  }
}

struct V3_027374 { s32 x, y, z; };

void sub_08027374(void *arg0)
{
  struct V3_027374 v;
  void (*f)(void *, void *);
  v.x = M2C_FIELD(arg0, s32 *, 0x24) + M2C_FIELD(arg0, s32 *, 0x3C);
  v.y = M2C_FIELD(arg0, s32 *, 0x28);
  v.z = M2C_FIELD(arg0, s32 *, 0x2C) + M2C_FIELD(arg0, s32 *, 0x44);
  if (M2C_FIELD(arg0, s16 *, 0x72) != 0)
  {
    sub_08034B2C(M2C_FIELD(arg0, void **, 0x54), M2C_FIELD(arg0, s16 *, 0x72));
    sub_080350BC(M2C_FIELD(arg0, void **, 0x54), &v, M2C_FIELD(arg0, s8 *, 0x20));
  }
  else
  {
    f = M2C_FIELD(arg0, void (**)(void *, void *), 0x1200);
    if (f)
    {
      f(((u8 *) arg0) + 0x1204, &v);
    }
  }
  sub_08026D6C((s32) arg0, M2C_FIELD(arg0, s16 *, 8));
  sub_08026F7C(arg0);
}

void sub_080273E4(s32 arg0)
{
  M2C_FIELD(arg0, s16 *, 0xA) = ((s16) M2C_FIELD(arg0, s16 *, 8)) / 6;
  M2C_FIELD(arg0, s16 *, 0xC) = (s16) (((s16) M2C_FIELD(arg0, s16 *, 8)) % 6);
  M2C_FIELD(arg0, s16 *, 0x12) = (s16) M2C_FIELD(arg0, s16 *, 0xA);
  M2C_FIELD(arg0, u16 *, 0x14) = (u16) M2C_FIELD(arg0, s16 *, 8);
  M2C_FIELD(arg0, s8 *, 6) = 0;
  M2C_FIELD(arg0, s8 *, 4) = 3;
}

void sub_08027418(u8 *arg0)
{
  sub_08026040(arg0, M2C_FIELD(arg0, s16 *, 0xA), M2C_FIELD(arg0, u8 *, 6));
  M2C_FIELD(arg0, u8 *, 6) = M2C_FIELD(arg0, u8 *, 6) + 1;
  if (((u32) M2C_FIELD(arg0, u8 *, 6)) > 5U)
  {
    M2C_FIELD(arg0, u8 *, 4) += 1;
  }
}

void sub_08027444(u8 *arg0)
{
  sub_08026C10((s32) (arg0 + 0x180));
  sub_080267F4(arg0, (s32) M2C_FIELD(arg0, s16 *, 8), 0);
  sub_0802633C(arg0);
  sub_080272EC(arg0);
  M2C_FIELD(arg0, u8 *, 4) = (u8) (M2C_FIELD(arg0, u8 *, 4) + 1);
}

void sub_08027478(u8 *arg0)
{
  sub_080262C0(arg0);
  sub_08025F00();
  sub_080262F8(arg0);
  sub_080550D8(0x0400000A, 0x1409U);
  sub_080550D8(0x0400000C, 0x160AU);
  sub_08026374(arg0);
  sub_08025FA8(0, 0, 3);
  sub_08025FA8(1, 0, 0);
  sub_080550D8(0x04000000, 0x1F60U);
  if (M2C_FIELD(arg0, s8 *, 7) != 0)
  {
    M2C_FIELD(arg0, s16 *, 0x1E) = 1;
  }
  sub_080272EC(arg0);
  M2C_FIELD(arg0, u8 *, 4) = (u8) (M2C_FIELD(arg0, u8 *, 4) + 1);
}

void sub_080274F0(Mn_0274F0 *a)
{
  if (((struct { u8 pad[0xC]; volatile u16 f; } *) (((u8 *) &gUnk_03005F60)))->f & 0x100)
  {
    if ((++a->hA) >= a->h10)
    {
      a->hA = 0;
    }
  }
  else
  {
    if (((struct { u8 pad[0xC]; volatile u16 f; } *) (((u8 *) &gUnk_03005F60)))->f & 0x200)
    {
      if ((--a->hA) < 0)
      {
        a->hA = a->h10 - 1;
      }
    }
  }
  if (((struct { u8 pad[0xC]; volatile u16 f; } *) (((u8 *) &gUnk_03005F60)))->f & 0x40)
  {
    if (a->hC > 2)
    {
      a->hC -= 3;
    }
  }
  else
  {
    if (((struct { u8 pad[0xC]; volatile u16 f; } *) (((u8 *) &gUnk_03005F60)))->f & 0x80)
    {
      if (a->hC <= 2)
      {
        a->hC += 3;
      }
    }
    else
    {
      if (((struct { u8 pad[0xC]; volatile u16 f; } *) (((u8 *) &gUnk_03005F60)))->f & 0x20)
      {
        if ((a->hC != 0) && (a->hC != 3))
        {
          a->hC--;
        }
      }
      else
      {
        if (((struct { u8 pad[0xC]; volatile u16 f; } *) (((u8 *) &gUnk_03005F60)))->f & 0x10)
        {
          if ((a->hC != 2) && (a->hC != 5))
          {
            a->hC++;
          }
        }
      }
    }
  }
  a->h8 = (a->hA * 6) + a->hC;
  if (a->h8 >= a->hE)
  {
    a->h8 = a->hE - 1;
  }
  a->hA = a->h8 / 6;
  a->hC = a->h8 % 6;
  if (((struct { u8 pad[0xA]; volatile u16 f; } *) (((u8 *) &gUnk_03005F60)))->f & 1)
  {
    if (sub_080250F8(*((s32 *) sub_08006538(sub_08006538(a->p64, a->h8), 0))) != 0)
    {
      a->b4 = 10;
      m4aSongNumStart(121);
    }
  }
  else
  {
    if (((struct { u8 pad[0xA]; volatile u16 f; } *) (((u8 *) &gUnk_03005F60)))->f & 10)
    {
      a->b7 = 0;
      a->h1E = 2;
      a->b4 = 15;
      m4aSongNumStart(0x26F);
    }
  }
  if (a->h12 != a->hA)
  {
    a->b4 = 7;
    m4aSongNumStart(129);
  }
  else
  {
    if (a->h14 != a->h8)
    {
      sub_08026C10((s32) (((u8 *) a) + 0x180));
      sub_080267F4((u8 *) a, a->h8, 0);
      sub_080262C0((u8 *) a);
      sub_080262F8((u8 *) a);
      m4aSongNumStart(120);
    }
  }
  a->h12 = a->hA;
  a->h14 = a->h8;
  sub_08026400((s32) a, a->hA, a->hC);
  sub_080272EC((u8 *) a);
}

void sub_080276A0(s32 arg0)
{
  sub_08027418((void *) arg0);
  sub_080272EC((void *) arg0);
}

void sub_080276B4(s32 arg0)
{
  sub_08027444((void *) arg0);
  sub_080272EC((void *) arg0);
}

void sub_080276C8(u8 *arg0)
{
  sub_08027478(arg0);
  sub_080272EC(arg0);
  M2C_FIELD(arg0, s8 *, 4) = 6;
}

void sub_080276E0(u8 *arg0)
{
  sub_08025FA8(0, 0, 3);
  sub_08025FA8(1, 0, 0);
  sub_08025FA8(2, 0x61, 0x18);
  sub_08026C10((s32) (arg0 + 0x180));
  sub_080267F4(arg0, (s32) M2C_FIELD(arg0, s16 *, 8), 0);
  sub_08026C5C(arg0, (s32) M2C_FIELD(arg0, s16 *, 8));
  M2C_FIELD(arg0, s32 *, 0x24) = 0x3000;
  M2C_FIELD(arg0, s32 *, 0x28) = 0;
  M2C_FIELD(arg0, s32 *, 0x2C) = 0x5000;
  sub_080262C0(arg0);
  sub_080262F8(arg0);
  sub_080550D8(0x0400000A, 0x1509U);
  sub_080550D8(0x0400000C, 0x1708U);
  sub_080550D8(0x04000000, 0x1760U);
  M2C_FIELD(arg0, s16 *, 0x18) = 0;
  M2C_FIELD(arg0, s8 *, 4) = 0xB;
}

void sub_08027778(S9_027778 *s)
{
  s32 i;
  if (((*(K5_027778 *) &gUnk_03005F60).rep & 0x20) || ((*(K5_027778 *) &gUnk_03005F60).rep & 0x200)) {
    s->h8--;
    if (s->h8 < 0) s->h8 = s->hE - 1;
    for (i = 0; i < s->hE; i++) {
      if (sub_080250F8(*(s32 *)sub_08006538(sub_08006538(s->l64, s->h8), 0)) == 0) {
        s->h8--;
        if (s->h8 < 0) s->h8 = s->hE - 1;
      }
    }
  } else if (((*(K5_027778 *) &gUnk_03005F60).rep & 0x10) || ((*(K5_027778 *) &gUnk_03005F60).rep & 0x100)) {
    s->h8++;
    if (s->h8 >= s->hE) s->h8 = 0;
    for (i = 0; i < s->hE; i++) {
      if (sub_080250F8(*(s32 *)sub_08006538(sub_08006538(s->l64, s->h8), 0)) == 0) {
        s->h8++;
        if (s->h8 >= s->hE) s->h8 = 0;
      }
    }
  } else if ((*(K5_027778 *) &gUnk_03005F60).rep & 0x40) {
    s->h18--;
  } else if ((*(K5_027778 *) &gUnk_03005F60).rep & 0x80) {
    s->h18++;
  }
  if (s->h1A - 7 < s->h18) s->h18 = s->h1A - 7;
  if (s->h18 < 0) s->h18 = 0;
  if ((*(K5_027778 *) &gUnk_03005F60).nw & 2) {
    s->b4 = 12;
    m4aSongNumStart(0x26F);
  } else if ((*(K5_027778 *) &gUnk_03005F60).nw & 8) {
    s->b7 = 0;
    s->h1E = 2;
    s->b4 = 16;
    m4aSongNumStart(0x26F);
  }
  if (s->h14 != s->h8) {
    s->h18 = 0;
    sub_08026C10((s32)s + 0x180);
    sub_080267F4(s, s->h8, 0);
    sub_08026C5C((u8 *)s, s->h8);
    sub_080262C0((u8 *)s);
    sub_080262F8(s);
    m4aSongNumStart(0x78);
  } else if (s->h1C != s->h18) {
    sub_08026C10((s32)s + 0x180);
    sub_080267F4(s, s->h8, 1);
    sub_08026C5C((u8 *)s, s->h8);
    sub_080262C0((u8 *)s);
    sub_080262F8(s);
  }
  s->hA = s->h8 / 6;
  s->hC = s->h8 % 6;
  s->h12 = s->hA;
  s->h14 = s->h8;
  s->h1C = s->h18;
  sub_08027374(s);
}

void sub_08027994(s32 arg0)
{
  sub_08027418((void *) arg0);
  sub_08027374((void *) arg0);
}

void sub_080279A8(s32 arg0)
{
  sub_08027444((void *) arg0);
  sub_08027374((void *) arg0);
}

void sub_080279BC(u8 *arg0)
{
  sub_08027478(arg0);
  sub_08027374(arg0);
  M2C_FIELD(arg0, s8 *, 4) = 6;
}

void sub_080279D4(u8 *arg0)
{
  s32 temp_r0;
  temp_r0 = M2C_FIELD(arg0, s16 *, 0x1E);
  if (temp_r0 == 0)
  {
    M2C_FIELD(arg0, s8 *, 4) = (s8) temp_r0;
  }
  sub_08026400((s32) arg0, (s32) M2C_FIELD(arg0, s16 *, 0xA), (s32) M2C_FIELD(arg0, s16 *, 0xC));
  sub_080272EC(arg0);
}

void sub_080279FC(u8 *arg0)
{
  s32 temp_r1;
  temp_r1 = M2C_FIELD(arg0, s16 *, 0x1E);
  if (temp_r1 == 0)
  {
    M2C_FIELD(arg0, s8 *, 4) = (s8) temp_r1;
  }
  sub_08027374(arg0);
}

void sub_08027A10(void)
{
  sub_080550D8(0x04000008, 0x603U);
  sub_080550D8(0x0400000A, 0xE07U);
  sub_080550D8(0x0400000C, 0x160BU);
  sub_080550D8(0x0400000E, 0x1E0FU);
}

void sub_08027A58(void)
{
  s32 sp0;
  s32 z = 0;
  u8 *g;
  u8 *h;
  volatile u32 *d;
  sp0 = z;
  d = (volatile u32 *) 0x040000D4;
  d[0] = (u32) (&sp0);
  d[1] = (u32) (g = (u8 *) (&gUnk_020316C0));
  d[2] = 0x850004BA;
  d[2];
  sub_08025CF8(0U, 6U);
  sub_08025CF8(1U, 0xEU);
  sub_08025CF8(2U, 0x16U);
  sub_08025CF8(3U, 0x1EU);
  sub_08025CF8(-1U, 7U);
  sub_08025CF8(-1U, 0xFU);
  sub_08025CF8(-1U, 0x17U);
  sub_08025CF8(-1U, 0x1FU);
  sub_08025240();
  sub_08050110();
  gUnk_03005F60.unk_62 = z;
  gUnk_03005F60.unk_64 = z;
  M2C_FIELD(g, u16 *, 0) = (u16) ((u16) gUnk_03003670.unk_E4);
  M2C_FIELD(g, u16 *, 2) = (u16) ((u16) gUnk_03003670.unk_E6);
  gUnk_03003670.unk_E4 = 0xF0U;
  gUnk_03003670.unk_E6 = 0xA0U;
  sub_08054EB4();
  sub_08027A10();
  sub_080550D8(0x04000000, 0x60U);
  M2C_FIELD(g, s8 *, 4) = 1;
}

void sub_08027B14(void)
{
  u8 *v0;
  v0 = (u8 *) (&gUnk_020316C0);
  gUnk_08251008[gUnk_020316C0.unk_04](v0);
  if (gUnk_020316C0.unk_04 == 0)
  {
    sub_0804F360();
    return;
  }
  sub_08026F2C((u8 *) (&gUnk_020316C0));
  sub_08027020((u8 *) (&gUnk_020316C0));
}

struct V3_027B50 { s32 x, y, z; };
extern struct V3_027B50 gUnk_080686C0_027B50[] __asm__("gUnk_080686C0");

void sub_08027B50(s32 arg0, void *arg1, s32 arg2, s32 arg3)
{
  struct V3_027B50 *o = arg1;
  if (arg3 == 0)
  {
    arg3 = 1;
  }
  o->x = (gUnk_080686C0_027B50[arg0].x * arg2) / arg3;
  o->y = (gUnk_080686C0_027B50[arg0].y * arg2) / arg3;
  o->z = (gUnk_080686C0_027B50[arg0].z * arg2) / arg3;
}

s32 sub_08027BAC(u8 *arg0)
{
  s32 v0;
  s32 temp_r0;
  s32 temp_r0_2;
  s32 temp_r2;
  u8 *temp_r3;
  temp_r3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x20);
  temp_r2 = (M2C_FIELD(arg0, s32 *, 4) >> 8) - M2C_FIELD(temp_r3, s16 *, 4);
  temp_r0 = (M2C_FIELD(arg0, s32 *, 0xC) >> 8) - M2C_FIELD(temp_r3, s16 *, 6);
  v0 = ((temp_r2 * temp_r2) + (temp_r0 * temp_r0)) - ((temp_r0_2 = M2C_FIELD(temp_r3, s32 *, 8)) * temp_r0_2);
  if (v0 >= 0x1)
  {
    return 1;
  }
  return 0;
}

void sub_08027BEC(s32 arg0, s32 arg1, s32 arg2)
{
}

void sub_08027BF0(u8 *arg0, u16 arg1, u16 arg2, s32 arg3, s32 arg4, s32 arg5)
{
  u16 temp_r1;
  u16 temp_r2;
  temp_r1 = arg1;
  temp_r2 = arg2;
  M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), u16 *, 0) = temp_r1;
  M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), u16 *, 2) = temp_r1;
  M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), u16 *, 0x14) = temp_r2;
  M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), u16 *, 0x16) = temp_r2;
  M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s16 *, 0x18) = (s16) arg3;
  M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s16 *, 0x1A) = (s16) arg4;
  M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s8 *, 0x30) = (s8) arg5;
}

s32 Entity_SpawnNone(void)
{
  return 0;
}

struct Tb_027C28 { void (*f)(void *); s32 a; u8 c; u8 d:3; u8 e:5; };
extern struct Tb_027C28 gUnk_08068720_027C28[] __asm__("gUnk_08068720");
extern u8 gUnk_03003670_027C28[] __asm__("gUnk_03003670");

void sub_08027C28(void *arg0) { if (!(M2C_FIELD(arg0, s32 *, 0x30) & 0x80)) gUnk_08068720_027C28[M2C_FIELD(arg0, u8 *, 1)].f(arg0); gUnk_03003670_027C28[0xF0]++; }

void sub_08027C60(s32 arg0)
{
  sub_080007D0((void *) arg0);
}

struct Tb_027C6C { s32 a; s32 (*f)(s16 *); u8 c; u8 d:3; u8 e:5; };
extern struct Tb_027C6C gUnk_08068720_027C6C[] __asm__("gUnk_08068720");

s32 sub_08027C6C(s16 *arg0)
{
  return gUnk_08068720_027C6C[*arg0].f(arg0);
}

struct Tb_027C8C { s32 a; s32 (*f)(s32); u8 c; u8 d:3; u8 e:5; };
extern struct Tb_027C8C gUnk_08068720_027C8C[] __asm__("gUnk_08068720");

s32 sub_08027C8C(s32 arg0, s32 arg1)
{
  return gUnk_08068720_027C8C[arg1].f(arg0);
}

u8 sub_08027CA8(u8 arg0)
{
  u8 *v0;
  v0 = gUnk_08068720;
  return M2C_FIELD((arg0 * 0xC) + ((u32) v0), u8 *, 8);
}

struct Tb_027CC0 { s32 a; s32 (*f)(s16 *); u8 c; u8 d:3; u8 e:5; };
extern struct Tb_027CC0 gUnk_08068720_027CC0[] __asm__("gUnk_08068720");

u32 sub_08027CC0(u8 arg0)
{
  return gUnk_08068720_027CC0[arg0].d;
}

u8 sub_08027CDC(u8 arg0)
{
  u8 *v0;
  v0 = gUnk_08068720;
  return M2C_FIELD((arg0 * 0xC) + v0, u8 *, 0xA);
}

u8 sub_08027CF4(u8 arg0)
{
  u8 *v2;
  u8 v1;
  s32 v0;
  v2 = gUnk_08068720;
  v0 = arg0 * 0xC;
  v1 = M2C_FIELD(v2 + v0, u8 *, 0xB);
  return v1;
}

u32 sub_08027D0C(u8 arg0)
{
  u8 *v1;
  u8 *v0;
  v1 = gUnk_08068720;
  v0 = (arg0 * 0xC) + v1;
  return M2C_FIELD(v0, u8 *, 9) >> 3;
}

struct T16_027D24 { s32 a, b, c, d; };

void *sub_08027D24(s32 arg0, s32 arg1)
{
  struct T16_027D24 *p;
  for (p = (struct T16_027D24 *) (&gUnk_082F9870); p->a != (-1); p++)
  {
    if ((arg0 == p->a) && (arg1 == p->b))
    {
      return ((u8 *) ((struct T16_027D24 *) (&gUnk_082F9870))) + p->d;
    }
  }

  return 0;
}

void sub_08027D5C(void)
{
}
