#include "global.h"

void sub_080116E4(u8 *arg0)
{
  ((void (*)(s32, u8)) sub_08034CB0)(M2C_FIELD(arg0, s32 *, 0), ((s32 (*)(u8)) sub_08027CA8)(0x3F));
  sub_080347BC(M2C_FIELD(arg0, s32 *, 0), 0, 4);
  M2C_FIELD(arg0, s32 *, 0x20) = 0;
  M2C_FIELD(arg0, s32 *, 0x24) = 0;
  M2C_FIELD(arg0, s32 *, 0x28) = 0;
  sub_08034BF8(M2C_FIELD(arg0, u8 **, 4), 0, 0xAA);
  ((void (*)(u8 *, u8, s32)) sub_08034C6C)(M2C_FIELD(arg0, u8 **, 4), ((s32 (*)(u8)) sub_08027CA8)(0xAA), 1);
  sub_080347BC(M2C_FIELD(arg0, s32 *, 4), 0, 1);
  sub_08034898(M2C_FIELD(arg0, u8 **, 4), 1);
  M2C_FIELD(arg0, s32 *, 0x2C) = 0;
  M2C_FIELD(arg0, s32 *, 0x30) = 0;
  M2C_FIELD(arg0, s32 *, 0x34) = 0;
  M2C_FIELD(arg0, s32 *, 0x80) = 0;
  M2C_FIELD(arg0, s32 *, 0x84) = 0x1E;
  M2C_FIELD(arg0, s32 *, 0x88) = 1;
}

void sub_08011760(u8 *arg0, s32 *arg1)
{
  s32 pos[3];
  pos[0] = arg1[0] + M2C_FIELD(arg0, s32 *, 0x20);
  pos[1] = arg1[1] + M2C_FIELD(arg0, s32 *, 0x24);
  pos[2] = arg1[2] + M2C_FIELD(arg0, s32 *, 0x28);
  switch (M2C_FIELD(arg0, s32 *, 0x80))
  {
    case 0:
      M2C_FIELD(arg0, s32 *, 0x84) -= 1;
      if (M2C_FIELD(arg0, s32 *, 0x84) <= 0)
    {
      sub_080347BC(M2C_FIELD(arg0, s32 *, 0), 1, 2);
      sub_080347BC(M2C_FIELD(arg0, s32 *, 4), 1, 1);
      M2C_FIELD(arg0, s32 *, 0x80) += 1;
    }
      break;

    case 1:
      if (sub_08034824(M2C_FIELD(arg0, u8 **, 0)) != 0)
    {
      M2C_FIELD(arg0, s32 *, 0x80) += 1;
      M2C_FIELD(arg0, s32 *, 0x84) = 6;
      M2C_FIELD(arg0, s32 *, 0x88) = 0;
      sub_080347BC(M2C_FIELD(arg0, s32 *, 0), 0, 5);
    }
      if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s8 *, 0xC) > 0)
    {
      sub_08034B2C(M2C_FIELD(arg0, u8 **, 4), M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u8 *, 0x13));
      sub_080350BC(M2C_FIELD(arg0, u8 **, 4), pos, M2C_FIELD(arg0, s32 *, 0x88));
    }
      break;

    case 2:
      if (sub_08034824(M2C_FIELD(arg0, u8 **, 0)) != 0)
    {
      M2C_FIELD(arg0, s32 *, 0x84) -= 1;
      if (M2C_FIELD(arg0, s32 *, 0x84) <= 0)
      {
        M2C_FIELD(arg0, s32 *, 0x80) += 1;
        M2C_FIELD(arg0, s32 *, 0x84) = 30;
        sub_080347BC(M2C_FIELD(arg0, s32 *, 0), 1, 4);
      }
    }
      break;

    case 3:
      M2C_FIELD(arg0, s32 *, 0x84) -= 1;
      if (M2C_FIELD(arg0, s32 *, 0x84) <= 0)
    {
      M2C_FIELD(arg0, s32 *, 0x80) += 1;
      M2C_FIELD(arg0, s32 *, 0x84) = 30;
    }
      break;

    case 4:
      M2C_FIELD(arg0, s32 *, 0x88) = 0;
      sub_080347BC(M2C_FIELD(arg0, s32 *, 0), 0, 4);
      M2C_FIELD(arg0, s32 *, 0x84) -= 1;
      if (M2C_FIELD(arg0, s32 *, 0x84) <= 0)
    {
      M2C_FIELD(arg0, s32 *, 0x80) += 1;
      sub_080347BC(M2C_FIELD(arg0, s32 *, 0), 0, 3);
      sub_080347BC(M2C_FIELD(arg0, s32 *, 4), 0, 0);
    }
      break;

    case 5:
      if (sub_08034824(M2C_FIELD(arg0, u8 **, 0)) != 0)
    {
      sub_080347BC(M2C_FIELD(arg0, s32 *, 0), 0, 0);
      M2C_FIELD(arg0, s32 *, 0x80) += 1;
      M2C_FIELD(arg0, s32 *, 0x84) = 120;
    }
      if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s8 *, 0xC) > 3)
    {
      sub_08034B2C(M2C_FIELD(arg0, u8 **, 4), M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u8 *, 0x13));
      sub_080350BC(M2C_FIELD(arg0, u8 **, 4), pos, M2C_FIELD(arg0, s32 *, 0x88));
    }
      break;

    case 6:
      M2C_FIELD(arg0, s32 *, 0x84) -= 1;
      if (M2C_FIELD(arg0, s32 *, 0x84) <= 0)
    {
      sub_080347BC(M2C_FIELD(arg0, s32 *, 0), 1, 4);
      M2C_FIELD(arg0, s32 *, 0x80) = 0;
      M2C_FIELD(arg0, s32 *, 0x84) = 120;
      M2C_FIELD(arg0, s32 *, 0x88) = 1;
    }
      break;

  }

  sub_08034B2C(M2C_FIELD(arg0, u8 **, 0), M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 *, 0x13));
  sub_080350BC(M2C_FIELD(arg0, u8 **, 0), pos, M2C_FIELD(arg0, s32 *, 0x88));
}

