#include "global.h"

s32 sub_08022FC0(void) {
    return sub_08053BD4();
}

s32 sub_08022FCC(u32 arg0, u32 arg1) {
    s32 var_r0;

    var_r0 = (arg0 >> 0x18) - (arg1 >> 0x18);
    if (var_r0 == 0) {
        var_r0 = (0xFF0000 & arg0) - (arg1 & 0xFF0000);
    }
    return var_r0;
}

s32 sub_08022FEC(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/code_08022FC0", sub_08022FF0);

INCLUDE_ASM("asm/nonmatchings/code_08022FC0", sub_0802301C);

INCLUDE_ASM("asm/nonmatchings/code_08022FC0", sub_080230BC);

s32 sub_08023144(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    return sub_08025D6C(sub_08006538(gUnk_08267940, 7), arg4, 0, 0, arg3, arg0, arg1, (arg2 << 0xB) + 0x06000000, 0);
}

INCLUDE_ASM("asm/nonmatchings/code_08022FC0", sub_08023190);

INCLUDE_ASM("asm/nonmatchings/code_08022FC0", sub_080232B8);

INCLUDE_ASM("asm/nonmatchings/code_08022FC0", sub_08023448);

void sub_08023564(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {

}

INCLUDE_ASM("asm/nonmatchings/code_08022FC0", sub_08023568);

void sub_08023678(s32 arg0) {
    s32 var_r1;

    var_r1 = arg0;
    if (var_r1 < 0) {
        var_r1 = 0;
    } else if (var_r1 > 0x10) {
        var_r1 = 0x10;
    }
    sub_080550D8(0x04000054, (u16) var_r1);
    sub_080550D8(0x04000050, 0xFFU);
}

INCLUDE_ASM("asm/nonmatchings/code_08022FC0", sub_080236A8);

INCLUDE_ASM("asm/nonmatchings/code_08022FC0", sub_08023724);

INCLUDE_ASM("asm/nonmatchings/code_08022FC0", sub_080237B8);

void sub_08023858(void) {
    sub_080550D8(0x04000008, 0x702U);
    sub_080550D8(0x0400000A, 0xF06U);
    sub_080550D8(0x0400000C, 0x170BU);
    sub_080550D8(0x0400000E, 0x1F0FU);
}

INCLUDE_ASM("asm/nonmatchings/code_08022FC0", sub_080238A0);

void sub_08023904(void) {

}

INCLUDE_ASM("asm/nonmatchings/code_08022FC0", sub_08023908);

void sub_08023B28(u8 *arg0) {
    if ((s32) (s8) M2C_FIELD(arg0, u8 *, 0xB) >= 0) {
        M2C_FIELD(arg0, u8 *, 0xB) = (u8) (M2C_FIELD(arg0, u8 *, 0xB) - 1);
        sub_08023678((s32) (s8) M2C_FIELD(arg0, u8 *, 0xB));
    } else {
        M2C_FIELD(arg0, u8 *, 8) = (u8) (M2C_FIELD(arg0, u8 *, 8) + 1);
    }
    sub_08023448(arg0, (s32) M2C_FIELD(arg0, s8 *, 9), (s32) M2C_FIELD(arg0, s8 *, 0xA));
    sub_080236A8(arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_08022FC0", sub_08023B64);

INCLUDE_ASM("asm/nonmatchings/code_08022FC0", sub_08023C4C);

INCLUDE_ASM("asm/nonmatchings/code_08022FC0", sub_08023CC8);

void sub_08023D8C(u8 *arg0)
{
  s32 temp_r1;
  s32 temp_r2;
  s32 var_r0;
  s32 var_r1;
  temp_r2 = M2C_FIELD(arg0, s32 *, 0x20);
  temp_r1 = 0x11800 - temp_r2;
  var_r0 = temp_r1;
  if (temp_r1 < 0)
  {
    var_r0 = temp_r1 + 7;
  }
  var_r1 = var_r0 >> 3;
  if (var_r1 > 0x1000)
  {
    var_r1 = 0x1000;
  }
  if (var_r1 <= 0x3FF)
  {
    var_r1 = 0x400;
  }
  temp_r1 = temp_r2 + var_r1;
  M2C_FIELD(arg0, s32 *, 0x20) = temp_r1;
  if (temp_r1 > 0xEFFF)
  {
    M2C_FIELD(arg0, s32 *, 0x20) = 0xF000;
    M2C_FIELD(arg0, u8 *, 8) = (u8) (M2C_FIELD(arg0, u8 *, 8) - 3);
    M2C_FIELD(arg0, s8 *, 0xD) = 0;
  }
  if (M2C_FIELD(arg0, s8 *, 0xF) != M2C_FIELD(arg0, s8 *, 0xD))
  {
    sub_08023568(arg0, M2C_FIELD(arg0, s32 *, 0x14));
  }
  M2C_FIELD(arg0, s8 *, 0xF) = (s8) ((u8) M2C_FIELD(arg0, s8 *, 0xD));
  sub_080238A0(arg0, ((s32) M2C_FIELD(arg0, s32 *, 0x20)) >> 8, ((s32) M2C_FIELD(arg0, s32 *, 0x24)) >> 8);
  sub_08023448(arg0, (s32) M2C_FIELD(arg0, s8 *, 9), (s32) M2C_FIELD(arg0, s8 *, 0xA));
  sub_080236A8(arg0);
}

void sub_08023E18(u8 *arg0) {
    if ((s32) (s8) M2C_FIELD(arg0, u8 *, 0xB) <= 0x10) {
        M2C_FIELD(arg0, u8 *, 0xB) = (u8) (M2C_FIELD(arg0, u8 *, 0xB) + 1);
        sub_08023678((s32) (s8) M2C_FIELD(arg0, u8 *, 0xB));
    } else {
        M2C_FIELD(arg0, s8 *, 8) = 0;
    }
    sub_08023448(arg0, (s32) M2C_FIELD(arg0, s8 *, 9), (s32) M2C_FIELD(arg0, s8 *, 0xA));
    sub_080236A8(arg0);
}

INCLUDE_ASM("asm/nonmatchings/code_08022FC0", sub_08023E54);

INCLUDE_ASM("asm/nonmatchings/code_08022FC0", sub_08023F34);

void sub_08023F88(void) {
    M2C_FIELD(gUnk_03003070, s8 *, 2) = 0;
}

void sub_08023F94(void) {
    if (M2C_FIELD(gUnk_03003070, u8 *, 2) != 0) {
        sub_08025158((s32) M2C_FIELD(gUnk_03003070, u8 *, 2));
        M2C_FIELD(gUnk_03003070, u8 *, 2) = 0U;
    }
}

void sub_08023FB0(s32 arg0) {
    M2C_FIELD(gUnk_03003070, s8 *, 2) = (s8) arg0;
}

void sub_08023FBC(void) {
    gUnk_03003080 = 0x100;
    gUnk_03003060 = 0x100;
}

void sub_08023FD4(void) {
    gUnk_03003080 = 0xA0;
    gUnk_03003060 = 0x60;
}

void sub_08023FEC(void)
{
  u32 v0;
  v0 = M2C_FIELD(gUnk_03003070, u32 *, 0xC);
  M2C_FIELD(gUnk_02031440, s16 *, 0x178) = (s16) v0;
  M2C_FIELD(gUnk_02031440, s16 *, 0x17A) = (s16) (((u32) M2C_FIELD(gUnk_03003070, u32 *, 0xC)) >> 0x10);
}

void sub_0802400C(void)
{
  s32 v0;
  v0 = M2C_FIELD(gUnk_02031440, s16 *, 0x178) + (M2C_FIELD(gUnk_02031440, s16 *, 0x17A) << 0x10);
  M2C_FIELD(gUnk_03003070, s32 *, 0xC) = (s32) v0;
}

void sub_08024034(void) {
    M2C_FIELD(gUnk_03003070, s32 *, 8) = 0;
    M2C_FIELD(gUnk_03003070, s32 *, 0xC) = 0;
    sub_08023FEC();
}

void sub_0802404C(void) {
    M2C_FIELD(gUnk_03003070, s32 *, 8) = 0;
    sub_0802400C();
}

void sub_08024060(void) {
    u32 temp_r0;

    temp_r0 = M2C_FIELD(gUnk_03003070, u32 *, 0xC) + (M2C_FIELD(gUnk_03003670, s32 *, 0x16C) - M2C_FIELD(gUnk_03003070, s32 *, 8));
    M2C_FIELD(gUnk_03003070, u32 *, 0xC) = temp_r0;
    if (temp_r0 > 0x57E3FU) {
        M2C_FIELD(gUnk_03003070, u32 *, 0xC) = 0x57E40U;
    }
    sub_08023FEC();
}

void sub_0802409C(u8 *arg0, u8 *arg1) {
    s16 temp_r1;
    u8 *temp_r2;

    if (arg1 != NULL) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg1, s16 *, 4) << 8);
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg1, s8 *, 3) << 8);
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg1, s16 *, 6) << 8);
        temp_r2 = sub_0804E2B4(0, (s32) M2C_FIELD(arg1, s16 *, 0));
        if (M2C_FIELD(arg1, s32 *, 8) == 0x64) {
            M2C_FIELD(arg1, s32 *, 8) = (s32) M2C_FIELD(temp_r2, s16 *, 0x20);
        }
        if (M2C_FIELD(arg1, s32 *, 0xC) == 0x64) {
            M2C_FIELD(arg1, s32 *, 0xC) = (s32) M2C_FIELD(temp_r2, s16 *, 0x22);
        }
        if (M2C_FIELD(arg1, s32 *, 0x10) == 0x64) {
            M2C_FIELD(arg1, s32 *, 0x10) = (s32) M2C_FIELD(temp_r2, s16 *, 0x24);
        }
        temp_r1 = M2C_FIELD(arg1, s16 *, 0x1E);
        if ((temp_r1 == 0) || ((s32) temp_r1 < -1)) {
            M2C_FIELD(arg1, s16 *, 0x1E) = (s16) M2C_FIELD(temp_r2, u16 *, 0);
        }
        if ((s32) M2C_FIELD(arg1, s16 *, 0x1C) < 0) {
            M2C_FIELD(arg1, s16 *, 0x1C) = 0;
        }
    }
}

