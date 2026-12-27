#include "data.h"

// three colours per character status
const u16 gWorldMapStatusColors[][3] = {
    {0x0000, 0x0000, 0x0000},
    {0x6021, 0x6600, 0x7E20},
    {0x0120, 0x01A1, 0x0241},
    {0x0018, 0x001B, 0x007F},
    {0x6411, 0x6C12, 0x7074},
};

// {start, end}
const struct IndexRange gWorldMapOverviewRanges[] = {
    {0, 68},
    {0, 100},
    {30, 126},
    {70, 170},
    {94, 170},
    {120, 170},
};
