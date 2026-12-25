#include "global.h"

void *sub_0800F37C(u8 *arg0) {
    u8 *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 8);
    if ((M2C_FIELD(temp_r1, u8 *, 0) == 3) && (M2C_FIELD(temp_r1, u8 *, 1) == 0x3F)) {
        return temp_r1 + 0x44;
    }
    return NULL;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3f", sub_0800F398);

void Entity3F_State1_Sub1(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg1, s16 *, 0) = 0x96;
    M2C_FIELD(arg0, s8 *, 3) = 2;
    M2C_FIELD(arg1, s8 *, 7) = 3;
}

void Entity3F_State1_Sub3(u8 *arg0) {
    M2C_FIELD(arg0, s8 *, 2) = 3;
    M2C_FIELD(arg0, s8 *, 3) = 1;
}

void Entity3F_State1(u8 *arg0, s32 arg1) {
    gUnk_082505E4[M2C_FIELD(arg0, u8 *, 3)](arg0, (void *) arg1);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3f", sub_0800F470);

void Entity3F_State2_Sub1(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg1, void **, 8) = arg0;
    M2C_FIELD(arg1, s8 *, 6) = 0;
    M2C_FIELD(arg1, u16 *, 2) = (u16) (0x7FFF & M2C_FIELD(arg1, u16 *, 2));
    M2C_FIELD(arg1, s8 *, 5) = 0;
    M2C_FIELD(arg0, s8 *, 3) = 2;
}

void Entity3F_State2_Sub2(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg1, s8 *, 4) = 0;
    M2C_FIELD(arg1, s16 *, 0) = 6;
    M2C_FIELD(arg0, s8 *, 3) = 0x1B;
    M2C_FIELD(arg1, s8 *, 7) = 3;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3f", Entity3F_State2_Sub3);

void Entity3F_State2_Sub4(u8 *arg0, u8 *arg1) {
    s32 var_r0;
    s32 var_r0_2;

    if ((s8) M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), u8 *, 0xC) == 4) {
        var_r0 = M2C_FIELD(arg0, s32 *, 0x1C) - M2C_FIELD(arg0, s32 *, 4);
        if (var_r0 < 0) {
            var_r0 += 0xF;
        }
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) (var_r0 >> 4);
        var_r0_2 = M2C_FIELD(arg0, s32 *, 0x24) - M2C_FIELD(arg0, s32 *, 0xC);
        if (var_r0_2 < 0) {
            var_r0_2 += 0xF;
        }
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) (var_r0_2 >> 4);
        sub_08007840(arg0 + 0x10, 0x300, 1);
        M2C_FIELD(arg0, s8 *, 3) = 5;
        M2C_FIELD(arg1, u16 *, 2) = (u16) (0x8000 | M2C_FIELD(arg1, u16 *, 2));
        sub_08011648(arg0, 0, 0);
        sub_08065D44(0xDB);
    }
}

void Entity3F_State2_Sub5(u8 *arg0, u8 *arg1) {
    s32 var_r0;
    s32 var_r0_2;

    if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0) {
        sub_080345E4(M2C_FIELD(arg0, void **, 0x34));
    }
    var_r0 = M2C_FIELD(arg0, s32 *, 0x1C) - M2C_FIELD(arg0, s32 *, 4);
    if (var_r0 < 0) {
        var_r0 += 0xF;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (var_r0 >> 4);
    var_r0_2 = M2C_FIELD(arg0, s32 *, 0x24) - M2C_FIELD(arg0, s32 *, 0xC);
    if (var_r0_2 < 0) {
        var_r0_2 += 0xF;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (var_r0_2 >> 4);
    if ((sub_08007840(arg0 + 0x10, 0x300, 1) <= 0xFF) || (1 & M2C_FIELD(arg1, u16 *, 2))) {
        M2C_FIELD(arg0, s32 *, 8) = 0;
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
        sub_080345F0(M2C_FIELD(arg0, void **, 0x34));
        sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 4);
        M2C_FIELD(arg0, s8 *, 3) = 6;
        M2C_FIELD(arg1, u16 *, 2) = (u16) (0x7FFF & M2C_FIELD(arg1, u16 *, 2));
    }
}

void Entity3F_State2_Sub6(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg1, s16 *, 0) = 0x258;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg1, s16 *, 0xE) = 0x14;
    M2C_FIELD(arg1, s8 *, 4) = (s8) sub_08054DF8();
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 0);
    M2C_FIELD(arg0, s8 *, 3) = 7;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3f", Entity3F_State2_Sub7);

