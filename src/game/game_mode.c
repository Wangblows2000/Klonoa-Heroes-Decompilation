#include "global.h"

void Game_ResetGraphics(void)
{
  Video_ClearVramAndPalette();
  IoRegs_Clear();
  EntityPool_Reset();
  StatsPool_Reset();
  TileQueue_Reset();
  Sprite_InitPool();
  Random_SeedFromTimer((u16) gInput.randomSeed);
  VramQueue_Reset();
  IoRegs_Set(0x4000008, 0);
  IoRegs_Set(0x400000A, 0);
  IoRegs_Set(0x400000C, 0);
  IoRegs_Set(0x400000E, 0);
  IoRegs_Set(0x4000010, 0);
  IoRegs_Set(0x4000012, 0);
  IoRegs_Set(0x4000014, 0);
  IoRegs_Set(0x4000016, 0);
  IoRegs_Set(0x4000018, 0);
  IoRegs_Set(0x400001A, 0);
  IoRegs_Set(0x400001C, 0);
  IoRegs_Set(0x400001E, 0);
  IoRegs_Set(0x4000050, 0);
  IoRegs_Set(0x4000052, 0);
  gInput.scrollX = 0;
  gInput.scrollY = 0;
  gGameState.shakeX = 0;
  gGameState.shakeY = 0;
  Palette_ClearBuffer();
  DebugText_Init();
  gGameState.hblankDmaEnabled = 0;
  gGameState.scrollUpdateCount = 0;
  gGameState.transitionActive = 0;
  HBlankDma_SetBuffer(0, 0, 0, 0);
  HBlankDma_SetBuffer(0, 0, 0, 1);
}

void Camera_InitView(struct GameState *a)
{
  s32 i;
  a->cameraOffsetX = 88;
  a->cameraOffsetY = 80;
  a->unk_E8 = 0;
  a->unk_EA = 0;
  a->viewWidth = 176;
  a->viewHeight = 160;
  for (i = 0; i < 3; i++)
    ((GF_04F79C *) a)->e[i].a = 0;

}

void Game_InitNewGame(struct GameState *g)
{
  s32 z;
  {
    u8 *q = &g->hudPlayerIndex;
    z = 0;
    *q = z;
  }
  g->unk_EE = z;
  Camera_InitView(g);
  g->money = z;
  g->keyCountA = z;
  g->keyCountB = z;
  g->hudUpdateDisabled = z;
  g->charSwitchDisabled = z;
  gInput.pauseFlags[0] = z;
  g->quickItem = z;
  g->timeFreezeFlags = z;
  g->enemiesStopped = z;
  Party_AddMember(0);
  Party_RemoveSkill(0, 1);
  Party_RemoveSkill(0, 2);
  Party_RemoveSkill(1, 1);
  Party_RemoveSkill(1, 2);
  Party_RemoveSkill(2, 1);
  Party_RemoveSkill(2, 2);
  g->shoulderKey1 = 0x200;
  g->shoulderKey2 = 0x100;
  g->buttonSetting = 0;
  g->messagesEnabled = 1;
  g->windowFrame = 0;
  g->timer3Fired = z;
  g->unk_DA = z;
  g->nextEntrance = 1;
  g->doorTransitionActive = 0;
  gInput.pauseFlags[1] = 0;
  gInput.pauseFlags[0] = 0;
}

void Game_VBlankCallback(void)
{
  Oam_CopyToHardware();
  VramQueue_Flush();
  TileQueue_Flush();
  Palette_CopyToHardware();
  Map_FlushScroll(&gMapLayers);
  IoRegs_CopyToHardware();
}

void Game_EnableInterrupts(void)
{
  *((volatile u16 *) 0x4000208) = 0;
  Intr_SetVBlankCallback((s32) Game_VBlankCallback);
  *((volatile u16 *) 0x4000208) = 1;
  *((volatile u16 *) 0x4000200) = 0x2003;
  IoRegs_Set(0x4000004, 24);
}

void Game_UnusedStub(void)
{
}

void GameMode0_Init(void)
{
}

void GameMode0_Main(void)
{
}

extern u8 gGameState_04F918[] __asm__("gGameState");

