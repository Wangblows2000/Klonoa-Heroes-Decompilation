#include "global.h"

void sub_0804EA00(s32 arg0, s32 arg1, s32 arg2)
{
}

void sub_0804EA04(s32 arg0, s32 arg1, s32 arg2)
{
}

void sub_0804EA08(s32 arg0, s32 arg1, s32 arg2)
{
}

void sub_0804EA0C(s32 arg0, s32 arg1, s32 arg2)
{
}

void sub_0804EA10(s32 arg0, s32 arg1, s32 arg2)
{
}

void sub_0804EA14(void)
{
}

void sub_0804EA18(void)
{
}

void sub_0804EA1C(void)
{
  gUnk_03003670.unk_121 = 1;
}

void sub_0804EA30(void)
{
  gUnk_03003670.unk_121 = 2;
}

s32 sub_0804EA44(void)
{
  if (((s8) ((u8) gUnk_03003670.unk_03)) == 6)
  {
    return 0;
  }
  return -1;
}

s8 sub_0804EA64(void)
{
  return (s8) gUnk_03003670.unk_120;
}

void sub_0804EA78(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  s32 temp_r5;
  gUnk_03003670.unk_188 = 1;
  temp_r5 = arg3 * 4;
  M2C_FIELD(temp_r5 + (((u8 *) (&gUnk_03003670)) + 0x170), s32 *, 0) = arg0;
  M2C_FIELD(temp_r5 + (((u8 *) (&gUnk_03003670)) + 0x178), s32 *, 0) = arg1;
  M2C_FIELD(temp_r5 + (((u8 *) (&gUnk_03003670)) + 0x180), s32 *, 0) = arg2;
  gUnk_03003670.unk_189 = (s8) arg3;
}

void sub_0804EABC(void)
{
  gUnk_03003670.unk_188 = 0;
}

s32 sub_0804EAD0(s32 arg0, s32 arg1)
{
  s32 v2;
  s32 v1;
  u8 *v0;
  u8 *temp_r2;
  u32 temp_r0;
  v0 = (u8 *) (&gUnk_03003670);
  v1 = arg0;
  v2 = 0x10;
  temp_r2 = (v1 * 0x24) + ((u32) (v0 + v2));
  temp_r0 = M2C_FIELD(temp_r2, s32 *, 0);
  M2C_FIELD(temp_r2, s32 *, 0) = arg1;
  return temp_r0;
}

struct G4EA_04EAE8 { u8 p[0xD0]; volatile s8 fD0, fD1, fD2; u8 pD3[0x34]; s8 f107; u8 p108[0x17]; u8 f11F; };