void Entity3F_State2_Sub8(u8 *arg0, u8 *arg1)
{
  u16 temp_r0;
  u8 *temp_r0_2;
  if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), u16 *, 0xC) == 1)
  {
    sub_08011648(arg0, 1, 0);
  }
  M2C_FIELD(arg1, u16 *, 0) = (u16) (M2C_FIELD(arg1, u16 *, 0) - 1);
  temp_r0 = M2C_FIELD(arg1, u16 *, 0xE) - 1;
  M2C_FIELD(arg1, u16 *, 0xE) = M2C_FIELD(arg1, u16 *, 0xE) - 1;
  if ((temp_r0 << 0x10) == 0)
  {
    sub_080241B8(arg0, 4);
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) | 0x800);
    temp_r0_2 = sub_0804E0D0(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2D), 1, 0);
    if (temp_r0_2 != 0)
    {
      sub_0803F204((s32) temp_r0_2, (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)), 1, 1);
    }
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) & 0xFFFFF7FF);
    sub_080241CC(arg0);
  }
  if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0)
  {
    sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)), 0);
    M2C_FIELD(arg1, u16 *, 0xE) = 0U;
    M2C_FIELD(arg0, s8 *, 3) = 7;
  }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3f", Entity3F_State2_Sub9);

void Entity3F_State2_Sub10(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg1, s8 *, 4) = (s8) sub_080066B8((s32) arg0);
    M2C_FIELD(arg1, s16 *, 0) = 6;
    M2C_FIELD(arg0, s8 *, 3) = 0x1B;
    M2C_FIELD(arg1, s8 *, 7) = 0xB;
}

void Entity3F_State2_Sub11(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg1, s16 *, 0) = 0x3C;
    M2C_FIELD(arg0, s8 *, 3) = 0x1C;
    M2C_FIELD(arg1, s8 *, 7) = 0xC;
}

void Entity3F_State2_Sub12(u8 *arg0, u8 *arg1) {
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 2);
    M2C_FIELD(arg1, s16 *, 0) = 0xC;
    M2C_FIELD(arg1, s16 *, 0xE) = 5;
    M2C_FIELD(arg0, s8 *, 3) = 0xD;
}

void Entity3F_State2_Sub13(u8 *arg0, u8 *arg1)
{
  u16 v1;
  u8 *v0;
  v1 = M2C_FIELD(arg1, u16 *, 0);
  M2C_FIELD(arg1, u16 *, 0) = v1 - 1;
  if (((v1 - 1) << 0x10) == 0)
  {
    M2C_FIELD(arg0, u8 *, 0x2F) = (u8) sub_080066B8((s32) arg0);
    sub_0800F398(arg0, arg1, 0x300, 0);
    sub_08065D44(0xE2);
  }
  if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0)
  {
    if (((s32) ((M2C_FIELD(arg1, u16 *, 0xE) = M2C_FIELD(arg1, u16 *, 0xE) - 1) << 0x10)) <= 0)
    {
      if (0x2000 & M2C_FIELD(arg1, u16 *, 2))
      {
        M2C_FIELD(arg0, u8 *, 3) = 0x18;
        return;
      }
      v0 = arg0;
      sub_080347BC((s32) M2C_FIELD(v0, void **, 0x34), (s32) ((s8) M2C_FIELD(v0, u8 *, 0x2F)), 5);
      M2C_FIELD(arg1, u16 *, 0) = 0xF0U;
      M2C_FIELD(v0, s8 *, 3) = 0x1C;
      M2C_FIELD(arg1, s8 *, 7) = 0xE;
      return;
    }
    M2C_FIELD(arg1, u16 *, 0) = 0xCU;
  }
}

void Entity3F_State2_Sub14(u8 *arg0) {
    sub_080345F0(M2C_FIELD(arg0, void **, 0x34));
    sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 4);
    M2C_FIELD(arg0, s8 *, 3) = 2;
}

void Entity3F_State2_Sub15(u8 *arg0, u8 *arg1) {
    sub_0801F0FC(arg0 + 4, sub_080066B8((s32) arg0));
    M2C_FIELD(arg1, s16 *, 0) = 0x258;
    M2C_FIELD(arg0, s8 *, 3) = 0x1C;
    M2C_FIELD(arg1, s8 *, 7) = 0x10;
}

