#include "data.h"

// item id of the dolls
char gUnk_0825087C[] = "AE100";

// {dolls, itemId}
struct DollPrize gDollPrizeTable[] = {
    {5, "AI003"},
    {10, "AA881"},
    {15, "AA002"},
    {20, "AA003"},
    {25, "AA032"},
    {30, "AA882"},
    {35, "AA005"},
    {40, "AA052"},
    {45, "AA064"},
    {50, "AA026"},
    {55, "AA883"},
    {60, "AA042"},
    {70, "AA082"},
    {80, "AA072"},
    {90, "AA092"},
    {99, "AA884"},
    {-1, "AI001"},
};

u8 gDollExchangeMenuStates[] = {12, 10, 11};

void (*gDollExchangeStateFuncs[])(u8 *, u8 *) = {
    DollExchange_StateNone,
    DollExchange_StateInit,
    DollExchange_StateFadeIn,
    DollExchange_StateWaitB,
    DollExchange_StateMessage,
    DollExchange_StateChoice,
    DollExchange_StateBeginFadeOut,
    DollExchange_StateFadeOut,
    DollExchange_StateGreeting,
    DollExchange_StateOpenMainMenu,
    DollExchange_StateExplain,
    DollExchange_StateFarewell,
    DollExchange_StateAskDolls,
    DollExchange_StateTransferDolls,
    DollExchange_StateReceivedMessage,
    DollExchange_StateCheckPrize,
    DollExchange_StatePrizeMessage,
    DollExchange_StateGivePrize,
    DollExchange_StateReturnDolls,
};

DATA_ALIAS(gDollPrizeItemIds, gDollPrizeTable, 0x2);
