#include "data.h"

// values picked at random in Entity39, second row for directions 0, 3 and 5
const u8 gUnk_08068324[][3] = {
    {0, 3, 5},
    {4, 1, 7},
};

// VRAM offsets for the two tile sets and tilemaps of Entity73
const s32 gUnk_0806832C[] = {0x0000C000, 0x0000D800};
const s32 gUnk_08068334[] = {0x0000F000, 0x0000F800};
const u8 gEntity33BestiaryPartAnims[] = {3, 2, 1, 0};
const u16 gEntity3FAngles[] = {0, 42, 85, 128, 170, 213};
const u8 gEntity59SegmentAnims[] = {17, 16, 15, 14, 13};

// one row per variant 0B/0D/0F
const u8 gEntity0BAnimIds[][3] ALIGNED(4) = {
    {4, 3, 0},
    {2, 1, 0},
    {2, 1, 0},
};

// next substate choice, one row per minion count class
const u8 gEntity3AState1ActionTable[][8] ALIGNED(4) = {
    {0, 1, 3, 4, 2, 2, 2, 2},
    {0, 1, 3, 3, 4, 4, 2, 2},
    {0, 1, 1, 3, 3, 3, 4, 4},
};

// pairs per wave, 0xFF ends
const u8 gEntity3AMinionWaves[][2] = {
    {0xA4, 0x08},
    {0xA5, 0x06},
    {0xA6, 0x05},
    {0xA7, 0x05},
    {0xA8, 0x06},
    {0xFF, 0x00},
};

const u8 gEntity3APartAnimIds[][2] = {
    {1, 1},
    {0, 3},
    {2, 2},
    {3, 0},
    {4, 5},
    {5, 4},
};

// X/Y/Z per direction
const s16 gEntity3AGrabOffsets[][3] = {
    {0, 12, 24},
    {-21, 12, 13},
    {-37, 12, 0},
    {-21, 12, -13},
    {0, 12, -24},
    {21, 12, -13},
    {37, 12, 0},
    {21, 12, 13},
};

// X/Z per direction
const s8 gEntity3AShotDirOffsets[][2] = {
    {0, 2},
    {-6, 0},
    {-12, 0},
    {-4, -4},
    {0, -2},
    {4, -4},
    {12, 0},
    {6, 0},
};

const u8 gEntity3AState3ActionTable[][8] = {
    {1, 1, 1, 2, 3, 4, 1, 6},
    {1, 1, 1, 2, 3, 4, 5, 6},
};

// X/Z per 4-way direction
const s32 gEntity35PullOffsets[][2] = {
    {0, 1280},
    {-5120, -1280},
    {0, -1280},
    {5120, -1280},
};

// next action choice, 12 rows of eight
const s8 gEntity3CActionTable[][8] = {
    {0, 0, 0, 0, 1, 1, 1, 1},
    {0, 0, 0, 1, 1, 1, 2, 2},
    {0, 0, 0, 1, 1, 2, 2, 2},
    {0, 0, 1, 1, 2, 2, 2, 2},
    {0, 0, 1, 2, 2, 2, 2, 2},
    {0, 1, 2, 2, 2, 2, 2, 2},
    {0, 0, 0, 0, 1, 1, 1, 1},
    {0, 0, 1, 2, 3, 3, 3, 3},
    {0, 0, 1, 2, 3, 3, 3, 3},
    {0, 0, 1, 2, 3, 3, 3, 3},
    {0, 1, 2, 3, 3, 3, 3, 3},
    {1, 2, 3, 3, 3, 3, 3, 3},
};

// X/Z per 4-way direction
const s32 gEntity1CJumpOffsets[][2] = {
    {0, 14336},
    {-14336, 0},
    {0, -14336},
    {14336, 0},
};