void sub_08024114(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *temp_r6;

    temp_r6 = M2C_FIELD(arg0, void **, 0x38);
    sub_0804E308(arg0, arg2);
    M2C_FIELD(temp_r6, s32 *, 0x20) = arg1;
    M2C_FIELD(temp_r6, void **, 4) = (void *) ((sub_08027CDC((u8) arg2) * 0x24) + gUnk_08068480);
}

s32 sub_08024148(s32 arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = (s32) (arg0 * arg1) / 100;
    if (var_r0 > 0x7FFF) {
        var_r0 = 0x7FFF;
    }
    return var_r0;
}

void sub_08024164(u8 *arg0, s32 arg1) {
    u8 *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x38);
    M2C_FIELD(temp_r4, s16 *, 0) = (s16) sub_08024148((s32) M2C_FIELD(temp_r4, s16 *, 0), arg1);
    M2C_FIELD(temp_r4, s16 *, 2) = (s16) sub_08024148((s32) M2C_FIELD(temp_r4, s16 *, 2), arg1);
    M2C_FIELD(temp_r4, s16 *, 0x14) = (s16) sub_08024148((s32) M2C_FIELD(temp_r4, s16 *, 0x14), arg1);
    M2C_FIELD(temp_r4, s16 *, 0x16) = (s16) sub_08024148((s32) M2C_FIELD(temp_r4, s16 *, 0x16), arg1);
    M2C_FIELD(temp_r4, s16 *, 0x18) = (s16) sub_08024148((s32) M2C_FIELD(temp_r4, s16 *, 0x18), arg1);
    M2C_FIELD(temp_r4, s16 *, 0x1A) = (s16) sub_08024148((s32) M2C_FIELD(temp_r4, s16 *, 0x1A), arg1);
}