void Entity3F_State2_Sub16(u8 *arg0, u8 *arg1)
{
  s32 v0;
  v0 = 0x2000 & M2C_FIELD(arg1, s16 *, 2);
  if (v0)
  {
    M2C_FIELD(arg0, s8 *, 3) = 0x18;
  }
  else
  {
    M2C_FIELD(arg0, s8 *, 3) = 2;
  }
}

void Entity3F_State2_Sub17(u8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s8 *, 0x2F) = 0;
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), 0, 3);
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void Entity3F_State2_Sub18(u8 *arg0, u8 *arg1) {
    if ((s8) M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), u8 *, 0xC) == 4) {
        M2C_FIELD(arg0, s32 *, 0x14) = 0x800;
        M2C_FIELD(arg1, u16 *, 2) = (u16) (0x8000 | M2C_FIELD(arg1, u16 *, 2));
        M2C_FIELD(arg1, s16 *, 0) = (s16) ((M2C_FIELD(arg1, s8 *, 6) * 0x14) + 0x78);
        M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
        sub_08065D44(0xDE);
    }
}

void Entity3F_State2_Sub19(u8 *arg0, u8 *arg1)
{
  u32 temp_r0;
  u8 *temp_r0_2;
  if (((s32) M2C_FIELD(arg0, s32 *, 8)) > 0x8000)
  {
    M2C_FIELD(arg0, s32 *, 8) = 0x8000;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
  }
  if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0)
  {
    sub_080345E4(M2C_FIELD(arg0, void **, 0x34));
  }
  temp_r0 = M2C_FIELD(arg1, u16 *, 0) - 1;
  M2C_FIELD(arg1, u16 *, 0) = temp_r0;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    temp_r0_2 = sub_08006590(arg0, 0xB504);
    if (0 != temp_r0_2)
    {
      M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(temp_r0_2, s32 *, 4);
      M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(temp_r0_2, s32 *, 0xC);
    }
    M2C_FIELD(arg0, s32 *, 0x14) = 0xFFFFF800;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x24) = sub_08011648(arg0, 3, 1);
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  }
}

void Entity3F_State2_Sub20(u8 *arg0, u8 *arg1) {
    if ((s32) M2C_FIELD(arg0, s32 *, 8) <= 0) {
        M2C_FIELD(arg0, s32 *, 8) = 0;
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        M2C_FIELD(arg1, s16 *, 0) = 0x78;
        M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
        sub_08024B10(arg0, 0xDF);
        sub_080344E8(M2C_FIELD(arg0, void **, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 3U, 3);
        M2C_FIELD(arg0, void (**)(void *), 0x3C) = sub_08024A80;
        sub_080345F0(M2C_FIELD(arg0, void **, 0x34));
        M2C_FIELD(arg1, u16 *, 2) = (u16) (0x7FFF & M2C_FIELD(arg1, u16 *, 2));
        M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x24), s32 *, 0x48) = 0;
        sub_08011648(arg0, 4, 0);
    }
}

void Entity3F_State2_Sub21(u8 *arg0, u8 *arg1)
{
  s32 temp_r0;
  temp_r0 = M2C_FIELD(arg1, u16 *, 0) - 1;
  M2C_FIELD(arg1, u16 *, 0) = temp_r0;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    M2C_FIELD(arg0, s8 *, 3) = 0x18;
  }
  if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0)
  {
    sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)), 4);
  }
}

void Entity3F_State2_Sub22(u8 *arg0, u8 *arg1) {
    s8 var_r0;

    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg1, s8 *, 5) = 1;
    sub_080345F0(M2C_FIELD(arg0, void **, 0x34));
    sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), (s32) M2C_FIELD(arg0, s8 *, 0x2F), 4);
    if (M2C_FIELD(arg0, s8 *, 0x2F) != 0) {
        M2C_FIELD(arg1, s8 *, 4) = 0;
        M2C_FIELD(arg1, s16 *, 0) = 6;
        M2C_FIELD(arg0, s8 *, 3) = 0x1B;
        var_r0 = 0x16;
    } else {
        M2C_FIELD(arg1, s16 *, 0) = 0x3C;
        M2C_FIELD(arg0, s8 *, 3) = 0x1C;
        var_r0 = 0x17;
    }
    M2C_FIELD(arg1, s8 *, 7) = var_r0;
}

