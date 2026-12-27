#include "data.h"

u8 gEntity09Animations[] = {3, 2, 5, 1};
u8 gEntity0AAnimations[] = {0, 3, 4, 1};

void (*gEntity09StateFuncs[])(u8 *, u8 *) = {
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
    Entity09_State16,
    Entity09_State17,
    Entity09_State18,
    Entity09_State19,
};

void (*gEntity8BStateFuncs[])(u8 *, u8 *) = {
    Entity_UpdateNone,
    Entity8B_State1,
    Entity8B_State2,
    Entity8B_State3,
    Entity8B_State4,
};

void (*gEntity97StateFuncs[])(u8 *, u8 *) = {
    Entity_UpdateNone,
    Entity97_State1,
    Entity97_State2,
    Entity8B_State4,
};

void (*gEntity8EStateFuncs[])(u8 *, u8 *) = {
    Entity_UpdateNone,
    Entity8E_State1,
    Entity8E_State2,
    Entity8E_State3,
    Entity8B_State4,
};

void (*gEntity3DStateFuncs[])(u8 *, u8 *) = {
    Entity3D_State0,
    Entity3D_State1,
    Entity3D_State2,
    Entity3D_State3,
    Entity3D_State4,
    Entity3D_State5,
    Entity3D_State6,
    Entity3D_State7,
    Entity3D_State8,
    Entity3D_State9,
    Entity3D_State10,
    Entity3D_State11,
    Entity3D_State12,
    Entity3D_State13,
    Entity3D_State14,
    Entity3D_State15,
    Entity3D_State16,
    Entity3D_State17,
    Entity3D_State18,
    Entity3D_State19,
    Entity3D_State20,
    Entity3D_State21,
    Entity3D_State22,
    Entity3D_State23,
    Entity3D_State24,
    Entity3D_State25,
};

// animation by action and remaining parts; [1][0] is also used in entity_1f.c
u8 gEntity7CAnimations[][4] = {
    {7, 5, 4, 3},
    {8, 11, 10, 9},
    {6, 0, 0, 0},
    {1, 2, 0, 0},
};

void (*gEntity7CStateFuncs[])(u8 *, u8 *) = {
    Entity7C_State0,
    Entity7C_State1,
    Entity7C_State2,
    Entity7C_State3,
    Entity7C_State4,
    Entity7C_State5,
    Entity7C_State6,
    Entity7C_State7,
    Entity7C_State8,
    Entity7C_State9,
    Entity7C_State10,
};

void (*gEntity7DStateFuncs[])(u8 *, u8 *) = {
    Entity7D_State0,
    Entity7D_State1,
    Entity7D_State2,
    Entity7D_State3,
    Entity7D_State4,
    Entity7D_State5,
    Entity7D_State6,
    Entity7D_State7,
};

void (*gEntity80StateFuncs[])(u8 *) = {
    Entity_UpdateNone,
    Entity80_State1,
    Entity80_State2,
    Entity80_State3,
    Entity80_State4,
    Entity80_State5,
    Entity80_State6,
    Entity80_State7,
    Entity80_State8,
    Entity80_State9,
    Entity80_State10,
    Entity80_State11,
    Entity80_State12,
};

u8 gEntity86Animations[] = {1, 0, 3, 1};

void (*gEntity86StateFuncs[])(void *, void *) = {
    Entity_UpdateNone,
    Entity86_State1,
    Entity86_State2,
    Entity86_State3,
    Entity86_State4,
    Entity86_State5,
    Entity86_State6,
    Entity86_State7,
    Entity86_State8,
    Entity86_State9,
    Entity86_State10,
};

void (*gEntity87StateFuncs[])(void *, void *) = {
    Entity_UpdateNone,
    Entity86_State1,
    Entity86_State2,
    Entity86_State3,
    Entity86_State4,
    Entity87_State5,
    Entity86_State6,
    Entity86_State7,
    Entity86_State8,
    Entity86_State9,
    Entity86_State10,
};

void (*gEntity88StateFuncs[])(void *, void *) = {
    Entity_UpdateNone,
    Entity88_State1,
    Entity88_State2,
    Entity88_State3,
};

void (*gEntity1FStateFuncs[])(void *, void *) = {
    Entity1F_State0,
    Entity1F_State1,
    Entity1F_State2,
    Entity1F_State3,
    Entity1F_State4,
    Entity1F_State5,
    Entity1F_State6,
    Entity1F_State7,
};

