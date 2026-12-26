#include "global.h"

void sub_08042530(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x44) = 1;
  M2C_FIELD(arg0, s32 *, 0x48) = 0;
  sub_08041DEC();
  sub_08041DBC();
  sub_08042090(gUnk_03003670.unk_160, 0, 2);
  sub_08042068(0x3D, 0);
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  if (((s32) M2C_FIELD(arg0, s8 *, 0x2F)) <= 5)
  {
    m4aSongNumStart(0x12);
  }
  else
  {
    m4aSongNumStart(0x19);
  }
  sub_08056EF8(0x12000, 0xF);
}

void sub_08042594(u8 *arg0)
{
  s32 v0;
  if (1 & M2C_FIELD((u8 *) (&gUnk_03005F60), u16 *, 0xA))
  {
    v0 = sub_08042068(0x3E, 0);
    sub_08042078(0x40, sub_08042078(0x3F, sub_08042090(M2C_FIELD(arg0, s32 *, 0x50), v0, 0), 0), 0);
    sub_08041E94(2, sub_08041E94(1, 3, 1, 1) + 3, 1, 1);
    M2C_FIELD(arg0, s8 *, 0x2D) = 1;
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  }
}

struct K6_0425FC { u8 p[8]; volatile u16 k, n; };

void sub_080425FC(u8 *arg0)
{
  s32 t;
  M2C_FIELD(arg0, s32 *, 0x48)++;
  if ((*((struct K6_0425FC *) (&gUnk_03005F60))).n & 0x20)
  {
    m4aSongNumStart(120);
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
  }
  else
  {
    if ((*((struct K6_0425FC *) (&gUnk_03005F60))).n & 0x10)
    {
      m4aSongNumStart(120);
      M2C_FIELD(arg0, s32 *, 0x44) = 1;
    }
  }
  t = (*((struct K6_0425FC *) (&gUnk_03005F60))).n & 1;
  if (t)
  {
    if (M2C_FIELD(arg0, s32 *, 0x44) == 0)
    {
      if (sub_0804EE7C(-M2C_FIELD(arg0, s32 *, 0x50)) > 0)
      {
        m4aSongNumStart(124);
        arg0[2] = 10;
      }
      else
      {
        m4aSongNumStart(121);
        arg0[2]++;
      }
    }
    else
    {
      m4aSongNumStart(0x26F);
      arg0[2] = 21;
    }
    arg0[0x2D] = 0;
  }
  else
  {
    if ((*((struct K6_0425FC *) (&gUnk_03005F60))).n & 2)
    {
      m4aSongNumStart(0x26F);
      arg0[2] = 21;
      arg0[0x2D] = t;
    }
  }
}

