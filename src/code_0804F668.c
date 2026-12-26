#include "global.h"

void sub_0804F668(void)
{
  sub_08054AA4();
  sub_080550B0();
  sub_08053000();
  sub_0805265C();
  sub_08041124();
  sub_08034410();
  sub_08054DCC((u16) gUnk_03005F60.unk_56);
  sub_08052DCC();
  sub_080550D8(0x4000008, 0);
  sub_080550D8(0x400000A, 0);
  sub_080550D8(0x400000C, 0);
  sub_080550D8(0x400000E, 0);
  sub_080550D8(0x4000010, 0);
  sub_080550D8(0x4000012, 0);
  sub_080550D8(0x4000014, 0);
  sub_080550D8(0x4000016, 0);
  sub_080550D8(0x4000018, 0);
  sub_080550D8(0x400001A, 0);
  sub_080550D8(0x400001C, 0);
  sub_080550D8(0x400001E, 0);
  sub_080550D8(0x4000050, 0);
  sub_080550D8(0x4000052, 0);
  gUnk_03005F60.unk_62 = 0;
  gUnk_03005F60.unk_64 = 0;
  gUnk_03003670.unk_12C = 0;
  gUnk_03003670.unk_12E = 0;
  sub_08055028();
  sub_0804E9FC();
  gUnk_03003670.unk_188 = 0;
  gUnk_03003670.unk_18C = 0;
  gUnk_03003670.unk_FB = 0;
  sub_0804EA78(0, 0, 0, 0);
  sub_0804EA78(0, 0, 0, 1);
}

void sub_0804F79C(GF_04F79C *a)
{
    s32 i;
    
    a->fDC = 88;
    a->fDE = 80;
    a->fE8 = 0;
    a->fEA = 0;
    a->fE4 = 176;
    a->fE6 = 160;
    for (i = 0; i < 3; i++) a->e[i].a = 0;
}

void sub_0804F7DC(u8 *g)
{
  s32 z;
  {
    u8 *q = g + 237;
    z = 0;
    *q = z;
  }
  g[238] = z;
  sub_0804F79C(g);
  M2C_FIELD(g, s32 *, 0x160) = z;
  g[0x168] = z;
  g[0x169] = z;
  g[239] = z;
  g[242] = z;
  ((u8 *) (&gUnk_03005F60))[0] = z;
  g[0x16A] = z;
  g[0x16B] = z;
  g[0x106] = z;
  sub_080533FC(0);
  sub_08053458(0, 1);
  sub_08053458(0, 2);
  sub_08053458(1, 1);
  sub_08053458(1, 2);
  sub_08053458(2, 1);
  sub_08053458(2, 2);
  M2C_FIELD(g, u16 *, 252) = 0x200;
  M2C_FIELD(g, u16 *, 254) = 0x100;
  g[249] = 0;
  g[250] = 1;
  g[0x105] = 0;
  M2C_FIELD(g, u16 *, 216) = z;
  M2C_FIELD(g, u16 *, 218) = z;
  g[211] = 1;
  g[0x123] = 0;
  ((u8 *) (&gUnk_03005F60))[1] = 0;
  ((u8 *) (&gUnk_03005F60))[0] = 0;
}

void sub_0804F8AC(void)
{
  sub_08052DA4();
  sub_08052F94();
  sub_08041130();
  sub_08055090();
  sub_080523F4((u8 *) (&gUnk_0300367C));
  sub_08055120();
}

void sub_0804F8D0(void)
{
  *((volatile u16 *) 0x4000208) = 0;
  sub_08054CF8((s32) sub_0804F8AC);
  *((volatile u16 *) 0x4000208) = 1;
  *((volatile u16 *) 0x4000200) = 0x2003;
  sub_080550D8(0x4000004, 24);
}

void sub_0804F90C(void)
{
}

void sub_0804F910(void)
{
}

void sub_0804F914(void)
{
}

extern u8 gUnk_03003670_04F918[] __asm__("gUnk_03003670");

