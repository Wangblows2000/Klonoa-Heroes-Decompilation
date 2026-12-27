#include "data.h"

const u8 gDirectionAngles[] = {0x40, 0x60, 0x80, 0xA0, 0xC0, 0xE0, 0x00, 0x20};

// New direction by wall tile, 0 to 15
const u8 gWallSlideDir1UpTiles[] = {
    3, 7, 7, 5, 7, 3, 7, 7, 5, 7, 3, 7, 7, 7, 7, 7,
};

const u8 gWallSlideDir1RightTiles[] = {
    7, 3, 7, 5, 3, 3, 3, 7, 5, 3, 3, 3, 3, 3, 3, 3,
};

const u8 gWallSlideDir3DownTiles[] = {
    1, 5, 5, 1, 5, 7, 5, 5, 1, 5, 7, 5, 5, 5, 5, 5,
};

const u8 gWallSlideDir3RightTiles[] = {
    5, 1, 1, 1, 5, 7, 1, 1, 1, 5, 7, 1, 1, 1, 1, 1,
};

const u8 gWallSlideDir5LeftTiles[] = {
    3, 7, 7, 7, 1, 3, 7, 7, 7, 1, 3, 7, 7, 7, 7, 7,
};

const u8 gWallSlideDir5DownTiles[] = {
    7, 3, 7, 3, 1, 3, 3, 7, 3, 1, 3, 3, 3, 3, 3, 3,
};

const u8 gWallSlideDir7LeftTiles[] = {
    1, 5, 3, 1, 5, 5, 5, 3, 1, 5, 5, 5, 5, 5, 5, 5,
};

const u8 gWallSlideDir7UpTiles[] = {
    5, 1, 3, 1, 5, 1, 1, 3, 1, 5, 1, 1, 1, 1, 1, 1,
};

// New direction by old direction on a diagonal tile
const u8 gWallSlideBottomRightDirs[] = {2, 3, 6, 7, 0, 3, 4, 3};
const u8 gWallSlideBottomLeftDirs[] = {6, 5, 4, 5, 0, 1, 2, 5};
const u8 gWallSlideTopRightDirs[] = {4, 5, 6, 1, 2, 1, 0, 1};
const u8 gWallSlideTopLeftDirs[] = {4, 7, 0, 7, 6, 7, 2, 3};

s32 (*const gWallShapeFuncs[])(s32, s32) = {
    WallShape_Open,
    WallShape_Solid,
    WallShape_DiagonalBottomRight,
    WallShape_DiagonalBottomLeft,
    WallShape_DiagonalTopRight,
    WallShape_DiagonalTopLeft,
    WallShape_Solid,
    WallShape_DiagonalBottomRight,
    WallShape_DiagonalBottomLeft,
    WallShape_DiagonalTopRight,
    WallShape_DiagonalTopLeft,
    WallShape_Solid,
    WallShape_Solid,
    WallShape_Solid,
    WallShape_Solid,
    WallShape_Solid,
};

s32 (*const gWallTypeFuncs[])(s32, s32) = {
    WallType_Open,
    WallType_Solid1,
    WallType_BottomRight1,
    WallType_BottomLeft1,
    WallType_TopRight1,
    WallType_TopLeft1,
    WallType_Solid2,
    WallType_BottomRight2,
    WallType_BottomLeft2,
    WallType_TopRight2,
    WallType_TopLeft2,
    WallType_OpenTile11,
    WallType_BottomRight2Else1,
    WallType_BottomLeft2Else1,
    WallType_TopRight2Else1,
    WallType_TopLeft2Else1,
};

// Blocked edges per shape: +Z, -X, -Z, +X
const u8 gHighWallShapeEdges[][4] = {
    {0, 0, 0, 0},
    {0, 0, 0, 0},
    {0, 0, 0, 0},
    {0, 0, 0, 0},
    {0, 0, 0, 0},
    {0, 0, 0, 0},
    {1, 1, 1, 1},
    {1, 0, 0, 1},
    {1, 1, 0, 0},
    {0, 0, 1, 1},
    {0, 1, 1, 0},
    {1, 1, 1, 1},
    {1, 1, 1, 1},
    {1, 1, 1, 1},
    {1, 1, 1, 1},
    {1, 1, 1, 1},
};

const u8 gHighWallTileShapes[] = {
    0, 0, 0, 0, 0, 0, 1, 2, 3, 4, 5, 1, 2, 3, 4, 5,
};

const u8 gAllWallShapeEdges[][4] = {
    {0, 0, 0, 0},
    {1, 1, 1, 1},
    {1, 0, 0, 1},
    {1, 1, 0, 0},
    {0, 0, 1, 1},
    {0, 1, 1, 0},
    {1, 1, 1, 1},
    {1, 0, 0, 1},
    {1, 1, 0, 0},
    {0, 0, 1, 1},
    {0, 1, 1, 0},
    {1, 1, 1, 1},
    {1, 1, 1, 1},
    {1, 1, 1, 1},
    {1, 1, 1, 1},
    {1, 1, 1, 1},
};

const u8 gAllWallTileShapes[] = {
    0, 1, 2, 3, 4, 5, 1, 2, 3, 4, 5, 1, 2, 3, 4, 5,
};
