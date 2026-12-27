#include "global.h"

void Game_ResetGraphics(void)
{
  Video_ClearVramAndPalette();
  IoRegs_Clear();
  EntityPool_Reset();
  StatsPool_Reset();
  TileQueue_Reset();
  Sprite_InitPool();
  Random_SeedFromTimer((u16) ((struct Input *) (&gInput))->unk_56);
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
  ((struct Input *) (&gInput))->unk_62 = 0;
  ((struct Input *) (&gInput))->unk_64 = 0;
  ((struct GameState *) (&gGameState))->unk_12C = 0;
  ((struct GameState *) (&gGameState))->unk_12E = 0;
  Palette_ClearBuffer();
  sub_0804E9FC();
  ((struct GameState *) (&gGameState))->unk_188 = 0;
  ((struct GameState *) (&gGameState))->unk_18C = 0;
  ((struct GameState *) (&gGameState))->unk_FB = 0;
  HBlankDma_SetBuffer(0, 0, 0, 0);
  HBlankDma_SetBuffer(0, 0, 0, 1);
}

void Camera_InitView(struct GameState *a)
{
  s32 i;
  a->unk_DC = 88;
  a->unk_DE = 80;
  a->unk_E8 = 0;
  a->unk_EA = 0;
  a->unk_E4 = 176;
  a->unk_E6 = 160;
  for (i = 0; i < 3; i++)
    ((GF_04F79C *) a)->e[i].a = 0;

}

void Game_InitNewGame(struct GameState *g)
{
  s32 z;
  {
    u8 *q = &g->unk_ED;
    z = 0;
    *q = z;
  }
  g->unk_EE = z;
  Camera_InitView(g);
  g->unk_160 = z;
  g->unk_168 = z;
  g->unk_169 = z;
  g->unk_EF = z;
  g->unk_F2 = z;
  ((struct Input *) (&gInput))->unk_00[0] = z;
  g->unk_16A = z;
  g->unk_16B = z;
  g->unk_106 = z;
  Party_AddMember(0);
  Party_RemoveSkill(0, 1);
  Party_RemoveSkill(0, 2);
  Party_RemoveSkill(1, 1);
  Party_RemoveSkill(1, 2);
  Party_RemoveSkill(2, 1);
  Party_RemoveSkill(2, 2);
  g->unk_FC = 0x200;
  g->unk_FE = 0x100;
  g->unk_F9 = 0;
  g->unk_FA = 1;
  g->unk_105 = 0;
  g->unk_D8 = z;
  g->unk_DA = z;
  g->unk_D3 = 1;
  g->unk_123 = 0;
  ((struct Input *) (&gInput))->unk_00[1] = 0;
  ((struct Input *) (&gInput))->unk_00[0] = 0;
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

void sub_0804F90C(void)
{
}

void GameMode0_Init(void)
{
}

void GameMode0_Main(void)
{
}

extern u8 gGameState_04F918[] __asm__("gGameState");

void GameMode18_Init(void) { Game_ResetGraphics(); *(volatile u16 *)0x4000208 = 0; Intr_SetVBlankCallback((s32)Game_VBlankCallback); *(volatile u16 *)0x4000208 = 1; *(volatile u16 *)0x4000200 = 0x2003; IoRegs_Set(0x4000004, 24); InnScreen_Init(&gGameState_04F918[0x1A0]); gGameState_04F918[1]++; }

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
  Game_InitNewGame((u8 *) (&gGameState));
  ((u8 *) (&gGameState))[1]++;
}

extern u8 gGameState_04F9D0[] __asm__("gGameState");

void GameMode19_Init(void) { Game_ResetGraphics(); *(volatile u16 *)0x4000208 = 0; Intr_SetVBlankCallback((s32)Game_VBlankCallback); *(volatile u16 *)0x4000208 = 1; m4aMPlayAllStop(); gGameState_04F9D0[204] = 0; TitleScreen_Init(); *(volatile u16 *)0x4000200 = 0x2043; IoRegs_Set(0x4000004, 24); Game_InitNewGame(gGameState_04F9D0); gGameState_04F9D0[1]++; m4aSongNumStart(0); }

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
  if ((temp_r2 = ((struct GameState *) (&gGameState))->unk_00) == 0 && M2C_FIELD((struct Input *) (&gInput), u16 *, 0xA) & 4)
  {
    ((struct GameState *) (&gGameState))->unk_00 = temp_r2;
    ((struct GameState *) (&gGameState))->unk_01 = ((struct GameState *) (&gGameState))->unk_00;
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
  switch ((s8) ((u8) ((struct GameState *) gGameState_04FAD0)->unk_03))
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
      ((struct GameState *) gGameState_04FAD0)->unk_CC = 0;
      ((struct GameState *) gGameState_04FAD0)->unk_D0 = 0;
      ((struct GameState *) gGameState_04FAD0)->unk_121 = 2;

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

  M2C_FIELD((struct GameState *) gGameState_04FAD0, u8 *, 1)++;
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
  ((struct GameState *) (&gGameState))->unk_00 = 0;
  ((struct GameState *) (&gGameState))->unk_01 = 0;
}

extern u8 gGameState_04FC18[] __asm__("gGameState");

