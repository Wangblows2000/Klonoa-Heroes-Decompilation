#include "global.h"

void sub_080338C0(u8 *arg0) {
    M2C_FIELD(arg0, u16 *, 4) = (u16) (0xFFF7 & M2C_FIELD(arg0, u16 *, 4));
}

void sub_080338D0(u8 *arg0)
{
  s32 v0;
  u16 temp_r0;
  v0 = M2C_FIELD(arg0, u16 *, 4) != 0;
  if (((u16) v0) && (!(8 & M2C_FIELD(arg0, u16 *, 4))))
  {
    temp_r0 = M2C_FIELD(arg0, u16 *, 0);
    if (((u32) temp_r0) < ((u32) M2C_FIELD(arg0, u16 *, 2)))
    {
      M2C_FIELD(arg0, u16 *, 0) = (u16) (temp_r0 + 1);
    }
  }
}

INCLUDE_ASM("asm/nonmatchings/code_080338C0", sub_080338F4);

void sub_08033938(u8 *arg0) {
    M2C_FIELD(arg0, u16 *, 4) = (u16) (0xFFFB & M2C_FIELD(arg0, u16 *, 4));
}

s32 sub_08033948(u8 *arg0)
{
  if (4 & M2C_FIELD(arg0 + 0x4, s16 *, 0x0))
  {
    return 1;
  }
  return 0;
}

s32 sub_08033960(u8 *arg0)
{
  if (M2C_FIELD(arg0, u16 *, 0) == M2C_FIELD(arg0, u16 *, 2))
  {
    return 1;
  }
  return 0;
}

s32 sub_08033974(u8 *arg0)
{
  if (2 & M2C_FIELD(arg0, u16 *, 4))
  {
    return 1;
  }
  return 0;
}

s32 sub_0803398C(u8 *arg0)
{
  if (1 & M2C_FIELD(arg0, u16 *, 4))
  {
    return 1;
  }
  else
  {
    return 0;
  }
}

void sub_080339A4(void) {
    gUnk_03000054 = 0;
}

u16 sub_080339B0(void) {
    return M2C_FIELD(((u8 *) &gUnk_03000054), u16 *, 2);
}

INCLUDE_ASM("asm/nonmatchings/code_080338C0", sub_080339BC);

u8 sub_080339CC(void) {
    return (*(u8 *) &gUnk_03000054);
}

INCLUDE_ASM("asm/nonmatchings/code_080338C0", sub_080339D8);

INCLUDE_ASM("asm/nonmatchings/code_080338C0", sub_08033C3C);

INCLUDE_ASM("asm/nonmatchings/code_080338C0", sub_08033D20);

INCLUDE_ASM("asm/nonmatchings/code_080338C0", sub_08033D88);

INCLUDE_ASM("asm/nonmatchings/code_080338C0", sub_08033DF4);

