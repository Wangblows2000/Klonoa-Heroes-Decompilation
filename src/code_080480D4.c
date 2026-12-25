#include "global.h"

INCLUDE_ASM("asm/nonmatchings/code_080480D4", sub_080480D4);

INCLUDE_ASM("asm/nonmatchings/code_080480D4", sub_08048190);

void sub_08048220(u8 *arg0) {
    if (M2C_FIELD(arg0, u8 *, 1) == 5) {
        sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
        sub_080526B4(M2C_FIELD(arg0, s32 *, 0x38));
        sub_08052FE0((s32) arg0);
    }
}

void sub_08048244(u8 *arg0) {
    if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x2C) & 8)) {
        sub_080350BC(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F));
    }
}

void sub_08048268(u8 *arg0) {
    if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x2C) & 8)) {
        sub_08035B0C(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F));
    }
}

INCLUDE_ASM("asm/nonmatchings/code_080480D4", sub_0804828C);

INCLUDE_ASM("asm/nonmatchings/code_080480D4", sub_0804836C);

void sub_08048414(void) {

}

INCLUDE_ASM("asm/nonmatchings/code_080480D4", sub_08048418);

INCLUDE_ASM("asm/nonmatchings/code_080480D4", sub_0804846C);

INCLUDE_ASM("asm/nonmatchings/code_080480D4", sub_08048518);

INCLUDE_ASM("asm/nonmatchings/code_080480D4", sub_08048574);

INCLUDE_ASM("asm/nonmatchings/code_080480D4", sub_080485D4);

void sub_08048644(s32 arg0)
{
  u32 temp_r2;
  u8 *temp_r1;
  u8 *temp_r0;
  temp_r0 = M2C_FIELD(M2C_FIELD(gUnk_03003670, void **, 0x134), void **, 0x38);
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

INCLUDE_ASM("asm/nonmatchings/code_080480D4", sub_08048680);

INCLUDE_ASM("asm/nonmatchings/code_080480D4", sub_08048698);

void sub_08048714(u8 *arg0) {
    s32 temp_r0;

    if (!(M2C_FIELD(arg0, s32 *, 0x44) & 7)) {
        sub_0804E0D0(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
    M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
    if (temp_r0 <= 0) {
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

INCLUDE_ASM("asm/nonmatchings/code_080480D4", sub_080487F8);

INCLUDE_ASM("asm/nonmatchings/code_080480D4", sub_0804884C);

void sub_08048924(s32 arg0)
{
  u32 temp_r1;
  u8 *temp_r0;
  temp_r0 = M2C_FIELD(M2C_FIELD(gUnk_03003670, void **, 0x134), void **, 0x38);
  temp_r1 = (s8) M2C_FIELD(temp_r0, u8 *, 0x27);
  if (0 == temp_r1)
  {
    M2C_FIELD(temp_r0, s8 *, 0x26) = temp_r1;
  }
  sub_08048220((void *) arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_080480D4", sub_08048954);

INCLUDE_ASM("asm/nonmatchings/code_080480D4", sub_0804896C);

void sub_080489F0(u8 *arg0) {
    if (!(M2C_FIELD(arg0, s32 *, 0x44) & 7)) {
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
  sub_08065D44(0x226);
  v0 = M2C_FIELD(arg0, u8 *, 3) + 1;
  M2C_FIELD(arg0, u8 *, 3) = v0;
}

INCLUDE_ASM("asm/nonmatchings/code_080480D4", sub_08048A58);

INCLUDE_ASM("asm/nonmatchings/code_080480D4", sub_08048B3C);

INCLUDE_ASM("asm/nonmatchings/code_080480D4", sub_08048B98);

void sub_08048C7C(s32 arg0)
{
  u32 temp_r1;
  u8 *temp_r0;
  temp_r0 = M2C_FIELD(M2C_FIELD(gUnk_03003670, void **, 0x134), void **, 0x38);
  temp_r1 = M2C_FIELD(temp_r0, s8 *, 0x27);
  if (temp_r1 == 0)
  {
    M2C_FIELD(temp_r0, s8 *, 0x26) = temp_r1;
  }
  sub_08048220((void *) arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_080480D4", sub_08048CAC);

INCLUDE_ASM("asm/nonmatchings/code_080480D4", sub_08048CC4);

INCLUDE_ASM("asm/nonmatchings/code_080480D4", sub_08048D40);

void sub_08048D9C(u8 *arg0) {
    u8 *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x50);
    M2C_FIELD(arg0, void **, 0x4C) = sub_08050D2C(arg0, 3);
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = (s32) (M2C_FIELD(temp_r4, s8 *, 0x2F) << 5);
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    if (sub_08051230((s32) (arg0 + 4), 8) != 0) {
        sub_0803ECE8(arg0);
        M2C_FIELD(arg0, u8 *, 3) = 6U;
    }
}

INCLUDE_ASM("asm/nonmatchings/code_080480D4", sub_08048DDC);

INCLUDE_ASM("asm/nonmatchings/code_080480D4", sub_08048EC4);

INCLUDE_ASM("asm/nonmatchings/code_080480D4", sub_08048F20);

void sub_08049010(s32 arg0)
{
  s32 temp_r1;
  u8 *temp_r0;
  temp_r0 = M2C_FIELD(M2C_FIELD(gUnk_03003670, void **, 0x134), void **, 0x38);
  temp_r1 = M2C_FIELD(temp_r0, s8 *, 0x27);
  if (temp_r1 == 0)
  {
    M2C_FIELD(temp_r0, s8 *, 0x26) = temp_r1;
  }
  sub_08048220((void *) arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_080480D4", sub_08049040);

INCLUDE_ASM("asm/nonmatchings/code_080480D4", sub_080490A0);

INCLUDE_ASM("asm/nonmatchings/code_080480D4", sub_08049110);

INCLUDE_ASM("asm/nonmatchings/code_080480D4", sub_08049128);

void sub_080491D0(u8 *arg0) {
    if ((u32) M2C_FIELD(arg0, u8 *, 3) <= 2U) {
        M2C_FIELD(arg0, u8 *, 3) = 6U;
    }
}

INCLUDE_ASM("asm/nonmatchings/code_080480D4", sub_080491E4);

INCLUDE_ASM("asm/nonmatchings/code_080480D4", sub_0804924C);

INCLUDE_ASM("asm/nonmatchings/code_080480D4", sub_080492F4);

INCLUDE_ASM("asm/nonmatchings/code_080480D4", sub_08049360);

INCLUDE_ASM("asm/nonmatchings/code_080480D4", sub_080493C0);

void sub_08049434(s32 arg0)
{
  s32 temp_r1;
  u8 *temp_r0;
  temp_r0 = M2C_FIELD(M2C_FIELD(gUnk_03003670, void **, 0x134), void **, 0x38);
  temp_r1 = (s8) M2C_FIELD(temp_r0, u8 *, 0x27);
  if (temp_r1 == 0)
  {
    M2C_FIELD(temp_r0, s8 *, 0x26) = temp_r1;
  }
  sub_08048220((void *) arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_080480D4", sub_08049464);