void sub_0804EAE8(void)
{
  s32 k;
  if ((*((struct G4EA_04EAE8 *) (&gUnk_03003670))).f11F == 0)
  {
    return;
  }
  k = ((((u8) (*((struct G4EA_04EAE8 *) (&gUnk_03003670))).fD0) << 16) | (((u8) (*((struct G4EA_04EAE8 *) (&gUnk_03003670))).fD1) << 8)) | ((u8) (*((struct G4EA_04EAE8 *) (&gUnk_03003670))).fD2);
  switch ((*((struct G4EA_04EAE8 *) (&gUnk_03003670))).fD0)
  {
    case 1:

    case 9:

    case 11:

    default:
      if (k == 0x10304)
    {
      m4aSongNumStart(0x194);
    }
    else
    {
      if (k == 0x10405)
      {
        m4aSongNumStart(0x199);
      }
      else
      {
        if (k == 0x10605)
        {
          m4aSongNumStart(10);
        }
        else
        {
          if ((k & 0xFFFF00) == 0x10600)
          {
            if ((*((struct G4EA_04EAE8 *) (&gUnk_03003670))).f107 == 0)
            {
              m4aSongNumStart(0x199);
            }
          }
          else
          {
            m4aSongNumStart(1);
          }
        }
      }
    }
      break;

    case 2:

    case 12:
      if (k == 0x20406)
    {
      m4aSongNumStart(10);
    }
    else
    {
      m4aSongNumStart(2);
    }
      break;

    case 3:

    case 13:
      if (k == 0x30507)
    {
      m4aSongNumStart(10);
    }
    else
    {
      if (k == 0x30404)
      {
        if (sub_0804EE44(3) < 0)
        {
          m4aSongNumStart(3);
        }
      }
      else
      {
        m4aSongNumStart(3);
      }
    }
      break;

    case 4:

    case 14:
      if (k == 0x40407)
    {
      m4aSongNumStart(13);
    }
    else
    {
      m4aSongNumStart(4);
    }
      break;

    case 5:

    case 15:
      if (k == 0x50407)
    {
      m4aSongNumStart(13);
    }
    else
    {
      if (k == 0x50406)
      {
        if ((*((struct G4EA_04EAE8 *) (&gUnk_03003670))).f107 == 0)
        {
          if (sub_0804EE44(400) < 0)
          {
            m4aSongNumStart(400);
          }
        }
      }
      else
      {
        if (((*((struct G4EA_04EAE8 *) (&gUnk_03003670))).f11F != 0xFF) || ((*((struct G4EA_04EAE8 *) (&gUnk_03003670))).f107 == 1))
        {
          m4aSongNumStart(5);
        }
      }
    }
      break;

    case 6:

    case 16:
      if (k == 0x60308)
    {
      m4aSongNumStart(13);
    }
    else
    {
      if ((k & 0xFFFF00) == 0x60200)
      {
        m4aSongNumStart(8);
      }
      else
      {
        m4aSongNumStart(6);
      }
    }
      break;

    case 7:

    case 17:
      if (k == 0x7030A)
    {
      m4aSongNumStart(13);
    }
    else
    {
      if (((*((struct G4EA_04EAE8 *) (&gUnk_03003670))).f11F != 0xFF) || ((*((struct G4EA_04EAE8 *) (&gUnk_03003670))).f107 == 1))
      {
        m4aSongNumStart(7);
      }
    }
      break;

    case 8:
      m4aSongNumStart(11);
      break;

    case 10:
      switch ((s8) (*((struct G4EA_04EAE8 *) (&gUnk_03003670))).fD1)
    {
      case 1:

      case 2:

      case 3:

      default:
        m4aSongNumStart(10);
        break;

      case 4:

      case 5:

      case 6:

      case 7:
        m4aSongNumStart(13);
        break;

      case 8:
        m4aSongNumStart(11);
        break;

    }

      break;

  }

  if ((*((struct G4EA_04EAE8 *) (&gUnk_03003670))).f11F == 0xFF)
  {
    (*((struct G4EA_04EAE8 *) (&gUnk_03003670))).f11F = 0;
  }
}

void sub_0804ED88(u32 a, s32 b)
{
  s32 i;
  gUnk_03003670.unk_108 = a;
  for (i = 0; i < 32; i++)
  {
    if (a & 1)
    {
      m4aMPlayFadeOutTemporarily(gUnk_082526D0[i], b);
    }
    else
    {
      if (a == 0)
      {
        break;
      }
    }
    a >>= 1;
  }

}

void sub_0804EDD0(u32 a, s32 b)
{
  s32 i;
  gUnk_03003670.unk_108 = 0;
  for (i = 0; i < 32; i++)
  {
    if (a & 1)
    {
      m4aMPlayFadeIn(gUnk_082526D0[i], b);
    }
    else
    {
      if (a == 0)
      {
        break;
      }
    }
    a >>= 1;
  }

}

void sub_0804EE18(s32 arg0)
{
  s32 var_r5;
  s32 var_r4;
  s32 v0;
  var_r5 = 0x3D4;
  var_r4 = 0;
  do
  {
    v0 = 1 << var_r4;
    if (v0 & arg0)
    {
      m4aSongNumStart((u16) var_r5);
    }
    var_r5 += 1;
    var_r4 = var_r4 + 1;
  }
  while (0x1F >= var_r4);
}

