#include "data.h"

void *(*gPangoBomb2Funcs[])(u8 *, s32 *, s32, s32) = {
    PangoBomb2_Init,
    PangoBomb2_Fall,
    PangoBomb2_WaitFuse,
    PangoBomb2_Explode,
    PangoBomb2_Exploding,
    PangoBomb2_Finish,
};

void *(*gPangoBomb3Funcs[])(u8 *, s32 *, s32, s32) = {
    PangoBomb3_Init,
    PangoBomb3_Fall,
    PangoBomb3_WaitFuse,
    PangoBomb3_Explode,
    PangoBomb3_Exploding,
    PangoBomb3_Finish,
};

void *(*gPangoBomb4Funcs[])(u8 *, s32 *, s32, s32) = {
    PangoBomb4_Init,
    PangoBomb4_Fall,
    PangoBomb4_WaitFuse,
    PangoBomb4_Explode,
    PangoBomb4_Exploding,
    PangoBomb4_Finish,
};

void *(*gPangoBomb5Funcs[])(u8 *, s32 *, s32, s32) = {
    PangoBomb5_Init,
    PangoBomb5_Fall,
    PangoBomb5_WaitFuse,
    PangoBomb5_Explode,
    PangoBomb5_Exploding,
    PangoBomb5_Finish,
};

void *(*gPangoBomb12Funcs[])(u8 *, s32 *, s32, s32) = {
    PangoBomb12_Init,
    PangoBomb12_Fall,
    PangoBomb12_WaitFuse,
    PangoBomb12_Explode,
    PangoBomb12_Exploding,
    PangoBomb12_Finish,
};

void *(*gPangoBomb13Funcs[])(u8 *, s32 *, s32, s32) = {
    PangoBomb13_WaitAnimEnd,
    PangoBomb13_Destroy,
};

void *(*gPangoBombSpawnFuncs[])(u8 *, s32 *, s32, s32) = {
    PangoBomb_SpawnNone,
    PangoBomb_SpawnNone,
    PangoBomb2_Spawn,
    PangoBomb3_Spawn,
    PangoBomb4_Spawn,
    PangoBomb5_Spawn,
    PangoBomb_SpawnNone,
    PangoBomb_SpawnNone,
    PangoBomb_SpawnNone,
    PangoBomb_SpawnNone,
    PangoBomb_SpawnNone,
    PangoBomb_SpawnNone,
    PangoBomb12_Spawn,
    PangoBomb13_Spawn,
};

void (*gPangoBombUpdateFuncs[])(u8 *, s32, s32, s32) = {
    Entity_UpdateNone,
    Entity_UpdateNone,
    PangoBomb2_Update,
    PangoBomb3_Update,
    PangoBomb4_Update,
    PangoBomb5_Update,
    PangoBomb5_Update,
    Entity_UpdateNone,
    Entity_UpdateNone,
    Entity_UpdateNone,
    Entity_UpdateNone,
    Entity_UpdateNone,
    PangoBomb12_Update,
    PangoBomb13_Update,
};

void (*gStageTitleFuncs[])(u8 *, s32, s32, s32) = {
    StageTitle_StartFadeIn,
    StageTitle_FadeIn,
    StageTitle_Hold,
    StageTitle_FadeOut,
    StageTitle_RestoreBlend,
    StageTitle_Finish,
    StageTitle_StartPlain,
    StageTitle_HoldPlain,
    StageTitle_Finish,
    StageTitle_Abort,
    StageTitle_Idle,
};

void (*gPauseMenuPageFuncs[])(u8 *, s32, s32, s32) = {
    PauseMenu_MainInit,
    PauseMenu_MainRun,
    PauseMenu_ButtonConfigInit,
    PauseMenu_ButtonConfigRun,
    PauseMenu_MessageConfigInit,
    PauseMenu_MessageConfigRun,
    PauseMenu_FrameConfigInit,
    PauseMenu_FrameConfigRun,
    PauseMenu_PageNone,
};

void (*gPauseMenuCloseFuncs[])(u8 *, s32, s32, s32) = {
    PauseMenu_CloseInit,
    PauseMenu_CloseWait,
    PauseMenu_CloseFinish,
};

void (*gPauseMenuFrameStepFuncs[])(u8 *) = {
    PauseMenu_FrameStepInit,
    PauseMenu_FrameStepRun,
    PauseMenu_FrameStepFinish,
};

void (*gPauseMenuStateFuncs[])(s32) = {
    Entity_UpdateNone,
    PauseMenu_WaitForPause,
    PauseMenu_StateMenu,
    PauseMenu_StateClose,
    PauseMenu_StateFrameStep,
};

void (*gEntityCat9UpdateFuncs[])(u8 *) = {
    Entity_UpdateNone,
    PauseMenu_Update,
    StageTitle_Update,
};

// not referenced, meaning unknown
u8 gUnk_082522F4[] = {
    0, 0, 0, 0, 0, 0, 0, 0, 1, 5, 5, 0, 0, 0, 0, 0,
};