void (*gEntity21StateFuncs[])(u8 *, u8 *) = {
    Entity21_State0,
    Entity21_State1,
    Entity21_State2,
    Entity21_State3,
    Entity21_State4,
    Entity21_State5,
    Entity21_State6,
    Entity21_State7,
    Entity21_State8,
};

void (*gEntity51StateFuncs[])(u8 *, s32) = {
    Entity51_State0,
    Entity51_State1,
    Entity51_State2,
    Entity51_State3,
    Entity51_State4,
    Entity51_State5,
};

void (*gEntity62StateFuncs[])(void *, void *) = {
    Entity62_State0,
    Entity62_State1,
    Entity62_State2,
    Entity62_State3,
    Entity62_State4,
    Entity62_State5,
    Entity62_State6,
    Entity62_State7,
    Entity62_State8,
    Entity62_State9,
    Entity62_State10,
    Entity62_State11,
    Entity62_State12,
    Entity62_State13,
    Entity62_State14,
    Entity62_State15,
};

u8 (*gWallSlideFuncs[])(s32, u8) = {
    WallSlide_KeepDirection,
    WallSlide_ByNeighborTile,
    WallSlide_DiagonalBottomRight,
    WallSlide_DiagonalBottomLeft,
    WallSlide_DiagonalTopRight,
    WallSlide_DiagonalTopLeft,
    WallSlide_ByNeighborTile,
    WallSlide_DiagonalBottomRight,
    WallSlide_DiagonalBottomLeft,
    WallSlide_DiagonalTopRight,
    WallSlide_DiagonalTopLeft,
    WallSlide_ByNeighborTile,
    WallSlide_ByNeighborTile,
    WallSlide_ByNeighborTile,
    WallSlide_ByNeighborTile,
    WallSlide_ByNeighborTile,
};

void (*gEntity11StateFuncs[])(u8 *, u8 *) = {
    Entity11_State0,
    Entity11_State1,
    Entity11_State2,
    Entity11_State3,
    Entity11_State4,
    Entity11_State5,
    Entity11_State6,
    Entity11_State7,
    Entity11_State8,
    Entity11_State9,
    Entity11_State10,
    Entity11_State11,
    Entity11_State12,
    Entity11_State13,
};

void (*gEntity46StateFuncs[])(u8 *, u8 *) = {
    Entity46_State0,
    Entity46_State1,
    Entity46_State2,
    Entity46_State3,
    Entity46_State4,
    Entity46_State5,
};

void (*gEntity39State1Funcs[])(u8 *, u8 *) = {
    Entity39_State0,
    Entity39_State1_Sub1,
    Entity39_State1_Sub2,
    Entity39_State1_Sub3,
};

void (*gEntity39State2Funcs[])(s32, s32) = {
    Entity39_State0,
    Entity39_State2_Sub1,
    Entity39_State2_Sub2,
    Entity39_State2_Sub3,
    Entity39_State2_Sub4,
    Entity39_State2_Sub5,
    Entity39_State2_Sub6,
    Entity39_State2_Sub7,
    Entity39_State2_Sub8,
    Entity39_State2_Sub9,
    Entity39_State2_Sub10,
    Entity39_State2_Sub11,
    Entity39_State2_Sub12,
    Entity39_State2_Sub13,
    Entity39_State2_Sub14,
    Entity39_State2_Sub15,
    Entity39_State2_Sub16,
    Entity39_State2_Sub17,
    Entity39_State2_Sub18,
    Entity39_State2_Sub19,
    Entity39_State1_Sub2,
    Entity39_State2_Sub21,
};

void (*gEntity39State3Funcs[])(u8 *, u8 *) = {
    Entity39_State0,
    Entity39_State3_Sub1,
    Entity39_State3_Sub2,
    Entity39_State3_Sub3,
    Entity39_State3_Sub4,
    Entity39_State3_Sub5,
    Entity39_State3_Sub6,
    Entity39_State3_Sub7,
    Entity39_State3_Sub8,
    Entity39_State3_Sub9,
    Entity39_State3_Sub10,
    Entity39_State3_Sub11,
    Entity39_State3_Sub12,
    Entity39_State3_Sub13,
    Entity39_State3_Sub14,
    Entity39_State3_Sub15,
    Entity39_State3_Sub16,
    Entity39_State3_Sub17,
    Entity39_State3_Sub18,
    Entity39_State3_Sub19,
    Entity39_State3_Sub20,
    Entity39_State3_Sub21,
    Entity39_State3_Sub22,
    Entity39_State3_Sub23,
    Entity39_State3_Sub24,
    Entity39_State3_Sub25,
    Entity39_State3_Sub26,
    Entity39_State1_Sub2,
    Entity39_State3_Sub28,
};

