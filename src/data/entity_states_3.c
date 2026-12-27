#include "data.h"

u8 gEntity01AnimIds[] = {3, 2, 0, 0};

void (*gEntity01StateTable[])(u8 *, u8 *) = {
    Entity01_State0,
    Entity01_State1,
    Entity01_State2,
    Entity01_State3,
    Entity01_State4,
    Entity01_State5,
    Entity01_State6,
    Entity01_State7,
    Entity01_State8,
    Entity01_State9,
    Entity01_State10,
    Entity01_State11,
    Entity01_State12,
    Entity01_State13,
    Entity01_State14,
    Entity01_State15,
    Entity01_State16,
};

void (*gEntity3AState1SubTable[])(u8 *, u8 *) = {
    Entity3A_State0,
    Entity3A_State1_Sub1,
    Entity3A_State1_Sub2,
    Entity3A_State1_Sub3,
    Entity3A_State1_Sub4,
    Entity3A_State1_Sub5,
    Entity3A_State1_Sub6,
    Entity3A_State1_Sub7,
    Entity3A_State1_Sub8,
    Entity3A_State1_Sub9,
    Entity3A_State1_Sub10,
    Entity3A_State1_Sub11,
    Entity3A_State1_Sub12,
    Entity3A_State1_Sub13,
    Entity3A_State1_Sub14,
    Entity3A_State1_Sub15,
    Entity3A_State1_Sub16,
    Entity3A_State1_Sub17,
    Entity3A_State1_Sub18,
    Entity3A_State1_Sub19,
    Entity3A_State1_Sub20,
    Entity3A_State1_Sub21,
    Entity3A_State1_Sub22,
    Entity3A_State1_Sub23,
    Entity3A_State1_Sub24,
    Entity3A_State1_Sub25,
    Entity3A_State1_Sub26,
    Entity3A_State1_Sub27,
};

// X/Y/Z per part
s8 gEntity3AShotOffsets[][3] = {
    {34, 38, 0},
    {-34, 38, 0},
};

void (*gEntity3AState2SubTable[])(void *, void *) = {
    Entity3A_State0,
    Entity3A_State2_Sub1,
    Entity3A_State2_Sub2,
    Entity3A_State2_Sub3,
    Entity3A_State2_Sub4,
    Entity3A_State2_Sub5,
    Entity3A_State2_Sub6,
    Entity3A_State2_Sub7,
    Entity3A_State2_Sub8,
    Entity3A_State2_Sub9,
    Entity3A_State2_Sub10,
    Entity3A_State2_Sub11,
    Entity3A_State2_Sub12,
    Entity3A_State2_Sub13,
    Entity3A_State2_Sub14,
    Entity3A_State2_Sub15,
    Entity3A_State2_Sub16,
    Entity3A_State2_Sub17,
    Entity3A_State0,
};

void (*gEntity3AState3SubTable[])(u8 *, u8 *) = {
    Entity3A_State0,
    Entity3A_State3_Sub1,
    Entity3A_State3_Sub2,
    Entity3A_State3_Sub3,
    Entity3A_State3_Sub4,
    Entity3A_State3_Sub5,
    Entity3A_State3_Sub6,
    Entity3A_State3_Sub7,
    Entity3A_State3_Sub8,
    Entity3A_State3_Sub9,
    Entity3A_State3_Sub10,
    Entity3A_State3_Sub11,
    Entity3A_State3_Sub12,
    Entity3A_State3_Sub13,
    Entity3A_State3_Sub14,
    Entity3A_State3_Sub15,
    Entity3A_State3_Sub16,
    Entity3A_State3_Sub17,
    Entity3A_State3_Sub18,
    Entity3A_State3_Sub19,
    Entity3A_State3_Sub20,
    Entity3A_State3_Sub21,
    Entity3A_State3_Sub22,
    Entity3A_State3_Sub23,
    Entity3A_State3_Sub24,
    Entity3A_State3_Sub25,
    Entity3A_State3_Sub26,
    Entity3A_State3_Sub27,
    Entity3A_State3_Sub28,
    Entity3A_State3_Sub29,
    Entity3A_State3_Sub30,
    Entity3A_State3_Sub31,
    Entity3A_State3_Sub32,
    Entity3A_State3_Sub33,
    Entity3A_State3_Sub34,
    Entity3A_State3_Sub35,
    Entity3A_State3_Sub36,
    Entity3A_State3_Sub37,
    Entity3A_State3_Sub38,
    Entity3A_State3_Sub39,
    Entity3A_State3_Sub40,
    Entity3A_State3_Sub41,
    Entity3A_State3_Sub42,
    Entity3A_State3_Sub43,
    Entity3A_State3_Sub44,
    Entity3A_State3_Sub45,
};

void (*gEntity3AStateTable[])(u8 *, u8 *) = {
    Entity3A_State0,
    Entity3A_State1,
    Entity3A_State2,
    Entity3A_State3,
};

void (*gEntity6DStateTable[])(u8 *) = {
    Entity_UpdateNone,
    Entity6D_State1,
    Entity6D_State2,
    Entity6D_State3,
    Entity6D_State4,
};

