#include "data.h"

void *(*gEntity02Funcs[])(u8 *, u8 *, s32, s32) = {
    Entity_UpdateNone,
    EffectSpread_Main,
    HitParticle_Update,
    PortraitChange_Update,
    DefeatEffect_Update,
    ScreenShake_Update,
    PlayerWarp_Update,
    PaletteAnim_Update,
    CharSwitch_Update,
    PlayerEffect_Main,
    ChargeEffect_Update,
    EnemyStopTimer_Update,
    TransitionEffect_Update,
    SectionSpawner_Update,
    DelayedVoice_Update,
    DelayedMapExit_Update,
};

void *(*gLockedDoorFuncs[])(u8 *, u8 *, s32, s32) = {
    LockedDoor_SetCollision,
    LockedDoor_CheckUnlock,
    LockedDoor_Open,
};

void *(*gSectionClearFuncs[])(u8 *, u8 *, s32, s32) = {
    SectionClear_MarkEnemies,
    SectionClear_Free,
};

void *(*gPickupFuncs[])(u8 *, u8 *, s32, s32) = {
    Pickup_InitBounce,
    Pickup_UpdateBounce,
    Pickup_Wait,
    Pickup_Collect,
    Pickup_ShowCollected,
    Pickup_Destroy,
};

void *(*gItemBoxFuncs[])(u8 *, u8 *, s32, s32) = {
    ItemBox_SetCollision,
    ItemBox_Idle,
    ItemBox_Break,
    ItemBox_Destroy,
};

void *(*gExitDoorFuncs[])(u8 *, u8 *, s32, s32) = {
    ExitDoor_Init,
    ExitDoor_WaitPlayer,
    ExitDoor_Open,
    ExitDoor_OpenWait,
    ExitDoor_SetOpened,
    ExitDoor_Destroy,
};

void *(*gTimeLimitFuncs[])(u8 *, u8 *, s32, s32) = {
    TimeLimit_Init,
    TimeLimit_Countdown,
    TimeLimit_Expire,
    TimeLimit_ExplosionLoop,
};

void *(*gMapPropSubFuncs[])(u8 *, u8 *, s32, s32) = {
    MapProp_Nop,
};

void *(*gMapPropFuncs[])(u8 *, u8 *, s32, s32) = {
    MapProp_UpdateSub,
    MapProp_UpdateSub,
    MapProp_UpdateSub,
    MapProp_UpdateSub,
    MapProp_UpdateSub,
    MapProp_UpdateSub,
    MapProp_UpdateSub,
    MapProp_UpdateSub,
    MapProp_UpdateSub,
};

void *(*gEntity0EFuncs[])(u8 *, u8 *, s32, s32) = {
    Entity_UpdateNone,
    LockedDoor_Update,
    SectionClear_Update,
    ObjectPickup_Update,
    ItemBox_Update,
    ExitDoor_Update,
    TimeLimit_Update,
    MapProp_Update,
};

void *(*gMapTriggerFuncs[])(u8 *, u8 *, s32, s32) = {
    MapTrigger_None,
    MapTrigger_Exit,
    MapTrigger_None,
    MapTrigger_None,
    MapTrigger_Warp,
    MapTrigger_Push,
    MapTrigger_None,
    MapTrigger_SetSection,
    MapTrigger_None,
    MapTrigger_None,
    MapTrigger_None,
    MapTrigger_None,
    MapTrigger_None,
    MapTrigger_HalfCell,
    MapTrigger_CharacterWarp,
    MapTrigger_None,
    MapTrigger_None,
    MapTrigger_None,
    MapTrigger_None,
};