void Entity3F_State2_Sub23(u8 *arg0) {
    M2C_FIELD(arg0, s8 *, 2) = 5;
    M2C_FIELD(arg0, s8 *, 3) = 1;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3f", Entity3F_State2);

void Entity3F_State3_Sub1(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg1, u16 *, 2) = (u16) (0x7FFF & M2C_FIELD(arg1, u16 *, 2));
    M2C_FIELD(arg1, s8 *, 5) = 0;
    M2C_FIELD(arg1, void **, 8) = sub_080111BC(M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x20), arg0);
    M2C_FIELD(arg0, s8 *, 3) = 2;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3f", Entity3F_State3_Sub2);

void Entity3F_State3_Sub3(u8 *arg0)
{
  s32 var_r0;
  s32 var_r0_2;
  s32 temp_r5;
  temp_r5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), s8 *, 0xC);
  if (temp_r5 == 4)
  {
    var_r0 = M2C_FIELD(arg0, s32 *, 0x1C) - M2C_FIELD(arg0, s32 *, 4);
    if (var_r0 < 0)
    {
      var_r0 += 0xF;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (var_r0 >> 4);
    var_r0_2 = M2C_FIELD(arg0, s32 *, 0x24) - M2C_FIELD(arg0, s32 *, 0xC);
    if (var_r0_2 < 0)
    {
      var_r0_2 += 0xF;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (var_r0_2 >> 4);
    sub_08007840(arg0 + 0x10, 0x300, 1);
    M2C_FIELD(arg0, s8 *, 3) = temp_r5;
    sub_08065D44(0xDB);
    sub_08011648(arg0, 0, 0);
  }
}

void Entity3F_State3_Sub4(u8 *arg0, u8 *arg1) {
    s32 var_r0;
    s32 var_r0_2;

    if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0) {
        sub_080345E4(M2C_FIELD(arg0, void **, 0x34));
    }
    var_r0 = M2C_FIELD(arg0, s32 *, 0x1C) - M2C_FIELD(arg0, s32 *, 4);
    if (var_r0 < 0) {
        var_r0 += 0xF;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (var_r0 >> 4);
    var_r0_2 = M2C_FIELD(arg0, s32 *, 0x24) - M2C_FIELD(arg0, s32 *, 0xC);
    if (var_r0_2 < 0) {
        var_r0_2 += 0xF;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (var_r0_2 >> 4);
    if ((sub_08007840(arg0 + 0x10, 0x300, 1) <= 0xFF) || (1 & M2C_FIELD(arg1, u16 *, 2))) {
        M2C_FIELD(arg1, s8 *, 5) = 3;
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
        sub_080345F0(M2C_FIELD(arg0, void **, 0x34));
        sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 4);
        M2C_FIELD(arg0, s8 *, 3) = 5;
        M2C_FIELD(arg1, u16 *, 2) = (u16) (0x7FFF & M2C_FIELD(arg1, u16 *, 2));
    }
}

void Entity3F_State3_Sub5(u8 *arg0, s32 arg1) {
    u8 *temp_r0;

    temp_r0 = sub_0800F37C((void *) arg1);
    if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, u8 *, 5) == 3)) {
        M2C_FIELD(arg0, s8 *, 3) = 6;
    }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3f", Entity3F_State3_Sub6);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3f", Entity3F_State3_Sub7);

void Entity3F_State3_Sub8(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 4);
    M2C_FIELD(arg1, s16 *, 0) = 0xA;
    M2C_FIELD(arg0, s8 *, 3) = 0x12;
    M2C_FIELD(arg1, s8 *, 7) = 9;
}

void Entity3F_State3_Sub9(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg1, s16 *, 0) = 0x258;
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 1);
    M2C_FIELD(arg0, s8 *, 3) = 0xA;
    sub_08065D44(0xDC);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3f", Entity3F_State3_Sub10);

void Entity3F_State3_Sub11(u8 *arg0, u8 *arg1) {
    if (0x2000 & M2C_FIELD(arg1, u16 *, 2)) {
        M2C_FIELD(arg0, s8 *, 3) = 0x13;
        return;
    }
    M2C_FIELD(arg1, s16 *, 0) = 0xB4;
    M2C_FIELD(arg0, s8 *, 3) = 0x12;
    M2C_FIELD(arg1, s8 *, 7) = 1;
}

