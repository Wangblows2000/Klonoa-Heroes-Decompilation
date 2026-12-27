#include "data.h"

const s32 gPowersOfTen[] = {1, 10, 100, 1000, 10000, 100000, 1000000, 10000000};

// tile X/Y
const u8 gBestiaryPicturePositions[][2] = {
    {0, 3},
    {10, 3},
    {20, 3},
    {0, 11},
    {10, 11},
    {20, 11},
};

// Character codes of the menu font
const char gBestiaryUnknownText[] = "  <<<";
const char gBestiaryRankText1[] = "   DE";
const char gBestiaryRankText2[] = "   FG";
const char gBestiaryRankText3[] = "  HIJ";
const char gBestiaryRankTextDefault[] = "DE;FG";
