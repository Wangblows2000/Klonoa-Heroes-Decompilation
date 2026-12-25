#include "global.h"

INCLUDE_ASM("asm/nonmatchings/entity/entity_5b", Entity5B_Spawn);

void Entity5B_Update(u8 *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x30) & 0x80000) {
        sub_08052FE0((s32) arg0);
    }
}
