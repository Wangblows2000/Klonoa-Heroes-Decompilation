#include "data.h"

extern const struct Vec3 gUnk_0806A43C[];
extern const struct Vec3 gUnk_0806A49C[][8];
extern const struct Vec3 gUnk_0806A55C[];
extern const struct Vec3 gUnk_0806A5BC[];
extern u8 gCutsceneMusicPlayerAlt[];
extern u8 gMPlayInfoBgm[];

// indexed by AttackData.reach
const struct Vec3 *gAttackOriginOffsets[] = {
    gUnk_0806A43C,
    gUnk_0806A49C[0],
    gUnk_0806A55C,
    gUnk_0806A5BC,
};

// music players by bit of a player mask
void *gSoundPlayers[] = {
    (void *)0x0203FAE0,
    gMPlayInfoBgm,
    gCutsceneMusicPlayerAlt,
    (void *)0x0203FCB0,
    (void *)0x0203FC20,
    (void *)0x0203FA20,
    (void *)0x0203FAA0,
    (void *)0x0203FB20,
    (void *)0x0203FC70,
    (void *)0x0203FA60,
    (void *)0x0203FBE0,
    (void *)0x0203FBE0,
    (void *)0x0203FAE0,
    (void *)0x0203FAE0,
    (void *)0x0203FAE0,
    (void *)0x0203FAE0,
    (void *)0x0203FAE0,
    (void *)0x0203FAE0,
    (void *)0x0203FAE0,
    (void *)0x0203FAE0,
    (void *)0x0203FAE0,
    (void *)0x0203FAE0,
    (void *)0x0203FAE0,
    (void *)0x0203FAE0,
    (void *)0x0203FAE0,
    (void *)0x0203FAE0,
    (void *)0x0203FAE0,
    (void *)0x0203FAE0,
    (void *)0x0203FAE0,
    (void *)0x0203FAE0,
    (void *)0x0203FAE0,
    (void *)0x0203FAE0,
};

void (*gGameMode0Funcs[])(void) = {
    GameMode0_Init,
    GameMode0_Main,
    GameMode_RunEntities,
};

void (*gGameMode1Funcs[])(void) = {
    GameModeWorldMap_Init,
    GameModeWorldMap_Main,
    GameModeWorldMap_Exit,
};

void (*gGameMode4Funcs[])(void) = {
    GameModeMenu_Init,
    GameModeMenu_Main,
    GameModeMenu_Exit,
};

void (*gGameMode2Funcs[])(void) = {
    GameModeStageIntro_Main,
};

void (*gGameMode3Funcs[])(void) = {
    GameModeStageSetup_Main,
};

void (*gGameMode5Funcs[])(void) = {
    GameModeStage_Init,
    GameModeStage_Main,
};

void (*gGameMode6Funcs[])(void) = {
    GameModeStageOutro_Main,
};

void (*gGameMode7Funcs[])(void) = {
    GameModeStageExit_Main,
};

void (*gGameMode9Funcs[])(void) = {
    GameModeStageNext_Init,
    GameModeStageNext_Exit,
};

void (*gGameMode17Funcs[])(void) = {
    GameMode17_Init,
    GameMode17_Main,
    GameMode17_Exit,
};

void (*gGameMode10Funcs[])(void) = {
    GameModeCutscene_Init,
    GameModeCutscene_Main,
    GameModeCutscene_Exit,
};

void (*gGameMode11Funcs[])(void) = {
    GameMode11_Init,
    GameMode11_Main,
    GameMode11_Exit,
};

void (*gGameMode12Funcs[])(void) = {
    GameMode12_Init,
    GameMode12_Main,
    GameMode12_Exit,
};

void (*gGameMode13Funcs[])(void) = {
    GameMode13_Init,
    GameMode13_Main,
    GameMode13_Exit,
};

void (*gGameMode14Funcs[])(void) = {
    GameMode14_Init,
    GameMode14_Main,
    GameMode14_Exit,
};

void (*gGameMode22Funcs[])(void) = {
    GameMode22_Init,
    GameMode22_Main,
    GameMode22_Exit,
};

void (*gGameMode15Funcs[])(void) = {
    GameModeEventCutscene_Init,
    GameModeEventCutscene_Main,
    GameModeEventCutscene_Exit,
};

void (*gGameMode18Funcs[])(void) = {
    GameMode18_Init,
    GameMode_RunEntities,
};

void (*gGameMode19Funcs[])(void) = {
    GameMode19_Init,
    GameMode_RunEntities,
};

void (*gGameMode20Funcs[])(void) = {
    GameMode20_Init,
    GameMode_RunEntities,
};

void (*gGameMode21Funcs[])(void) = {
    GameMode21_Init,
    GameMode_RunEntities,
};

// init, main and exit function by game mode
void (**gGameModeFuncs[])(void) = {
    gGameMode0Funcs,
    gGameMode1Funcs,
    gGameMode2Funcs,
    gGameMode3Funcs,
    gGameMode4Funcs,
    gGameMode5Funcs,
    gGameMode6Funcs,
    gGameMode7Funcs,
    gGameMode4Funcs,
    gGameMode9Funcs,
    gGameMode10Funcs,
    gGameMode11Funcs,
    gGameMode12Funcs,
    gGameMode13Funcs,
    gGameMode14Funcs,
    gGameMode15Funcs,
    gGameMode15Funcs,
    gGameMode17Funcs,
    gGameMode18Funcs,
    gGameMode19Funcs,
    gGameMode20Funcs,
    gGameMode21Funcs,
    gGameMode22Funcs,
};

s32 (*gTileCollisionFuncs[])(void *, s32, s32, s32, s32) = {
    TileCollision_Empty,
    TileCollision_Solid,
    TileCollision_SlopeLowerRight,
    TileCollision_SlopeLowerLeft,
    TileCollision_SlopeUpperRight,
    TileCollision_SlopeUpperLeft,
    TileCollision_Solid2,
    TileCollision_SlopeLowerRight2,
    TileCollision_SlopeLowerLeft2,
    TileCollision_SlopeUpperRight2,
    TileCollision_SlopeUpperLeft2,
    TileCollision_Empty,
    TileCollision_SlopeLowerRight2,
    TileCollision_SlopeLowerLeft2,
    TileCollision_SlopeUpperRight2,
    TileCollision_SlopeUpperLeft2,
    TileCollision_BlockByFlags,
    TileCollision_DamageFloor,
    TileCollision_Empty,
    TileCollision_Empty,
    TileCollision_Empty,
    TileCollision_Empty,
};

void (*gBgScrollFuncs[])(u8 *, s32, s16, s16) = {
    BgScroll_Parallax,
    BgScroll_FixedBlend,
    BgScroll_Wave,
    BgScroll_ParallaxInverted,
    BgScroll_WaveBlend,
};

void *gMapPack = (void *)0x08B30FD0;

void (*gEntityUpdateFuncs[])(u8 *) = {
    Entity_UpdateNone,
    Player_Update,
    Entity02_Update,
    Entity_CallUpdate,
    EntityCat4_Update,
    Pickup_Update,
    HudObject_Update,
    Entity07_Update,
    Entity_UpdateNone,
    EntityCat9_Update,
    Entity_UpdateNone,
    Entity_UpdateNone,
    Entity_UpdateNone,
    Entity_UpdateNone,
    Entity0E_Update,
    ScreenObject_Update,
    Entity_UpdateNone,
    Entity_UpdateNone,
    Entity_UpdateNone,
    Entity_UpdateNone,
    Entity_UpdateNone,
};
