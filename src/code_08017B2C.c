#include "global.h"

s32 sub_08017B2C(u8 *arg0, s32 arg1)
{
  s32 a;
  s32 b;
  u8 *p;
  s16 *h;
  if ((M2C_FIELD(arg0, s16 **, 0x38)[1] - M2C_FIELD(arg0, s16 **, 0x38)[0]) > 0)
  {
    return 1;
  }
  b = 0;
  a = ((u16) arg1) | 0x400000;
  do
  {
    p = ((u8 *(*)(u8 *, u8 *, s32 *, s32, s32 *)) sub_08050D8C)(arg0, arg0 + 4, &a, 3, &b);
    if (p && (M2C_FIELD(p, u32 *, 0x30) & 0x800000))
    {
      h = M2C_FIELD(p, s16 **, 0x38);
      if ((h[0] > 0) && ((h[1] - h[0]) > 0))
      {
        return 1;
      }
    }
  }
  while (p);
  return 0;
}

s32 sub_08017BA4(struct Entity *self, s32 arg1)
{
  s16 h[2];
  u8 *t[2];
  s32 k;
  s32 z;
  s32 i;
  s32 j;
  s32 d;
  u8 *p;
  s16 *s;
  for (i = 0; i < 2; i++)
  {
    t[i] = 0;
    h[i] = 0;
  }

  d = M2C_FIELD(self->stats, s16 *, 2) - M2C_FIELD(self->stats, s16 *, 0);
  t[0] = self;
  h[0] = d;
  z = 0;
  k = ((u16) arg1) | 0x400000;
  do
  {
    p = sub_08050D8C((s32) self, (s32 *) (((u8 *) self) + 4), (s32) (&k), 3, (s32) (&z));
    if ((p != 0) && (M2C_FIELD(p, s32 *, 0x30) & 0x800000))
    {
      s = M2C_FIELD(p, s16 **, 0x38);
      if (s[0] > 0)
      {
        d = s[1] - s[0];
        if (d > 0)
        {
          for (i = 0; i < 2; i++)
          {
            if (h[i] < d)
            {
              for (j = 1; j > i; j--)
              {
                h[j - 1] = h[j];
                t[j - 1] = t[j];
              }

              h[i] = d;
              t[i] = p;
              break;
            }
          }

        }
      }
    }
  }
  while (p != 0);
  for (i = 0; i < 2; i++)
  {
    if (t[i] == 0)
    {
      break;
    }
    if (sub_08017964(t[i], self->type) == 0)
    {
      break;
    }
  }

  return 1;
}

s32 sub_08017CB0(u8 *arg0)
{
  if (((!(M2C_FIELD(arg0, s32 *, 0x30) & 0x800000)) || (((s32) M2C_FIELD(M2C_FIELD(arg0, s16 **, 0x38), s16 *, 0)) <= 0)) || (sub_08017964(arg0, 0xB) != 0))
  {
    return 1;
  }
  return 0;
}

s32 sub_08017CE0(u8 *arg0)
{
  if (((!(M2C_FIELD(arg0, s32 *, 0x30) & 0x800000)) || (((s32) M2C_FIELD(M2C_FIELD(arg0, s16 **, 0x38), s16 *, 0)) <= 0)) || (sub_08017964(arg0, 0xC) != 0))
  {
    return 1;
  }
  return 0;
}

s32 sub_08017D10(u8 *arg0)
{
  if (((!(M2C_FIELD(arg0, s32 *, 0x30) & 0x800000)) || (((s32) M2C_FIELD(M2C_FIELD(arg0, s16 **, 0x38), s16 *, 0)) <= 0)) || (sub_08017964(arg0, 0x41) != 0))
  {
    return 1;
  }
  return 0;
}

s32 sub_08017D40(u8 *arg0)
{
  if (((!(M2C_FIELD(arg0, s32 *, 0x30) & 0x800000)) || (((s32) M2C_FIELD(M2C_FIELD(arg0, s16 **, 0x38), s16 *, 0)) <= 0)) || (sub_08017964(arg0, 0xA8) != 0))
  {
    return 1;
  }
  return 0;
}

s32 sub_08017D70(s32 arg0)
{
  if (sub_080250F8(M2C_FIELD(arg0 + gUnk_08250A3C, u8 *, 0)) != 0)
  {
    return 1;
  }
  return 0;
}

s32 sub_08017D90(s32 arg0)
{
  s32 v0;
  v0 = ((u16) sub_080533A0(2)) & (1 << arg0);
  if (v0)
  {
    return 1;
  }
  return 0;
}

void sub_08017DB4(s32 arg0)
{
  s32 v0;
  v0 = 1 << arg0;
  sub_08053390(2, (s32) ((u16) (v0 | sub_080533A0(2))));
}

