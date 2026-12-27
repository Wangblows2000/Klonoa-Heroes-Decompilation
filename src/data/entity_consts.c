#include "data.h"

// X/Z offset per direction
const s32 gEntity3DTrailOffsets[][2] = {
    {0, -22},
    {20, -20},
    {30, -4},
    {23, 12},
    {0, 19},
    {-23, 12},
    {-30, -4},
    {-20, -20},
};

// two X/Z pairs per direction
const s32 gEntity3DMuzzleOffsets[][4] = {
    {-8, 20, 8, 20},
    {-16, 18, -27, 10},
    {-30, 6, -30, -6},
    {-16, -19, -27, -12},
    {-8, -23, 8, -23},
    {16, -19, 27, -12},
    {30, 6, 30, -6},
    {16, 18, 27, 10},
};

// eight equally likely actions per remaining HP quarter
const u8 gEntity3DActionChances[][8] = {
    {0, 1, 1, 1, 1, 2, 2, 2},
    {0, 0, 1, 1, 1, 2, 2, 2},
    {0, 0, 0, 1, 1, 1, 2, 2},
    {0, 0, 0, 0, 1, 1, 1, 2},
};

const u8 gEntity8DActionChances[][8] = {
    {0, 1, 2, 2, 3, 3, 3, 3},
    {0, 1, 1, 2, 2, 2, 3, 3},
    {0, 1, 1, 1, 1, 1, 2, 2},
    {0, 0, 0, 0, 0, 1, 1, 2},
};

void (*const gEntity80PreviewStateFuncs[])(u8 *) = {
    Entity80_PreviewState0,
    Entity80_PreviewState1,
    Entity80_PreviewState2,
    Entity80_PreviewState3,
    Entity80_PreviewState4,
    Entity80_PreviewState5,
};

// X/Z velocity per 4-way direction
const s32 gEntity62DirectionVelocities[][2] = {
    {0, 128},
    {-128, 0},
    {0, -128},
    {128, 0},
};
