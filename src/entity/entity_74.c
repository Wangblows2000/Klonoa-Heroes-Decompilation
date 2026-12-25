#include "global.h"

INCLUDE_ASM("asm/nonmatchings/entity/entity_74", sub_0800AC04);

void Entity74_State0(void) {

}

void Entity74_State1(u8 *arg0, u8 *arg1)
{
  u16 temp_r0;
  temp_r0 = M2C_FIELD(arg1, u16 *, 0) - 1;
  M2C_FIELD(arg1, u16 *, 0) = M2C_FIELD(arg1, u16 *, 0) - 1;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s8 *, 2) = 2;
    M2C_FIELD(arg1, u16 *, 0) = 0x3C;
  }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_74", Entity74_State2);

void Entity74_State3(u8 *arg0, u8 *arg1) {
    if (1 & M2C_FIELD(arg1, u16 *, 2)) {
        M2C_FIELD(arg0, s8 *, 2) = 6;
    }
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_74", Entity74_State4);

INCLUDE_ASM("asm/nonmatchings/entity/entity_74", Entity74_State5);

void Entity74_State6(u8 *arg0, u8 *arg1) {
    u8 *temp_r5;

    temp_r5 = M2C_FIELD(arg1, s32 *, 8) + 0x44;
    if (0x800 & M2C_FIELD(arg1, u16 *, 2)) {
        M2C_FIELD(temp_r5, s8 *, 7) = 0;
        sub_08024608(sub_080245B4(M2C_FIELD(arg1, s32 *, 0xC)), 0, 0);
    }
    M2C_FIELD(temp_r5, u8 *, 8) = (u8) (M2C_FIELD(temp_r5, u8 *, 8) - 1);
    if ((s32) M2C_FIELD(M2C_FIELD(arg0, s16 **, 0x38), s16 *, 0) <= 0) {
        if (sub_08025044() == 0) {
            sub_0804E360((s32) arg0, (s32) (arg0 + 4), (s32) M2C_FIELD(arg0, u8 *, 1));
        }
        sub_08025158((s32) M2C_FIELD(arg0, u8 *, 1));
    }
    sub_080526B4((s32) M2C_FIELD(arg0, s16 **, 0x38));
    sub_080344B0(M2C_FIELD(arg0, u32 *, 0x34));
    sub_08052FE0((s32) arg0);
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_74", Entity74_Update);