void sub_08033F20(u8 *arg0) {
    if (M2C_FIELD(arg0, u16 *, 0x310) == 1) {
        sub_08033DF4(arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/code_080338C0", sub_08033F3C);

s32 sub_08033FAC(void) {
    return 0;
}

void sub_08033FB0(void) {
    sub_080339A4();
}

void sub_08033FBC(void) {
    s32 temp_r0;

    sub_080339A4();
    temp_r0 = sub_08033FAC();
    if (temp_r0 != 0) {
        memset((void *) temp_r0, 0, 0x88U);
    }
}

INCLUDE_ASM("asm/nonmatchings/code_080338C0", sub_08033FD8);

s32 sub_08034018(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r0;

    var_r0 = sub_08033FD8(arg0, (u32) arg1, (u32) arg2, 0);
    if (var_r0 < 0) {
        var_r0 = 0;
    }
    return var_r0;
}

void sub_0803402C(s32 arg0, s32 arg1, s32 arg2) {
    sub_08033FD8(arg0, (u32) arg1, (u32) arg2, 1);
}

INCLUDE_ASM("asm/nonmatchings/code_080338C0", sub_08034038);

s32 sub_08034080(u16 arg0) {
    s32 sp0[52];
    u16 var_r4;

    var_r4 = arg0;
    memcpy(((u8 *) sp0), gUnk_08069020, 0xD0U);
    if ((u32) var_r4 > 0x67U) {
        var_r4 = 0;
    }
    return (s32) M2C_FIELD(((var_r4 * 2) + ((u8 *) sp0)), u16 *, 0);
}

s32 sub_080340AC(u16 arg0) {
    s32 sp0[15];
    u16 var_r4;

    var_r4 = arg0;
    memcpy(((u8 *) sp0), gUnk_080690F0, 0x3AU);
    if ((u32) var_r4 > 0x1CU) {
        var_r4 = 0;
    }
    return (s32) M2C_FIELD(((var_r4 * 2) + ((u8 *) sp0)), u16 *, 0);
}

s32 sub_080340D8(u16 arg0) {
    s32 sp0[9];
    u16 var_r4;

    var_r4 = arg0;
    memcpy(((u8 *) sp0), gUnk_0806912A, 0x22U);
    if ((u32) var_r4 > 0x10U) {
        var_r4 = 0;
    }
    return (s32) M2C_FIELD(((var_r4 * 2) + ((u8 *) sp0)), u16 *, 0);
}

void sub_08034104(u16 arg0) {
    sub_08065D44((s32) (u16) sub_08034080(arg0));
}

void sub_0803411C(u16 arg0) {
    sub_08065D44((s32) (u16) sub_080340AC(arg0));
}

void sub_08034134(u16 arg0) {
    sub_08064B94((s32) (u16) sub_080340AC(arg0));
}

void sub_0803414C(s32 arg0) {
    u32 var_r1;

    var_r1 = (u32) (arg0 << 0x10) >> 0x14;
    if (var_r1 == 0) {
        var_r1 = 1;
    }
    sub_08065EDC((s32) gUnk_0203FB60, (u16) var_r1);
}

void sub_08034168(s32 arg0) {
    u32 var_r1;

    var_r1 = (u32) (arg0 << 0x10) >> 0x14;
    if (var_r1 == 0) {
        var_r1 = 1;
    }
    sub_08065EDC((s32) gUnk_0203FBA0, (u16) var_r1);
}

void sub_08034184(void) {
    sub_0804EA1C();
}

void sub_08034190(void) {
    sub_0804EA30();
}

void sub_0803419C(s32 arg0)
{
  s32 var_r2;
  arg0 = arg0 << 0x10;
  var_r2 = (u32) (((u32) (0x03FE0000 & arg0)) >> 0x10);
  if (var_r2 == 0)
  {
    var_r2 = 2;
  }
  sub_08066CEC(gUnk_0203FB60, 0xFFFFU, (s32) var_r2);
}

void sub_080341C4(u16 arg0) {
    sub_08065D44((s32) (u16) sub_080340D8(arg0));
}

void sub_080341DC(u16 arg0) {
    sub_08064B94((s32) (u16) sub_080340D8(arg0));
}

INCLUDE_ASM("asm/nonmatchings/code_080338C0", sub_080341F4);

void sub_080342C4(void) {

}

void sub_080342C8(void) {
    if (sub_0802CFA0() != 0) {
        gUnk_0300005C = 0;
        return;
    }
    sub_0802D000(0);
}

void sub_080342EC(void) {
    if (sub_0802D040() != 0) {
        gUnk_0300005C = 0;
        return;
    }
    sub_0802D0A4(0);
}

void sub_08034310(void) {

}

void sub_08034314(void) {
    u8 *temp_r4;

    temp_r4 = M2C_FIELD(gUnk_02000000, void **, 8);
    if (sub_0802D0EC() != 0) {
        gUnk_0300005C = 0;
        return;
    }
    sub_0802D14C(0);
    sub_0804EA04((s32) M2C_FIELD(temp_r4, u16 *, 0x310), 0x20, 0x78);
    sub_0804EA04((s32) M2C_FIELD(temp_r4, u16 *, 0x312), 0x20, 0x82);
    sub_0804EA04((s32) M2C_FIELD(temp_r4, u16 *, 0x31A), 0x20, 0x8C);
}

void sub_08034374(void) {
    s32 temp_r0;

    temp_r0 = sub_0802EC94((*(void * *) gUnk_02000000));
    if (temp_r0 < 0) {
        gUnk_0300005C = 0;
        return;
    }
    if (temp_r0 > 0) {
        sub_0802EBD4((*(void * *) gUnk_02000000));
    }
    sub_0802F024((*(void * *) gUnk_02000000));
    sub_0802E9BC((*(void * *) gUnk_02000000));
}

void sub_080343B0(void) {
    gUnk_08251370[gUnk_0300005C]();
}