void sub_0801193C(u8 *arg0)
{
  u16 m[4];
  s32 c;
  u8 *p;
  sub_08034B2C(M2C_FIELD(arg0, void **, 0x34), arg0[1]);
  p = arg0 + 0x44;
  if (M2C_FIELD(p, s16 *, 0xC) <= 0)
  {
    return;
  }
  if (M2C_FIELD(p, s16 *, 0xC) != 0x100)
  {
    ((void (*)(s16, s16, void *)) sub_08006C18)(M2C_FIELD(p, s16 *, 0xC), 0x100, m);
    c = ((s32 (*)(u16, u16, u16, u16)) sub_08052C70)(m[0], m[1], m[2], m[3]);
    sub_08034868(M2C_FIELD(arg0, s32 *, 0x34), c, 0);
    sub_080357C8(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, M2C_FIELD(arg0, s8 *, 0x2F));
  }
  else
  {
    sub_080350BC(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, M2C_FIELD(arg0, s8 *, 0x2F));
  }
}

void sub_080119B0(s32 arg0, s32 arg1, s32 arg2)
{
  u8 *temp_r4;
  temp_r4 = arg1 + 0x44;
  if (!(0x60 & M2C_FIELD(temp_r4, u16 *, 2)))
  {
    sub_08024D84(arg1, arg2, 4, 1);
    M2C_FIELD(temp_r4, s8 *, 0xE) = 8;
  }
}

typedef struct { u8 pad[6]; u8 a:4; u8 b:4; } NibA_0119D8;

void *sub_080119D8(s32 arg0, s32 arg1) {
  u8 *p;
  u8 *q;
  u8 *t;
  if (sub_08025064(arg1) == 0 || (p = sub_08024654(arg1, (void *) arg0, 2)) == 0)
    return 0;
  M2C_FIELD(p, void (**)(void *), 0x3C) = sub_0801193C;
  M2C_FIELD(p, void (**)(s32, s32, s32), 0x40) = sub_080119B0;
  sub_080410D0(p, 0x18, 0x18);
  sub_080346B0(M2C_FIELD(p, void **, 0x34));
  sub_080347BC(M2C_FIELD(p, s32 *, 0x34), M2C_FIELD(p, s8 *, 0x2F), 0xB);
  M2C_FIELD(p, s32 *, 0x30) |= 0x100;
  M2C_FIELD(p, s32 *, 8) = 0x700;
  M2C_FIELD(p, s8 *, 2) = 1;
  M2C_FIELD(p, s8 *, 0x2F) = 0;
  q = p + 0x44;
  ((NibA_0119D8 *)q)->b = 4;
  ((NibA_0119D8 *)q)->a = 4;
  if (arg1 == 0x3E)
  {
    sub_08012A60(p, 0);
    sub_08012FD0(p, 0);
  }
  else
  {
    sub_08012A60(p, 1);
    sub_08012FD0(p, 1);
  }
  M2C_FIELD(q, s16 *, 0xC) = 0x100;
  sub_08024D20(p, 0x30, 0x20, 0x20, 0x20);
  t = sub_0804E2B4(0, M2C_FIELD(p, u8 *, 1));
  M2C_FIELD(M2C_FIELD(p, void **, 0x38), u16 *, 2) = M2C_FIELD(t, u16 *, 0x16);
  M2C_FIELD(M2C_FIELD(p, void **, 0x38), u16 *, 0) = M2C_FIELD(t, u16 *, 0x16);
  if (sub_08025044() != 0)
    sub_08024164(p, 0x78);
  sub_08024FF0(p, 0);
  sub_08024034();
  return p;
}

s32 Entity3E_Spawn(struct Entity *self)
{
  return (s32) sub_080119D8(self, 0x3E);
}