s32 sub_08017DD4(s32 arg0)
{
  s16 *t = (s16 *) ((u8 *) (&gUnk_02031440));
  u8 *p = arg0 + gUnk_08250A4C;
  s32 i = *p;
  s16 *q = &t[i];
  u32 v = *q;
  s32 j;
  i++;
  v += t[i] << 16;
  if ((v == 0) || (v > gUnk_03003070.unk_0C))
  {
    *q = gUnk_03003070.unk_0C;
    j = *p;
    j++;
    t[j] = M2C_FIELD((u8 *) (&gUnk_03003070), u16 *, 0xE);
    return 1;
  }
  return 0;
}

s32 sub_08017E28(s32 arg0)
{
  s16 *t = (s16 *) ((u8 *) (&gUnk_02031440));
  u8 *p = arg0 + gUnk_08250A4C;
  s32 i = *p;
  s32 a = t[i];
  i++;
  return a + (t[i] << 16);
}

void sub_08017E50(s32 arg0)
{
  gUnk_02031440.unk_174 = (s16) arg0;
  gUnk_02031440.unk_176 = (s16) (((u32) arg0) >> 0x10);
}

s32 sub_08017E68(void)
{
  return gUnk_02031440.unk_174 + (gUnk_02031440.unk_176 << 0x10);
}

void sub_08017E88(s32 arg0)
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

typedef struct { u8 pad[0x14]; u16 a[8][32]; u16 b[8][32]; } S17EB8_017EB8;

void sub_08017EB8(u8 *arg0)
{
  s32 i;
  s32 j;
  s32 n;
  u8 *v = (u8 *) 0x4020;
  u8 *p;
  u16 *t;
  n = 1;
  p = (u8 *) sub_0802DFF0(40, 0);
  v += sub_0804E594(p, (s32) v, 1);
  t = (u16 *) (arg0 + 0x14);
  for (i = 0; i < 8; i++)
  {
    for (j = 7; j >= 0; j--)
    {
      t[(i * 32) + j] = (n++) | 0x400;
    }

  }

  {
    volatile u32 *d = (volatile u32 *) 0x040000D4;
    d[0] = (u32) sub_0804E58C(p);
    d[1] = (u32) (arg0 + 0x414);
    d[2] = 0x84000008;
    d[2];
  }
  p = (u8 *) sub_0802DFF0(40, 1);
  sub_0804E594(p, (s32) v, 1);
  for (i = 0; i < 8; i++)
  {
    for (j = 7; j >= 0; j--)
    {
      ((u16 *) (arg0 + 0x214))[(i * 32) + j] = (n++) | 0x400;
    }

  }

  {
    volatile u32 *d = (volatile u32 *) 0x040000D4;
    d[0] = (u32) sub_0804E58C(p);
    d[1] = (u32) (arg0 + 0x434);
    d[2] = 0x84000008;
    d[2];
  }
}

void sub_08017F98(s32 arg0, s32 arg1)
{
  s32 var_r4;
  s32 var_r5;
  var_r4 = 0;
  var_r5 = 7;
  do
  {
    sub_08052E50(arg0 + var_r4, 0x10, var_r4 + 0x7800);
    var_r5 -= 1;
    var_r4 += 0x40;
  }
  while (var_r5 >= 0);
  sub_08054FA8(0, 0, (u16 *) arg1);
  sub_08054F94(0, 0x3FBE);
}

void sub_08017FD4(u8 *arg0, u32 arg1)
{
  u8 *v2;
  s32 v1;
  s32 v0;
  if (7U >= arg1)
  {
    v2 = gUnk_08250A2C;
    v0 = 0x40000000;
    arg1 = 2 * M2C_FIELD(0xb + arg0, s8 *, 0x0);
    v1 = 1;
    sub_0802DFAC(sub_0802DFF0(M2C_FIELD(v2 + arg1, u8 *, 0), M2C_FIELD((v2 + v1) + arg1, u8 *, 0)), 0x3080, 0xD, 0);
    sub_08052A88(0x184, 0xD, 0xA8, 0x10, -v0, 3);
  }
  else
  {
  }
}

void sub_08018020(u8 *arg0)
{
  struct S
  {
    u8 pad[0x45F];
    u8 n;
    u8 cur;
    u8 pad2[7];
    u8 id[8];
    u8 fl[8];
  } *p = (struct S *) arg0;
  s32 i;
  s32 n;
  s32 x;
  p->n = 0;
  p->cur = 0;
  p->pad[0xB] = 0xFF;
  n = 0;
  i = 0;
  for (; i < 8; i++)
  {
    if (sub_08017D70(i))
    {
      p->id[n] = i;
      if (sub_08017D90(i))
      {
        p->fl[n] = 1;
      }
      else
      {
        p->fl[n] = 0;
      }
      n++;
    }
  }

  p->n = n;
}

typedef struct { u8 pad[0x468]; u8 a[8]; u8 b[8]; } S18080_018080;