void sub_0804F918(void) { sub_0804F668(); *(volatile u16 *)0x4000208 = 0; sub_08054CF8((s32)sub_0804F8AC); *(volatile u16 *)0x4000208 = 1; *(volatile u16 *)0x4000200 = 0x2003; sub_080550D8(0x4000004, 24); sub_08044EB0(&gUnk_03003670_04F918[0x1A0]); gUnk_03003670_04F918[1]++; }

void sub_0804F974(void)
{
  sub_0804F668();
  *((volatile u16 *) 0x4000208) = 0;
  sub_08054CF8((s32) sub_0804F8AC);
  *((volatile u16 *) 0x4000208) = 1;
  m4aMPlayAllStop();
  sub_08044BD0();
  *((volatile u16 *) 0x4000200) = 0x2043;
  sub_080550D8(0x4000004, 24);
  sub_0804F7DC((u8 *) (&gUnk_03003670));
  ((u8 *) (&gUnk_03003670))[1]++;
}

extern u8 gUnk_03003670_04F9D0[] __asm__("gUnk_03003670");

void sub_0804F9D0(void) { sub_0804F668(); *(volatile u16 *)0x4000208 = 0; sub_08054CF8((s32)sub_0804F8AC); *(volatile u16 *)0x4000208 = 1; m4aMPlayAllStop(); gUnk_03003670_04F9D0[204] = 0; sub_08044F84(); *(volatile u16 *)0x4000200 = 0x2043; sub_080550D8(0x4000004, 24); sub_0804F7DC(gUnk_03003670_04F9D0); gUnk_03003670_04F9D0[1]++; m4aSongNumStart(0); }

void sub_0804FA38(void)
{
  u8 *g;
  sub_0804F668();
  *((volatile u16 *) 0x4000208) = 0;
  sub_08054CF8((s32) sub_0804F8AC);
  *((volatile u16 *) 0x4000208) = 1;
  m4aMPlayAllStop();
  sub_080451A4();
  *((volatile u16 *) 0x4000200) = 0x2003;
  sub_080550D8(0x4000004, 24);
  g = (u8 *) (&gUnk_03003670);
  M2C_FIELD(g, u16 *, 216) = 0;
  M2C_FIELD(g, u16 *, 218) = 0;
  g[1]++;
}

void sub_0804FA98(void)
{
  u32 temp_r2;
  sub_08052DCC();
  sub_08041124();
  if (((temp_r2 = gUnk_03003670.unk_00) == 0) && (M2C_FIELD((u8 *) (&gUnk_03005F60), u16 *, 0xA) & 4))
  {
    gUnk_03003670.unk_00 = temp_r2;
    gUnk_03003670.unk_01 = gUnk_03003670.unk_00;
  }
  sub_0805305C();
  sub_08053098();
}

extern u8 gUnk_03003670_04FAD0[] __asm__("gUnk_03003670");

void sub_0804FAD0(void)
{
  s32 i;
  sub_0804F668();
  *(volatile u16 *)0x4000208 = 0; sub_08054CF8((s32)sub_0804F8AC); *(volatile u16 *)0x4000208 = 1; *(volatile u16 *)0x4000200 = 0x2003;
  sub_080550D8(0x04000004, 0x18U);
  sub_080550D8(0x04000000, 0x1F60U);
  switch ((s8)gUnk_03003670_04FAD0[3]) {
  case 0: default: sub_080562C0(); break;
  case 1: sub_080563A0(); break;
  case 2: sub_080563B8(); break;
  case 3: if (sub_080563D0((s32)gUnk_03003660) == 0) { sub_0804F040(); return; } break;
  case 6:
    m4aMPlayAllStop();
    M2C_FIELD(gUnk_03003670_04FAD0, u8 *, 204) = 0;
    M2C_FIELD(gUnk_03003670_04FAD0, u8 *, 208) = 0;
    M2C_FIELD(gUnk_03003670_04FAD0, u8 *, 289) = 2;
  case 4: sub_08056334(); break;
  case 5: sub_0805634C(); break;
  case 7: sub_08056374(); break;
  }
  for (i = 0; i < 3; i++) {
    if (sub_080533DC(i) == 1) sub_08058DB8(i); else sub_08058DD0(i);
  }
  gUnk_03003670_04FAD0[1]++;
}