struct A_04EE44 { s32 a; u16 b, c; };
struct B_04EE44 { s32 *p; s32 b, c; };
extern struct A_04EE44 gUnk_0806D420_04EE44[] __asm__("gSongTable");
extern struct B_04EE44 gUnk_0806D39C_04EE44[] __asm__("gMPlayTable");

s32 sub_0804EE44(u16 a)
{
  struct A_04EE44 *t = gUnk_0806D420_04EE44;
  struct A_04EE44 *p = &t[a];
  s32 n = p->b;
  if (p->a == (*gUnk_0806D39C_04EE44[n].p))
  {
    return 0;
  }
  return -1;
}

s32 sub_0804EE7C(s32 arg0)
{
  s32 temp_r1;
  s32 var_r3;
  var_r3 = arg0;
  temp_r1 = gUnk_03003670.unk_160 + var_r3;
  if (temp_r1 > 0x98967F)
  {
    var_r3 = 0x98967F - gUnk_03003670.unk_160;
    gUnk_03003670.unk_160 = 0x98967F;
  }
  else
  {
    if (temp_r1 < 0)
    {
      var_r3 = 0 - var_r3;
    }
    else
    {
      gUnk_03003670.unk_160 = temp_r1;
    }
  }
  return var_r3;
}

s32 sub_0804EEB4(void)
{
  return gUnk_03003670.unk_160;
}

void sub_0804EEC4(s32 a, s32 b)
{
  if (b == 1)
  {
    gUnk_03003670.unk_D0 = gUnk_03003670.unk_CC;
    gUnk_03003670.unk_D1 = gUnk_03003670.unk_CD;
    gUnk_03003670.unk_D2 = 0;
    gUnk_03003670.unk_D3 = 0;
    gUnk_03003670.unk_D4 = b;
    gUnk_03003670.unk_D5 = 2;
  }
  else
  {
    gUnk_03003670.unk_D0 = gUnk_03003670.unk_CC;
    gUnk_03003670.unk_D1 = gUnk_03003670.unk_CD;
    gUnk_03003670.unk_D2 = gUnk_03003670.unk_CE + 1;
    gUnk_03003670.unk_D3 = a;
    gUnk_03003670.unk_D4 = 1;
    gUnk_03003670.unk_D5 = b;
  }
}

extern u8 gUnk_03003670_04EF40[] __asm__("gUnk_03003670");

s32 sub_0804EF40(s32 a, s32 b, s32 c) { s32 v; if (sub_08052504(a, b, 1, &v)) { gUnk_03003670_04EF40[0xD0] = a; gUnk_03003670_04EF40[0xD1] = b; gUnk_03003670_04EF40[0xD2] = 1; gUnk_03003670_04EF40[0xD3] = 1; sub_0803ED4C(); gUnk_03003670_04EF40[0] = 2; gUnk_03003670_04EF40[1] = 0; sub_0804EE18(0x2A4); return 0; } return -1; }

extern u8 gUnk_03003670_04EF94[] __asm__("gUnk_03003670");

s32 sub_0804EF94(s32 a, s32 b, s32 c, s32 d, s32 e) { s32 v; if (sub_08052504(a, b, 1, &v) != 0) { gUnk_03003670_04EF94[0xD0] = a; gUnk_03003670_04EF94[0xD1] = b; gUnk_03003670_04EF94[0xD2] = c; gUnk_03003670_04EF94[0xD3] = d; sub_0803ED4C(); if (a == 10) gUnk_03003670_04EF94[0xD6] = 1; gUnk_03003670_04EF94[3] = 1; gUnk_03003670_04EF94[0] = 2; gUnk_03003670_04EF94[1] = 0; return 0; } return -1; }

