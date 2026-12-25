#include "global.h"

void sub_080480D4(u8 *arg0)
{
  u8 *v1;
  s32 temp_r1;
  void *v0;
  sub_0803F9F8(arg0);
  sub_08040A34(arg0, 0xB, 0xC);
  if (!(0x80 & M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x2C)))
  {
    v1 = gUnk_0825205C;
    ((s32 (*)()) M2C_FIELD(v1 + (M2C_FIELD(arg0, u8 *, 2) << 2), s32 (**)(void *), 0))(arg0);
  }
  sub_08040350(arg0);
  if (sub_0805125C(arg0, arg0 + 4, arg0 + 0x10) != 0)
  {
    temp_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x2C) & 0x1000;
    if (temp_r1 != 0)
    {
      M2C_FIELD(arg0, s32 *, 0x10) = 0 - M2C_FIELD(arg0, s32 *, 0x10);
      M2C_FIELD(arg0, s32 *, 0x18) = 0 - M2C_FIELD(arg0, s32 *, 0x18);
      M2C_FIELD(arg0, s32 *, 0x1C) = 0 - M2C_FIELD(arg0, s32 *, 0x1C);
      M2C_FIELD(arg0, s32 *, 0x24) = 0 - M2C_FIELD(arg0, s32 *, 0x24);
      m4aSongNumStart(0x232);
    }
    else
    {
      M2C_FIELD(arg0, s32 *, 0x10) = temp_r1;
      M2C_FIELD(arg0, s32 *, 0x18) = temp_r1;
      M2C_FIELD(arg0, s32 *, 0x1C) = temp_r1;
      M2C_FIELD(arg0, s32 *, 0x24) = temp_r1;
    }
  }
  sub_08040380(arg0);
  v0 = M2C_FIELD(arg0, void **, 0x38);
  if (!(M2C_FIELD(v0, s32 *, 0x2C) & 0x8000))
  {
    sub_0803C6C4(gUnk_03003670.unk_C0, arg0 + 4);
  }
  if (M2C_FIELD(arg0, u8 *, 2) != 5)
  {
    sub_080478FC(arg0);
  }
}

INCLUDE_ASM("asm/nonmatchings/code_080480D4", sub_08048190);

void sub_08048220(u8 *arg0)
{
  if (M2C_FIELD(arg0, u8 *, 1) == 5)
  {
    sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
    sub_080526B4(M2C_FIELD(arg0, s32 *, 0x38));
    sub_08052FE0((s32) arg0);
  }
}

void sub_08048244(u8 *arg0)
{
  if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x2C) & 8))
  {
    sub_080350BC(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)));
  }
}

void sub_08048268(u8 *arg0)
{
  if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x2C) & 8))
  {
    sub_08035B0C(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)));
  }
}

INCLUDE_ASM("asm/nonmatchings/code_080480D4", sub_0804828C);

INCLUDE_ASM("asm/nonmatchings/code_080480D4", sub_0804836C);

void sub_08048414(void)
{
}

