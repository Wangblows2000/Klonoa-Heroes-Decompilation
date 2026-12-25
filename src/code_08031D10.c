#include "global.h"

void *sub_08031D10(s32 arg0, s32 arg1) {
    u8 *temp_r0;

    temp_r0 = arg0 + ((s32) (arg1 << 0x10) >> 0xE);
    return temp_r0 + (M2C_FIELD(temp_r0, s32 *, 0) * 4);
}

void sub_08031D20(u8 *arg0, u8 *arg1) {
    if (M2C_FIELD(arg1, u16 *, 2) == 0) {
        M2C_FIELD(arg0, s32 *, 0xE4) = (s32) (M2C_FIELD(arg0, s32 *, 0xE4) | M2C_FIELD(arg1, s32 *, 8));
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xE4) = (s32) (M2C_FIELD(arg0, s32 *, 0xE4) & ~M2C_FIELD(arg1, s32 *, 8));
}

s32 sub_08031D48(s32 arg0) {
    s32 var_r2;

    var_r2 = arg0 >> 8;
    if (0x80 & arg0) {
        var_r2 += 1;
    }
    return var_r2;
}

INCLUDE_ASM("asm/nonmatchings/code_08031D10", sub_08031D5C);

INCLUDE_ASM("asm/nonmatchings/code_08031D10", sub_08031DCC);

void *sub_08031E2C(u8 *arg0, s16 arg1)
{
  s32 var_r4;
  u8 *var_r3;
  var_r4 = 0;
  var_r3 = M2C_FIELD(arg0 + 0x100, void **, 0x0);
  while (var_r4 <= 0xF)
  {
    if ((M2C_FIELD(var_r3, u32 *, 0xB0) != 0) && (M2C_FIELD(var_r3 + 0xbc, s16 *, 0x0) == arg1))
    {
      return var_r3;
    }
    else
    {
      var_r4 += 1;
      var_r3 += 0xE4;
    }
  }

  return 0;
}

INCLUDE_ASM("asm/nonmatchings/code_08031D10", sub_08031E64);

INCLUDE_ASM("asm/nonmatchings/code_08031D10", sub_08031E90);

INCLUDE_ASM("asm/nonmatchings/code_08031D10", sub_08031ED4);

INCLUDE_ASM("asm/nonmatchings/code_08031D10", sub_08031F94);

void sub_08032068(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_r1_2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x24);
    if (temp_r0 != 0) {
        temp_r0_2 = temp_r0 - 1;
        M2C_FIELD(arg0, s32 *, 0x24) = temp_r0_2;
        if (temp_r0_2 == 0) {
            sub_0802D340(arg0);
            temp_r1 = M2C_FIELD(arg0, s32 *, 0x20);
            if (temp_r1 & 2) {
                M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0x18);
                M2C_FIELD(arg0, s32 *, 0x20) = (s32) (temp_r1 ^ 2);
            }
            temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x20);
            if (temp_r1_2 & 4) {
                M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
                M2C_FIELD(arg0, s32 *, 0x20) = (s32) (temp_r1_2 ^ 4);
            }
        }
    }
}