s32 sub_0804EFF8(void)
{
  return (gUnk_03003670.unk_CC << 8) | gUnk_03003670.unk_CD;
}

void sub_0804F010(void)
{
  gUnk_03003670.unk_00 = 0xD;
  gUnk_03003670.unk_01 = 0;
  m4aMPlayAllStop();
  sub_0804EE18(0x2A4);
  gUnk_03003670.unk_CC = 0;
  gUnk_03003670.unk_D6 = 1;
}

void sub_0804F040(void)
{
  if (((s8) gUnk_03003670.unk_CC) == 0xA)
  {
    sub_0804F010();
    return;
  }
  gUnk_03003670.unk_00 = 1;
  gUnk_03003670.unk_01 = 0;
  sub_0804EE18(0x2A4);
}

void sub_0804F070(void)
{
  gUnk_03003670.unk_00 = 8;
  gUnk_03003670.unk_01 = 0;
  gUnk_03003670.unk_03 = 2;
  sub_0804EE18(0x2A4);
}

void sub_0804F090(void)
{
  gUnk_03003670.unk_00 = 8;
  gUnk_03003670.unk_01 = 0;
  gUnk_03003670.unk_03 = 4;
  m4aMPlayAllStop();
}

struct S_04F0AC { u8 f[8]; volatile u16 a, b; };
extern u8 gUnk_03005F60_04F0AC[] __asm__("gUnk_03005F60");
extern u8 gUnk_03003670_04F0AC[] __asm__("gUnk_03003670");

void sub_0804F0AC(void) { u16 a, b; sub_08054B24(); a = (*(struct S_04F0AC *) &gUnk_03005F60_04F0AC).a; b = (*(struct S_04F0AC *) &gUnk_03005F60_04F0AC).b; if ((a & 0x313) == 0x313) { gUnk_03003670_04F0AC[0] = 8; gUnk_03003670_04F0AC[1] = 0; gUnk_03003670_04F0AC[3] = 5; m4aMPlayAllStop(); } }

void sub_0804F0E4(void)
{
  gUnk_03003670.unk_00 = 8;
  gUnk_03003670.unk_01 = 0;
  gUnk_03003670.unk_03 = 7;
  m4aMPlayAllStop();
}

s32 sub_0804F100(void)
{
  if (6 == gUnk_03003670.unk_03)
  {
    return 0;
  }
  else
  {
    return -1;
  }
}

s32 sub_0804F120(void)
{
  s32 m = ((s8 *) (&gUnk_03003670))[0];
  if ((m == 4) || (m == 8))
  {
    switch (((s8 *) (&gUnk_03003670))[3])
    {
      case 0:

      case 1:

      case 2:

      case 4:

      case 5:

      case 7:
        return 0;

      case 3:

      case 6:
        break;

    }

  }
  return -1;
}

extern u8 gUnk_03003670_04F178[] __asm__("gUnk_03003670");

void sub_0804F178(u8 *a)
{
  s32 x, y;
  gUnk_03003660[0] = a[0];
  gUnk_03003660[1] = a[1];
  gUnk_03003660[2] = a[2];
  x = gUnk_03003660[1] - 48;
  y = gUnk_03003660[2] - 48;
  gUnk_03003660[3] = 48;
  switch (gUnk_03003660[0]) {
  case 87:
    if (x == 5 && y == 1) {
      if (sub_080544B8() == 1 || ((s32 (*)(s32 a)) sub_080533CC)(0) > 1) gUnk_03003660[3] = 49;
    } else if (x == 7 && y == 2) {
      if (sub_080544B8() == 1 || ((s32 (*)(s32 a)) sub_080533CC)(0) > 3) gUnk_03003660[3] = 49;
    }
    break;
  case 65:
    if (x == 7 && y == 2) {
      if (sub_080544B8() == 1 || ((s32 (*)(s32 a)) sub_080533CC)(0) > 3) gUnk_03003660[3] = 49;
    }
    break;
  }
  gUnk_03003670_04F178[3] = 3;
  gUnk_03003670_04F178[0] = 8;
  gUnk_03003670_04F178[1] = 0;
  m4aMPlayAllStop();
}