void Entity3F_State3_Sub12(u8 *arg0, u8 *arg1) {
    s8 var_r0;

    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg1, s8 *, 5) = 1;
    sub_080345F0(M2C_FIELD(arg0, void **, 0x34));
    sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), (s32) M2C_FIELD(arg0, s8 *, 0x2F), 4);
    if (M2C_FIELD(arg0, s8 *, 0x2F) != 0) {
        M2C_FIELD(arg1, s8 *, 4) = 0;
        M2C_FIELD(arg1, s16 *, 0) = 6;
        M2C_FIELD(arg0, s8 *, 3) = 0x11;
        var_r0 = 0xC;
    } else {
        M2C_FIELD(arg1, s16 *, 0) = 0x3C;
        M2C_FIELD(arg0, s8 *, 3) = 0x12;
        var_r0 = 0xD;
    }
    M2C_FIELD(arg1, s8 *, 7) = var_r0;
}

void Entity3F_State3_Sub13(u8 *arg0) {
    M2C_FIELD(arg0, s8 *, 2) = 4;
    M2C_FIELD(arg0, s8 *, 3) = 1;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3f", Entity3F_State3);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3f", Entity3F_State4_Sub1);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3f", Entity3F_State4_Sub2);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3f", sub_08010454);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3f", sub_0801051C);

void Entity3F_State4_Sub3(u8 *arg0)
{
  s32 temp_r0;
  temp_r0 = (s8) M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), u8 *, 0xC);
  if (temp_r0 == 4)
  {
    M2C_FIELD(arg0, s8 *, 3) = temp_r0;
    sub_08011648(arg0, 0, 0);
    sub_08065D44(0xDB);
  }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3f", Entity3F_State4_Sub4);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3f", Entity3F_State4_Sub5);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3f", Entity3F_State4_Sub6);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3f", Entity3F_State4_Sub7);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3f", Entity3F_State4_Sub8);

INCLUDE_ASM("asm/nonmatchings/entity/entity_3f", Entity3F_State4_Sub9);

void Entity3F_State4_Sub10(u8 *arg0, u8 *arg1) {
    s8 var_r0;

    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg1, s8 *, 5) = 1;
    sub_080345F0(M2C_FIELD(arg0, void **, 0x34));
    sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), (s32) M2C_FIELD(arg0, s8 *, 0x2F), 4);
    if (M2C_FIELD(arg0, s8 *, 0x2F) != 0) {
        M2C_FIELD(arg1, s8 *, 4) = 0;
        M2C_FIELD(arg1, s16 *, 0) = 6;
        M2C_FIELD(arg0, s8 *, 3) = 0xF;
        var_r0 = 0xA;
    } else {
        M2C_FIELD(arg1, s16 *, 0) = 0x78;
        M2C_FIELD(arg0, s8 *, 3) = 0x10;
        var_r0 = 0xB;
    }
    M2C_FIELD(arg1, s8 *, 7) = var_r0;
}

void Entity3F_State4_Sub11(u8 *arg0) {
    M2C_FIELD(arg0, s8 *, 2) = 2;
    M2C_FIELD(arg0, s8 *, 3) = 1;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3f", Entity3F_State4);

void Entity3F_State5_Sub1(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg1, s16 *, 0) = 0xF0;
    M2C_FIELD(arg0, s8 *, 3) = 2;
    sub_08065D44(0x108);
    sub_08023FB0((s32) M2C_FIELD(arg0, u8 *, 1));
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3f", Entity3F_State5_Sub2);

void Entity3F_State5_Sub3(u8 *arg0) {
    if (sub_08025044() != 0) {
        sub_0804E360((s32) arg0, (s32) (arg0 + 4), 0xB0);
    } else {
        sub_0804E360((s32) arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, u8 *, 1));
    }
    sub_080526B4(M2C_FIELD(arg0, s32 *, 0x38));
    sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
    sub_08052FE0((s32) arg0);
}

void Entity3F_State5(u8 *arg0, s32 arg1) {
    gUnk_08250704[M2C_FIELD(arg0, u8 *, 3)](arg0, (s16 *) arg1);
}

void Entity3F_State0(void) {

}

void Entity3F_State2_Sub27(u8 *arg0, u8 *arg1)
{
  u32 temp_r0;
  if (M2C_FIELD(arg0, s8 *, 0x2F) == M2C_FIELD(arg1, u8 *, 4))
  {
    M2C_FIELD(arg0, u8 *, 3) = (u8) M2C_FIELD(arg1, u8 *, 7);
  }
  else
  {
    temp_r0 = M2C_FIELD(arg1, u16 *, 0) - 1;
    M2C_FIELD(arg1, u16 *, 0) = temp_r0;
    if (((s32) (temp_r0 << 0x10)) <= 0)
    {
      M2C_FIELD(arg1, u16 *, 0) = 6U;
      M2C_FIELD(arg0, s8 *, 0x2F) = (s8) sub_08006784((s32) M2C_FIELD(arg1, u8 *, 4), (s32) M2C_FIELD(arg0, s8 *, 0x2F));
    }
  }
}