void sub_080241B8(u8 *arg0, s32 arg1) {
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 4) = (void *) ((arg1 * 0x24) + gUnk_08068480);
}

void sub_080241CC(u8 *arg0) {
    u8 *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x38);
    M2C_FIELD(temp_r4, void **, 4) = (void *) ((sub_08027CDC(M2C_FIELD(arg0, u8 *, 1)) * 0x24) + gUnk_08068480);
}

void sub_080241F0(u8 *arg0, s32 arg1) {
    u8 *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0x38);
    M2C_FIELD(temp_r2, u16 *, 0x14) = (u16) (M2C_FIELD(temp_r2, u16 *, 0x14) + arg1);
    M2C_FIELD(temp_r2, u16 *, 0x16) = (u16) (M2C_FIELD(temp_r2, u16 *, 0x16) + arg1);
}

void sub_08024200(u8 *arg0)
{
  u8 *temp_r4;
  s32 temp_r5;
  temp_r4 = M2C_FIELD(arg0, s16 **, 0x38);
  temp_r5 = M2C_FIELD(temp_r4, s16 *, 0);
  sub_0804E308(arg0, M2C_FIELD(arg0, u8 *, 1));
  M2C_FIELD(temp_r4, s16 *, 0) = temp_r5;
}

INCLUDE_ASM("asm/nonmatchings/code_08022FC0", sub_08024218);