extern u8 gUnk_03003670_04F228[] __asm__("gUnk_03003670");

void sub_0804F228(void)
{
  switch ((s8)gUnk_03003670_04F228[3]) {
  case 0: default: sub_0804488C(2, 0, 2); break;
  case 1: sub_0804488C(1, 0, 2); sub_0803ED4C(); break;
  case 2: case 4: sub_0804488C(4, 0, 2); break;
  case 3: sub_0804488C(4, 1, 2); break;
  case 5: case 6: case 7: sub_0804488C(5, 0, 2); break;
  }
}

void sub_0804F2A0(s32 arg0, s32 arg1, s32 arg2)
{
  gUnk_03003670.unk_00 = 0x10;
  gUnk_03003670.unk_01 = 0;
  sub_0804EE18(0x2A4);
  gUnk_03003670.unk_D7 = (s8) arg0;
  gUnk_03003670.unk_03 = (s8) arg1;
  gUnk_03003670.unk_D6 = 1;
}

void sub_0804F2D0(u8 *arg0)
{
  gUnk_03003670.unk_1A0 = (u8) M2C_FIELD(arg0, u8 *, 0);
  gUnk_03003670.unk_1A1 = (u8) M2C_FIELD(arg0, u8 *, 1);
  gUnk_03003670.unk_1A2 = (u8) M2C_FIELD(arg0, u8 *, 2);
  gUnk_03003670.unk_1A3 = (u8) M2C_FIELD(arg0, u8 *, 3);
  gUnk_03003670.unk_107 = 0;
  gUnk_03003670.unk_D6 = 1;
  gUnk_03003670.unk_00 = 0x12;
  gUnk_03003670.unk_01 = 0;
  sub_0804EE18(0x2A4);
}

void sub_0804F330(s32 arg0, s32 arg1, s32 arg2)
{
  gUnk_03003670.unk_D6 = (s8) arg2;
  gUnk_03003670.unk_D7 = (s8) arg1;
  gUnk_03003670.unk_00 = (s8) arg0;
  gUnk_03003670.unk_01 = 0;
  sub_0804EE18(0x800007FF);
}

void sub_0804F360(void)
{
  if (gUnk_03003670.unk_00 == 0x10)
  {
    sub_0804488C(6, 1, 2);
    return;
  }
  gUnk_03003670.unk_00 = (s8) ((u8) gUnk_03003670.unk_D6);
  gUnk_03003670.unk_01 = 0;
  sub_0804EE18(0x2A4);
}

struct G4F3_04F394 { u8 f0, f1; u8 p[0xCE]; u8 fD0, fD1; u8 pD2[4]; u8 fD6; u8 pD7[0x30]; u8 f107; };

