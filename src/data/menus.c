#include "data.h"

// Palette index sequences
u8 gHighlightPaletteCycle[] = {0, 2, 3, 4, 3, 2};
u8 gUnk_0825293A[] = {0, 1, 2, 3, 2, 1};

void (*gMenuStateFuncs[])(void) = {
    ResultMenu_Init,
    ResultMenu_Main,
    CustomMenu_Init,
    CustomMenu_Update,
    AccessoryMenu_Init,
    AccessoryMenu_Update,
    OrganizeMenu_Init,
    OrganizeMenu_Update,
    Shop_Init,
    Shop_Update,
    SaveMenu_Init,
    SaveMenu_SaveConfirm,
    SaveMenu_DeleteConfirm,
    SaveMenu_ShowResult,
    SaveMenu_ReturnToTitleConfirm,
};

u8 gMenuCursorPaletteCycle[] = {0, 1, 2, 3, 2, 1};

// palette slot of each visible row
u8 gOrganizeListIconPalettes[] ALIGNED(4) = {11, 10, 12, 13, 14, 0};
u8 gOrganizeCursorPaletteCycle[] = {0, 1, 2, 3, 2, 1};

void (*gOrganizeMenuHandlers[])(void) = {
    OrganizeMenu_CategoryInit,
    OrganizeMenu_CategoryUpdate,
    OrganizeMenu_WeaponListInit,
    OrganizeMenu_WeaponListUpdate,
    OrganizeMenu_WeaponDiscardConfirm,
    OrganizeMenu_ArmorListInit,
    OrganizeMenu_ArmorListUpdate,
    OrganizeMenu_ArmorDiscardConfirm,
    OrganizeMenu_AccessoryListInit,
    OrganizeMenu_AccessoryListUpdate,
    OrganizeMenu_AccessoryDiscardConfirm,
    OrganizeMenu_ConsumableListInit,
    OrganizeMenu_ConsumableListUpdate,
    OrganizeMenu_ConsumableActionSelect,
    OrganizeMenu_ConsumableUseConfirm,
    OrganizeMenu_ConsumableDiscardConfirm,
    OrganizeMenu_KeyItemListInit,
    OrganizeMenu_KeyItemListUpdate,
};