void sub_08018080(u8 *arg0) {
  u16 buf[8];
  s32 v = 0x1C8;
  u8 *t = sub_08006538(M2C_FIELD(arg0, u8 **, 4), 0xF);
  s32 i;
  s32 k;
  for (i = 0; i < M2C_FIELD(arg0, s8 *, 0x45F) && i < 4; i++)
  {
    k = i + M2C_FIELD(arg0, s8 *, 0x460);
    sub_08025790((u16 *) t, buf, ((S18080_018080 *) arg0)->a[k]);
    v += sub_0802569C(buf, 0x58, i * 16 + 16, v, 9, 3);
    if (((S18080_018080 *) arg0)->b[k] != 0)
      sub_08052A88(0x1C4, 0xE, 0x90, i * 16 + 16, 0x40000000, 2);
  }
}

s32 sub_08018130(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3)
{
  if (0x5443 != M2C_FIELD(arg0, u16 *, 0))
  {
    sub_0804E428((u32 *) arg0, arg1);
  }
  else
  {
    arg1 = arg0;
  }
  ((s32 (*)(void *, s32, s32, s32)) sub_0804E97C)(arg1, arg3, 1, 1);
  return ((s32 (*)(void *, s32, s32)) sub_0804E5EC)(arg1, arg2, 1);
}

void sub_08018170(u8 *arg0)
{
  sub_08052A88(0xC0, 0xA, 0x50, ((M2C_FIELD(arg0, s8 *, 0xA) - ((s8) M2C_FIELD(arg0, u8 *, 0x460))) * 0x10) + 0x14, 0, 0);
}

void sub_080181A0(u8 *arg0)
{
  if (M2C_FIELD(arg0, s8 *, 0x45F) > 3)
  {
    if (M2C_FIELD(arg0, s8 *, 0x460) != 0)
    {
      sub_08026130(0x80, 12, 2, arg0[0x464], 0, 0x180, 12);
    }
    if ((M2C_FIELD(arg0, s8 *, 0x45F) - 4) != M2C_FIELD(arg0, s8 *, 0x460))
    {
      sub_08026130(0x80, 84, 0, arg0[0x464], 0, 0x180, 12);
    }
    if ((++arg0[0x464]) > 24)
    {
      arg0[0x464] = 0;
    }
  }
}

void sub_08018230(u32 arg0, u16 *arg1)
{
  u16 a = sub_080258FC();
  u16 b = sub_080258E8();
  u16 c = sub_08025938();
  u16 d = sub_0802594C();
  u16 e = sub_08025960();
  if (arg0 == 0)
  {
    arg1[0] = e;
    arg1[1] = e;
    arg1[2] = c;
    arg1[3] = e;
    arg1[4] = e;
    arg1[5] = d;
    arg1[6] = e;
    arg1[7] = e;
    arg1[8] = 0xFFFF;
  }
  else
  {
    if (arg0 > 0x57E3F)
    {
      sub_080257F4(99, 2, (s32) arg1);
      arg1[2] = c;
      sub_080257F4(59, 2, (s32) (arg1 + 3));
      arg1[5] = d;
      sub_080257F4(99, 2, (s32) (arg1 + 6));
    }
    else
    {
      sub_080257F4((arg0 / 3600) % 100, 2, (s32) arg1);
      arg1[2] = c;
      sub_080257F4((arg0 / 60) % 60, 2, (s32) (arg1 + 3));
      arg1[5] = d;
      sub_080257F4(((arg0 % 60) * 100) / 60, 2, (s32) (arg1 + 6));
      if (arg1[0] == a)
      {
        arg1[0] = b;
      }
      if (arg1[3] == a)
      {
        arg1[3] = b;
      }
      if (arg1[6] == a)
      {
        arg1[6] = b;
      }
    }
  }
}

void sub_08018350(u8 *arg0)
{
  s32 n = 0x206;
  u8 buf[64];
  sub_08018230(sub_08017E28(M2C_FIELD(arg0, s8 *, 0xB)), buf);
  n += sub_0802569C(sub_08006538(M2C_FIELD(arg0, void **, 4), 0x10), 0x68, 0x88, n, 9, 3);
  sub_0802569C((u16 *) buf, 0xA0, 0x88, n, 9, 3);
}

void sub_080183A0(void)
{
  sub_080550D8(0x04000008, 0x703U);
  sub_080550D8(0x0400000A, 0xF07U);
  sub_080550D8(0x0400000C, 0x170BU);
  sub_080550D8(0x0400000E, 0x1F0FU);
}

void sub_080183E8(u8 *arg0, s32 arg1, s32 arg2)
{
  u8 *temp_r5;
  temp_r5 = arg0 + 0x478;
  sub_0802EBB8(temp_r5, (s32) sub_08006538(M2C_FIELD(arg0, void **, 4), arg1));
  sub_0802EBD4(temp_r5);
  M2C_FIELD(arg0, s8 *, 0x45C) = (s8) arg2;
  M2C_FIELD(arg0, s8 *, 8) = 4;
}

void sub_0801841C(u8 *arg0, s32 arg1, s32 arg2)
{
  M2C_FIELD(arg0, s8 *, 0x45D) = 0;
  M2C_FIELD(arg0, s8 *, 0x45E) = (s8) arg1;
  M2C_FIELD(arg0, s32 *, 0x454) = arg2;
  M2C_FIELD(arg0, s8 *, 8) = 5;
}