s32 sub_0804F394(u8 *arg0)
{
  u8 b[8];
  s32 a;
  s32 n;
  s32 m;
  b[0] = arg0[0];
  b[1] = arg0[1];
  b[2] = arg0[2];
  b[3] = arg0[3];
  b[4] = 0;
  switch (b[0])
  {
    case 'A':

    case 'W':
      sub_0804F178(b);
      break;

    case 'T':
      a = b[1] - '0';
      sub_0804F2A0(a, b[2] - '0', 0);
      break;

    case 'H':
      sub_0804F2D0(b);
      break;

    case 'V':
      a = b[1] - '0';
      m = b[2] - '0';
      return sub_0804EF40(a, m, 0);

    case 'Z':
      (*((struct G4F3_04F394 *) (&gUnk_03003670))).fD6 = 1;
      (*((struct G4F3_04F394 *) (&gUnk_03003670))).f0 = 11;
      (*((struct G4F3_04F394 *) (&gUnk_03003670))).f1 = 0;
      break;

    case 'B':
      (*((struct G4F3_04F394 *) (&gUnk_03003670))).fD6 = 1;
      (*((struct G4F3_04F394 *) (&gUnk_03003670))).f0 = 12;
      (*((struct G4F3_04F394 *) (&gUnk_03003670))).f1 = 0;
      break;

    case 'C':
      sub_0804F070();
      break;

    case 'S':
      sub_0804F090();
      break;

    case 'M':
      if (b[1] == '2')
    {
      sub_0804F010();
    }
    else
    {
      (*((struct G4F3_04F394 *) (&gUnk_03003670))).fD6 = 1;
      (*((struct G4F3_04F394 *) (&gUnk_03003670))).f0 = 14;
      (*((struct G4F3_04F394 *) (&gUnk_03003670))).f1 = 0;
    }
      break;

    case 'P':
      a = b[1] - '0';
      (*((struct G4F3_04F394 *) (&gUnk_03003670))).fD0 = a;
      (*((struct G4F3_04F394 *) (&gUnk_03003670))).fD1 = 0;
      n = b[2] - '0';
      if (sub_0802E1B8((s8) (*((struct G4F3_04F394 *) (&gUnk_03003670))).fD0, (s8) (*((struct G4F3_04F394 *) (&gUnk_03003670))).fD1, n) == 0)
    {
      return -1;
    }
      if (sub_080534FC((s8) (*((struct G4F3_04F394 *) (&gUnk_03003670))).fD0, (s8) (*((struct G4F3_04F394 *) (&gUnk_03003670))).fD1, n) > 0)
    {
      return -1;
    }
      sub_0804F330(10, n, 1);
      if ((a == 1) && (n == 1))
    {
      sub_080543C8();
    }
    else
    {
      if ((a == 3) && (n == 0))
      {
        sub_0805441C();
      }
      else
      {
        if ((a == 3) && (n == 1))
        {
          sub_080543DC();
        }
        else
        {
          if ((a == 5) && (n == 0))
          {
            sub_0805442C();
          }
          else
          {
            if ((a == 7) && (n == 1))
            {
              sub_080543FC();
            }
          }
        }
      }
    }
      break;

    case 'R':
      a = b[1] - '0';
      m = b[2] - '0';
      n = b[3] - '0';
      (*((struct G4F3_04F394 *) (&gUnk_03003670))).fD0 = a;
      (*((struct G4F3_04F394 *) (&gUnk_03003670))).fD1 = m;
      if (sub_080534FC((s8) (*((struct G4F3_04F394 *) (&gUnk_03003670))).fD0, (s8) (*((struct G4F3_04F394 *) (&gUnk_03003670))).fD1, n) < 0)
    {
      return -1;
    }
      (*((struct G4F3_04F394 *) (&gUnk_03003670))).f107 = 2;
      sub_0804F330(10, n, 22);
      break;

    default:
      return -1;

  }

  return 0;
}

void sub_0804F5CC(void)
{
  sub_0804F360();
}

void sub_0804F5D8(void)
{
  sub_08050B9C();
  gUnk_03003670.unk_00 = 0x13;
  gUnk_03003670.unk_01 = 0;
  sub_0804EE18(0x2A4);
}

void sub_0804F5F8(void)
{
  gUnk_03003670.unk_00 = 0x15;
  gUnk_03003670.unk_01 = 0;
  sub_0804EE18(0x800007FF);
}

void sub_0804F618(void)
{
  gUnk_03003670.unk_00 = 0xB;
  gUnk_03003670.unk_01 = 0;
}

void sub_0804F628(void)
{
  gUnk_03003670.unk_121 = 1;
  gUnk_03003670.unk_D0 = 8;
  gUnk_03003670.unk_D1 = 0;
  sub_0804F330(0xA, 1, 8);
  gUnk_03003670.unk_03 = 6;
  sub_08054440();
  m4aMPlayAllStop();
}