void GameModeWorldMap_Init(void) { Game_ResetGraphics(); Party_RestoreMembers(); Party_FixActiveMember(); gGameState_04FC18[204] = 0; gGameState_04FC18[208] = 0; gGameState_04FC18[211] = 1; *(volatile u16 *)0x4000208 = 0; Intr_SetVBlankCallback((s32)Game_VBlankCallback); *(volatile u16 *)0x4000208 = 1; *(volatile u16 *)0x4000200 = 0x2003; IoRegs_Set(0x4000004, 24); WorldMap_Init(); gGameState_04FC18[1]++; }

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
  ((struct GameState *) (&gGameState))->unk_00 = 0;
  ((struct GameState *) (&gGameState))->unk_01 = 0;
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
  Story_Init((s8) ((struct GameState *) (&gGameState))->unk_D0, (s8) ((struct GameState *) (&gGameState))->unk_D1, (u8) ((struct GameState *) (&gGameState))->unk_D7, 0);
  M2C_FIELD((struct GameState *) (&gGameState), u8 *, 1)++;
}

s32 GameModeCutscene_CanSkip(void)
{
  if (0x80001 == (((struct GameState *) (&gGameState))->unk_D0 << 0x10 | ((struct GameState *) (&gGameState))->unk_D1 << 8 | ((u8) ((struct GameState *) (&gGameState))->unk_D7)))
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
  if (GameModeCutscene_CanSkip() == 1 && 8 & M2C_FIELD((struct Input *) (&gInput), u16 *, 0xA))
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
  if (StoryPrompt_Init(M2C_FIELD((struct GameState *) gGameState_04FDCC, u8 *, 0xD7), ((struct GameState *) gGameState_04FDCC)->unk_03, 0) == 0)
    Game_ReturnToWorldMap();
  M2C_FIELD((struct GameState *) gGameState_04FDCC, u8 *, 1)++;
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

void GameMode11_Init(void) { Game_ResetGraphics(); *(volatile u16 *)0x4000208 = 0; Intr_SetVBlankCallback((s32)Game_VBlankCallback); *(volatile u16 *)0x4000208 = 1; *(volatile u16 *)0x4000200 = 0x2003; IoRegs_Set(0x4000004, 24); Bestiary_Init(); gGameState_04FE6C[1]++; }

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
  ((struct GameState *) (&gGameState))->unk_00 = 0;
  ((struct GameState *) (&gGameState))->unk_01 = 0;
}

extern u8 gGameState_04FEF4[] __asm__("gGameState");

void GameMode12_Init(void) { Game_ResetGraphics(); *(volatile u16 *)0x4000208 = 0; Intr_SetVBlankCallback((s32)Game_VBlankCallback); *(volatile u16 *)0x4000208 = 1; *(volatile u16 *)0x4000200 = 0x2003; IoRegs_Set(0x4000004, 24); IoRegs_Set(0x4000008, 0x704); IoRegs_Set(0x4000000, 0x1F60); TopicMenu_Init(); gGameState_04FEF4[1]++; }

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
  ((struct GameState *) (&gGameState))->unk_00 = 0;
  ((struct GameState *) (&gGameState))->unk_01 = 0;
}

void GameMode13_Init(void)
{
  Game_ResetGraphics();
  Game_EnableInterrupts();
  IoRegs_Set(0x04000008, 0x704U);
  IoRegs_Set(0x04000000, 0x1F60U);
  TimeAttack_Open();
  ((struct GameState *) (&gGameState))->unk_01 = ((u8) ((struct GameState *) (&gGameState))->unk_01) + 1;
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
  ((struct GameState *) (&gGameState))->unk_00 = 0;
  ((struct GameState *) (&gGameState))->unk_01 = 0;
}

void GameMode14_Init(void)
{
  Game_ResetGraphics();
  Game_EnableInterrupts();
  IoRegs_Set(0x04000008, 0x704U);
  IoRegs_Set(0x04000000, 0x1F60U);
  DollExchange_Open();
  ((struct GameState *) (&gGameState))->unk_01 = ((u8) ((struct GameState *) (&gGameState))->unk_01) + 1;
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
  ((struct GameState *) (&gGameState))->unk_00 = 0;
  ((struct GameState *) (&gGameState))->unk_01 = 0;
}

void GameMode22_Init(void)
{
  Game_ResetGraphics();
  Game_EnableInterrupts();
  if (((s8) ((u8) ((struct GameState *) (&gGameState))->unk_107)) == 1)
  {
    EventReplay_Init(0);
  }
  else
  {
    EventReplay_Init(1);
    Sound_StopPlayers(0x800007FF);
    ((struct GameState *) (&gGameState))->unk_D6 = 0x12;
  }
  ((struct GameState *) (&gGameState))->unk_01 = ((u8) ((struct GameState *) (&gGameState))->unk_01) + 1;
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
  ((struct GameState *) (&gGameState))->unk_00 = 0;
  ((struct GameState *) (&gGameState))->unk_01 = 0;
}

void Stage_LoadCommonObjPalettes(void)
{
  ((s32 (*)(void *, s32, s32, s32)) Ct_LoadPalettes)(GameplayPack_GetFile(0x11), 3, 1, 1);
}