void sub_0804FBE0(void)
{
  sub_08052DCC();
  sub_08041124();
  sub_08056408();
  sub_0805305C();
  sub_08053098();
}

void sub_0804FBFC(void)
{
  sub_080550D8(0x04000000, 0U);
  gUnk_03003670.unk_00 = 0;
  gUnk_03003670.unk_01 = 0;
}

extern u8 gUnk_03003670_04FC18[] __asm__("gUnk_03003670");

void sub_0804FC18(void) { sub_0804F668(); sub_08053CEC(); sub_08053D08(); gUnk_03003670_04FC18[204] = 0; gUnk_03003670_04FC18[208] = 0; gUnk_03003670_04FC18[211] = 1; *(volatile u16 *)0x4000208 = 0; sub_08054CF8((s32)sub_0804F8AC); *(volatile u16 *)0x4000208 = 1; *(volatile u16 *)0x4000200 = 0x2003; sub_080550D8(0x4000004, 24); sub_08029BA0(); gUnk_03003670_04FC18[1]++; }

void sub_0804FC80(void)
{
  sub_08052DCC();
  sub_08041124();
  sub_08029D30();
  sub_0805305C();
  sub_08053098();
}

void sub_0804FC9C(void)
{
  sub_080550D8(0x04000000, 0U);
  gUnk_03003670.unk_00 = 0;
  gUnk_03003670.unk_01 = 0;
}

void sub_0804FCB8(void)
{
}

void sub_0804FCBC(void)
{
}

void sub_0804FCC0(void)
{
}

void sub_0804FCC4(void)
{
  sub_0804EE18(0x800007FF);
  sub_0804F668();
  *((volatile u16 *) 0x4000208) = 0;
  sub_08054CF8((s32) sub_0804F8AC);
  *((volatile u16 *) 0x4000208) = 1;
  *((volatile u16 *) 0x4000200) = 0x2003;
  sub_080550D8(0x04000004, 0x18U);
  sub_080550D8(0x04000000, 0x1060U);
  sub_0802E2B8((s8) gUnk_03003670.unk_D0, (s8) gUnk_03003670.unk_D1, (u8) gUnk_03003670.unk_D7, 0);
  ((u8 *) (&gUnk_03003670))[1]++;
}

s32 sub_0804FD48(void)
{
  if (0x80001 == (((gUnk_03003670.unk_D0 << 0x10) | (gUnk_03003670.unk_D1 << 8)) | ((u8) gUnk_03003670.unk_D7)))
  {
    return 0;
  }
  return 1;
}

void sub_0804FD80(void)
{
  sub_08052DCC();
  sub_08041124();
  sub_0802E328();
  sub_0805305C();
  sub_08053098();
  if ((sub_0804FD48() == 1) && (8 & M2C_FIELD((u8 *) (&gUnk_03005F60), u16 *, 0xA)))
  {
    sub_0804F5CC();
  }
}

void sub_0804FDB8(void)
{
  sub_080550D8(0x04000000, 0U);
  sub_0804F5CC();
}

extern u8 gUnk_03003670_04FDCC[] __asm__("gUnk_03003670");

void sub_0804FDCC(void)
{
  sub_0804F668();
  *(volatile u16 *)0x4000208 = 0; sub_08054CF8((s32)sub_0804F8AC); *(volatile u16 *)0x4000208 = 1; *(volatile u16 *)0x4000200 = 0x2003;
  sub_080550D8(0x04000004, 0x18U);
  sub_080550D8(0x04000000, 0x1F60U);
  if (sub_0802E38C(gUnk_03003670_04FDCC[0xD7], ((s8 *)gUnk_03003670_04FDCC)[3], 0) == 0) sub_0804F040();
  gUnk_03003670_04FDCC[1]++;
}

void sub_0804FE3C(void)
{
  sub_08052DCC();
  sub_08041124();
  sub_0802E3FC();
  sub_0805305C();
  sub_08053098();
}

void sub_0804FE58(void)
{
  sub_080550D8(0x04000000, 0U);
  sub_0804F5CC();
}

extern u8 gUnk_03003670_04FE6C[] __asm__("gUnk_03003670");