void GameMode18_Init(void)
{
  Game_ResetGraphics(); *(volatile u16 *)0x4000208 = 0; Intr_SetVBlankCallback((s32)Game_VBlankCallback); *(volatile u16 *)0x4000208 = 1; *(volatile u16 *)0x4000200 = 0x2003; IoRegs_Set(0x4000004, 24); InnScreen_Init(&gGameState_04F918[0x1A0]); gGameState_04F918[1]++;
}

void GameMode21_Init(void)
{
  Game_ResetGraphics();
  *((volatile u16 *) 0x4000208) = 0;
  Intr_SetVBlankCallback((s32) Game_VBlankCallback);
  *((volatile u16 *) 0x4000208) = 1;
  m4aMPlayAllStop();
  Logo_Create();
  *((volatile u16 *) 0x4000200) = 0x2043;
  IoRegs_Set(0x4000004, 24);
  Game_InitNewGame((u8 *) &gGameState);
  ((u8 *) &gGameState)[1]++;
}

extern u8 gGameState_04F9D0[] __asm__("gGameState");

void GameMode19_Init(void)
{
  Game_ResetGraphics(); *(volatile u16 *)0x4000208 = 0; Intr_SetVBlankCallback((s32)Game_VBlankCallback); *(volatile u16 *)0x4000208 = 1; m4aMPlayAllStop(); gGameState_04F9D0[204] = 0; TitleScreen_Init(); *(volatile u16 *)0x4000200 = 0x2043; IoRegs_Set(0x4000004, 24); Game_InitNewGame(gGameState_04F9D0); gGameState_04F9D0[1]++; m4aSongNumStart(0);
}

void GameMode20_Init(void)
{
  u8 *g;
  Game_ResetGraphics();
  *((volatile u16 *) 0x4000208) = 0;
  Intr_SetVBlankCallback((s32) Game_VBlankCallback);
  *((volatile u16 *) 0x4000208) = 1;
  m4aMPlayAllStop();
  SoundTestScreen_Init();
  *((volatile u16 *) 0x4000200) = 0x2003;
  IoRegs_Set(0x4000004, 24);
  g = (u8 *) (&gGameState);
  M2C_FIELD(g, u16 *, 216) = 0;
  M2C_FIELD(g, u16 *, 218) = 0;
  g[1]++;
}

void GameMode_RunEntities(void)
{
  u32 temp_r2;
  VramQueue_Reset();
  TileQueue_Reset();
  if ((temp_r2 = gGameState.mode) == 0 && gInput.pressedKeys & 4)
  {
    gGameState.mode = temp_r2;
    gGameState.modeStep = gGameState.mode;
  }
  Entity_UpdateAll();
  Entity_DrawAll();
}

extern u8 gGameState_04FAD0[] __asm__("gGameState");

void GameModeMenu_Init(void)
{
  s32 i;
  Game_ResetGraphics();
  *((volatile u16 *) 0x4000208) = 0;
  Intr_SetVBlankCallback((s32) Game_VBlankCallback);
  *((volatile u16 *) 0x4000208) = 1;
  *((volatile u16 *) 0x4000200) = 0x2003;
  IoRegs_Set(0x04000004, 0x18U);
  IoRegs_Set(0x04000000, 0x1F60U);
  switch ((s8) ((u8) ((struct GameState *) gGameState_04FAD0)->menuMode))
  {
    case 0:

    default:
      Menu_Reset();
      break;

    case 1:
      Menu_OpenResult();
      break;

    case 2:
      Menu_OpenEquip();
      break;

    case 3:
      if (Menu_OpenShop(&gShopId) == 0)
    {
      Game_ReturnToWorldMap();
      return;
    }
      break;

    case 6:
      m4aMPlayAllStop();
      ((struct GameState *) gGameState_04FAD0)->world = 0;
      ((struct GameState *) gGameState_04FAD0)->nextWorld = 0;
      ((struct GameState *) gGameState_04FAD0)->soundModeRequest = 2;

    case 4:
      Menu_OpenSave();
      break;

    case 5:
      Menu_OpenSaveFlag40();
      break;

    case 7:
      Menu_OpenSaveFlag100();
      break;

  }

  for (i = 0; i < 3; i++)
  {
    if (Party_IsMemberAvailable(i) == 1)
      Menu_EnableCharacter(i);
    else
      Menu_DisableCharacter(i);
  }

  ((struct GameState *) gGameState_04FAD0)->modeStep++;
}