void sub_08018448(u8 *arg0, s32 arg1, s32 arg2)
{
  u8 *temp_r5;
  temp_r5 = arg0 + 0x478;
  sub_0802EBB8(temp_r5, (s32) sub_08006538(M2C_FIELD(arg0, void **, 4), arg1));
  sub_0802EBD4(temp_r5);
  M2C_FIELD(arg0, s8 *, 0x45C) = (s8) arg2;
  M2C_FIELD(arg0, s8 *, 8) = 6;
}

void sub_0801847C(void)
{
}

typedef struct { u8 pad[0x468]; u8 l[8]; u8 m[8]; } Sv_018480;

void sub_08018480(u8 *arg0) {
  s32 n;
  s32 i;
  s32 v;
  s32 w;
  M2C_FIELD(arg0, u32 *, 0) = (u32) gUnk_02000000;
  sub_0804E428(sub_08006538(gUnk_08267940, 10), M2C_FIELD(arg0, s32 *, 0));
  M2C_FIELD(arg0, u8 **, 4) = sub_08006538(M2C_FIELD(arg0, u8 **, 0), 4);
  sub_08023144(3, 32, 31, 7, (s32) (arg0 + 0x19D4));
  n = 32;
  n += sub_08025D6C(sub_08006538(M2C_FIELD(arg0, u8 **, 0), 0), arg0 + 0x19D4, 0, 0, 4, 2, n, 0x600B800, 0);
  n += sub_08025D6C(sub_08006538(M2C_FIELD(arg0, u8 **, 0), 2), arg0 + 0x19D4, 18, 13, 5, 2, n, 0x600B800, 0);
  sub_08025D6C(sub_08006538(M2C_FIELD(arg0, u8 **, 0), 1), arg0 + 0x19D4, 0, 0, 6, 2, n, 0x600B800, 0);
  sub_08017EB8(arg0);
  sub_08017F98((s32) (arg0 + 0x14), (s32) (arg0 + 0x414));
  sub_08025FA8(1, 8, 32);
  sub_08018130(sub_08006538(M2C_FIELD(arg0, u8 **, 0), 3), arg0 + 0x19D4, 0x3880, 14);
  sub_0802CF4C(arg0 + 0x478, (s32) (arg0 + 0x4D4), 0);
  sub_08018020(arg0);
  M2C_FIELD(arg0, u16 *, 0x458) = M2C_FIELD(sub_08006538(M2C_FIELD(arg0, u8 **, 4), 14), u16 *, 0);
  if (M2C_FIELD(arg0, s8 *, 0x461) != 0)
  {
    v = sub_08017E68();
    M2C_FIELD(((u8 *) &gUnk_03003070), s32 *, 4) = v;
    M2C_FIELD(arg0, u8 *, 0xB) = v;
    M2C_FIELD(arg0, u8 *, 0x460) = v >> 8;
    w = (u32) (v << 1) >> 17;
    for (i = 0; i < M2C_FIELD(arg0, s8 *, 0x45F); i++)
    {
      if (((Sv_018480 *) arg0)->l[i] == M2C_FIELD(arg0, s8 *, 0xB))
      {
        M2C_FIELD(arg0, u8 *, 0xA) = i;
        break;
      }
    }
    if (M2C_FIELD(arg0, s8 *, 0xA) < M2C_FIELD(arg0, s8 *, 0x460))
      M2C_FIELD(arg0, u8 *, 0x460) = M2C_FIELD(arg0, u8 *, 0xA);
    if (M2C_FIELD(arg0, s8 *, 0xA) >= M2C_FIELD(arg0, s8 *, 0x460) + 4)
      M2C_FIELD(arg0, u8 *, 0x460) = M2C_FIELD(arg0, u8 *, 0xA) - 3;
    if (w != sub_080250F8(gUnk_08250A3C[M2C_FIELD(arg0, s8 *, 0xB)]))
    {
      M2C_FIELD(arg0, u8 *, 0x462) = 1;
      ((Sv_018480 *) arg0)->m[M2C_FIELD(arg0, s8 *, 0xA)] = 1;
    }
    else
      M2C_FIELD(arg0, u8 *, 0x462) = 0;
  }
  sub_080260FC(0x180, 12);
  M2C_FIELD(arg0, u8 *, 0x464) = 0;
  M2C_FIELD(arg0, u8 *, 0x465) = 0;
  sub_08025F14(0, 0, 160, 0, 240);
  sub_08025F14(1, 0, 160, 0, 240);
  sub_080550D8(0x4000048, 0x3F3F);
  sub_080550D8(0x400004A, 0x3F3F);
  M2C_FIELD(arg0, u8 *, 9) = 16;
  sub_08017E88(16);
  sub_080550D8(0x4000000, 0x5F60);
  m4aSongNumStart(22);
  M2C_FIELD(arg0, u8 *, 8) = 2;
}

