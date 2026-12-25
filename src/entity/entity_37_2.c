#include "global.h"

INCLUDE_ASM("asm/nonmatchings/entity/entity_37_2", sub_080147EC);

INCLUDE_ASM("asm/nonmatchings/entity/entity_37_2", sub_08014850);

s32 sub_080148A8(s32 arg0, u8 *arg1) {
    s32 sp0[3];
    u8 *temp_r1;

    temp_r1 = M2C_FIELD(arg1, void **, 8);
    if ((M2C_FIELD(temp_r1, u8 *, 0) == 5) && ((u32) (u8) (M2C_FIELD(temp_r1, u8 *, 1) - 1) <= 1U)) {
        return sub_080532FC(arg0 + 4, temp_r1 + 4, ((u8 *) sp0));
    }
    return -1;
}

INCLUDE_ASM("asm/nonmatchings/entity/entity_37_2", sub_080148D8);

INCLUDE_ASM("asm/nonmatchings/entity/entity_37_2", sub_08014928);

void Entity37_State0(void) {

}

INCLUDE_ASM("asm/nonmatchings/entity/entity_37_2", Entity37_State1);

INCLUDE_ASM("asm/nonmatchings/entity/entity_37_2", Entity37_State2);

INCLUDE_ASM("asm/nonmatchings/entity/entity_37_2", Entity37_State3);

INCLUDE_ASM("asm/nonmatchings/entity/entity_37_2", Entity37_State4);

INCLUDE_ASM("asm/nonmatchings/entity/entity_37_2", Entity37_State5);

INCLUDE_ASM("asm/nonmatchings/entity/entity_37_2", Entity37_State6);

INCLUDE_ASM("asm/nonmatchings/entity/entity_37_2", Entity37_State7);

INCLUDE_ASM("asm/nonmatchings/entity/entity_37_2", Entity37_State8);

INCLUDE_ASM("asm/nonmatchings/entity/entity_37_2", Entity37_Update);