void Entity3F_State1_Sub2(u8 *arg0, u8 *arg1)
{
  u16 temp_r0;
  temp_r0 = M2C_FIELD(arg1, u16 *, 0) - 1;
  M2C_FIELD(arg1, u16 *, 0) = M2C_FIELD(arg1, u16 *, 0) - 1;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    M2C_FIELD(arg0, u8 *, 3) = (u8) M2C_FIELD(arg1, u8 *, 7);
  }
}

void Entity3F_State2_Sub29(u8 *arg0, u8 *arg1) {
    u8 *temp_r0;

    if (0x2000 & M2C_FIELD(arg1, u16 *, 2)) {
        temp_r0 = sub_0800F37C(arg1);
        if (temp_r0 != NULL) {
            M2C_FIELD(temp_r0, u8 *, 6) = (u8) (M2C_FIELD(temp_r0, u8 *, 6) - 1);
        }
    }
    sub_080526B4(M2C_FIELD(arg0, s32 *, 0x38));
    sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
    sub_08052FE0((s32) arg0);
}

void Entity3F_State2_Sub24(u8 *arg0, u8 *arg1) {
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 4);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg1, s16 *, 0) = 2;
    M2C_FIELD(arg1, s16 *, 0xC) = 0;
    M2C_FIELD(arg0, void (**)(void *), 0x3C) = sub_0800F470;
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    sub_08024B10(arg0, 0xE0);
}

void Entity3F_State2_Sub25(u8 *arg0, u8 *arg1)
{
  u32 temp_r0;
  temp_r0 = M2C_FIELD(arg1, u16 *, 0) - 1;
  M2C_FIELD(arg1, u16 *, 0) = temp_r0;
  if (((s32) (temp_r0 * 0x10000)) <= 0)
  {
    M2C_FIELD(arg1, u16 *, 0) = 2U;
    M2C_FIELD(arg0, u8 *, 0x2F) = (u8) ((M2C_FIELD(arg0, u8 *, 0x2F) + 1) & 7);
  }
  if (((s32) ((s16) (M2C_FIELD(arg1, s16 *, 0xC) += 2))) > 0x40)
  {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  }
}

void Entity3F_State2_Sub26(u8 *arg0, s32 arg1) {
    u8 *temp_r0;

    temp_r0 = sub_0800F37C((void *) arg1);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, u8 *, 6) = (u8) (M2C_FIELD(temp_r0, u8 *, 6) - 1);
    }
    sub_080526B4(M2C_FIELD(arg0, s32 *, 0x38));
    sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
    sub_08052FE0((s32) arg0);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_3f", Entity3F_Update);

void *Entity3F_Spawn(s32 arg0) {
    s32 temp_r0;
    u8 *temp_r0_2;

    if ((sub_08025064(0x3F) == 0) || (temp_r0 = sub_08024648(0x3F, arg0), (temp_r0 == 0))) {
        return NULL;
    }
    M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = sub_08024A80;
    M2C_FIELD(temp_r0, void (**)(), 0x40) = sub_08024D80;
    sub_080410D0((void *) temp_r0, 0x10, 0x10);
    sub_080346B0(M2C_FIELD(temp_r0, void **, 0x34));
    sub_080347BC((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) (s8) M2C_FIELD(temp_r0, u8 *, 0x2F), 4);
    M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100);
    M2C_FIELD(temp_r0, s32 *, 0x4C) = temp_r0;
    M2C_FIELD(temp_r0, s8 *, 2) = 1;
    M2C_FIELD(temp_r0, s8 *, 3) = 1;
    sub_08024D20((void *) temp_r0, 0x30U, 0x10U, 0x20U, 0x20);
    temp_r0_2 = sub_0804E2B4(0, (s32) M2C_FIELD(temp_r0, u8 *, 1));
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x38), u16 *, 2) = (u16) M2C_FIELD(temp_r0_2, u16 *, 0x16);
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x38), u16 *, 0) = (u16) M2C_FIELD(temp_r0_2, u16 *, 0x16);
    if (sub_08025044() != 0) {
        sub_08024164((void *) temp_r0, 0x78);
    }
    sub_08024FF0((void *) temp_r0, 0);
    sub_08024034();
    return (void *) temp_r0;
}