void sub_08018704(u8 *arg0)
{
  if (M2C_FIELD(arg0, s8 *, 9) >= 0)
  {
    M2C_FIELD(arg0, u8 *, 9) = (u8) (M2C_FIELD(arg0, u8 *, 9) - 1);
    sub_08017E88(M2C_FIELD(arg0, s8 *, 9));
    return;
  }
  if (M2C_FIELD(arg0, s8 *, 0x461) == 0)
  {
    M2C_FIELD(arg0, s8 *, 8) = 7;
  }
  else
  {
    M2C_FIELD(arg0, s8 *, 8) = 0xE;
  }
}

void sub_08018740(u8 *arg0)
{
  s32 v0;
  s32 temp_r0;
  s32 var_r0;
  s32 var_r0_2;
  if (0x40 & M2C_FIELD((u8 *) (&gUnk_03005F60), u16 *, 0xA))
  {
    var_r0 = M2C_FIELD(arg0, u8 *, 0xA) - 1;
    goto block_4;
  }
  if (0x80 & M2C_FIELD(((u8 *) (&gUnk_03005F60)) + 0x8, u16 *, 0x2))
  {
    var_r0 = M2C_FIELD(arg0, u8 *, 0xA) + 1;
    block_4:
    M2C_FIELD(arg0, u8 *, 0xA) = var_r0;

  }
  if (2 & M2C_FIELD((u8 *) (&gUnk_03005F60), u16 *, 0xC))
  {
    M2C_FIELD(arg0, s8 *, 9) = (M2C_FIELD(arg0, s8 *, 0x463) = 0);
    M2C_FIELD(arg0, s8 *, 8) = 0x12;
  }
  temp_r0 = M2C_FIELD(arg0, s8 *, 0xA);
  v0 = temp_r0 < 0;
  if (v0)
  {
    var_r0_2 = 0;
    goto block_11;
  }
  if (temp_r0 > 7)
  {
    var_r0_2 = 7;
    block_11:
    M2C_FIELD(arg0, u8 *, 0xA) = var_r0_2;

  }
  M2C_FIELD(arg0, u8 *, 0xB) = M2C_FIELD(arg0 + 0x8, u8 *, 0x2);
}

void sub_080187A4(u8 *arg0)
{
  switch (sub_0802EC94(arg0 + 0x478))
  {
    case 1:
      sub_0802EBD4(arg0 + 0x478);
      break;

    case -1:
      arg0[8] = arg0[0x45C];
      break;

    default:
      sub_0802F024(arg0 + 0x478);
      break;

  }

}

extern volatile u16 gUnk_03005F60_0187E4[] __asm__("gUnk_03005F60");

void sub_080187E4(u8 *arg0)
{
  u8 *p;
  s32 n;
  s32 old = M2C_FIELD(arg0, s8 *, 0x45D);
  if (gUnk_03005F60_0187E4[6] & 0x40)
  {
    M2C_FIELD(arg0, u8 *, 0x45D) -= 1;
  }
  else
  {
    if (gUnk_03005F60_0187E4[6] & 0x80)
    {
      M2C_FIELD(arg0, u8 *, 0x45D) += 1;
    }
    else
    {
      if (gUnk_03005F60_0187E4[5] & 1)
      {
        M2C_FIELD(arg0, u8 *, 8) = M2C_FIELD(arg0, u8 **, 0x454)[old];
        if (M2C_FIELD(arg0, s8 *, 0x45D) == 2)
        {
          m4aSongNumStart(0x26F);
        }
        else
        {
          m4aSongNumStart(0x79);
        }
      }
      else
      {
        if (gUnk_03005F60_0187E4[5] & 2)
        {
          M2C_FIELD(arg0, u8 *, 8) = M2C_FIELD(arg0, u8 **, 0x454)[2];
          m4aSongNumStart(0x26F);
        }
      }
    }
  }
  p = sub_08006538(M2C_FIELD(arg0, u8 **, 4), M2C_FIELD(arg0, s8 *, 0x45E));
  n = sub_080255B4(p);
  if (M2C_FIELD(arg0, s8 *, 0x45D) >= n)
  {
    M2C_FIELD(arg0, u8 *, 0x45D) = n - 1;
  }
  if (M2C_FIELD(arg0, s8 *, 0x45D) < 0)
  {
    M2C_FIELD(arg0, u8 *, 0x45D) = 0;
  }
  if (old != M2C_FIELD(arg0, s8 *, 0x45D))
  {
    m4aSongNumStart(0x78);
  }
  sub_0802569C((u16 *) p, 0x20, 0x68, 0x200, 9, 1);
  sub_08015194(M2C_FIELD(arg0, s8 *, 0x45D));
}

void sub_080188EC(u8 *arg0)
{
  s32 temp_r0;
  u8 *temp_r5;
  temp_r5 = arg0 + 0x478;
  temp_r0 = sub_0802EC94(temp_r5);
  if ((temp_r0 == (-1)) || (temp_r0 == 1))
  {
    M2C_FIELD(arg0, u8 *, 8) = (u8) M2C_FIELD(arg0, u8 *, 0x45C);
    return;
  }
  sub_0802F024(temp_r5);
}