void GameModeMenu_Main(void)
{
  VramQueue_Reset();
  TileQueue_Reset();
  Menu_Main();
  Entity_UpdateAll();
  Entity_DrawAll();
}

void GameModeMenu_Exit(void)
{
  IoRegs_Set(0x04000000, 0U);
  gGameState.mode = 0;
  gGameState.modeStep = 0;
}

extern u8 gGameState_04FC18[] __asm__("gGameState");

void GameModeWorldMap_Init(void)
{
  Game_ResetGraphics(); Party_RestoreMembers(); Party_FixActiveMember(); gGameState_04FC18[204] = 0; gGameState_04FC18[208] = 0; gGameState_04FC18[211] = 1; *(volatile u16 *)0x4000208 = 0; Intr_SetVBlankCallback((s32)Game_VBlankCallback); *(volatile u16 *)0x4000208 = 1; *(volatile u16 *)0x4000200 = 0x2003; IoRegs_Set(0x4000004, 24); WorldMap_Init(); gGameState_04FC18[1]++;
}

void GameModeWorldMap_Main(void)
{
  VramQueue_Reset();
  TileQueue_Reset();
  WorldMap_Update();
  Entity_UpdateAll();
  Entity_DrawAll();
}

void GameModeWorldMap_Exit(void)
{
  IoRegs_Set(0x04000000, 0U);
  gGameState.mode = 0;
  gGameState.modeStep = 0;
}

void GameMode17_Init(void)
{
}

void GameMode17_Main(void)
{
}

void GameMode17_Exit(void)
{
}

void GameModeCutscene_Init(void)
{
  Sound_StopPlayers(0x800007FF);
  Game_ResetGraphics();
  *((volatile u16 *) 0x4000208) = 0;
  Intr_SetVBlankCallback((s32) Game_VBlankCallback);
  *((volatile u16 *) 0x4000208) = 1;
  *((volatile u16 *) 0x4000200) = 0x2003;
  IoRegs_Set(0x04000004, 0x18U);
  IoRegs_Set(0x04000000, 0x1060U);
  Story_Init((s8) gGameState.nextWorld, (s8) gGameState.nextStage, (u8) gGameState.cutscenePart, 0);
  gGameState.modeStep++;
}

s32 GameModeCutscene_CanSkip(void)
{
  if (0x80001 == (gGameState.nextWorld << 0x10 | gGameState.nextStage << 8 | ((u8) gGameState.cutscenePart)))
  {
    return 0;
  }
  return 1;
}

void GameModeCutscene_Main(void)
{
  VramQueue_Reset();
  TileQueue_Reset();
  Story_Update();
  Entity_UpdateAll();
  Entity_DrawAll();
  if (GameModeCutscene_CanSkip() == 1 && 8 & gInput.pressedKeys)
  {
    Game_FinishCutscene();
  }
}

void GameModeCutscene_Exit(void)
{
  IoRegs_Set(0x04000000, 0U);
  Game_FinishCutscene();
}

extern u8 gGameState_04FDCC[] __asm__("gGameState");

void GameModeEventCutscene_Init(void)
{
  Game_ResetGraphics();
  *((volatile u16 *) 0x4000208) = 0;
  Intr_SetVBlankCallback((s32) Game_VBlankCallback);
  *((volatile u16 *) 0x4000208) = 1;
  *((volatile u16 *) 0x4000200) = 0x2003;
  IoRegs_Set(0x04000004, 0x18U);
  IoRegs_Set(0x04000000, 0x1F60U);
  if (StoryPrompt_Init((u8) ((struct GameState *) gGameState_04FDCC)->cutscenePart, ((struct GameState *) gGameState_04FDCC)->menuMode, 0) == 0)
    Game_ReturnToWorldMap();
  ((struct GameState *) gGameState_04FDCC)->modeStep++;
}

void GameModeEventCutscene_Main(void)
{
  VramQueue_Reset();
  TileQueue_Reset();
  StoryPrompt_Update();
  Entity_UpdateAll();
  Entity_DrawAll();
}

void GameModeEventCutscene_Exit(void)
{
  IoRegs_Set(0x04000000, 0U);
  Game_FinishCutscene();
}