void (*gEntity39State4Funcs[])(u8 *, u8 *) = {
    Entity39_State0,
    Entity39_State4_Sub1,
    Entity39_State4_Sub2,
    Entity39_State4_Sub3,
    Entity39_State4_Sub4,
};

void (*gEntity39StateFuncs[])(u8 *, s32) = {
    Entity39_State0,
    Entity39_State1,
    Entity39_State2,
    Entity39_State3,
    Entity39_State4,
};

void (*gEntity70StateFuncs[])(u8 *, u8 *) = {
    Entity70_State0,
    Entity70_State1,
    Entity70_State2,
    Entity70_State3,
    Entity70_State4,
};

void (*gEntity74StateFuncs[])(u8 *, u8 *) = {
    Entity74_State0,
    Entity74_State1,
    Entity74_State2,
    Entity74_State3,
    Entity74_State4,
    Entity74_State5,
    Entity74_State6,
};

// X/Y per frame
s16 gEntity73FrameCentres[][2] = {
    {128, 128},
    {128, 0},
    {128, 0},
    {128, 0},
    {128, 0},
    {128, 0},
    {128, 0},
    {128, 0},
};

void (*gEntity73StateFuncs[])(u8 *, u8 *) = {
    Entity73_State0,
    Entity73_State1,
    Entity73_State2,
    Entity73_State3,
    Entity73_State4,
    Entity73_State1,
    Entity73_State2,
    Entity73_State3,
    Entity73_State8,
    Entity73_State9,
    Entity73_State1,
    Entity73_State2,
    Entity73_State3,
    Entity73_State8,
    Entity73_State14,
};

void (*gEntityA3StateFuncs[])(u8 *, u8 *) = {
    EntityA3_State0,
    EntityA3_State1,
    EntityA3_State2,
    EntityA3_State3,
};

// X/Z of the four drawn sprites
s8 gEntity6CPartOffsets[][2] = {
    {-32, -32},
    {32, -32},
    {-32, 32},
    {32, 32},
};

void (*gEntity33StateFuncs[])(u8 *) = {
    Entity_UpdateNone,
    Entity33_State1,
    Entity33_State2,
    Entity33_State3,
    Entity33_State4,
};

u8 gEntity2DAnimSet[] = {2, 1, 0};
u8 gEntity30AnimSet[] = {2, 1, 0};

void (*gEntity2AStateFuncs[])(void *, void *) = {
    Entity2A_State0,
    Entity2A_State1,
    Entity2A_State2,
    Entity2A_State3,
    Entity2A_State4,
    Entity2A_State5,
    Entity2A_State6,
    Entity2A_State7,
    Entity2A_State8,
    Entity2A_State9,
    Entity2A_State10,
    Entity2A_State11,
    Entity2A_State12,
    Entity2A_State13,
    Entity2A_State14,
    Entity2A_State15,
    Entity2A_State16,
    Entity2A_State17,
    Entity2A_State18,
};

void (*gEntity26StateFuncs[])(u8 *) = {
    Entity_UpdateNone,
    Entity26_State1,
    Entity26_State2,
    Entity26_State3,
    Entity26_State4,
    Entity26_State5,
    Entity26_State6,
    Entity26_State7,
    Entity26_State8,
    Entity26_State9,
    Entity26_State10,
    Entity26_State11,
    Entity26_State12,
    Entity26_State13,
    Entity26_State14,
    Entity26_State15,
    Entity26_State16,
    Entity26_State17,
    Entity26_State18,
};

u8 gEntity14AnimSet[] = {2, 1, 6, 0};
u8 gEntity18AnimSet[] = {3, 2, 6, 0};

void (*gEntity14StateFuncs[])(u8 *, u8 *) = {
    Entity14_State0,
    Entity14_State1,
    Entity14_State2,
    Entity14_State3,
    Entity14_State4,
    Entity14_State5,
    Entity14_State6,
    Entity14_State7,
    Entity14_State8,
    Entity14_State9,
    Entity14_State10,
};