INCLUDE_ASM("asm/nonmatchings/code_08022FC0", sub_0802429C);

INCLUDE_ASM("asm/nonmatchings/code_08022FC0", sub_080242C8);

INCLUDE_ASM("asm/nonmatchings/code_08022FC0", sub_080242F4);

INCLUDE_ASM("asm/nonmatchings/code_08022FC0", sub_08024320);

INCLUDE_ASM("asm/nonmatchings/code_08022FC0", sub_080243C0);

INCLUDE_ASM("asm/nonmatchings/code_08022FC0", sub_08024460);

s32 sub_080244A8(s32 arg0, s32 arg1)
{
  u8 *temp_r0;
  temp_r0 = sub_08006590((void *) arg0, 0xB504);
  if (temp_r0 != 0)
  {
    return sub_08024460(arg0 + 4, temp_r0 + 4, arg1);
  }
  return 1;
}

s32 sub_080244D4(u8 *arg0, s32 arg1)
{
  u8 *priv0;
  s32 v1;
  s16 v0;
  s32 temp_r0;
  s32 temp_r0_2;
  s32 temp_r3;
  u8 *temp_r4;
  priv0 = arg0 + 0x38;
  temp_r4 = M2C_FIELD(M2C_FIELD(priv0, void **, 0x0), void **, 0x20);
  v0 = M2C_FIELD(temp_r4, s16 *, 6);
  temp_r3 = (((s32) M2C_FIELD(arg0, s32 *, 4)) >> 8) - M2C_FIELD(temp_r4, s16 *, 4);
  temp_r0 = (((s32) M2C_FIELD(arg0, s32 *, 0xC)) >> 8) - v0;
  v1 = (temp_r3 * temp_r3) + (temp_r0 * temp_r0);
  temp_r0_2 = M2C_FIELD(temp_r4, s32 *, 8);
  temp_r0_2 = temp_r0_2 * temp_r0_2;
  if (arg1)
  {
    temp_r0_2 = temp_r0_2 >> 2;
  }
  if ((v1 - temp_r0_2) >= 0x1)
  {
    return 1;
  }
  return 0;
}

INCLUDE_ASM("asm/nonmatchings/code_08022FC0", sub_0802451C);

INCLUDE_ASM("asm/nonmatchings/code_08022FC0", sub_0802455C);

INCLUDE_ASM("asm/nonmatchings/code_08022FC0", sub_080245B4);