void sub_0804FE6C(void) { sub_0804F668(); *(volatile u16 *)0x4000208 = 0; sub_08054CF8((s32)sub_0804F8AC); *(volatile u16 *)0x4000208 = 1; *(volatile u16 *)0x4000200 = 0x2003; sub_080550D8(0x4000004, 24); sub_08027A58(); gUnk_03003670_04FE6C[1]++; }

void sub_0804FEBC(void)
{
  sub_08052DCC();
  sub_08041124();
  sub_08027B14();
  sub_0805305C();
  sub_08053098();
}

void sub_0804FED8(void)
{
  sub_080550D8(0x04000000, 0U);
  gUnk_03003670.unk_00 = 0;
  gUnk_03003670.unk_01 = 0;
}

extern u8 gUnk_03003670_04FEF4[] __asm__("gUnk_03003670");

void sub_0804FEF4(void) { sub_0804F668(); *(volatile u16 *)0x4000208 = 0; sub_08054CF8((s32)sub_0804F8AC); *(volatile u16 *)0x4000208 = 1; *(volatile u16 *)0x4000200 = 0x2003; sub_080550D8(0x4000004, 24); sub_080550D8(0x4000008, 0x704); sub_080550D8(0x4000000, 0x1F60); sub_08023E54(); gUnk_03003670_04FEF4[1]++; }

void sub_0804FF60(void)
{
  sub_08052DCC();
  sub_08041124();
  sub_08023F34();
  sub_0805305C();
  sub_08053098();
}

void sub_0804FF7C(void)
{
  sub_080550D8(0x04000000, 0U);
  gUnk_03003670.unk_00 = 0;
  gUnk_03003670.unk_01 = 0;
}

void sub_0804FF98(void)
{
  sub_0804F668();
  sub_0804F8D0();
  sub_080550D8(0x04000008, 0x704U);
  sub_080550D8(0x04000000, 0x1F60U);
  sub_08018D90();
  gUnk_03003670.unk_01 = (u8) (((u8) gUnk_03003670.unk_01) + 1);
}

void sub_0804FFD4(void)
{
  sub_08052DCC();
  sub_08041124();
  sub_08018EAC();
  sub_0805305C();
  sub_08053098();
}

void sub_0804FFF0(void)
{
  sub_080550D8(0x04000000, 0U);
  gUnk_03003670.unk_00 = 0;
  gUnk_03003670.unk_01 = 0;
}

void sub_0805000C(void)
{
  sub_0804F668();
  sub_0804F8D0();
  sub_080550D8(0x04000008, 0x704U);
  sub_080550D8(0x04000000, 0x1F60U);
  sub_08015C34();
  gUnk_03003670.unk_01 = (u8) (((u8) gUnk_03003670.unk_01) + 1);
}

void sub_08050048(void)
{
  sub_08052DCC();
  sub_08041124();
  sub_08015D18();
  sub_0805305C();
  sub_08053098();
}

void sub_08050064(void)
{
  sub_080550D8(0x04000000, 0U);
  gUnk_03003670.unk_00 = 0;
  gUnk_03003670.unk_01 = 0;
}

void sub_08050080(void)
{
  sub_0804F668();
  sub_0804F8D0();
  if (((s8) ((u8) gUnk_03003670.unk_107)) == 1)
  {
    sub_0802114C(0);
  }
  else
  {
    sub_0802114C(1);
    sub_0804EE18(0x800007FF);
    gUnk_03003670.unk_D6 = 0x12;
  }
  gUnk_03003670.unk_01 = (u8) (((u8) gUnk_03003670.unk_01) + 1);
}

void sub_080500D8(void)
{
  sub_08052DCC();
  sub_08041124();
  sub_08021240();
  sub_0805305C();
  sub_08053098();
}

void sub_080500F4(void)
{
  sub_080550D8(0x04000000, 0U);
  gUnk_03003670.unk_00 = 0;
  gUnk_03003670.unk_01 = 0;
}

void sub_08050110(void)
{
  ((s32 (*)(void *, s32, s32, s32)) sub_0804E97C)(sub_080343D0(0x11), 3, 1, 1);
}