void sub_08018924(s32 arg0)
{
  sub_080183E8((void *) arg0, 0, 8);
}

void sub_08018934(u8 *arg0)
{
  M2C_FIELD(arg0, s8 *, 0xA) = 0;
  sub_0801841C(arg0, 1, (s32) gUnk_08250A54);
}

void sub_0801894C(s32 arg0)
{
  sub_080183E8((void *) arg0, 9, 8);
}

void sub_0801895C(u8 *arg0)
{
  M2C_FIELD(arg0, s8 *, 0x463) = 0;
  M2C_FIELD(arg0, s8 *, 9) = 0;
  sub_080183E8(arg0, 0xA, 0x12);
}

void sub_08018978(s32 arg0)
{
  sub_08018448((void *) arg0, 2, 0xC);
}

typedef struct { u8 pad[0x468]; u8 a[8]; } S18988_018988;
extern volatile u16 gUnk_03005F60_018988[] __asm__("gUnk_03005F60");

void sub_08018988(u8 *arg0) {
  u16 buf[8];
  s32 old = M2C_FIELD(arg0, s8 *, 0xA);
  if (gUnk_03005F60_018988[6] & 0x40)
    M2C_FIELD(arg0, u8 *, 0xA) -= 1;
  else if (gUnk_03005F60_018988[6] & 0x80)
    M2C_FIELD(arg0, u8 *, 0xA) += 1;
  if (M2C_FIELD(arg0, s8 *, 0xA) >= M2C_FIELD(arg0, s8 *, 0x45F))
    M2C_FIELD(arg0, u8 *, 0xA) = M2C_FIELD(arg0, u8 *, 0x45F) - 1;
  if (M2C_FIELD(arg0, s8 *, 0xA) < 0)
    M2C_FIELD(arg0, u8 *, 0xA) = 0;
  if (old != M2C_FIELD(arg0, s8 *, 0xA))
    m4aSongNumStart(0x78);
  if (M2C_FIELD(arg0, s8 *, 0xA) < M2C_FIELD(arg0, s8 *, 0x460))
    M2C_FIELD(arg0, u8 *, 0x460) = M2C_FIELD(arg0, u8 *, 0xA);
  if (M2C_FIELD(arg0, s8 *, 0xA) >= M2C_FIELD(arg0, s8 *, 0x460) + 4)
    M2C_FIELD(arg0, u8 *, 0x460) = M2C_FIELD(arg0, u8 *, 0xA) - 3;
  M2C_FIELD(arg0, u8 *, 0xB) = ((S18988_018988 *) arg0)->a[M2C_FIELD(arg0, s8 *, 0xA)];
  sub_08018170(arg0);
  sub_080181A0(arg0);
  sub_08018350(arg0);
  if (gUnk_03005F60_018988[5] & 1)
  {
    u8 *q;
    u8 *g = arg0 + 0x19D4;
    sub_08025790(sub_08006538(M2C_FIELD(arg0, u8 **, 4), 15), buf, M2C_FIELD(arg0, s8 *, 0xB));
    sub_08025A30(sub_08006538(M2C_FIELD(arg0, u8 **, 4), 3), M2C_FIELD(arg0, u16 *, 0x458), buf, (u16 *) g);
    q = arg0 + 0x478;
    sub_0802EBB8(q, (s32) g);
    sub_0802EBD4(q);
    M2C_FIELD(arg0, u8 *, 0x45D) = 1;
    M2C_FIELD(arg0, u8 *, 0x45C) = 13;
    M2C_FIELD(arg0, u8 *, 8) = 6;
    m4aSongNumStart(0x79);
  }
  else if (gUnk_03005F60_018988[5] & 2)
  {
    u8 *q = arg0 + 0x478;
    sub_0802EBB8(q, 0);
    sub_0802EBD4(q);
    M2C_FIELD(arg0, u8 *, 0xB) = 0xFF;
    M2C_FIELD(arg0, u8 *, 8) = 8;
    m4aSongNumStart(0x26F);
  }
}

extern volatile u16 gUnk_03005F60_018AEC[] __asm__("gUnk_03005F60");