s32 sub_080245E8(s32 arg0, s32 arg1)
{
  s32 v0;
  if (arg0 < 0)
  {
    return 1;
  }
  v0 = arg0;
  return (*(u8 *) gUnk_03003070) & (1 << v0);
}

void sub_08024608(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 >= 0) {
        if (arg2 != 0) {
            (*(u8 *) gUnk_03003070) |= 1 << arg0;
            return;
        }
        (*(u8 *) gUnk_03003070) &= ~(1 << arg0);
    }
}

void sub_0802463C(void) {
    (*(s8 *) gUnk_03003070) = 0;
}

s32 sub_08024648(s32 arg0, s32 arg1) {
    return (s32) sub_08024654(arg0, (void *) arg1, 1);
}

INCLUDE_ASM("asm/nonmatchings/code_08022FC0", sub_08024654);

INCLUDE_ASM("asm/nonmatchings/code_08022FC0", sub_08024770);

INCLUDE_ASM("asm/nonmatchings/code_08022FC0", sub_08024888);

INCLUDE_ASM("asm/nonmatchings/code_08022FC0", sub_08024934);

INCLUDE_ASM("asm/nonmatchings/code_08022FC0", sub_080249C8);

INCLUDE_ASM("asm/nonmatchings/code_08022FC0", sub_08024A24);

void sub_08024A80(u8 *arg0) {
    sub_080350BC(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
}

void sub_08024A98(u8 *arg0) {
    sub_080350BC(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
}

s32 sub_08024AB0(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = sub_08006590(arg0, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x20), s32 *, 0xC));
    if ((temp_r0 != NULL) && (sub_0802451C(arg0, temp_r0 + 4) == 0)) {
        return (s32) temp_r0;
    }
    return 0;
}

s32 sub_08024AE0(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = sub_08006590(arg0, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x20), s32 *, 0x10));
    if ((temp_r0 != NULL) && (sub_0802451C(arg0, temp_r0 + 4) == 0)) {
        return (s32) temp_r0;
    }
    return 0;
}

void sub_08024B10(u8 *arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r1_2;

    temp_r1 = ((s32) M2C_FIELD(arg0, s32 *, 4) >> 8) - M2C_FIELD(gUnk_03005F60, s16 *, 0x62);
    if ((temp_r1 >= -0x20) && (temp_r1 <= (s32) (M2C_FIELD(gUnk_03003670, s16 *, 0xE4) + 0x20))) {
        temp_r1_2 = (((s32) M2C_FIELD(arg0, s32 *, 0xC) >> 8) - ((s32) M2C_FIELD(arg0, s32 *, 8) >> 8)) - M2C_FIELD(gUnk_03005F60, s16 *, 0x64);
        if ((temp_r1_2 >= -0x20) && (temp_r1_2 <= (s32) (M2C_FIELD(gUnk_03003670, s16 *, 0xE6) + 0x20))) {
            sub_08065D44((s32) (u16) arg1);
        }
    }
}