// two X/Z pairs per direction
s8 gEntity2DShotOffsetsA[][4] = {
    {-22, 16, 22, 16},
    {-24, -4, 2, 22},
    {-30, -8, -30, 16},
    {5, -25, -24, -4},
    {23, -28, -23, -28},
    {24, -4, -5, -25},
    {30, 16, 30, -8},
    {-2, 22, 24, -4},
};

s8 gEntity2DShotOffsetsB[][4] = {
    {-22, 8, 22, 8},
    {-20, 0, 8, 18},
    {-14, -8, -14, 16},
    {9, -21, -20, -4},
    {23, -20, -23, -20},
    {20, -4, -9, -21},
    {14, 16, 14, -8},
    {-8, 18, 20, 0},
};

void (*gEntity2DStateFuncs[])(u8 *, u8 *) = {
    Entity14_State0,
    Entity14_State1,
    Entity14_State2,
    Entity14_State3,
    Entity14_State4,
    Entity14_State5,
    Entity14_State6,
    Entity14_State7,
    Entity2D_State8,
    Entity14_State9,
    Entity14_State10,
};

void (*gEntity27StateFuncs[])(u8 *, u8 *) = {
    Entity27_State0,
    Entity27_State1,
    Entity27_State2,
    Entity27_State3,
    Entity27_State4,
    Entity27_State5,
    Entity27_State6,
    Entity27_State7,
    Entity27_State8,
    Entity27_State9,
    Entity27_State10,
    Entity27_State11,
    Entity27_State12,
    Entity27_State13,
    Entity27_State14,
    Entity27_State15,
    Entity27_State16,
    Entity27_State17,
    Entity27_State18,
};

void (*gEntity3FState1SubFuncs[])(u8 *, u8 *) = {
    Entity3F_State0,
    Entity3F_State1_Sub1,
    Entity3F_State1_Sub2,
    Entity3F_State1_Sub3,
};

void (*gEntity3FState2SubFuncs[])(u8 *, u8 *) = {
    Entity3F_State0,
    Entity3F_State2_Sub1,
    Entity3F_State2_Sub2,
    Entity3F_State2_Sub3,
    Entity3F_State2_Sub4,
    Entity3F_State2_Sub5,
    Entity3F_State2_Sub6,
    Entity3F_State2_Sub7,
    Entity3F_State2_Sub8,
    Entity3F_State2_Sub9,
    Entity3F_State2_Sub10,
    Entity3F_State2_Sub11,
    Entity3F_State2_Sub12,
    Entity3F_State2_Sub13,
    Entity3F_State2_Sub14,
    Entity3F_State2_Sub15,
    Entity3F_State2_Sub16,
    Entity3F_State2_Sub17,
    Entity3F_State2_Sub18,
    Entity3F_State2_Sub19,
    Entity3F_State2_Sub20,
    Entity3F_State2_Sub21,
    Entity3F_State2_Sub22,
    Entity3F_State2_Sub23,
    Entity3F_State2_Sub24,
    Entity3F_State2_Sub25,
    Entity3F_State2_Sub26,
    Entity3F_State2_Sub27,
    Entity3F_State1_Sub2,
    Entity3F_State2_Sub29,
};

void (*gEntity3FState3SubFuncs[])(u8 *, u8 *) = {
    Entity3F_State0,
    Entity3F_State3_Sub1,
    Entity3F_State3_Sub2,
    Entity3F_State3_Sub3,
    Entity3F_State3_Sub4,
    Entity3F_State3_Sub5,
    Entity3F_State3_Sub6,
    Entity3F_State3_Sub7,
    Entity3F_State3_Sub8,
    Entity3F_State3_Sub9,
    Entity3F_State3_Sub10,
    Entity3F_State3_Sub11,
    Entity3F_State3_Sub12,
    Entity3F_State3_Sub13,
    Entity3F_State2_Sub24,
    Entity3F_State2_Sub25,
    Entity3F_State2_Sub26,
    Entity3F_State2_Sub27,
    Entity3F_State1_Sub2,
    Entity3F_State2_Sub29,
};

