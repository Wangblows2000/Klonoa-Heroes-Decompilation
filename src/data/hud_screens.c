#include "data.h"

void (*gSpeechTextStates[])(u8 *) = {
    Entity_UpdateNone,
    SpeechText_Open,
    SpeechText_Wait,
    SpeechText_Close,
};

void (*gHudObjectUpdates[])(u8 *) = {
    Entity_UpdateNone,
    SpeechText_Update,
    EnemyGauge_Dispatch,
};

void (*gEnemyGaugeStates[])(void *) = {
    Entity_UpdateNone,
    EnemyGauge_Init,
    EnemyGauge_Update,
    EnemyGauge_Destroy,
};

void (*gInnStates[])(u8 *) = {
    Inn_StateWelcome,
    Inn_StateAskStay,
    Inn_StateChooseStay,
    Inn_StateFadeOutStart,
    Inn_StateFadeOut,
    Inn_StateRest,
    Inn_StateFadeIn,
    Inn_StateRollGift,
    Inn_StateShowGift,
    Inn_StateWaitGift,
    Inn_StateNotEnoughMoney,
    Inn_StateWaitNotEnoughMoney,
    Inn_StateHomeWelcome,
    Inn_StateWaitHomeWelcome,
    Inn_StateFadeOutStart,
    Inn_StateFadeOut,
    Inn_StateGoToRestEvent,
    Inn_StateHomeMorning,
    Inn_StateHomeRest,
    Inn_StateFadeIn,
    Inn_StateWaitHomeRest,
    Inn_StateExit,
    Inn_StateDone,
};

void (*gTitleStates[])(u8 *) = {
    Title_StateShowLayer1,
    Title_StateBlendIn,
    Title_StateSetBlend,
    Title_StateScrollStart,
    Title_StateScrollToLogo,
    Title_StateBlendLogo,
    Title_StateFlash,
    Title_StateWaitTimer,
    Title_StateWaitTimeout,
    Title_StateWaitFade,
    Title_StateGoToDemo,
    Title_StateFadeOutStart,
    Title_StateFadeOut,
    Title_StateExecuteSelection,
    Title_StateDone,
};

void (*gPressStartLetterStates[])(u8 *) = {
    PressStartLetter_StateWait,
    PressStartLetter_StateFall,
    PressStartLetter_Destroy,
};

void (*gTitleSparkStates[])(u8 *) = {
    TitleSpark_StateInit,
    TitleSpark_StateLive,
    TitleSpark_Destroy,
};

void (*gSoundTestStates[])(u8 *) = {
    SoundTest_StateInit,
    SoundTest_StateMain,
    SoundTest_StateProgramInit,
    SoundTest_StateProgram,
    SoundTest_StateDestroy,
};

void (*gScreenTransitionStates[])(u8 *) = {
    ScreenTransition_StateInit,
    ScreenTransition_StateFade,
    ScreenTransition_StateDisplayOff,
    ScreenTransition_StateChangeMode,
};

void (*gLogoStates[])(u8 *) = {
    Logo_StateFadeInStart,
    Logo_StateFadeIn,
    Logo_StateHold,
    Logo_StateFadeOut,
    Logo_StateWait,
    Logo_StateSwitchLayer,
    Logo_StateFadeInStart,
    Logo_StateFadeIn,
    Logo_StateHold,
    Logo_StateFadeOutLast,
    Logo_StateWait,
    Logo_StateGoToTitle,
};

void (*gScreenObjectUpdates[])(u8 *) = {
    Entity_UpdateNone,
    Inn_Update,
    Title_Update,
    PressStartLetter_Update,
    TitleSpark_Update,
    SoundTest_Update,
    ScreenTransition_Update,
    ScreenTransition_Update,
    Logo_Update,
};

void (*gCoinStates[])(u8 *) = {
    Entity_UpdateNone,
    Coin_StateBounce,
    Coin_StateHomeToPlayer,
    Coin_StateDestroy,
};

void (*gExpOrbStates[])(u8 *) = {
    Entity_UpdateNone,
    ExpOrb_StateBounce,
    ExpOrb_StateHomeToPlayer,
    ExpOrb_StateDestroy,
};

void (*gPickupUpdates[])(u8 *) = {
    Entity_UpdateNone,
    Coin_Update,
    ExpOrb_Update,
};

// not referenced, meaning unknown
u8 gUnk_08251C48[] = {
    0, 0, 0, 0, 0, 0, 0, 0, 1, 5, 5, 0, 0, 0, 0, 0,
};