void sub_08024B7C(u8 *arg0, u8 *arg1) {
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r5;
    s32 temp_r6;
    s8 temp_r0_2;
    s8 temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r1;

    M2C_FIELD(arg1, s8 *, 8) = 0;
    M2C_FIELD(arg0, s8 *, 0x2F) = 0;
    temp_r1 = M2C_FIELD(arg1, void **, 0);
    if ((M2C_FIELD(temp_r1, u8 *, 0) != 3) || (M2C_FIELD(temp_r1, u8 *, 1) != M2C_FIELD(arg1, u8 *, 9)) || (M2C_FIELD(arg0, s32 *, 0x50) != 0)) {
        sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
        sub_08052FE0((s32) arg0);
        return;
    }
    temp_r5 = (s32) M2C_FIELD(temp_r1, s32 *, 4) >> 8;
    temp_r6 = (s32) (M2C_FIELD(temp_r1, s32 *, 0xC) - M2C_FIELD(temp_r1, s32 *, 8)) >> 8;
    if ((temp_r5 < (s32) (M2C_FIELD(gUnk_03005F60, s16 *, 0x62) - M2C_FIELD(arg1, s8 *, 7))) || (temp_r5 > (s32) (M2C_FIELD(gUnk_03005F60, s16 *, 0x62) + M2C_FIELD(gUnk_03003670, s16 *, 0xE4) + M2C_FIELD(arg1, s8 *, 6))) || (temp_r6 < (s32) (M2C_FIELD(gUnk_03005F60, s16 *, 0x64) - M2C_FIELD(arg1, s8 *, 5))) || (temp_r6 > (s32) (M2C_FIELD(gUnk_03005F60, s16 *, 0x64) + M2C_FIELD(gUnk_03003670, s16 *, 0xE6) + M2C_FIELD(arg1, s8 *, 4)))) {
        M2C_FIELD(arg1, s8 *, 8) = 1;
    }
    if (M2C_FIELD(arg1, s8 *, 8) != 0) {
        if (temp_r5 < (s32) M2C_FIELD(gUnk_03005F60, s16 *, 0x62)) {
            M2C_FIELD(arg0, s32 *, 4) = (s32) ((M2C_FIELD(gUnk_03005F60, s16 *, 0x62) + 8) << 8);
            M2C_FIELD(arg0, s8 *, 0x2F) = 2;
        } else {
            temp_r0 = M2C_FIELD(gUnk_03005F60, s16 *, 0x62) + M2C_FIELD(gUnk_03003670, s16 *, 0xE4);
            if (temp_r5 > temp_r0) {
                M2C_FIELD(arg0, s32 *, 4) = (s32) ((temp_r0 - 8) << 8);
                M2C_FIELD(arg0, s8 *, 0x2F) = 6;
            } else {
                M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 4);
            }
        }
        if (temp_r6 < (s32) M2C_FIELD(gUnk_03005F60, s16 *, 0x64)) {
            M2C_FIELD(arg0, s32 *, 0xC) = (s32) ((M2C_FIELD(gUnk_03005F60, s16 *, 0x64) + 8) << 8);
            temp_r0_2 = M2C_FIELD(arg0, s8 *, 0x2F);
            if (temp_r0_2 == 2) {
                M2C_FIELD(arg0, s8 *, 0x2F) = 3;
                return;
            }
            if (temp_r0_2 == 6) {
                M2C_FIELD(arg0, s8 *, 0x2F) = 5;
                return;
            }
            M2C_FIELD(arg0, s8 *, 0x2F) = 4;
            return;
        }
        temp_r0_3 = M2C_FIELD(gUnk_03005F60, s16 *, 0x64) + M2C_FIELD(gUnk_03003670, s16 *, 0xE6);
        if (temp_r6 > temp_r0_3) {
            M2C_FIELD(arg0, s32 *, 0xC) = (s32) ((temp_r0_3 - 8) << 8);
            temp_r0_4 = M2C_FIELD(arg0, s8 *, 0x2F);
            if (temp_r0_4 == 2) {
                M2C_FIELD(arg0, s8 *, 0x2F) = 1;
                return;
            }
            if (temp_r0_4 == 6) {
                M2C_FIELD(arg0, s8 *, 0x2F) = 7;
                return;
            }
            M2C_FIELD(arg0, s8 *, 0x2F) = 0;
            return;
        }
        temp_r0_5 = M2C_FIELD(arg1, void **, 0);
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r0_5, s32 *, 0xC) - M2C_FIELD(temp_r0_5, s32 *, 8));
    }
}

void sub_08024CEC(u8 *arg0) {
    u8 *temp_r5;

    temp_r5 = arg0 + 0x44;
    sub_08024B7C(arg0, temp_r5);
    if ((M2C_FIELD(arg0, u8 *, 0) != 0) && (M2C_FIELD(temp_r5, s8 *, 8) != 0)) {
        sub_08035B0C(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F));
    }
}

INCLUDE_ASM("asm/nonmatchings/code_08022FC0", sub_08024D20);