void (*gEntity3FState4SubFuncs[])(u8 *, u8 *) = {
    Entity3F_State0,
    Entity3F_State4_Sub1,
    Entity3F_State4_Sub2,
    Entity3F_State4_Sub3,
    Entity3F_State4_Sub4,
    Entity3F_State4_Sub5,
    Entity3F_State4_Sub6,
    Entity3F_State4_Sub7,
    Entity3F_State4_Sub8,
    Entity3F_State4_Sub9,
    Entity3F_State4_Sub10,
    Entity3F_State4_Sub11,
    Entity3F_State2_Sub24,
    Entity3F_State2_Sub25,
    Entity3F_State2_Sub26,
    Entity3F_State2_Sub27,
    Entity3F_State1_Sub2,
    Entity3F_State2_Sub29,
};

void (*gEntity3FState5SubFuncs[])(u8 *, u8 *) = {
    Entity3F_State0,
    Entity3F_State5_Sub1,
    Entity3F_State5_Sub2,
    Entity3F_State5_Sub3,
};

void (*gEntity3FStateFuncs[])(u8 *, s32) = {
    Entity3F_State0,
    Entity3F_State1,
    Entity3F_State2,
    Entity3F_State3,
    Entity3F_State4,
    Entity3F_State5,
};

void (*gEntity3EStateFuncs[])(u8 *, u8 *) = {
    Entity3E_State0,
    Entity3E_State1,
    Entity3E_State2,
    Entity3E_State3,
    Entity3E_State4,
    Entity3E_State5,
    Entity3E_State6,
    Entity3E_State7,
    Entity3E_State8,
    Entity3E_State9,
    Entity3E_State10,
    Entity3E_State11,
    Entity3E_State12,
    Entity3E_State13,
    Entity3E_State14,
    Entity3E_State15,
    Entity3E_State16,
    Entity3E_State17,
    Entity3E_State18,
    Entity3E_State19,
    Entity3E_State20,
    Entity3E_State21,
    Entity3E_State22,
    Entity3E_State23,
    Entity3E_State24,
};

void (*gEntity57State1SubFuncs[])(u8 *, u8 *) = {
    Entity57_State1_Sub0,
    Entity57_State1_Sub1,
    Entity57_State1_Sub2,
    Entity57_State1_Sub3,
    Entity57_State1_Sub4,
    Entity57_State1_Sub5,
    Entity57_State1_Sub6,
    Entity57_State1_Sub7,
    Entity57_State1_Sub8,
    Entity57_State1_Sub9,
    Entity57_State1_Sub10,
    Entity57_State1_Sub11,
};

void (*gEntity58State2SubFuncs[])(u8 *, u8 *) = {
    Entity57_State1_Sub0,
    Entity58_State2_Sub1,
    Entity58_State2_Sub2,
    Entity58_State2_Sub3,
    Entity58_State2_Sub4,
    Entity58_State2_Sub5,
    Entity58_State2_Sub6,
    Entity58_State2_Sub7,
};

void (*gEntity58StateFuncs[])(u8 *, u8 *) = {
    Entity_UpdateNone,
    Entity57_State1,
    Entity58_State2,
};

void (*gEntity57State2SubFuncs[])(u8 *, u8 *) = {
    Entity57_State1_Sub0,
    Entity57_State2_Sub1,
    Entity57_State2_Sub2,
    Entity57_State2_Sub3,
    Entity57_State2_Sub4,
    Entity57_State2_Sub5,
    Entity57_State2_Sub6,
    Entity57_State2_Sub7,
    Entity57_State2_Sub8,
    Entity57_State2_Sub9,
};

void (*gEntity57StateFuncs[])(u8 *) = {
    Entity_UpdateNone,
    Entity57_State1,
    Entity57_State2,
};

u8 gEntity8CParticleAnims[] = {3, 4, 5, 6, 7};

void (*gEntity06StateFuncs[])(u8 *, u8 *) = {
    Entity06_State0,
    Entity06_State1,
    Entity06_State2,
    Entity06_State3,
    Entity06_State4,
    Entity06_State5,
    Entity06_State6,
    Entity06_State7,
    Entity06_State8,
    Entity06_State9,
    Entity06_State10,
    Entity06_State11,
};

void (*gEntity37StateFuncs[])(u8 *, u8 *) = {
    Entity37_State0,
    Entity37_State1,
    Entity37_State2,
    Entity37_State3,
    Entity37_State4,
    Entity37_State5,
    Entity37_State6,
    Entity37_State7,
    Entity37_State8,
};
