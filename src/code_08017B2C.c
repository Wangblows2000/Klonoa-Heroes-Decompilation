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

INCLUDE_ASM("asm/nonmatchings/code_08017B2C", sub_08017BA4);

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

INCLUDE_ASM("asm/nonmatchings/code_08017B2C", sub_08017EB8);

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

INCLUDE_ASM("asm/nonmatchings/code_08017B2C", sub_08017FD4);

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

INCLUDE_ASM("asm/nonmatchings/code_08017B2C", sub_08018080);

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

INCLUDE_ASM("asm/nonmatchings/code_08017B2C", sub_08018230);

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

INCLUDE_ASM("asm/nonmatchings/code_08017B2C", sub_08018480);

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
  if (0x40 & gUnk_03005F60.unk_0A)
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
  if (2 & gUnk_03005F60.unk_0C)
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

INCLUDE_ASM("asm/nonmatchings/code_08017B2C", sub_080187E4);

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

INCLUDE_ASM("asm/nonmatchings/code_08017B2C", sub_08018988);

INCLUDE_ASM("asm/nonmatchings/code_08017B2C", sub_08018AEC);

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

INCLUDE_ASM("asm/nonmatchings/code_08017B2C", sub_08018DB0);

INCLUDE_ASM("asm/nonmatchings/code_08017B2C", sub_08018EAC);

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