void sub_08018AEC(u8 *arg0)
{
  u8 *q;
  s32 old = M2C_FIELD(arg0, s8 *, 0x45D);
  if (gUnk_03005F60_018AEC[6] & 0x40)
  {
    M2C_FIELD(arg0, u8 *, 0x45D) -= 1;
  }
  else
  {
    if (gUnk_03005F60_018AEC[6] & 0x80)
    {
      M2C_FIELD(arg0, u8 *, 0x45D) += 1;
    }
  }
  if (M2C_FIELD(arg0, s8 *, 0x45D) <= 0)
  {
    M2C_FIELD(arg0, u8 *, 0x45D) = 1;
  }
  if (M2C_FIELD(arg0, s8 *, 0x45D) > 2)
  {
    M2C_FIELD(arg0, u8 *, 0x45D) = 2;
  }
  if (old != M2C_FIELD(arg0, s8 *, 0x45D))
  {
    m4aSongNumStart(0x78);
  }
  if (gUnk_03005F60_018AEC[5] & 1)
  {
    if (M2C_FIELD(arg0, s8 *, 0x45D) == 1)
    {
      M2C_FIELD(arg0, u8 *, 0x463) = 1;
      M2C_FIELD(arg0, u8 *, 9) = 0;
      M2C_FIELD(arg0, u8 *, 8) = 18;
      q = arg0 + 0x478;
      sub_0802EBB8(q, 0);
      sub_0802EBD4(q);
      m4aSongNumStart(0x79);
    }
    else
    {
      q = arg0 + 0x478;
      sub_0802EBB8(q, 0);
      sub_0802EBD4(q);
      M2C_FIELD(arg0, u8 *, 0xB) = 0xFF;
      M2C_FIELD(arg0, u8 *, 8) = 11;
      m4aSongNumStart(0x26F);
    }
  }
  else
  {
    if (gUnk_03005F60_018AEC[5] & 2)
    {
      q = arg0 + 0x478;
      sub_0802EBB8(q, 0);
      sub_0802EBD4(q);
      M2C_FIELD(arg0, u8 *, 0xB) = 0xFF;
      M2C_FIELD(arg0, u8 *, 8) = 11;
      m4aSongNumStart(0x26F);
    }
  }
  sub_0802569C(sub_08006538(M2C_FIELD(arg0, u8 **, 4), 11), 0x20, 0x78, 0x200, 9, 1);
  sub_08015194(M2C_FIELD(arg0, s8 *, 0x45D));
}

void sub_08018C2C(u8 *arg0)
{
  s32 sp0[8];
  u8 *temp_r6;
  u8 *temp_r4;
  if (((s8) M2C_FIELD(arg0, u8 *, 0x462)) != 0)
  {
    temp_r6 = arg0 + 0x19D4;
    sub_08018230(gUnk_03003070.unk_0C, (u8 *) sp0);
    if (sub_08017DD4((s32) M2C_FIELD(arg0, s8 *, 0xB)) != 0)
    {
      sub_08025A30(sub_08006538(M2C_FIELD(arg0, void **, 4), 0xD), M2C_FIELD(arg0, u16 *, 0x458), (u8 *) sp0, temp_r6);
    }
    else
    {
      sub_08025A30(sub_08006538(M2C_FIELD(arg0, void **, 4), 0xC), M2C_FIELD(arg0, u16 *, 0x458), (u8 *) sp0, temp_r6);
    }
    temp_r4 = arg0 + 0x478;
    sub_0802EBB8(temp_r4, (s32) temp_r6);
    sub_0802EBD4(temp_r4);
    M2C_FIELD(arg0, s8 *, 0x45C) = 0xF;
    M2C_FIELD(arg0, s8 *, 8) = 4;
    sub_08017F98((s32) (arg0 + 0x214), (s32) (arg0 + 0x434));
    return;
  }
  sub_080183E8(arg0, 8, 0x11);
}

void sub_08018CE0(u8 *arg0)
{
  if (sub_08017D90((s32) M2C_FIELD(arg0, s8 *, 0xB)) != 0)
  {
    sub_080183E8(arg0, 7, 0x11);
    return;
  }
  sub_08017DB4((s32) M2C_FIELD(arg0, s8 *, 0xB));
  sub_080183E8(arg0, 4, 0x10);
}

void sub_08018D14(s32 arg0)
{
  sub_080183E8((void *) arg0, 5, 0x11);
  sub_08055668(gUnk_0825087C);
}

void sub_08018D2C(s32 arg0)
{
  sub_08018448((void *) arg0, 6, 0xC);
  sub_08017F98(arg0 + 0x14, arg0 + 0x414);
}

void sub_08018D50(u8 *arg0)
{
  M2C_FIELD(arg0, s8 *, 9) = 0;
  M2C_FIELD(arg0, s8 *, 8) = 0x13;
  sub_0804ED88(0x800007FFU, 1);
}

void sub_08018D6C(u8 *arg0)
{
  u8 temp_r0;
  if (((s32) ((s8) M2C_FIELD(arg0, u8 *, 9))) <= 0x20)
  {
    temp_r0 = M2C_FIELD(arg0, u8 *, 9) + 2;
    M2C_FIELD(arg0 + 0x9, u8 *, 0x0) = M2C_FIELD(arg0, u8 *, 9) + 2;
    sub_08017E88(((s32) (temp_r0 << 0x18)) >> 0x19);
    return;
  }
  M2C_FIELD(arg0, s8 *, 8) = 0;
}

void sub_08018D90(void)
{
  if (sub_08017E68() != 0)
  {
    sub_0802400C();
    sub_08018DB0(1);
    return;
  }
  sub_08018DB0(0);
}