s32 sub_080320B0(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_r0 != 0) {
        temp_r0_2 = temp_r0 - 1;
        M2C_FIELD(arg0, s32 *, 0x14) = temp_r0_2;
        if (temp_r0_2 == 0) {
            M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
            sub_0802D3AC(arg0);
            return 1;
        }
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/code_08031D10", sub_080320D8);

void sub_08032104(u8 *arg0, s32 arg1) {
    if ((s16) M2C_FIELD(arg0, u16 *, 0xC2) != 0) {
        M2C_FIELD(arg0, u16 *, 0xC2) = (u16) (M2C_FIELD(arg0, u16 *, 0xC2) - 1);
    }
    sub_08032068(arg0);
    sub_08032068(arg0 + 0x40);
    sub_080320B0(arg0 + 0x80);
    if ((s16) M2C_FIELD(arg0, u16 *, 0xC2) == 0) {
        do {

        } while (sub_080320D8(arg0, arg1) != 0);
    }
}

INCLUDE_ASM("asm/nonmatchings/code_08031D10", sub_0803214C);

void sub_0803217C(s32 arg0, s32 arg1) {
    u8 *temp_r5;

    sub_0802D2E4((void *) arg0);
    temp_r5 = arg0 + 0x40;
    sub_0802D2E4(temp_r5);
    sub_0803214C(temp_r5);
    sub_0802D36C(arg0 + 0x80);
}

INCLUDE_ASM("asm/nonmatchings/code_08031D10", sub_080321A4);

s32 sub_08032420(u8 *arg0, u8 *arg1)
{
  s32 v1;
  s32 v0;
  v1 = M2C_FIELD(arg0, s32 *, 0);
  if (v1 <= (v0 = M2C_FIELD((u32) arg1, s32 *, 0)))
  {
    v0 = 1;
    return -v0;
  }
  arg1 = 1;
  return arg1;
}

INCLUDE_ASM("asm/nonmatchings/code_08031D10", sub_08032438);

INCLUDE_ASM("asm/nonmatchings/code_08031D10", sub_0803249C);

INCLUDE_ASM("asm/nonmatchings/code_08031D10", sub_08032580);

s32 sub_080326B0(u8 *arg0)
{
  s32 v0;
  v0 = 0x40;
  if ((0x100 != M2C_FIELD(arg0 + v0, s32 *, 0x0)) || (M2C_FIELD(arg0 + v0, s32 *, 4) != M2C_FIELD(arg0 + v0, s32 *, 0x0)))
  {
    return 1;
  }
  if (M2C_FIELD(arg0, s32 *, 0x80) != 0)
  {
    return 2;
  }
  return 0;
}

INCLUDE_ASM("asm/nonmatchings/code_08031D10", sub_080326E0);

INCLUDE_ASM("asm/nonmatchings/code_08031D10", sub_0803286C);

INCLUDE_ASM("asm/nonmatchings/code_08031D10", sub_080329B8);

INCLUDE_ASM("asm/nonmatchings/code_08031D10", sub_08032A9C);

INCLUDE_ASM("asm/nonmatchings/code_08031D10", sub_08032AB8);

s32 sub_08032BD8(u8 *arg0) {
    s32 var_r1;
    u16 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u16 *, 0x2E2);
    if (temp_r0 == 0) {
        var_r1 = 0x3F3F;
    } else {
        var_r1 = (0x3F & temp_r0) | 0x3F20;
    }
    return var_r1;
}

INCLUDE_ASM("asm/nonmatchings/code_08031D10", sub_08032C04);

INCLUDE_ASM("asm/nonmatchings/code_08031D10", sub_080330B0);

INCLUDE_ASM("asm/nonmatchings/code_08031D10", sub_08033124);

INCLUDE_ASM("asm/nonmatchings/code_08031D10", sub_08033168);

INCLUDE_ASM("asm/nonmatchings/code_08031D10", sub_0803359C);

void sub_08033680(u8 *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xE4) = (s32) (M2C_FIELD(arg0, s32 *, 0xE4) | 0x80);
}

s32 sub_0803368C(s32 arg0) {
    sub_08031C54(arg0 + 0x1B0);
    sub_0802D4DC(1, 0);
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/code_08031D10", sub_080336A8);

void sub_080336F8(s32 arg0) {

}

INCLUDE_ASM("asm/nonmatchings/code_08031D10", sub_080336FC);

INCLUDE_ASM("asm/nonmatchings/code_08031D10", sub_08033748);

void sub_0803382C(s32 arg0) {
    memset((void *) arg0, 0, 8U);
}

INCLUDE_ASM("asm/nonmatchings/code_08031D10", sub_0803383C);

INCLUDE_ASM("asm/nonmatchings/code_08031D10", sub_08033854);

void sub_0803386C(u8 *arg0, u16 arg1, u16 arg2) {
    sub_0803383C(arg0, (s32) arg1);
    M2C_FIELD(arg0, u16 *, 0) = arg2;
    M2C_FIELD(arg0, u16 *, 4) = (u16) (8 | M2C_FIELD(arg0, u16 *, 4));
}

void sub_08033890(u8 *arg0, u16 arg1, u16 arg2) {
    sub_08033854(arg0, (s32) arg1);
    M2C_FIELD(arg0, u16 *, 0) = arg2;
    M2C_FIELD(arg0, u16 *, 4) = (u16) (8 | M2C_FIELD(arg0, u16 *, 4));
}

void sub_080338B4(u8 *arg0) {
    M2C_FIELD(arg0, u16 *, 4) = (u16) (8 | M2C_FIELD(arg0, u16 *, 4));
}
