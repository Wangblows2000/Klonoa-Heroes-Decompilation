#include "data.h"

// Y of the first text line
s16 gDebugMenuTop[] = {30};

void *(*gDebugMenuFuncs[])(u8 *, u8 *, s32, s32) = {
    Entity_UpdateNone,
    DebugMenu_Init,
    DebugMenu_Update,
};

void *(*gEntity07Funcs[])(u8 *, u8 *, s32, s32) = {
    Entity_UpdateNone,
    DebugMenu_Main,
};

void *(*gEffectSpreadFuncs[])(u8 *, u8 *, s32, s32) = {
    Entity_UpdateNone,
    EffectSpread_Update,
    EffectSpread_Free,
};

void *(*gHitParticleFuncs[])(u8 *, u8 *, s32, s32) = {
    HitParticle_Delay,
    HitParticle_Life,
    HitParticle_Destroy,
};

void *(*gPortraitChangeFuncs[])(u8 *, u8 *, s32, s32) = {
    PortraitChange_Init,
    PortraitChange_Wait,
    PortraitChange_End,
};

void *(*gDefeatEffectFuncs[])(u8 *, u8 *, s32, s32) = {
    Entity_UpdateNone,
    DefeatEffect_Init,
    DefeatEffect_WaitAnim,
    DefeatEffect_Destroy,
};

void *(*gScreenShakeFuncs[])(u8 *, u8 *, s32, s32) = {
    ScreenShake_Init,
    ScreenShake_Oscillate,
    ScreenShake_End,
};

void *(*gPlayerWarpFuncs[])(u8 *, u8 *, s32, s32) = {
    PlayerWarp_Init,
    PlayerWarp_HidePlayer,
    PlayerWarp_Travel,
    PlayerWarp_Arrive,
    PlayerWarp_End,
};

void *(*gPaletteAnimFuncs[])(u8 *, u8 *, s32, s32) = {
    PaletteAnim_Init,
    PaletteAnim_Cycle,
    PaletteAnim_Free,
    PaletteAnim_Init,
    GaugeFlash_Cycle,
    GaugeFlash_End,
};

void *(*gCharSwitchFuncs[])(u8 *, u8 *, s32, s32) = {
    CharSwitch_Init,
    CharSwitch_WaitAnim,
    CharSwitch_Destroy,
};

void *(*gPlayerEffectFuncs[])(u8 *, u8 *, s32, s32) = {
    PlayerEffect_Init,
    PlayerEffect_Run,
    PlayerEffect_Destroy,
};

void *(*gChargeEffectFuncs[])(u8 *, u8 *, s32, s32) = {
    ChargeEffect_WaitFull,
    ChargeEffect_WaitSound,
    ChargeEffect_WaitRelease,
    ChargeEffect_Destroy,
};

void *(*gEnemyStopTimerFuncs[])(u8 *, u8 *, s32, s32) = {
    EnemyStopTimer_Start,
    EnemyStopTimer_Countdown,
    EnemyStopTimer_End,
};

void *(*gScreenTransitionFuncs[])(u8 *, u8 *, s32, s32) = {
    ScreenTransition_Begin,
    ScreenTransition_WaitDoor,
    ScreenTransition_Animate,
    ScreenTransition_End,
};

void *(*gSectionSpawnerFuncs[])(u8 *, u8 *, s32, s32) = {
    SectionSpawner_SpawnNext,
    SectionSpawner_Free,
};

void *(*gDelayedVoiceFuncs[])(u8 *, u8 *, s32, s32) = {
    DelayedVoice_Wait,
    DelayedVoice_Nop,
};

void *(*gDelayedMapExitFuncs[])(u8 *, u8 *, s32, s32) = {
    DelayedMapExit_Wait,
    DelayedMapExit_End,
};