void (*gEntity7AStateTable[])(u8 *) = {
    Entity_UpdateNone,
    Entity7A_State1,
    Entity7A_State2,
    Entity7A_State3,
    Entity7A_State4,
};

void (*gEntity83StateTable[])(u8 *) = {
    Entity_UpdateNone,
    Entity83_State1,
    Entity83_State2,
    Entity83_State3,
    Entity83_State4,
    Entity83_State5,
};

// X/Z per direction
s8 gEntity89OffsetsAnim16[][2] = {
    {-49, 1},
    {-19, -14},
    {0, -18},
    {21, -12},
    {46, 1},
    {34, 13},
    {20, 17},
    {-10, 16},
};

s8 gEntity89OffsetsAnim11[][2] = {
    {-47, 4},
    {-26, -23},
    {0, -18},
    {20, -8},
    {44, 4},
    {36, 16},
    {0, 19},
    {-32, 16},
};

s8 gEntity89OffsetsDefault[][2] = {
    {-49, 3},
    {-23, -19},
    {0, -19},
    {23, -4},
    {42, 3},
    {33, 12},
    {8, 19},
    {-24, 13},
};

s8 gEntity89OffsetsAnim10[][2] = {
    {-16, 4},
    {-16, 4},
    {-4, -16},
    {-16, 4},
    {16, -4},
    {-16, 4},
    {4, 16},
    {-16, 4},
};

s8 gEntity89OffsetAnim8[] = {-32, 18};
s8 gEntity89OffsetAnim18[] = {-49, 1};

void (*gEntity35StateTable[])(u8 *, u8 *) = {
    Entity_UpdateNone,
    Entity35_State1,
    Entity35_State2,
    Entity35_State3,
    Entity35_State4,
    Entity35_State5,
    Entity35_State6,
    Entity35_State7,
    Entity35_State8,
    Entity35_State9,
    Entity35_State10,
    Entity35_State11,
};

void (*gEntity3CStateTable[])(u8 *, u8 *) = {
    Entity3C_State0,
    Entity3C_State1,
    Entity3C_State2,
    Entity3C_State3,
    Entity3C_State4,
    Entity3C_State5,
    Entity3C_State6,
    Entity3C_State7,
    Entity3C_State8,
    Entity3C_State9,
    Entity3C_State10,
    Entity3C_State11,
    Entity3C_State12,
    Entity3C_State13,
    Entity3C_State14,
    Entity3C_State15,
    Entity3C_State16,
    Entity3C_State17,
    Entity3C_State18,
    Entity3C_State19,
    Entity3C_State20,
    Entity3C_State21,
    Entity3C_State22,
    Entity3C_State23,
    Entity3C_State24,
    Entity3C_State25,
};

void (*gEntity6AStateTable[])(u8 *, u8 *) = {
    Entity6A_State0,
    Entity6A_State1,
    Entity6A_State2,
    Entity6A_State3,
    Entity6A_State4,
    Entity6A_State5,
};

void (*gEntity1CStateTable[])(void *, void *) = {
    Entity1C_State0,
    Entity1C_State1,
    Entity1C_State2,
    Entity1C_State3,
    Entity1C_State4,
    Entity1C_State5,
    Entity1C_State6,
    Entity1C_State7,
    Entity1C_State8,
};

void (*gEventReplayStateTable[])(u8 *, u8 *) = {
    EventReplay_State0,
    EventReplay_StateInit,
    EventReplay_StateFadeIn,
    EventReplay_StateFadeInToEvents,
    EventReplay_StateMainMenu,
    EventReplay_StateSelectChapter,
    EventReplay_StateSlideListIn,
    EventReplay_StateSelectEvent,
    EventReplay_StateSlideListOut,
    EventReplay_StateFadeOutExit,
    EventReplay_StateFadeOutStart,
};

void (*gEntity31StateTable[])(u8 *, u8 *) = {
    Entity_UpdateNone,
    Entity31_State1,
    Entity31_State2,
    Entity31_State3,
    Entity31_State4,
    Entity31_State5,
    Entity31_State6,
    Entity31_State7,
    Entity31_State8,
};

void (*gEntity19States[])(u8 *, u8 *) = {
    Entity_UpdateNone,
    Entity19_State1,
    Entity19_State2,
    Entity19_State3,
    Entity19_State4,
};

void (*gEntity5FStates[])(u8 *, u8 *) = {
    Entity_UpdateNone,
    Entity5F_State1,
    Entity5F_State2,
    Entity5F_State3,
    Entity5F_State4,
    Entity5F_State5,
};

void (*gEntity36States[])(u8 *, u8 *) = {
    Entity36_State0,
    Entity36_State1,
    Entity36_State2,
    Entity36_State3,
    Entity36_State4,
    Entity36_State5,
    Entity36_State6,
    Entity36_State7,
    Entity36_State8,
    Entity36_State9,
};

void (*gEntity03States[])(u8 *, u8 *) = {
    Entity03_State0,
    Entity03_State1,
    Entity03_State2,
    Entity03_State3,
    Entity03_State4,
    Entity03_State5,
    Entity03_State6,
    Entity03_State7,
    Entity03_State8,
    Entity03_State9,
    Entity03_State10,
    Entity03_State11,
};