extern u8 gGameState_04FE6C[] __asm__("gGameState");

void GameMode11_Init(void)
{
  Game_ResetGraphics(); *(volatile u16 *)0x4000208 = 0; Intr_SetVBlankCallback((s32)Game_VBlankCallback); *(volatile u16 *)0x4000208 = 1; *(volatile u16 *)0x4000200 = 0x2003; IoRegs_Set(0x4000004, 24); Bestiary_Init(); gGameState_04FE6C[1]++;
}

void GameMode11_Main(void)
{
  VramQueue_Reset();
  TileQueue_Reset();
  Bestiary_Update();
  Entity_UpdateAll();
  Entity_DrawAll();
}

void GameMode11_Exit(void)
{
  IoRegs_Set(0x04000000, 0U);
  gGameState.mode = 0;
  gGameState.modeStep = 0;
}

extern u8 gGameState_04FEF4[] __asm__("gGameState");

void GameMode12_Init(void)
{
  Game_ResetGraphics(); *(volatile u16 *)0x4000208 = 0; Intr_SetVBlankCallback((s32)Game_VBlankCallback); *(volatile u16 *)0x4000208 = 1; *(volatile u16 *)0x4000200 = 0x2003; IoRegs_Set(0x4000004, 24); IoRegs_Set(0x4000008, 0x704); IoRegs_Set(0x4000000, 0x1F60); TopicMenu_Init(); gGameState_04FEF4[1]++;
}

void GameMode12_Main(void)
{
  VramQueue_Reset();
  TileQueue_Reset();
  TopicMenu_Update();
  Entity_UpdateAll();
  Entity_DrawAll();
}

void GameMode12_Exit(void)
{
  IoRegs_Set(0x04000000, 0U);
  gGameState.mode = 0;
  gGameState.modeStep = 0;
}

void GameMode13_Init(void)
{
  Game_ResetGraphics();
  Game_EnableInterrupts();
  IoRegs_Set(0x04000008, 0x704U);
  IoRegs_Set(0x04000000, 0x1F60U);
  TimeAttack_Open();
  gGameState.modeStep = ((u8) gGameState.modeStep) + 1;
}

void GameMode13_Main(void)
{
  VramQueue_Reset();
  TileQueue_Reset();
  TimeAttack_Update();
  Entity_UpdateAll();
  Entity_DrawAll();
}

void GameMode13_Exit(void)
{
  IoRegs_Set(0x04000000, 0U);
  gGameState.mode = 0;
  gGameState.modeStep = 0;
}

void GameMode14_Init(void)
{
  Game_ResetGraphics();
  Game_EnableInterrupts();
  IoRegs_Set(0x04000008, 0x704U);
  IoRegs_Set(0x04000000, 0x1F60U);
  DollExchange_Open();
  gGameState.modeStep = ((u8) gGameState.modeStep) + 1;
}

void GameMode14_Main(void)
{
  VramQueue_Reset();
  TileQueue_Reset();
  DollExchange_Update();
  Entity_UpdateAll();
  Entity_DrawAll();
}

void GameMode14_Exit(void)
{
  IoRegs_Set(0x04000000, 0U);
  gGameState.mode = 0;
  gGameState.modeStep = 0;
}

void GameMode22_Init(void)
{
  Game_ResetGraphics();
  Game_EnableInterrupts();
  if (((s8) ((u8) gGameState.eventContext)) == 1)
  {
    EventReplay_Init(0);
  }
  else
  {
    EventReplay_Init(1);
    Sound_StopPlayers(0x800007FF);
    gGameState.returnMode = 0x12;
  }
  gGameState.modeStep = ((u8) gGameState.modeStep) + 1;
}

void GameMode22_Main(void)
{
  VramQueue_Reset();
  TileQueue_Reset();
  EventReplay_Update();
  Entity_UpdateAll();
  Entity_DrawAll();
}

void GameMode22_Exit(void)
{
  IoRegs_Set(0x04000000, 0U);
  gGameState.mode = 0;
  gGameState.modeStep = 0;
}

void Stage_LoadCommonObjPalettes(void)
{
  ((s32 (*)(void *, s32, s32, s32)) Ct_LoadPalettes)(GameplayPack_GetFile(0x11), 3, 1, 1);
}
