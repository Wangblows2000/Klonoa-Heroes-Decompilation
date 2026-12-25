#include "global.h"

void sub_08001CB0(u8 *arg0) {
    sub_08034B2C(M2C_FIELD(arg0, void **, 0x34), (s32) M2C_FIELD(arg0, u8 *, 1));
    sub_080350BC(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_7c", sub_08001CD0);

void sub_08001D2C(s32 arg0, s32 arg1, s32 arg2) {
    sub_08024D84(arg1, arg2, 2, 1);
}

void sub_08001D40(u8 *arg0)
{
  s32 temp_r2;
  s8 var_r0;
  temp_r2 = M2C_FIELD(arg0, s32 *, 0x10);
  if (temp_r2 < (-0x10))
  {
    arg0 = arg0 + 0x2F;
    var_r0 = 1;
  }
  else
  {
    if (M2C_FIELD(arg0, s32 *, 0x10) > 0x10)
    {
      arg0 = arg0 + 0x2F;
      var_r0 = 7;
    }
    else
    {
      if (((s32) M2C_FIELD(arg0, u32 *, 0x18)) > 0)
      {
        arg0 = arg0 + 0x2F;
        var_r0 = 0;
      }
      else
      {
        arg0 = arg0 + 0x2F;
        var_r0 = 4;
      }
    }
  }
  M2C_FIELD(arg0, s8 *, 0) = var_r0;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_7c", sub_08001D74);

INCLUDE_ASM("asm/nonmatchings/entity/entity_7c", Entity7C_Spawn);

void Entity7C_State0(void) {

}

void Entity7C_State1(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg1, s16 *, 0) = 0x96;
    M2C_FIELD(arg0, s8 *, 3) = 2;
    M2C_FIELD(arg0, s8 *, 2) = 5;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_7c", Entity7C_State2);

INCLUDE_ASM("asm/nonmatchings/entity/entity_7c", Entity7C_State3);

INCLUDE_ASM("asm/nonmatchings/entity/entity_7c", Entity7C_State4);

void Entity7C_State5(u8 *arg0, u8 *arg1)
{
  u16 temp_r0;
  temp_r0 = M2C_FIELD(arg1, u16 *, 0) - 1;
  M2C_FIELD(arg1, u16 *, 0) = M2C_FIELD(arg1, u16 *, 0) - 1;
  if (0 >= ((s32) (temp_r0 << 0x10)))
  {
    M2C_FIELD(arg0, u8 *, 2) = (u8) M2C_FIELD(arg0, u8 *, 3);
  }
}

void Entity7C_State6(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg1, u16 *, 2) = (u16) (0xFFEF & M2C_FIELD(arg1, u16 *, 2));
    M2C_FIELD(arg0, s8 *, 2) = 7;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_7c", Entity7C_State7);

void Entity7C_State8(u8 *arg0, u8 *arg1) {
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg1, s16 *, 0) = 0xB4;
    M2C_FIELD(arg0, s8 *, 2) = 9;
    sub_08065D44(0x108);
    sub_08023FB0((s32) M2C_FIELD(arg0, u8 *, 1));
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_7c", Entity7C_State9);

INCLUDE_ASM("asm/nonmatchings/entity/entity_7c", Entity7C_State10);

INCLUDE_ASM("asm/nonmatchings/entity/entity_7c", Entity7C_Update);
