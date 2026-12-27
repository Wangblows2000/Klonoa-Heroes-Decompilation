#include "data.h"

void (*gEntity3BStateFuncs[])(u8 *, u8 *) = {
    Entity3B_State0,
    Entity3B_State1,
    Entity3B_State2,
    Entity3B_State3,
    Entity3B_State4,
    Entity3B_State5,
    Entity3B_State6,
    Entity3B_State7,
};

void (*gEntity23StateTable[])(u8 *, u8 *) = {
    Entity23_State0,
    Entity23_State1,
    Entity23_State2,
    Entity23_State3,
    Entity23_State4,
    Entity23_State5,
    Entity23_State6,
    Entity23_State7,
    Entity23_State8,
    Entity23_State9,
    Entity23_State10,
    Entity23_State11,
    Entity23_State12,
    Entity23_State13,
    Entity23_State14,
    Entity23_State15,
    Entity23_State16,
};

void (*gEntity0DStateTable[])(u8 *, u8 *) = {
    Entity0B_State0,
    Entity0B_State1,
    Entity0B_State2,
    Entity0B_State3,
    Entity0B_State4,
    Entity0B_State5,
    Entity0B_State6,
    Entity0B_State7,
    Entity0D_State8,
};

void (*gEntity0FStateTable[])(u8 *, u8 *) = {
    Entity0B_State0,
    Entity0B_State1,
    Entity0B_State2,
    Entity0B_State3,
    Entity0B_State4,
    Entity0B_State5,
    Entity0B_State6,
    Entity0B_State7,
    Entity0F_State8,
};

void (*gEntity0BStateTable[])(u8 *, u8 *) = {
    Entity0B_State0,
    Entity0B_State1,
    Entity0B_State2,
    Entity0B_State3,
    Entity0B_State4,
    Entity0B_State5,
    Entity0B_State6,
    Entity0B_State7,
    Entity0B_State8,
};
