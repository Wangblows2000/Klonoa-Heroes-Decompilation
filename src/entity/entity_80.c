#include "global.h"

void sub_0800311C(s32 arg0, u8 *arg1, s32 arg2) {
    if (M2C_FIELD(arg1, s32 *, 0x4C) & 0x100) {
        sub_08024D84((s32) arg1, arg2, 2, 1);
        if (M2C_FIELD(arg1, s32 *, 8) != 0) {
            M2C_FIELD(arg1, s32 *, 0x10) = 0;
            M2C_FIELD(arg1, s32 *, 0x14) = 0;
            M2C_FIELD(arg1, s32 *, 0x18) = 0;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_80", sub_0800314C);

void Entity80_State1(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
    M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
    if (temp_r0 <= 0) {
        sub_080526B4(M2C_FIELD(arg0, s32 *, 0x38));
        sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
        sub_08052FE0((s32) arg0);
    }
}

void Entity80_State2(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
    M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
    if (temp_r0 <= 0) {
        sub_080345F0(M2C_FIELD(arg0, void **, 0x34));
        sub_080346A0(M2C_FIELD(arg0, void **, 0x34), 1);
        M2C_FIELD(arg0, s8 *, 2) = 3;
        return;
    }
    if (temp_r0 == 0x28) {
        sub_080345F0(M2C_FIELD(arg0, void **, 0x34));
        sub_080344E8(M2C_FIELD(arg0, void **, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 0U, 1);
        sub_080345E4(M2C_FIELD(arg0, void **, 0x34));
    }
}

void Entity80_State3(u8 *arg0)
{
  s32 v1;
  s32 v0;
  s32 temp_r0;
  if (0 != sub_08034824(M2C_FIELD(arg0, void **, 0x34)))
  {
    sub_080345E4(M2C_FIELD(arg0, void **, 0x34));
  }
  if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), u16 *, 0xC) == 4)
  {
    M2C_FIELD(arg0, s32 *, 0x14) = 0x100;
    M2C_FIELD(arg0, s32 *, 0x20) = -0x10;
    sub_08024B10(arg0, 0xD6);
  }
  temp_r0 = M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 0x14);
  M2C_FIELD(arg0, s32 *, 8) = temp_r0;
  M2C_FIELD(arg0, s32 *, 0x14) += M2C_FIELD(arg0, s32 *, 0x20);
  if (M2C_FIELD(arg0, s32 *, 8) >= 0)
  {
    return;
  }
  M2C_FIELD((s32) arg0, s32 *, 0x14) = (M2C_FIELD(arg0, s32 *, 0x20) = 0);
  M2C_FIELD(arg0, s32 *, 8) = 0;
  v0 = (0x800000 | M2C_FIELD(arg0, s32 *, 0x30)) & 0xFFEFFFFF;
  v1 = 0xFFFDFFFF;
  M2C_FIELD(arg0, s32 *, 0x30) = (s32) ((v0 & v1) & 0x7FFFFFFF);
  M2C_FIELD(arg0, s32 *, 0x4C) |= 0x100;
  M2C_FIELD(arg0, s8 *, 2) = 4;
}

void Entity80_State4(u8 *arg0) {
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) (s8) M2C_FIELD(arg0, u8 *, 0x2F), 5);
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = sub_080066E8((s32) arg0);
    M2C_FIELD(arg0, s32 *, 0x44) = 4;
    M2C_FIELD(arg0, s8 *, 2) = 5;
}

void Entity80_State5(u8 *arg0)
{
  if (M2C_FIELD(arg0, s8 *, 0x2F) == M2C_FIELD(arg0, s32 *, 0x48))
  {
    M2C_FIELD(arg0, s8 *, 2) = 6;
    return;
  }
  M2C_FIELD(arg0, s32 *, 0x44) = M2C_FIELD(arg0, s32 *, 0x44) - 1;
  if (M2C_FIELD(arg0, s32 *, 0x44) == 0)
  {
    M2C_FIELD(arg0, s32 *, 0x44) = 4;
    M2C_FIELD(arg0, s8 *, 0x2F) = (s8) sub_08006784(M2C_FIELD(arg0, s32 *, 0x48), (s32) M2C_FIELD(arg0, s8 *, 0x2F));
  }
}

void Entity80_State6(u8 *arg0) {
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) M2C_FIELD(arg0, s8 *, 0x2F), 1);
    sub_08027B50((s32) M2C_FIELD(arg0, s8 *, 0x2F), arg0 + 0x10, 1, 1);
    M2C_FIELD(arg0, s8 *, 2) = 7;
}

void Entity80_State7(u8 *arg0) {
    s8 var_r0;

    if (!(M2C_FIELD(arg0, s32 *, 0x4C) & 1)) {
        if (sub_08006590(arg0, 0x30) != NULL) {
            var_r0 = 8;
            goto block_5;
        }
        if (sub_080244A8((s32) arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2F)) != 0) {
            goto block_4;
        }
    } else {
block_4:
        var_r0 = 4;
block_5:
        M2C_FIELD(arg0, s8 *, 2) = var_r0;
    }
}

void Entity80_State8(u8 *arg0) {
    sub_080347BC(M2C_FIELD(arg0, s32 *, 0x34), (s32) M2C_FIELD(arg0, s8 *, 0x2F), 2);
    M2C_FIELD(arg0, s8 *, 0x2F) = (s8) sub_080066E8((s32) arg0);
    sub_08027B50((s32) M2C_FIELD(arg0, s8 *, 0x2F), arg0 + 0x10, 1, 1);
    M2C_FIELD(arg0, s32 *, 0x14) = 0x300;
    M2C_FIELD(arg0, s8 *, 2) = 9;
    sub_08024B10(arg0, 0xD6);
}

void Entity80_State9(u8 *arg0)
{
  if (sub_08034824(M2C_FIELD(arg0, void **, 0x34)) != 0)
  {
    sub_080347BC((s32) M2C_FIELD(arg0, void **, 0x34), (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)), 3);
    M2C_FIELD(arg0, s8 *, 2) = 0xA;
  }
  M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 0x14));
  M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) - 0x20);
}

void Entity80_State10(u8 *arg0)
{
  s32 temp_r1;
  s32 var_r0;
  s32 var_r0_2;
  temp_r1 = M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 0x14);
  M2C_FIELD(arg0, s32 *, 8) = temp_r1;
  M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) - 0x20);
  if (temp_r1 < 0)
  {
    M2C_FIELD(arg0, s32 *, 8) = 0;
    var_r0 = M2C_FIELD(arg0, s32 *, 0x10);
    if (var_r0 < 0)
    {
      var_r0 += 3;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (var_r0 >> 2);
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    var_r0_2 = M2C_FIELD(arg0, s32 *, 0x18);
    if (var_r0_2 < 0)
    {
      var_r0_2 += 3;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (var_r0_2 >> 2);
    M2C_FIELD(M2C_FIELD(arg0, s16 **, 0x38), s16 *, 0) = 0;
  }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_80", Entity80_State11);

void Entity80_State12(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
    M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
    if (temp_r0 <= 0) {
        sub_08025158((s32) M2C_FIELD(arg0, u8 *, 1));
        if (sub_08025044() == 0) {
            sub_0804E360((s32) arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, u8 *, 1));
        }
        sub_080526B4(M2C_FIELD(arg0, s32 *, 0x38));
        sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
        sub_08052FE0((s32) arg0);
    }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_80", Entity80_Update);