void sub_08048418(u8 *arg0)
{
  s32 temp_r0;
  s32 var_r0;
  if (!(M2C_FIELD(arg0, s32 *, 0x44) & 7))
  {
    sub_0804E0D0(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
  }
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
  M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
  if (M2C_FIELD(arg0, s32 *, 0x44) <= 0)
  {
    M2C_FIELD(arg0, s32 *, 0x48) = 1;
    var_r0 = M2C_FIELD(arg0, u8 *, 3) + 1;
    goto block_6;
  }
  if (0 != sub_08051230(arg0 + 4, 8))
  {
    sub_0803ECE8(arg0);
    var_r0 = 3;
    block_6:
    M2C_FIELD(arg0, u8 *, 3) = var_r0;

  }
}

INCLUDE_ASM("asm/nonmatchings/code_080480D4", sub_0804846C);

void sub_08048518(u8 *arg0)
{
  s32 v;
  if (((M2C_FIELD(arg0, s32 *, 0x44)++) & 7) == 0)
  {
    sub_0804E0D0(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
  }
  if (M2C_FIELD(arg0, s32 *, 0x48))
  {
    v = M2C_FIELD(arg0, s32 *, 0x10);
  }
  else
  {
    v = M2C_FIELD(arg0, s32 *, 0x18);
  }
  if ((M2C_FIELD(arg0, s32 *, 0x4C) * v) <= 0)
  {
    arg0[3]++;
  }
  else
  {
    if (sub_08051230((s32) (arg0 + 4), 8))
    {
      sub_0803ECE8(arg0);
      arg0[3] = 3;
    }
  }
}

INCLUDE_ASM("asm/nonmatchings/code_080480D4", sub_08048574);

INCLUDE_ASM("asm/nonmatchings/code_080480D4", sub_080485D4);

void sub_08048644(s32 arg0)
{
  u32 temp_r2;
  u8 *temp_r1;
  u8 *temp_r0;
  temp_r0 = M2C_FIELD(gUnk_03003670.unk_134, void **, 0x38);
  temp_r2 = M2C_FIELD(temp_r0, s8 *, 0x27);
  if (temp_r2 == 0)
  {
    temp_r1 = (temp_r0 + 0x27) - 1;
    M2C_FIELD(temp_r1, s8 *, 0) = M2C_FIELD(temp_r1, s8 *, 0) - 1;
    if (((s32) M2C_FIELD(temp_r1, s8 *, 0)) < 0)
    {
      M2C_FIELD(temp_r1, s8 *, 0) = (u8) temp_r2;
    }
  }
  sub_08048220((void *) arg0);
}

extern void (*const gUnk_08252090_048680[])(void *arg0) __asm__("gUnk_08252090");

void sub_08048680(u8 *arg0)
{
  gUnk_08252090_048680[arg0[3]](arg0);
}

void *sub_08048698(s32 arg0, u8 *arg1, s32 arg2, s32 arg3)
{
  s32 v0;
  u8 *temp_r0;
  temp_r0 = sub_0804828C((void *) arg0, arg3);
  if (temp_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, s8 *, 2) = 2;
  M2C_FIELD(temp_r0, s8 *, 3) = 0;
  sub_080346A0(M2C_FIELD(temp_r0, void **, 0x34), 3);
  sub_080347BC(M2C_FIELD(temp_r0, void **, 0x34), M2C_FIELD(temp_r0, s8 *, 0x2F), 9);
  sub_08048190(temp_r0, (void *) arg0, 4 + temp_r0);
  M2C_FIELD(temp_r0, s32 *, 8) = (M2C_FIELD(arg1, s32 *, 4) + 0x800) & (-0x100);
  v0 = 7 & arg2;
  M2C_FIELD(temp_r0, s8 *, 0x2F) = (s8) v0;
  M2C_FIELD(temp_r0, s32 *, 0x44) = 0xF;
  sub_080410D0(temp_r0, 4, 4);
  return temp_r0;
}

void sub_08048714(u8 *arg0)
{
  s32 temp_r0;
  if (!(M2C_FIELD(arg0, s32 *, 0x44) & 7))
  {
    sub_0804E0D0(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
  }
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
  M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
  if (temp_r0 <= 0)
  {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  }
  sub_08048190((s32) arg0, M2C_FIELD(arg0, void **, 0x50), arg0 + 4);
}

void sub_08048758(u8 *arg0)
{
  void *v0;
  v0 = M2C_FIELD(arg0, void **, 0x50);
  M2C_FIELD(arg0, s32 *, 0x44) = 0;
  M2C_FIELD(arg0, s32 *, 0x48) = (s32) (((s8) M2C_FIELD(v0, u8 *, 0x2F)) << 5);
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, s8 *, 3) + 1);
}

INCLUDE_ASM("asm/nonmatchings/code_080480D4", sub_08048774);

void sub_080487F8(u8 *arg0)
{
  s32 v[3];
  u8 *q = M2C_FIELD(arg0, u8 **, 0x50);
  u8 *p = M2C_FIELD(arg0, u8 **, 0x38);
  sub_0803ECE8(arg0);
  M2C_FIELD(p, s32 *, 0x20) = 0x80;
  M2C_FIELD(p, s32 *, 0x24) = 0;
  M2C_FIELD(p, s32 *, 0x28) = 0;
  sub_08048190((s32) arg0, q, v);
  M2C_FIELD(arg0, s32 *, 0x10) = ((v[0] - M2C_FIELD(arg0, s32 *, 4)) * M2C_FIELD(p, s32 *, 0x24)) / M2C_FIELD(p, s32 *, 0x20);
  M2C_FIELD(arg0, s32 *, 0x18) = ((v[2] - M2C_FIELD(arg0, s32 *, 0xC)) * M2C_FIELD(p, s32 *, 0x24)) / M2C_FIELD(p, s32 *, 0x20);
  arg0[3]++;
}

INCLUDE_ASM("asm/nonmatchings/code_080480D4", sub_0804884C);

void sub_08048924(s32 arg0)
{
  u32 temp_r1;
  u8 *temp_r0;
  temp_r0 = M2C_FIELD(gUnk_03003670.unk_134, void **, 0x38);
  temp_r1 = (s8) M2C_FIELD(temp_r0, u8 *, 0x27);
  if (0 == temp_r1)
  {
    M2C_FIELD(temp_r0, s8 *, 0x26) = temp_r1;
  }
  sub_08048220((void *) arg0);
}

extern void (*const gUnk_082520A8_048954[])(void *arg0) __asm__("gUnk_082520A8");

void sub_08048954(u8 *arg0)
{
  gUnk_082520A8_048954[arg0[3]](arg0);
}

void *sub_0804896C(s32 arg0, u8 *arg1, s32 arg2, s32 arg3)
{
  s32 v0;
  u8 *temp_r0;
  temp_r0 = sub_0804828C((void *) arg0, arg3);
  if (temp_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = sub_08048268;
  M2C_FIELD(temp_r0, s8 *, 2) = 3;
  M2C_FIELD(temp_r0, s8 *, 3) = 0;
  sub_080346A0(M2C_FIELD(temp_r0, void **, 0x34), 3);
  sub_080347BC((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) M2C_FIELD(temp_r0, s8 *, 0x2F), 9);
  sub_08048190((s32) temp_r0, (void *) arg0, temp_r0 + 4);
  M2C_FIELD(temp_r0, s32 *, 8) = (s32) ((M2C_FIELD(arg1, s32 *, 4) + 0x800) & (-0x100));
  v0 = 7 & arg2;
  M2C_FIELD(temp_r0, s8 *, 0x2F) = (s8) v0;
  M2C_FIELD(temp_r0, s32 *, 0x44) = 0xA;
  sub_080410D0(temp_r0, 4, 4);
  return temp_r0;
}

void sub_080489F0(u8 *arg0)
{
  if (!(M2C_FIELD(arg0, s32 *, 0x44) & 7))
  {
    sub_0804E0D0(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
  }
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  sub_08048190((s32) arg0, M2C_FIELD(arg0, void **, 0x50), arg0 + 4);
}

void sub_08048A28(u8 *arg0)
{
  void *v1;
  s32 v0;
  v1 = M2C_FIELD(arg0, void **, 0x50);
  M2C_FIELD(arg0, s32 *, 0x44) = 0x80;
  M2C_FIELD(arg0, s32 *, 0x48) = (s32) (((s8) M2C_FIELD(v1, u8 *, 0x2F)) << 5);
  M2C_FIELD(arg0, s32 *, 0x4C) = 0;
  m4aSongNumStart(0x226);
  v0 = M2C_FIELD(arg0, u8 *, 3) + 1;
  M2C_FIELD(arg0, u8 *, 3) = v0;
}

INCLUDE_ASM("asm/nonmatchings/code_080480D4", sub_08048A58);

void sub_08048B3C(u8 *arg0)
{
  s32 v[3];
  u8 *q = M2C_FIELD(arg0, u8 **, 0x50);
  u8 *p = M2C_FIELD(arg0, u8 **, 0x38);
  M2C_FIELD(arg0, s32 *, 0x10) = 0;
  M2C_FIELD(arg0, s32 *, 0x14) = 0;
  M2C_FIELD(arg0, s32 *, 0x18) = 0;
  M2C_FIELD(arg0, s32 *, 0x1C) = 0;
  M2C_FIELD(arg0, s32 *, 0x20) = 0;
  M2C_FIELD(arg0, s32 *, 0x24) = 0;
  M2C_FIELD(p, s32 *, 0x20) = 0x40;
  M2C_FIELD(p, s32 *, 0x24) = 0;
  M2C_FIELD(p, s32 *, 0x28) = 0;
  sub_08048190((s32) arg0, q, v);
  M2C_FIELD(arg0, s32 *, 0x10) = ((v[0] - M2C_FIELD(arg0, s32 *, 4)) * M2C_FIELD(p, s32 *, 0x24)) / M2C_FIELD(p, s32 *, 0x20);
  M2C_FIELD(arg0, s32 *, 0x18) = ((v[2] - M2C_FIELD(arg0, s32 *, 0xC)) * M2C_FIELD(p, s32 *, 0x24)) / M2C_FIELD(p, s32 *, 0x20);
  arg0[3]++;
}

INCLUDE_ASM("asm/nonmatchings/code_080480D4", sub_08048B98);

void sub_08048C7C(s32 arg0)
{
  u32 temp_r1;
  u8 *temp_r0;
  temp_r0 = M2C_FIELD(gUnk_03003670.unk_134, void **, 0x38);
  temp_r1 = M2C_FIELD(temp_r0, s8 *, 0x27);
  if (temp_r1 == 0)
  {
    M2C_FIELD(temp_r0, s8 *, 0x26) = temp_r1;
  }
  sub_08048220((void *) arg0);
}

extern void (*const gUnk_082520C0_048CAC[])(void *arg0) __asm__("gUnk_082520C0");

void sub_08048CAC(u8 *arg0)
{
  gUnk_082520C0_048CAC[arg0[3]](arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_080480D4", sub_08048CC4);

void sub_08048D40(u8 *arg0)
{
  s32 temp_r0;
  if (!(M2C_FIELD(arg0, s32 *, 0x44) & 0xF))
  {
    sub_0804E0D0(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
  }
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
  M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
  if (temp_r0 <= 0)
  {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  }
  sub_08048190((s32) arg0, M2C_FIELD(arg0, void **, 0x50), arg0 + 4);
  if (sub_08051230((s32) (arg0 + 4), 8) != 0)
  {
    sub_0803ECE8(arg0);
    M2C_FIELD(arg0, u8 *, 3) = 6U;
  }
}

void sub_08048D9C(u8 *arg0)
{
  u8 *temp_r4;
  temp_r4 = M2C_FIELD(arg0, void **, 0x50);
  M2C_FIELD(arg0, void **, 0x4C) = sub_08050D2C(arg0, 3);
  M2C_FIELD(arg0, s32 *, 0x44) = 0;
  M2C_FIELD(arg0, s32 *, 0x48) = (s32) (M2C_FIELD(temp_r4, s8 *, 0x2F) << 5);
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  if (sub_08051230((s32) (arg0 + 4), 8) != 0)
  {
    sub_0803ECE8(arg0);
    M2C_FIELD(arg0, u8 *, 3) = 6U;
  }
}

INCLUDE_ASM("asm/nonmatchings/code_080480D4", sub_08048DDC);

void sub_08048EC4(u8 *arg0)
{
  s32 v[3];
  u8 *q = M2C_FIELD(arg0, u8 **, 0x50);
  u8 *p = M2C_FIELD(arg0, u8 **, 0x38);
  M2C_FIELD(arg0, s32 *, 0x10) = 0;
  M2C_FIELD(arg0, s32 *, 0x14) = 0;
  M2C_FIELD(arg0, s32 *, 0x18) = 0;
  M2C_FIELD(arg0, s32 *, 0x1C) = 0;
  M2C_FIELD(arg0, s32 *, 0x20) = 0;
  M2C_FIELD(arg0, s32 *, 0x24) = 0;
  M2C_FIELD(p, s32 *, 0x20) = 0x80;
  M2C_FIELD(p, s32 *, 0x24) = 0;
  M2C_FIELD(p, s32 *, 0x28) = 0;
  sub_08048190((s32) arg0, q, v);
  M2C_FIELD(arg0, s32 *, 0x10) = ((v[0] - M2C_FIELD(arg0, s32 *, 4)) * M2C_FIELD(p, s32 *, 0x24)) / M2C_FIELD(p, s32 *, 0x20);
  M2C_FIELD(arg0, s32 *, 0x18) = ((v[2] - M2C_FIELD(arg0, s32 *, 0xC)) * M2C_FIELD(p, s32 *, 0x24)) / M2C_FIELD(p, s32 *, 0x20);
  arg0[3]++;
}

INCLUDE_ASM("asm/nonmatchings/code_080480D4", sub_08048F20);

void sub_08049010(s32 arg0)
{
  s32 temp_r1;
  u8 *temp_r0;
  temp_r0 = M2C_FIELD(gUnk_03003670.unk_134, void **, 0x38);
  temp_r1 = M2C_FIELD(temp_r0, s8 *, 0x27);
  if (temp_r1 == 0)
  {
    M2C_FIELD(temp_r0, s8 *, 0x26) = temp_r1;
  }
  sub_08048220((void *) arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_080480D4", sub_08049040);

INCLUDE_ASM("asm/nonmatchings/code_080480D4", sub_080490A0);

extern void (*const gUnk_082520D8_049110[])(void *arg0) __asm__("gUnk_082520D8");

void sub_08049110(u8 *arg0)
{
  gUnk_082520D8_049110[arg0[3]](arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_080480D4", sub_08049128);

void sub_080491D0(u8 *arg0)
{
  if (((u32) M2C_FIELD(arg0, u8 *, 3)) <= 2U)
  {
    M2C_FIELD(arg0, u8 *, 3) = 6U;
  }
}

void sub_080491E4(u8 *arg0)
{
  s32 temp_r0;
  u8 *temp_r4;
  temp_r4 = M2C_FIELD(arg0, void **, 0x38);
  if ((M2C_FIELD(temp_r4, s32 *, 0x20) == 0) && ((s32) (0 != sub_0804E0D0(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0))))
  {
    M2C_FIELD(temp_r4, s32 *, 0x20) = 1;
  }
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
  M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
  if ((temp_r0 <= 0) || (M2C_FIELD(temp_r4, s32 *, 0x20) == 1))
  {
    M2C_FIELD(arg0, u8 *, 3) += 1;
  }
  sub_08048190(arg0, M2C_FIELD(arg0, void **, 0x50), arg0 + 4);
  if (sub_08051230(arg0 + 4, 8) != 0)
  {
    sub_0803ECE8(arg0);
    M2C_FIELD(arg0, u8 *, 3) = 3U;
  }
}

INCLUDE_ASM("asm/nonmatchings/code_080480D4", sub_0804924C);

void sub_080492F4(u8 *arg0)
{
  s32 var_r1;
  s32 var_r0;
  u8 *temp_r5;
  temp_r5 = M2C_FIELD(arg0, void **, 0x38);
  if ((M2C_FIELD(temp_r5, s32 *, 0x20) == 0) && (sub_0804E0D0(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0) != 0))
  {
    M2C_FIELD(temp_r5, s32 *, 0x20) = 1;
  }
  M2C_FIELD(arg0, s32 *, 0x44) += 1;
  if (M2C_FIELD(arg0, s32 *, 0x48) != 0)
  {
    var_r1 = M2C_FIELD(arg0, s32 *, 0x10);
  }
  else
  {
    var_r1 = M2C_FIELD(arg0, s32 *, 0x18);
  }
  if (((M2C_FIELD(arg0, s32 *, 0x4C) * var_r1) <= 0) || (M2C_FIELD(temp_r5, s32 *, 0x20) == 1))
  {
    var_r0 = M2C_FIELD(arg0, u8 *, 3) + 1;
    goto block_11;
  }
  if (sub_08051230(arg0 + 4, 8) != 0)
  {
    sub_0803ECE8(arg0);
    var_r0 = 3;
    block_11:
    M2C_FIELD(arg0, u8 *, 3) = var_r0;

  }
}

void sub_08049360(u8 *arg0)
{
  s32 v[3];
  u8 *q = M2C_FIELD(arg0, u8 **, 0x50);
  sub_0803ECE8(arg0);
  M2C_FIELD(arg0, s32 *, 0x44) = 8;
  M2C_FIELD(arg0, s32 *, 0x48) = 0;
  sub_08048190((s32) arg0, q, v);
  M2C_FIELD(arg0, s32 *, 0x10) = ((v[0] - M2C_FIELD(arg0, s32 *, 4)) * M2C_FIELD(arg0, s32 *, 0x48)) / M2C_FIELD(arg0, s32 *, 0x44);
  M2C_FIELD(arg0, s32 *, 0x18) = ((v[2] - M2C_FIELD(arg0, s32 *, 0xC)) * M2C_FIELD(arg0, s32 *, 0x48)) / M2C_FIELD(arg0, s32 *, 0x44);
  M2C_FIELD(arg0, s32 *, 0x4C) = 0;
  arg0[3]++;
}

INCLUDE_ASM("asm/nonmatchings/code_080480D4", sub_080493C0);

void sub_08049434(s32 arg0)
{
  s32 temp_r1;
  u8 *temp_r0;
  temp_r0 = M2C_FIELD(gUnk_03003670.unk_134, void **, 0x38);
  temp_r1 = (s8) M2C_FIELD(temp_r0, u8 *, 0x27);
  if (temp_r1 == 0)
  {
    M2C_FIELD(temp_r0, s8 *, 0x26) = temp_r1;
  }
  sub_08048220((void *) arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_080480D4", sub_08049464);