void sub_080426A8(u8 *arg0)
{
  s32 temp_r0;
  s32 var_r4;
  temp_r0 = ((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f;
  if ((((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f--) == 0)
  {
    m4aSongNumStart(0x5F);
    var_r4 = 0;
    do
    {
      sub_0803E1AC(var_r4, 0x3E8);
      sub_0803F800(var_r4, -0x20000000);
      var_r4 += 1;
    }
    while (var_r4 <= 2);
    sub_08041DBC();
    sub_08042090(gUnk_03003670.unk_160, 0, 2);
    sub_08042068(0x41, 0);
    sub_08042068(0x42, 1);
    ((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f = 0x40;
    ((struct { u8 pad[2]; u8 f; } *) (arg0))->f += 1;
  }
}

void sub_08042714(s32 arg0)
{
  s32 a;
  s32 b;
  s32 r;
  s32 v;
  s32 x;
  s32 y;
  u8 *p;
  u8 *q;
  u8 *new_var;
  u8 *n2;
  u32 n;
  s8 *c = ((s8 *) arg0) + 0x2F;
  a = (*c) - 1;
  b = (*(--c)) - 1;
  x = a * 48;
  y = b * 16;
  p = y + (x + gUnk_08069DA4);
  q = (new_var = x + (8 + gUnk_08069DA4));
  q += y;
  if (M2C_FIELD((u8 *) (&gUnk_03005F60), u16 *, 10) & 1)
  {
    m4aSongNumStart(121);
    n = sub_08054DF8() % 1000;
    if (n < 500)
    {
      if (n < 50)
      {
        r = sub_08055668(q);
        M2C_FIELD(arg0, u8 **, 0x48) = sub_08059518(q);
      }
      else
      {
        r = sub_08055668(p);
        M2C_FIELD(arg0, u8 **, 0x48) = sub_08059518(p);
      }
      if (r == 1)
      {
        m4aSongNumStart(94);
        M2C_FIELD(arg0, u8 *, 2) = 8;
      }
      else
      {
        M2C_FIELD(arg0, u8 *, 2) = 21;
      }
    }
    else
    {
      M2C_FIELD(arg0, u8 *, 2) = 21;
    }
  }
}

void sub_080427A8(void *arg0)
{
  s32 v;
  s32 i;
  s32 a;
  s32 b;
  s32 c;
  sub_08041DBC();
  sub_08042090(gUnk_03003670.unk_160, 0, 2);
  i = M2C_FIELD(arg0, s8 *, 0x2F) - 1;
  a = (i * 3) + 69;
  b = (i * 3) + 70;
  c = (i * 3) + 71;
  switch (i)
  {
    case 1:
      v = sub_08042068(a, 0);
      sub_08042078(b, sub_08042084(M2C_FIELD(arg0, s32 *, 0x48), v, 0), 0);
      sub_08042068(c, 1);
      break;

    default:

    case 0:
      sub_08042068(a, 0);
      sub_08042078(b, sub_08042084(M2C_FIELD(arg0, s32 *, 0x48), 0, 1), 1);
      break;

    case 2:
      sub_08042068(a, 0);
      sub_08042078(b, sub_08042084(M2C_FIELD(arg0, s32 *, 0x48), 0, 1), 1);
      break;

    case 3:
      v = sub_08042068(a, 0);
      sub_08042078(b, sub_08042084(M2C_FIELD(arg0, s32 *, 0x48), v, 0), 0);
      sub_08042068(c, 1);
      break;

    case 4:
      v = sub_08042068(a, 0);
      sub_08042078(b, sub_08042084(M2C_FIELD(arg0, s32 *, 0x48), v, 0), 0);
      sub_08042068(c, 1);
      break;

    case 5:
      sub_08042078(a, sub_08042084(M2C_FIELD(arg0, s32 *, 0x48), 0, 0), 0);
      sub_08042068(b, 1);
      break;

    case 6:
      v = sub_08042068(a, 0);
      sub_08042078(b, sub_08042084(M2C_FIELD(arg0, s32 *, 0x48), v, 0), 0);
      sub_08042068(c, 1);
      break;

  }

  M2C_FIELD(arg0, u8 *, 2)++;
}

void sub_080428DC(u8 *arg0)
{
  if (1 & M2C_FIELD((u8 *) (&gUnk_03005F60), u16 *, 0xA))
  {
    m4aSongNumStart(0x79);
    M2C_FIELD(arg0, s8 *, 2) = 0x15;
  }
}

void sub_08042900(u8 *arg0)
{
  sub_08041DBC();
  sub_08042090(gUnk_03003670.unk_160, 0, 2);
  sub_08042068(0x43, 0);
  sub_08042068(0x44, 1);
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void sub_0804293C(u8 *arg0)
{
  if (1 & M2C_FIELD((u8 *) (&gUnk_03005F60), u16 *, 0xA))
  {
    m4aSongNumStart(0x79);
    M2C_FIELD(arg0, s8 *, 2) = 0x15;
  }
}

void sub_08042960(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x44) = 0;
  M2C_FIELD(arg0, s32 *, 0x48) = 0;
  sub_08041DEC();
  sub_08041DBC();
  sub_08042068(0x39, 0);
  sub_08042068(0x3A, 1);
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  m4aSongNumStart(0x12);
}

void sub_08042994(u8 *arg0)
{
  if (1 & M2C_FIELD((u8 *) (&gUnk_03005F60), u16 *, 0xA))
  {
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  }
}

void sub_080429B4(void)
{
  gUnk_03003670.unk_D6 = 0x12;
  gUnk_03003670.unk_107 = 1;
  gUnk_03003670.unk_00 = 0x16;
  gUnk_03003670.unk_01 = 0;
}

void sub_080429D4(u8 *arg0)
{
  gUnk_03003670.unk_03 = 0;
  sub_08041DEC();
  sub_08041DBC();
  M2C_FIELD(arg0, s32 *, 0x44) = 0x3C;
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void sub_080429FC(u8 *arg0)
{
  s32 temp_r0;
  s32 var_r4;
  temp_r0 = ((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f;
  if ((((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f--) == 0)
  {
    m4aSongNumStart(0x5F);
    var_r4 = 0;
    do
    {
      sub_0803E1AC(var_r4, 0x3E8);
      sub_0803F800(var_r4, -0x20000000);
      var_r4 += 1;
    }
    while (var_r4 <= 2);
    sub_08042068(0x3B, 0);
    sub_08042068(0x3C, 1);
    ((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f = 0x40;
    ((struct { u8 pad[2]; u8 f; } *) (arg0))->f += 1;
  }
}

void sub_08042A50(u8 *arg0)
{
  if (1 & M2C_FIELD((u8 *) (&gUnk_03005F60), u16 *, 0xA))
  {
    M2C_FIELD(arg0, s8 *, 2) = 0x15;
  }
}

void sub_08042A6C(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x44) = 0x40;
  sub_080550D8(0x04000054, 0U);
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  sub_080550D8(0x04000040, 0xF0U);
  sub_080550D8(0x04000044, 0xA0U);
  sub_080550D8(0x04000048, 0x3FU);
  sub_080550D8(0x04000050, 0xFFU);
}

void sub_08042ABC(u8 *arg0)
{
  s32 v3;
  u8 *v2;
  s32 v1;
  s32 temp_r0;
  v1 = 0x10 - (((s32) ((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f) >> 2);
  sub_080550D8(0x04000054, (u16) v1);
  temp_r0 = ((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f;
  if ((((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f--) != 0)
  {
    return;
  }
  sub_08041DBC();
  v2 = arg0;
  ((struct { u8 pad[0x44]; s32 f; } *) (v2))->f = 0x3C;
  v3 = 1;
  ((struct { u8 pad[2]; u8 f; } *) (arg0))->f = (u8) (v3 + ((struct { u8 pad[2]; u8 f; } *) (arg0))->f);
}

void sub_08042AF8(u8 *arg0)
{
  s32 t = M2C_FIELD(arg0, s32 *, 0x44);
  sub_080550D8(0x4000054, t >> 2);
  t = M2C_FIELD(arg0, s32 *, 0x44)--;
  if (t == 0)
  {
    arg0[2]++;
  }
}

void sub_08042B24(u8 *arg0)
{
  sub_0804488C(4, 1, 2);
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void sub_08042B40(void)
{
}

void sub_08042B44(u8 *arg0)
{
  gUnk_08251AF4[M2C_FIELD(arg0, u8 *, 2)](arg0);
}

typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; u8 p30[0xC]; u16 f3C; u8 f3E; s32 f40, f44; } St_042B5C;
typedef struct Ent_s042B5C { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_042B5C *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_042B5C;
typedef struct { volatile u16 a; volatile u16 b; u16 c, d; } Key_042B5C;
typedef struct { u16 f0; s16 f2, f4, f6; u8 f8, f9, fA, fB; u8 pC[4]; } MapObj_042B5C;
typedef struct { u8 p0[0x10]; s16 f10; volatile s16 f12; u8 p14[2]; u16 n; s32 f18; s32 off; } Map_042B5C;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_042B5C *map; u8 pC4[4]; void *fC8; s8 fCC, fCD, fCE, fCF; u8 pD0[2]; u16 fD2; u8 fD4, fD5; u8 pD6[0xE]; s16 fE4; u8 pE6[0xC]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[3]; u8 f103, f104; u8 p105[0x18]; u8 f11D; u8 f11E; u8 p11F[3]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_042B5C *pl; u8 p138[8]; Key_042B5C k[3]; s32 f158; u8 p15C[0xC]; u8 f168, f169, p16A[2]; u32 f16C; u8 p170[0x26]; u8 f196, f197; void *f198; } Game_042B5C;
typedef struct { s32 x, y, z; } V3_042B5C;
typedef struct { s8 f0, f1; u16 f2, f4, f6; u8 f8, f9; u16 fA; s32 fC; } Part_042B5C;
typedef struct { u8 p0[2]; s16 f2; s32 f4; } Anim_042B5C;
typedef struct { u8 p0[3]; s8 f3; s32 f4; } Frame_042B5C;
typedef struct { u8 p0[6]; s16 f6; s32 f8, fC, f10; } SprHd_042B5C;
typedef struct { SprHd_042B5C *f0; Anim_042B5C *f4; Frame_042B5C *f8; s8 fC, fD, fE, fF, f10; u8 f11, p12[2]; u16 f14; u8 f16, f17; s8 f18; } Sprite_042B5C;

void sub_08042B5C(void *arg0) {
        u8 *s = M2C_FIELD(arg0, u8 * *, 0x38);
    V3_042B5C v[3];
    s32 x = 120;
    s32 n = M2C_FIELD(s, s16 *, 0);
    if (M2C_FIELD(s, s32 *, 0x20) != 1) return;
    if (n == 1) {
        v[0].x = x << 8; v[0].y = 0; v[0].z = 0x7D00;
        sub_08035B0C(M2C_FIELD(arg0, u8 * *, 0x34), (u8 *)&v[0], 1);
    } else if (n == 2) {
        v[0].x = x << 8; v[0].y = 0; v[0].z = 0x7500;
        v[1].x = x << 8; v[1].y = 0; v[1].z = 0x8500;
        if (M2C_FIELD(s, s32 *, 0x24) == 0) sub_08035B0C(M2C_FIELD(arg0, u8 * *, 0x34), (u8 *)&v[0], 1);
        else sub_08035B0C(M2C_FIELD(arg0, u8 * *, 0x34), (u8 *)&v[0], 0);
        if (M2C_FIELD(s, s32 *, 0x34) & 2) {
            if (M2C_FIELD(s, s32 *, 0x24) == 1) sub_08035B0C(M2C_FIELD(s, u8 * *, 0x2C), (u8 *)&v[1], 3);
            else sub_08035B0C(M2C_FIELD(s, u8 * *, 0x2C), (u8 *)&v[1], 2);
        } else {
            if (M2C_FIELD(s, s32 *, 0x24) == 1) sub_08035B0C(M2C_FIELD(s, u8 * *, 0x2C), (u8 *)&v[1], 5);
            else sub_08035B0C(M2C_FIELD(s, u8 * *, 0x2C), (u8 *)&v[1], 4);
        }
    } else if (n == 3) {
        v[0].x = x << 8; v[0].y = 0; v[0].z = 0x6D00;
        v[1].x = x << 8; v[1].y = 0; v[1].z = 0x7D00;
        v[2].x = x << 8; v[2].y = 0; v[2].z = 0x8D00;
        if (M2C_FIELD(s, s32 *, 0x24) == 0) sub_08035B0C(M2C_FIELD(arg0, u8 * *, 0x34), (u8 *)&v[0], 1);
        else sub_08035B0C(M2C_FIELD(arg0, u8 * *, 0x34), (u8 *)&v[0], 0);
        if (M2C_FIELD(s, s32 *, 0x24) == 1) sub_08035B0C(M2C_FIELD(s, u8 * *, 0x2C), (u8 *)&v[1], 3);
        else sub_08035B0C(M2C_FIELD(s, u8 * *, 0x2C), (u8 *)&v[1], 2);
        if (M2C_FIELD(s, s32 *, 0x24) == 2) sub_08035B0C(M2C_FIELD(s, u8 * *, 0x30), (u8 *)&v[2], 5);
        else sub_08035B0C(M2C_FIELD(s, u8 * *, 0x30), (u8 *)&v[2], 4);
    }
}

void *sub_08042C8C(s32 arg0)
{
  s32 i;
  u8 *p;
  u8 *s;
  u8 *f;
  p = sub_08053034();
  if (p == 0)
  {
    return 0;
  }
  sub_08052FE0((s32) p);
  M2C_FIELD(p, u8 *, 0) = 15;
  M2C_FIELD(p, u8 *, 1) = 2;
  M2C_FIELD(p, u8 *, 2) = 0;
  M2C_FIELD(p, void (**)(void *), 0x3C) = sub_08042B5C;
  s = (M2C_FIELD(p, u8 **, 0x38) = sub_08052684());
  M2C_FIELD(p, u8 **, 0x34) = sub_08034460();
  f = sub_080343D0(0x2F);
  sub_08034CF0(M2C_FIELD(p, u8 **, 0x34), (s32) f);
  sub_080347BC(M2C_FIELD(p, s32 *, 0x34), 0, 0);
  sub_08034CF0(M2C_FIELD(s, u8 **, 0x2C) = sub_08034460(), (s32) f);
  sub_080347BC(M2C_FIELD(s, s32 *, 0x2C), 0, 0);
  sub_08034CF0(M2C_FIELD(s, u8 **, 0x30) = sub_08034460(), (s32) f);
  sub_080347BC(M2C_FIELD(s, s32 *, 0x30), 0, 0);
  M2C_FIELD(p, s32 *, 0x48) = 0xD600;
  M2C_FIELD(p, s32 *, 0x4C) = 4;
  M2C_FIELD(p, u8 **, 0x50) = sub_080343D0(0x18);
  M2C_FIELD(p, s32 *, 0x44) = 0;
  M2C_FIELD(p, s32 *, 0x30) |= 0x100000;
  M2C_FIELD(s, s32 *, 0x20) = 0;
  M2C_FIELD(s, s32 *, 0x28) = 0xA14;
  M2C_FIELD(s, s32 *, 0x34) = 1;
  if (sub_08056944() == 0)
  {
    M2C_FIELD(s, s32 *, 0x24) = 0;
  }
  else
  {
    M2C_FIELD(s, s32 *, 0x24) = 1;
    M2C_FIELD(s, s32 *, 0x34) |= 2;
    sub_08056DC8();
    if (sub_080544B8() == 1)
    {
      M2C_FIELD(s, s32 *, 0x34) |= 4;
    }
  }
  M2C_FIELD(s, u16 *, 0) = 0;
  for (i = 0; i <= 2; i++)
  {
    if ((M2C_FIELD(s, s32 *, 0x34) >> i) & 1)
    {
      M2C_FIELD(s, u16 *, 0)++;
    }
  }

  gUnk_03003670.unk_158 = 0;
  gUnk_03003670.unk_160 = 0;
  return p;
}

u16 sub_08042DB0(u8 *arg0)
{
  s32 temp_r5;
  u16 temp_r7;
  u8 *temp_r4;
  temp_r7 = sub_080550FC(0x04000016);
  if (!(7 & temp_r7))
  {
    temp_r4 = sub_08034400(M2C_FIELD(arg0, void **, 0x50), M2C_FIELD(arg0, s32 *, 0x4C));
    M2C_FIELD(arg0, s32 *, 0x4C) = M2C_FIELD(arg0, s32 *, 0x4C) + 1;
    temp_r5 = sub_0804E56C(temp_r4);
    sub_08052E50(sub_0804E57C(temp_r4), temp_r5, M2C_FIELD(arg0, s32 *, 0x48));
    M2C_FIELD(arg0, s32 *, 0x48) = M2C_FIELD(arg0, s32 *, 0x48) + 0xFFFFF880;
  }
  temp_r7 = temp_r7 - 1;
  sub_080550D8(0x04000016, temp_r7);
  return temp_r7;
}

void sub_08042E1C(u8 *arg0)
{
  s32 v0;
  v0 = sub_080550FC(0x04000000);
  sub_080550D8(0x04000000, v0 | 0x200);
  sub_080550D8(0x04000050, 0x3F7FU);
  M2C_FIELD(arg0, s32 *, 0x44) = 0x40;
  sub_080550D8(0x04000052, 0x1000U);
  M2C_FIELD(arg0, u8 *, 2) += 1;
}

void sub_08042E6C(u8 *arg0)
{
  s32 t = M2C_FIELD(arg0, s32 *, 0x44);
  if (t != 0)
  {
    t = (t >> 2) & 0xFF;
    sub_080550D8(0x4000052, (t << 8) | (16 - t));
    M2C_FIELD(arg0, s32 *, 0x44)--;
  }
  else
  {
    M2C_FIELD(arg0, s32 *, 0x44) = 20;
    arg0[2]++;
  }
}

void sub_08042EAC(u8 *arg0)
{
  s32 t = M2C_FIELD(arg0, s32 *, 0x44)--;
  if (t == 0)
  {
    sub_080550D8(0x4000050, 0x3F44);
    sub_080550D8(0x4000052, 16);
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    arg0[2]++;
  }
}

void sub_08042EE8(u8 *arg0)
{
  s32 temp_r0;
  sub_080550D8(0x04000016, (u16) (((u32) ((sub_080550FC(0x04000016) << 0x10) + 0xFFFF0000)) >> 0x10));
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) + 1;
  M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
  if (temp_r0 == 4)
  {
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  }
}

void sub_08042F24(u8 *arg0)
{
  s32 v1;
  s32 v0;
  u16 temp_r0;
  v1 = 0xA0;
  temp_r0 = sub_08042DB0(arg0);
  M2C_FIELD(arg0, s32 *, 0x44) += 1;
  if (temp_r0 == v1)
  {
    v0 = sub_080550FC(0x04000000);
    sub_080550D8(0x04000000, v0 | 0x400);
    M2C_FIELD(arg0, s32 *, 0x44) = 0x40;
    sub_080550D8(0x04000052, 0x1000U);
    M2C_FIELD(arg0, u8 *, 2) += 1;
  }
}

void sub_08042F78(u8 *arg0)
{
  s32 r = sub_08042DB0(arg0);
  s32 v = M2C_FIELD(arg0, s32 *, 0x44);
  s32 i;
  if (v != 0)
  {
    v >>= 2;
    v &= 0xFF;
    sub_080550D8(0x04000052, (v << 8) | (16 - v));
    M2C_FIELD(arg0, s32 *, 0x44)--;
  }
  if (r == 0x60)
  {
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 1;
    sub_080550D8(0x04000052, 16);
    for (i = 0; i < 50; i++)
    {
      sub_0804366C(1);
    }

    arg0[2]++;
    m4aSongNumStart(0x87);
  }
}

void sub_08042FE0(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x44) += M2C_FIELD(arg0, s32 *, 0x48);
  if (M2C_FIELD(arg0, s32 *, 0x44) != 0)
  {
    s32 v;
    if (M2C_FIELD(arg0, s32 *, 0x44) == 16)
    {
      M2C_FIELD(arg0, s32 *, 0x48) = -1;
    }
    v = M2C_FIELD(arg0, s32 *, 0x44);
    v &= 0xFF;
    sub_080550D8(0x04000052, (v << 8) | 16);
  }
  else
  {
    u16 r = sub_080550FC(0x04000000);
    sub_080550D8(0x04000000, r | 0x100);
    sub_080550D8(0x04000052, 16);
    M2C_FIELD(arg0, s32 *, 0x44) = 120;
    arg0[2]++;
  }
}

void sub_08043050(u8 *arg0)
{
  s32 temp_r0;
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x44);
  if (temp_r0 != 0)
  {
    M2C_FIELD(arg0, s32 *, 0x44) = (s32) (temp_r0 - 1);
    return;
  }
  M2C_FIELD(arg0, s32 *, 0x44) = 0x3C;
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void sub_08043070(u8 *arg0)
{
  if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x28) == 0)
  {
    sub_0804ED88(4U, 0xC);
    M2C_FIELD(arg0, s32 *, 0x44) = 0x12C;
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  }
}

void sub_08043098(u8 *arg0)
{
  s32 temp_r0;
  temp_r0 = ((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f;
  if ((((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f--) == 0)
  {
    ((struct { u8 pad[2]; u8 f; } *) (arg0))->f += 1;
  }
}

void sub_080430B4(void)
{
  sub_0804F5F8();
}

void sub_080430C0(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x44) = 0x40;
  sub_080550D8(0x04000054, 0U);
  sub_080550D8(0x04000050, 0xFFU);
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void sub_080430EC(u8 *arg0)
{
  s32 v0;
  u8 *priv0;
  s32 temp_r1;
  priv0 = arg0 + 0x44;
  v0 = 0x10 - (M2C_FIELD(priv0, s32 *, 0x0) >> 2);
  sub_080550D8(0x04000054, (u16) v0);
  if (M2C_FIELD(priv0, s32 *, 0x0) == 4)
  {
    sub_0804EE18(-0x7ffff801);
  }
  if ((temp_r1 = M2C_FIELD(arg0 + 0x44, s32 *, 0x0)) == 2)
  {
    gUnk_03003670.unk_121 = (s8) temp_r1;
  }
  M2C_FIELD(priv0, s32 *, 0x0) = temp_r1 - 1U;
  if (0 == temp_r1)
  {
    M2C_FIELD(priv0, s32 *, 0x0) = 0x3C;
    M2C_FIELD(arg0, u8 *, 2) += 1;
  }
}

INCLUDE_ASM("asm/nonmatchings/code_08042530", sub_08043144);

void sub_08043244(void)
{
}

struct K6_043248 { u8 p[8]; volatile u16 k, n, r; };

void sub_08043248(u8 *arg0)
{
  u8 *s;
  u16 a;
  u16 r;
  s32 n;
  s32 t;
  if (arg0[2] > 10)
  {
    return;
  }
  s = M2C_FIELD(arg0, u8 **, 0x38);
  (*((struct K6_043248 *) (&gUnk_03005F60))).k;
  a = (*((struct K6_043248 *) (&gUnk_03005F60))).n;
  r = (*((struct K6_043248 *) (&gUnk_03005F60))).r;
  if (M2C_FIELD(s, s32 *, 0x20) == 0)
  {
    if (a & 11)
    {
      m4aSongNumStart(121);
      M2C_FIELD(s, s32 *, 0x20) = 1;
    }
    return;
  }
  n = M2C_FIELD(s, s16 *, 0);
  if (r & 0x40)
  {
    if ((--M2C_FIELD(s, s32 *, 0x24)) < 0)
    {
      M2C_FIELD(s, s32 *, 0x24) = 0;
    }
    else
    {
      m4aSongNumStart(120);
    }
  }
  else
  {
    if (r & 0x80)
    {
      if ((++M2C_FIELD(s, s32 *, 0x24)) > (n - 1))
      {
        M2C_FIELD(s, s32 *, 0x24) = n - 1;
      }
      else
      {
        m4aSongNumStart(120);
      }
    }
    else
    {
      t = (*((struct K6_043248 *) (&gUnk_03005F60))).n & 9;
      if (t)
      {
        sub_0804ED88(4, 2);
        arg0[2] = 11;
        switch ((u32) gUnk_03003670.unk_158)
        {
          case 0:
            sub_0803DB80(0, 16);
            break;

          case 1:
            if (gUnk_03003670.unk_160 == 3)
          {
            sub_0803DB80(1, 16);
          }
          else
          {
            sub_0803DB80(0, 16);
          }
            break;

          case 2:
            if (gUnk_03003670.unk_160 == 3)
          {
            sub_0803DB80(2, 16);
          }
          else
          {
            sub_0803DB80(0, 16);
          }
            break;

        }

      }
      else
      {
        if ((*((struct K6_043248 *) (&gUnk_03005F60))).n & 2)
        {
          m4aSongNumStart(0x26F);
          M2C_FIELD(s, s32 *, 0x20) = t;
        }
      }
    }
  }
}

void sub_08043338(u8 *arg0)
{
  s32 temp_r0;
  s32 temp_r0_2;
  s32 temp_r0_3;
  u16 temp_r2;
  u8 *temp_r1;
  temp_r1 = M2C_FIELD(arg0, void **, 0x38);
  temp_r0 = M2C_FIELD(temp_r1, s32 *, 0x28);
  if (temp_r0 != 0)
  {
    M2C_FIELD(temp_r1, s32 *, 0x28) = (s32) (temp_r0 - 1);
  }
  temp_r2 = 0x200 & gUnk_03005F60.unk_0A;
  if (temp_r2 != 0)
  {
    if (gUnk_03003670.unk_158 != 1)
    {
      gUnk_03003670.unk_158 = 1;
      gUnk_03003670.unk_160 = 1;
    }
    else
    {
      temp_r0_2 = gUnk_03003670.unk_160 + 1;
      gUnk_03003670.unk_160 = temp_r0_2;
      if (temp_r0_2 > 3)
      {
        gUnk_03003670.unk_158 = 0;
        gUnk_03003670.unk_160 = 0;
      }
    }
  }
  else
  {
    if (0x100 & gUnk_03005F60.unk_0A)
    {
      if (gUnk_03003670.unk_158 != 2)
      {
        gUnk_03003670.unk_158 = 2;
        gUnk_03003670.unk_160 = 1;
      }
      else
      {
        temp_r0_3 = gUnk_03003670.unk_160 + 1;
        gUnk_03003670.unk_160 = temp_r0_3;
        if (temp_r0_3 > 3)
        {
          gUnk_03003670.unk_158 = (s32) temp_r2;
          gUnk_03003670.unk_160 = (s32) temp_r2;
        }
      }
    }
  }
  gUnk_08251B50[M2C_FIELD(arg0, u8 *, 2)](arg0);
  sub_08043248(arg0);
}

void sub_080433FC(u8 *arg0)
{
  s32 temp_r5;
  temp_r5 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), void **, 0x38), s32 *, 0x20);
  if (temp_r5 == 0)
  {
    sub_08052A88(M2C_FIELD(arg0, s32 *, 0x50), (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2D)), ((s32) M2C_FIELD(arg0, s32 *, 4)) >> 8, ((s32) M2C_FIELD(arg0, s32 *, 8)) >> 8, 0x40000000, temp_r5);
  }
}

void sub_08043434(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
  s32 z;
  u8 *p = sub_08053034();
  if (p)
  {
    sub_08052FE0((s32) p);
    z = 0;
    p[0] = 15;
    p[1] = 3;
    M2C_FIELD(p, s32 *, 0x3C) = z;
    p[2] = z;
    M2C_FIELD(p, s32 *, 4) = arg1 << 8;
    M2C_FIELD(p, s32 *, 8) = arg2 << 8;
    M2C_FIELD(p, s32 *, 0x44) = z;
    p[0x2D] = arg3;
    switch (arg0)
    {
      case 'P':
        M2C_FIELD(p, s32 *, 0x50) = 0x100;
        break;

      case 'R':
        M2C_FIELD(p, s32 *, 0x50) = 0x104;
        break;

      case 'E':
        M2C_FIELD(p, s32 *, 0x50) = 0x108;
        break;

      case 'S':
        M2C_FIELD(p, s32 *, 0x50) = 0x10C;
        break;

      case 'T':
        M2C_FIELD(p, s32 *, 0x50) = 0x110;
        break;

      case 'A':
        M2C_FIELD(p, s32 *, 0x50) = 0x114;
        break;

      case 'B':
        M2C_FIELD(p, s32 *, 0x50) = 0x118;
        break;

      case 'U':
        M2C_FIELD(p, s32 *, 0x50) = 0x11C;
        break;

      case 'O':
        M2C_FIELD(p, s32 *, 0x50) = 0x120;
        break;

      case 'N':
        M2C_FIELD(p, s32 *, 0x50) = 0x124;
        break;

    }

    M2C_FIELD(p, s32 *, 0x4C) = 0x120;
    M2C_FIELD(p, s32 *, 0x30) |= 0x100000;
    M2C_FIELD(p, s32 *, 0x48) = arg4;
  }
}

void sub_08043534(u8 *arg0)
{
  s32 temp_r0;
  temp_r0 = ((struct { u8 pad[0x4C]; s32 f; } *) (arg0))->f;
  if ((((struct { u8 pad[0x4C]; s32 f; } *) (arg0))->f--) == 0)
  {
    ((struct { u8 pad[0x14]; s32 f; } *) (arg0))->f = (s32) (0 - (0x60 + (0x3F & sub_08054DF8())));
    ((struct { u8 pad[0x20]; s32 f; } *) (arg0))->f = 0x10;
    ((struct { u8 pad[0x3C]; __typeof__(*(void (**)(void *))0) f; } *) (arg0))->f = sub_080433FC;
    ((struct { u8 pad[2]; u8 f; } *) (arg0))->f = (u8) (((struct { u8 pad[2]; u8 f; } *) (arg0))->f + 1);
  }
}

void sub_0804356C(u8 *arg0)
{
  s32 temp_r0;
  u8 temp_r0_2;
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) + 1;
  M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
  if (temp_r0 == 4)
  {
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    temp_r0_2 = (M2C_FIELD(arg0, u8 *, 0x2D) - 1) & 0xF;
    M2C_FIELD(arg0, u8 *, 0x2D) = temp_r0_2;
    if (temp_r0_2 == 0xF)
    {
      M2C_FIELD(arg0, u8 *, 0x2D) = 0xEU;
    }
  }
  if (((s32) M2C_FIELD(arg0, s32 *, 8)) > 0x8200)
  {
    M2C_FIELD(arg0, s32 *, 8) = 0x8200;
  }
}