void sub_08018DB0(s32 arg0)
{
  volatile s32 sp0;
  volatile u32 *d;
  u8 *g;
  sp0 = 0;
  d = (volatile u32 *) 0x040000D4;
  d[0] = (u32) (&sp0);
  g = (u8 *) (&gUnk_020316C0);
  d[1] = (u32) g;
  d[2] = 0x85000676;
  d[2];
  sub_08025CF8(0U, 6U);
  sub_08025CF8(1U, 0xEU);
  sub_08025CF8(2U, 0x16U);
  sub_08025CF8(3U, 0x1EU);
  sub_08025CF8(-1U, 7U);
  sub_08025CF8(-1U, 0xFU);
  sub_08025CF8(-1U, 0x17U);
  sub_08025CF8(-1U, 0x1FU);
  sub_08025FA8(0, 0, 0);
  sub_08025FA8(1, 0, 0);
  sub_08025FA8(2, 0, 0);
  sub_08025FA8(3, 0, 0);
  gUnk_03005F60.unk_62 = 0;
  gUnk_03005F60.unk_64 = 0;
  M2C_FIELD(g, u16 *, 0xC) = (u16) gUnk_03003670.unk_E4;
  M2C_FIELD(g, u16 *, 0xE) = (u16) gUnk_03003670.unk_E6;
  gUnk_03003670.unk_E4 = 0xF0;
  gUnk_03003670.unk_E6 = 0xA0;
  sub_08054EB4();
  sub_08050110();
  sub_080183A0();
  sub_080550D8(0x04000000, 0x60U);
  M2C_FIELD(g, u8 *, 0x461) = arg0 != 0;
  M2C_FIELD(g, s8 *, 8) = 1;
}

void sub_08018EAC(void)
{
  u8 buf[8];
  s32 x;
  u8 *g = (u8 *) (&gUnk_020316C0);
  gUnk_08250A58[M2C_FIELD(g, u8 *, 8)](g);
  sub_0802E9BC(g + 0x478);
  sub_08018080(g);
  sub_08017FD4(g, M2C_FIELD(g, s8 *, 0xB));
  M2C_FIELD(g, s16 *, 0x10) -= 1;
  M2C_FIELD(g, s16 *, 0x12) += 1;
  sub_08025FA8(3, M2C_FIELD(g, s16 *, 0x10) / 2, M2C_FIELD(g, s16 *, 0x12) / 2);
  if (M2C_FIELD(g, u8 *, 8) == 0)
  {
    if (M2C_FIELD(g, s8 *, 0x463) != 0)
    {
      x = sub_080250F8(gUnk_08250A3C[M2C_FIELD(g, s8 *, 0xB)]);
      gUnk_03003070.unk_04 = (M2C_FIELD(g, u8 *, 0xB) | ((M2C_FIELD(g, s8 *, 0x460) << 8) & 0xFF00)) | ((x << 16) & 0x7FFF0000);
      sub_08017E50(gUnk_03003070.unk_04);
      buf[0] = 0x56;
      buf[1] = 0x3A;
      buf[2] = gUnk_08250A44[M2C_FIELD(g, s8 *, 0xB)] + 0x30;
      buf[3] = 0x31;
      buf[4] = 0;
      sub_0804F394(buf);
    }
    else
    {
      sub_08017E50(0);
      sub_0804F360();
    }
  }
}

void sub_08018FAC(s32 arg0, s32 arg1, s32 arg2)
{
  sub_08024D98(arg1, arg2, 2, 1);
}

void *sub_08018FC0(struct Entity *self, s32 arg1)
{
  s16 temp_r0_2;
  s32 temp_r0;
  s8 var_r0;
  u16 temp_r1;
  u8 *temp_r2;
  temp_r0 = sub_08024648(arg1, (s32) self);
  if (temp_r0 == 0)
  {
    return 0;
  }
  if (sub_08024E94((void *) temp_r0) > 8)
  {
    M2C_FIELD(temp_r0, void (**)(s32, s32, s32), 0x40) = sub_08018FAC;
  }
  sub_080410D0((void *) temp_r0, 8, 0x10);
  sub_080347BC(M2C_FIELD(temp_r0, s32 *, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), 3);
  sub_080346B0((void *) M2C_FIELD(temp_r0, s32 *, 0x34));
  temp_r2 = temp_r0 + 0x44;
  M2C_FIELD(temp_r2, s32 **, 8) = gUnk_08250AA8;
  temp_r1 = M2C_FIELD(self, u16 *, 0x1C);
  if (((((((u32) ((u16) (temp_r1 - 1))) > 1U) && ((temp_r0_2 = (s16) temp_r1, temp_r0_2 != 0x40))) && (temp_r0_2 != 0xA4)) && (temp_r0_2 != 9)) && (temp_r0_2 != 0xA))
  {
    M2C_FIELD(self, u16 *, 0x1C) = (u16) arg1;
    var_r0 = 1;
  }
  else
  {
    var_r0 = 2;
  }
  M2C_FIELD(temp_r0, s8 *, 2) = var_r0;
  M2C_FIELD(temp_r2, s8 *, 6) = (s8) M2C_FIELD(self, u16 *, 0x1C);
  return (void *) temp_r0;
}
