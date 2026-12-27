#include "global.h"

void Stage_LoadCommonObjGraphics(s32 a)
{
  struct LogoWork *p;
  Stage_LoadCommonObjPalettes();
  p = GameplayPack_GetFile(10);
  ((s32 (*)(void *, s32, s32, s32)) Ct_LoadPalettes)(p, 7, 1, 1);
  ((s32 (*)(void *, s32, s32)) Ct_LoadObjTiles)(p, 0x7600, 1);
  p = GameplayPack_GetFile(11);
  ((s32 (*)(void *, s32, s32)) Ct_LoadObjTiles)(p, 0x7280, 0);
  p = GameplayPack_GetFile(34);
  ((s32 (*)(void *, s32, s32)) Ct_LoadObjTiles)(p, 0x7400, 0);
  p = GameplayPack_GetFile(7);
  ((s32 (*)(void *, s32, s32)) Ct_LoadObjTiles)(p, 0x7D80, 1);
}

struct LogoWork *Hud_LoadFrame(s32 a)
{
  struct LogoWork *f;
  struct LogoWork *p;
  struct LogoWork *q;
  s32 n;
  s32 m;
  n = a * 2;
  m = n + 2;
  f = GameplayPack_GetFile(15);
  p = TpArchive_GetFile(f, m);
  q = p;
  Ct_LoadBgTiles(q, 0x4020, 1);
  Ct_DrawMapToScreenblock(q, 1, 12, 7, 22, 8);
  p = TpArchive_GetFile(f, n + 3);
  VramQueue_AddVram(Ct_GetTiles(p), 0xB80, 0x5B00);
  GameplayPack_GetFile(5);
  Hud_DrawThreeSlotIcons(23, 18, 7);
  p = GameplayPack_GetFile(28);
  Ct_DrawMapToScreenblock(p, 276, 9, 7, 27, 14);
  return q;
}

void Hud_Init(void)
{
  struct LogoWork *p;
  s32 t;
  p = GameplayPack_GetFile(16);
  Ct_DrawMapToScreenblock(p, 0x40, 0xF, 7, 0x16, 0);
  p = ((s32 (*)(s32)) Hud_LoadFrame)((s8) ((struct GameState *) (&gGameState))->unk_105);
  ((s32 (*)(void *, s32, s32, s32)) Ct_LoadPalettes)(p, 12, 0, 1);
  t = ((s32 (*)(s32 a)) Inventory_GetItemCount)(((struct GameState *) (&gGameState))->unk_16A);
  if (t == 0)
  {
    ((struct GameState *) (&gGameState))->unk_16A = t;
    ((void (*)(s32, s32, s32)) Hud_LoadItemIcon)(0x6280, 0, 9);
  }
  else
  {
    ((void (*)(s32, s32, s32)) Hud_LoadItemIcon)(0x6280, ((struct GameState *) (&gGameState))->unk_16A, 9);
  }
}

void Game_GotoStageMode(void)
{
  Inventory_DiscardNewItems();
  ((struct GameState *) (&gGameState))->unk_00 = 5;
  ((struct GameState *) (&gGameState))->unk_01 = 0;
  Sound_StopPlayers(0x2A4);
}

void GameModeStageIntro_Main(void)
{
  struct LogoWork *r;
  ((struct GameState *) (&gGameState))->unk_107 = 0;
  if (((s8) ((struct GameState *) (&gGameState))->unk_D2) != 1)
  {
    ((struct GameState *) (&gGameState))->unk_00++;
    ((struct GameState *) (&gGameState))->unk_01 = 0;
    return;
  }
  else
  {
    if (CutsceneFlags_CheckSeen(M2C_FIELD((struct GameState *) (&gGameState), s8 *, 0xD0), M2C_FIELD((struct GameState *) (&gGameState), s8 *, 0xD1), 0) > 0)
    {
      ((struct GameState *) (&gGameState))->unk_00++;
      ((struct GameState *) (&gGameState))->unk_01 = 0;
    }
    else
    {
      r = StoryScript_Get(M2C_FIELD((struct GameState *) (&gGameState), s8 *, 0xD0), M2C_FIELD((struct GameState *) (&gGameState), s8 *, 0xD1), 0);
      if (r == 0)
      {
        ((struct GameState *) (&gGameState))->unk_00++;
        ((struct GameState *) (&gGameState))->unk_01 = r;
      }
      else
      {
        Game_StartCutscene(10, 0, ((struct GameState *) (&gGameState))->unk_00 + 1);
        ((struct GameState *) (&gGameState))->unk_107 = 1;
      }
    }
  }
}

void GameModeStageSetup_Main(void)
{
  ((struct GameState *) (&gGameState))->unk_108 = 0;
  ((struct GameState *) (&gGameState))->unk_122 = 0;
  Video_ClearVramAndPalette();
  sub_0804E9FC();
  ((struct GameState *) (&gGameState))->unk_158 = Party_GetActiveMember();
  if (((s8) ((struct GameState *) (&gGameState))->unk_D2) == 1)
  {
    ((struct GameState *) (&gGameState))->unk_120 = 0;
  }
  else
  {
    ((struct GameState *) (&gGameState))->unk_120 = 1;
  }
  if (Progress_Get() == 0x01010000)
  {
    ((struct GameState *) (&gGameState))->unk_00 = 5U;
    ((struct GameState *) (&gGameState))->unk_01 = 0;
    ((struct GameState *) (&gGameState))->unk_158 = 0;
    Party_SetActiveMember(0);
  }
  else
  {
    ((struct GameState *) (&gGameState))->unk_00 = ((u8) ((struct GameState *) (&gGameState))->unk_00) + 1;
    ((struct GameState *) (&gGameState))->unk_01 = 0;
    ((struct GameState *) (&gGameState))->unk_03 = 1;
  }
  ((struct GameState *) (&gGameState))->unk_11F = 1;
  Party_SetupForStage((s8) ((struct GameState *) (&gGameState))->unk_D0, (s8) ((struct GameState *) (&gGameState))->unk_D1);
}

void Stage_SelectTitleForMap(void)
{
  switch (((struct GameState *) (&gGameState))->unk_D0 << 16 | ((struct GameState *) (&gGameState))->unk_D1 << 8 | ((struct GameState *) (&gGameState))->unk_D2)
  {
    case 0x30507:

    case 0x10405:

    case 0x10304:

    case 0x10605:

    case 0x20406:

    case 0x60308:

    case 0x40407:

    case 0x50407:

    case 0x7030A:

    case 0x80101:

    case 0xA0501:

    case 0xA0201:

    case 0xA0101:

    case 0xA0301:

    case 0xA0401:

    case 0xA0801:

    case 0xA0601:

    case 0xA0701:
      ((struct GameState *) (&gGameState))->unk_11F = 2;
      break;

    case 0x80102:

    case 0xA0802:
      ((struct GameState *) (&gGameState))->unk_11F = 3;
      break;

    case 0x80103:

    case 0xA0803:
      ((struct GameState *) (&gGameState))->unk_11F = 4;
      break;

  }

}

/* The two `swi 0x2` (Halt) instructions are inline in the original, not calls to a BIOS wrapper. */

void GameModeStage_Init(void)
{
  BossKill_ClearPending();
  ((struct GameState *) (&gGameState))->unk_164 = 0;
  ((struct GameState *) (&gGameState))->unk_16B = 0;
  ((struct GameState *) (&gGameState))->unk_168 = 0;
  ((struct GameState *) (&gGameState))->unk_169 = 0;
  Shadow_EnableBlend();
  ((struct GameState *) (&gGameState))->unk_104 = 0;
  ((struct GameState *) (&gGameState))->unk_103 = 0;
  ((struct GameState *) (&gGameState))->unk_106 = 0;
  ((struct GameState *) (&gGameState))->unk_19C = 0;
  ((struct GameState *) (&gGameState))->unk_158 = Party_GetActiveMember();
  Game_ResetGraphics();
  ((struct GameState *) (&gGameState))->unk_F6 = 0x5F60;
  Camera_InitView((struct GameState *) (&gGameState));
  EnemyPalette_Reset();
  ((struct GameState *) (&gGameState))->unk_194 = 12;
  ((struct GameState *) (&gGameState))->unk_195 = 8;
  Stage_LoadCommonObjGraphics(((struct GameState *) (&gGameState))->unk_CD);
  Hud_Init();
  Map_Load();
  PaletteAnim_SpawnForStage();
  *((volatile u16 *) 0x4000208) = 0;
  Intr_SetVBlankCallback((s32) Game_VBlankCallback);
  *((volatile u16 *) 0x4000208) = 1;
  SpeechText_LoadGraphics();
  IoRegs_Set(0x4000008, 0x704);
  IoRegs_Set(0x4000050, 0x3F42);
  IoRegs_Set(0x4000052, 0x80C);
  IoRegs_Set(0x4000042, 176);
  IoRegs_Set(0x4000046, 160);
  IoRegs_Set(0x4000048, 0x1F3F);
  IoRegs_Set(0x400004A, 1);
  *((volatile u16 *) 0x4000200) = 0x2003;
  IoRegs_Set(0x4000004, 24);
  Party_SetActiveMember(((struct GameState *) (&gGameState))->unk_158);
  ((struct GameState *) (&gGameState))->unk_16C = 0;
  M2C_FIELD((struct GameState *) (&gGameState), u8 *, 1)++;
  asm("swi 0x2");
  Camera_CenterOnTarget();
  Map_UpdateScroll(((u8 *) ((struct GameState *) (&gGameState))) + 12, ((struct Input *) (&gInput))->unk_62, ((struct Input *) (&gInput))->unk_64);
  if (((struct GameState *) (&gGameState))->unk_108 != 0)
  {
    Sound_FadeInPlayers(((struct GameState *) (&gGameState))->unk_108, 3);
  }
  DelayedVoice_Spawn();
  asm("swi 0x2");
  IoRegs_Set(0x4000000, ((struct GameState *) (&gGameState))->unk_F6);
  Stage_SelectTitleForMap();
  Sound_PlayStageBgm();
  PauseMenu_Create();
}

void Stage_CheckMapChangeRequest(void)
{
  if (((struct GameState *) (&gGameState))->unk_D4 == 1)
  {
    ((struct GameState *) (&gGameState))->unk_D4 = 0U;
    ScreenTransition_Spawn(0);
  }
}

typedef struct { u8 a[320]; struct { volatile u16 a, b, c, d; } k[4]; } GG_050724;
typedef struct { u8 p[8]; volatile u16 cur, new, rep, rel; } KS_050724;

void GameModeStage_Main(void)
{
  s32 i = (*((GG_050724 *) ((struct GameState *) (&gGameState)))).a[237];
  (*((GG_050724 *) ((struct GameState *) (&gGameState)))).k[i].a = (*((KS_050724 *) ((struct Input *) (&gInput)))).cur;
  (*((GG_050724 *) ((struct GameState *) (&gGameState)))).k[i].b = (*((KS_050724 *) ((struct Input *) (&gInput)))).new;
  (*((GG_050724 *) ((struct GameState *) (&gGameState)))).k[i].c = (*((KS_050724 *) ((struct Input *) (&gInput)))).rep;
  (*((GG_050724 *) ((struct GameState *) (&gGameState)))).k[i].d = (*((KS_050724 *) ((struct Input *) (&gInput)))).rel;
  if ((*((KS_050724 *) ((struct Input *) (&gInput)))).p[1] == 0 && (*((KS_050724 *) ((struct Input *) (&gInput)))).new & 8)
    (*((KS_050724 *) ((struct Input *) (&gInput)))).p[0] = (*((KS_050724 *) ((struct Input *) (&gInput)))).p[0] + 1 & 1;
  VramQueue_Reset();
  TileQueue_Reset();
  if ((*((KS_050724 *) ((struct Input *) (&gInput)))).p[0] == 0)
  {
    M2C_FIELD((struct GameState *) (&gGameState), u8 *, 240) = 0;
    if (M2C_FIELD((struct GameState *) (&gGameState), u8 *, 0x16B) == 0)
      Entity_UpdateAll();
    else
      Entity_UpdateFrozen();
    Camera_CenterOnTarget();
    M2C_FIELD((struct GameState *) (&gGameState), u8 *, 241) = M2C_FIELD((struct GameState *) (&gGameState), u8 *, 240);
    M2C_FIELD((struct GameState *) (&gGameState), s32 *, 0x16C) += 1;
  }
  else
    Entity_UpdatePaused();
  if (M2C_FIELD((struct GameState *) (&gGameState), u8 *, 0x16B) == 0)
    Entity_DrawAll();
  else
    Entity_DrawFrozen();
  Stage_CheckMapChangeRequest();
  Map_UpdateScroll(&gMapLayers, M2C_FIELD((struct Input *) (&gInput), s16 *, 98), M2C_FIELD((struct Input *) (&gInput), s16 *, 100));
  Random_Next();
}

void GameModeStageOutro_Main(void)
{
  s32 n;
  struct LogoWork *r;
  s32 v;
  ((struct GameState *) (&gGameState))->unk_107 = 0;
  switch (((struct GameState *) (&gGameState))->unk_D5)
  {
    case 2 ... 6:
      if (M2C_FIELD((struct GameState *) (&gGameState), u16 *, 0xD2) == 0)
    {
      n = 1;
      Progress_AdvanceStage();
    }
    else
      if (((struct GameState *) (&gGameState))->unk_D5 == 2)
    {
      n = 2;
      switch ((s8) ((u8) ((struct GameState *) (&gGameState))->unk_CC))
      {
        case 1:

        case 2:

        case 4:

        case 6:
          ((struct GameState *) (&gGameState))->unk_11F = 2;
          break;

        case 5:
          ((struct GameState *) (&gGameState))->unk_11F = 0xFF;
          break;

        case 7:
          if (((s8) ((u8) ((struct GameState *) (&gGameState))->unk_CD)) == 1)
          ((struct GameState *) (&gGameState))->unk_11F = 0xFF;
        else
          ((struct GameState *) (&gGameState))->unk_11F = 2;
          break;

        case 3:
          if (((s8) ((u8) ((struct GameState *) (&gGameState))->unk_CD)) == 5)
          ((struct GameState *) (&gGameState))->unk_11F = 2;
        else
          if (((s8) ((u8) ((struct GameState *) (&gGameState))->unk_CD)) == 4)
          ((struct GameState *) (&gGameState))->unk_11F = 0xFF;
        else
          ((struct GameState *) (&gGameState))->unk_11F = 2;
          break;

      }

    }
    else
      if (((struct GameState *) (&gGameState))->unk_D5 == 3)
    {
      n = 3;
      v = (s8) ((u8) ((struct GameState *) (&gGameState))->unk_CC);
      if (v == 5)
        ((struct GameState *) (&gGameState))->unk_11F = 0xFF;
      else
        if (v == 7)
      {
        if (((s8) ((u8) ((struct GameState *) (&gGameState))->unk_CD)) == 1)
          ((struct GameState *) (&gGameState))->unk_11F = 0xFF;
      }
    }
    else
      if (((struct GameState *) (&gGameState))->unk_D5 == 4)
    {
      n = 4;
      v = (s8) ((u8) ((struct GameState *) (&gGameState))->unk_CC);
      if (v == 5)
        ((struct GameState *) (&gGameState))->unk_11F = 0xFF;
      else
        if (v == 7)
      {
        if (((s8) ((u8) ((struct GameState *) (&gGameState))->unk_CD)) == 1)
          ((struct GameState *) (&gGameState))->unk_11F = 0xFF;
      }
    }
    else
      if (((struct GameState *) (&gGameState))->unk_D5 == 5)
    {
      n = 5;
      v = (s8) ((u8) ((struct GameState *) (&gGameState))->unk_CC);
      if (v == 5)
        ((struct GameState *) (&gGameState))->unk_11F = 2;
      else
        if (v == 7)
      {
        if (((s8) ((u8) ((struct GameState *) (&gGameState))->unk_CD)) == 1)
          ((struct GameState *) (&gGameState))->unk_11F = 0xFF;
      }
    }
    else
    {
      n = 2;
    }
      if (CutsceneFlags_CheckSeen((s8) ((u8) ((struct GameState *) (&gGameState))->unk_CC), (s8) ((u8) ((struct GameState *) (&gGameState))->unk_CD), n) > 0)
    {
      M2C_FIELD((struct GameState *) (&gGameState), u8 *, 0)++;
      ((struct GameState *) (&gGameState))->unk_01 = 0;
      return;
    }
      if (((struct GameState *) (&gGameState))->unk_11F == 2)
      Sound_StopPlayers(0x2A6);
      r = StoryScript_Get((s8) ((u8) ((struct GameState *) (&gGameState))->unk_CC), (s8) ((u8) ((struct GameState *) (&gGameState))->unk_CD), n);
      if (r == 0)
    {
      M2C_FIELD((struct GameState *) (&gGameState), u8 *, 0)++;
      ((struct GameState *) (&gGameState))->unk_01 = 0;
    }
    else
    {
      Game_StartCutscene(10, n, ((s8) ((u8) ((struct GameState *) (&gGameState))->unk_00)) + 1);
      ((struct GameState *) (&gGameState))->unk_107 = 1;
    }
      break;

    default:
      M2C_FIELD((struct GameState *) (&gGameState), u8 *, 0)++;
      ((struct GameState *) (&gGameState))->unk_01 = 0;
      break;

  }

}

extern u8 gGameState_050A24[] __asm__("gGameState");

void GameModeStageExit_Main(void)
{
  s32 i;
  IoRegs_Set(0x4000000, 0);
  BossKill_CommitPending();
  for (i = 0; i < 3; i++)
    Party_SetMemberLevel(i, ((s32 (*)(s32 a)) Character_GetLevel)(i));

  Party_SetActiveMember(((struct GameState *) gGameState_050A24)->unk_158);
  if (((struct GameState *) gGameState_050A24)->unk_CC != 10)
    MapFlags_Sync(1);
  ((struct GameState *) gGameState_050A24)->unk_D4 = 0;
  ((struct GameState *) gGameState_050A24)->unk_120 = 1;
  if (M2C_FIELD((struct GameState *) gGameState_050A24, u16 *, 0xD2) == 0)
  {
    ((struct GameState *) gGameState_050A24)->unk_D0 = 0;
    ((struct GameState *) gGameState_050A24)->unk_120 = 2;
    if (((struct GameState *) gGameState_050A24)->unk_CC == 10)
    {
      ((struct GameState *) gGameState_050A24)->unk_120 = 3;
      for (i = 0; i < 3; i++)
      {
        Character_AddHp(i, 1000);
        Character_ClearFlags(i, 0xE0000000);
      }

    }
    if (Progress_Get() == 0x3020003)
      ((struct GameState *) gGameState_050A24)->unk_120 = 1;
  }
  if ((M2C_FIELD((struct GameState *) gGameState_050A24, u32 *, 0xCC) & 0xFFFFFF) == 0x30108)
    Game_StartEnding();
  else
  {
    Progress_TryStart3030000();
    ((struct GameState *) gGameState_050A24)->unk_03 = 1;
    M2C_FIELD((struct GameState *) gGameState_050A24, u8 *, 0)++;
    ((struct GameState *) gGameState_050A24)->unk_01 = 0;
  }
}

void GameModeStageNext_Init(void)
{
  struct GameState *g;
  s32 z;
  IoRegs_Set(0x4000000, 0);
  g = (struct GameState *) (&gGameState);
  {
    u8 *q = &g->unk_D4;
    z = 0;
    *q = z;
  }
  if (Progress_CheckForced3030000() >= 0)
  {
    g->unk_00 = 2;
    g->unk_01 = z;
    return;
  }
  switch (g->unk_D5)
  {
    case 2 ... 6:
      if (M2C_FIELD(g, u16 *, 0xD2) == 0)
    {
      Party_RestoreAfterStage();
      if (g->unk_CC == 10)
      {
        Game_GotoMode13();
        return;
      }
      g->unk_00 = 1;
      g->unk_01 = z;
      return;
    }

    case 0:
      g->unk_00 = 5;
      g->unk_01 = z;
      break;

    case 1:
      g->unk_00 = 1;
      g->unk_01 = z;
      break;

  }

}

void GameModeStageNext_Exit(void)
{
  IoRegs_Set(0x04000000, 0U);
  ((struct GameState *) (&gGameState))->unk_00 = 0;
  ((struct GameState *) (&gGameState))->unk_01 = 0;
}

void Game_InitMode(void)
{
  ((struct GameState *) (&gGameState))->unk_00 = 0x15;
  ((struct GameState *) (&gGameState))->unk_01 = 0;
  ((struct GameState *) (&gGameState))->unk_02 = 0;
  ((struct GameState *) (&gGameState))->unk_D6 = 0;
  ((struct GameState *) (&gGameState))->unk_121 = 0;
}

extern s8 gGameState_050BC0[] __asm__("gGameState");
extern void (**const gGameModeFuncs_050BC0[])(void) __asm__("gGameModeFuncs");

void Game_RunMode(void)
{
  gGameModeFuncs_050BC0[((struct GameState *) gGameState_050BC0)->unk_00][((struct GameState *) gGameState_050BC0)->unk_01]();
}

s32 Collision_CylinderDistSq(struct Entity *arg0, struct BattleInfo *arg1, struct Entity *arg2, struct BattleInfo *arg3)
{
  s32 temp_r0;
  s32 temp_r1;
  s32 temp_r2;
  s32 temp_r2_2;
  s32 temp_r2_3;
  s32 temp_r3;
  temp_r3 = arg2->posX >> 8;
  temp_r2_2 = arg0->posX >> 8;
  if (temp_r2_2 + arg1->unk_02 >= temp_r3 && temp_r2_2 <= temp_r3 + arg3->unk_02)
  {
    temp_r2_3 = (M2C_FIELD(arg2, s32 *, 0) >> 8) - (M2C_FIELD(arg0, s32 *, 0) >> 8);
    temp_r1 = (arg2->posY >> 8) - (arg0->posY >> 8);
    temp_r2 = temp_r2_3 * temp_r2_3 + temp_r1 * temp_r1;
    temp_r0 = arg1->unk_00 + arg3->unk_00;
    if (temp_r2 <= temp_r0 * temp_r0)
    {
      return temp_r2;
    }
  }
  return 0x01000000;
}

struct Entity *Collision_FindNearestByCategory(struct Entity *arg0, struct Entity *arg1, struct BattleInfo *arg2, s32 arg3)
{
  s32 temp_r0;
  s32 var_r6;
  u32 var_r5;
  u8 *var_r4;
  struct Entity *var_r7;
  var_r6 = 0x01000000;
  var_r7 = 0;
  var_r4 = ((struct GameState *) (&gGameState))->unk_130;
  var_r5 = 0;
  do
  {
    if (((struct Entity *) var_r4)->active == arg3 && var_r4 != arg0)
    {
      temp_r0 = Collision_CylinderDistSq(arg1, arg2, &((struct Entity *) var_r4)->posX, var_r4 + 0x28);
      if (temp_r0 < var_r6)
      {
        var_r6 = temp_r0;
        var_r7 = var_r4;
      }
    }
    var_r5 += 1;
    var_r4 += 0x54;
  }
  while (var_r5 <= 0x47U);
  return var_r7;
}

struct Entity *Collision_FindNearestByType(struct Entity *arg0, struct Entity *arg1, struct BattleInfo *arg2, s32 arg3, s32 arg4)
{
  s32 temp_r0;
  s32 var_r6;
  u32 var_r5;
  u8 *var_r4;
  struct Entity *var_r7;
  var_r6 = 0x01000000;
  var_r7 = 0;
  var_r4 = ((struct GameState *) (&gGameState))->unk_130;
  var_r5 = 0;
  do
  {
    if (((struct Entity *) var_r4)->active == arg3 && ((struct Entity *) var_r4)->type == arg4 && var_r4 != arg0)
    {
      temp_r0 = Collision_CylinderDistSq(arg1, arg2, &((struct Entity *) var_r4)->posX, 0x28 + var_r4);
      if (temp_r0 < var_r6)
      {
        var_r6 = temp_r0;
        var_r7 = var_r4;
      }
    }
    var_r5 += 1;
    var_r4 += 0x54;
  }
  while (var_r5 <= 0x47);
  return var_r7;
}

struct Entity *Entity_FindNearestByCategory(struct Entity *arg0, s32 arg1)
{
  s32 temp_r1;
  s32 temp_r2;
  s32 temp_r2_2;
  s32 var_r6;
  u32 var_r5;
  u8 *var_r3;
  struct Entity *var_r7;
  var_r6 = 0x01000000;
  var_r7 = 0;
  var_r3 = ((struct GameState *) (&gGameState))->unk_130;
  var_r5 = 0;
  do
  {
    if (((struct Entity *) var_r3)->active == arg1 && var_r3 != arg0)
    {
      temp_r2 = (((struct Entity *) var_r3)->posX >> 8) - (arg0->posX >> 8);
      temp_r1 = (((struct Entity *) var_r3)->posZ >> 8) - (arg0->posZ >> 8);
      temp_r2_2 = temp_r2 * temp_r2 + temp_r1 * temp_r1;
      if (temp_r2_2 < var_r6)
      {
        var_r6 = temp_r2_2;
        var_r7 = var_r3;
      }
    }
    var_r5 += 1;
    var_r3 += 0x54;
  }
  while (var_r5 <= 0x47U);
  return var_r7;
}

struct Entity *Collision_NextByCategory(struct Entity *a, struct Entity *b, struct BattleInfo *c, s32 d, s32 *n)
{
  E_050D8C *e;
  u32 i;
  i = *n;
  if (((s32) i) > 71)
    return 0;
  e = ((E_050D8C *) ((struct GameState *) (&gGameState))->unk_130) + i;
  for (; i < 72; i++, e++)
  {
    if (((struct Entity *) e)->active == d && e != a && Collision_CylinderDistSq(b, c, &((struct Entity *) e)->posX, &M2C_FIELD((struct Entity *) e, s32 *, 0x28)) != 0x1000000)
    {
      *n = i + 1;
      return e;
    }
  }

  return 0;
}

struct Entity *Collision_NextByType(struct Entity *a, struct Entity *b, struct BattleInfo *c, s32 d, s32 t, s32 *n)
{
  E_050E04 *e;
  u32 i;
  i = *n;
  if (((s32) i) > 71)
    return 0;
  e = ((E_050E04 *) ((struct GameState *) (&gGameState))->unk_130) + i;
  for (; i < 72; i++, e++)
  {
    if (((struct Entity *) e)->active == d && ((struct Entity *) e)->type == t && e != a && Collision_CylinderDistSq(b, c, &((struct Entity *) e)->posX, &M2C_FIELD((struct Entity *) e, s32 *, 0x28)) != 0x1000000)
    {
      *n = i + 1;
      return e;
    }
  }

  return 0;
}

s32 TileCollision_Empty(s32 a)
{
  if (a)
  {
    return 0;
  }
  return 0;
}

s32 TileCollision_Solid(void)
{
  return 1;
}

s32 TileCollision_SlopeLowerRight(s32 arg0, struct Vec3 *arg1, s32 arg2, s32 arg3)
{
  s32 v3;
  struct Vec3 *v2;
  s16 v1;
  s32 v0;
  v0 = arg1->x;
  v1 = v0 - arg2;
  v2 = arg1;
  v3 = ((u32) v2->z) - arg3;
  if (0x20 >= v1 + ((s16) v3))
  {
    return 0;
  }
  return 1;
}

s32 TileCollision_SlopeLowerLeft(s32 a, struct Vec3 *p, s32 c, s32 d)
{
  s16 x = p->x - c;
  s16 z = p->z - d;
  if (x - z >= 0)
  {
    return 0;
  }
  return 1;
}

s32 TileCollision_SlopeUpperRight(s32 arg0, struct Vec3 *arg1, s32 arg2, s32 arg3)
{
  u8 *v4;
  struct Vec3 *v3;
  s32 v2;
  s16 v1;
  u16 v0;
  v3 = arg1;
  v4 = &v3->z;
  v1 = v3->x - arg2;
  v2 = M2C_FIELD(v4, volatile s32 *, 0x0);
  v2 = v2 - arg3;
  if (v1 - ((s16) v2) <= 0)
  {
    return 0;
  }
  v0 = 1;
  return v0;
}

s32 TileCollision_SlopeUpperLeft(s32 arg0, struct Vec3 *arg1, s32 arg2, s32 arg3)
{
  s32 v2;
  u8 *v1;
  u16 v0;
  v1 = &arg1->z;
  arg0 = ((u32) arg1->x) - arg2;
  v2 = M2C_FIELD(v1, u32 *, 0x0) - arg3;
  if (((s16) (v0 = arg0)) + ((s16) v2) > 0x1F)
  {
    arg2 = 0U;
    return arg2;
  }
  return 1;
}

s32 TileCollision_Solid2(void)
{
  return 1;
}

s32 TileCollision_SlopeLowerRight2(s32 arg0, struct Vec3 *arg1, s32 arg2, s32 arg3)
{
  s32 v2;
  s32 v1;
  arg0 = arg1->x;
  v1 = arg0 - arg2;
  v2 = arg1->z - arg3;
  if (0x20 >= ((s16) v1) + ((s16) v2))
  {
    return 0;
  }
  return 1;
}

s32 TileCollision_SlopeLowerLeft2(s32 a, struct Vec3 *p, s32 c, s32 d)
{
  s16 x = p->x - c;
  s16 z = p->z - d;
  if (x - z >= 0)
  {
    return 0;
  }
  return 1;
}

s32 TileCollision_SlopeUpperRight2(s32 a, struct Vec3 *p, s32 c, s32 d)
{
  s16 x = p->x - c;
  s16 z = p->z - d;
  if (x - z <= 0)
  {
    return 0;
  }
  return 1;
}

u8 TileCollision_SlopeUpperLeft2(s32 a, struct Vec3 *p, s32 c, s32 d)
{
  s16 x = p->x - c;
  s16 z = p->z - d;
  if (x + z >= 32)
  {
    return 0;
  }
  else
  {
    return 1;
  }
}

s32 TileCollision_BlockByFlags(struct Entity *arg0)
{
  if (arg0 == 0 || !(arg0->flags & 0x0C200000))
  {
    return 1;
  }
  return 0;
}

typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_050FD0;
typedef struct { u8 active; u8 type; u8 st; u8 sub; s32 x, y, z; s32 vx, vy, vz; s32 ax, ay, az; s32 f28; s8 pl; u8 f2D; u8 f2E; s8 dir; u32 fl; void *spr; ST_050FD0 *s; void (*cb)(); s32 f40; s32 d[4]; } E_050FD0;

s32 TileCollision_DamageFloor(struct Entity *arg0, s32 b, s32 c, s32 d, s32 e)
{
  E_050FD0 *a = arg0;
  s32 t;
  if (a && e && a->fl & 0x8000000 && a->y <= 0 && !(a->s->fl & 0x100))
  {
    a->s->fl |= 0x200;
    t = ((s32 (*)(void *a, s32 b)) Player_AccessFloorDamageTimer)(a, -1);
    if (t == 0)
    {
      s32 v;
      ((s32 (*)(void *a, s32 b)) Player_AccessFloorDamageTimer)(a, 60);
      t = ((s32 (*)(void *a)) Player_GetMaxHp)(a);
      v = t / 20;
      t = Accessory_ApplyEffect(a, 6, 0, v);
      Player_LoseHp(a, t);
      m4aSongNumStart(112);
    }
    else
    {
      t--;
      ((s32 (*)(void *a, s32 b)) Player_AccessFloorDamageTimer)(a, t);
    }
  }
  return 0;
}

extern s32 (*const gTileCollisionFuncs_051058[])(void * arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) __asm__("gTileCollisionFuncs");

s32 TileCollision_TestWithEffect(u32 k, struct Entity *b, s32 c, s32 d, s32 e)
{
  if (b)
  {
    if (k > 31)
    {
      if (((u32) b->flags) & 0x8000000)
      {
        if (((ST_051058 *) b->stats)->h0 != 0)
        {
          return 0;
        }
        return 1;
      }
      if (((u32) b->flags) & 0x4E00000 && (k == 32 || k >= 36 && k <= 39))
      {
        return 1;
      }
      return 0;
    }
    ((ST_051058 *) b->stats)->fl &= ~0x200;
  }
  else
  {
    if (k > 31)
    {
      return 1;
    }
  }
  return gTileCollisionFuncs_051058[k](b, c, d << 5, e * 0x20, 1);
}

extern s32 (*const gTileCollisionFuncs_0510DC[])(void *, s32, s32, s32, s32) __asm__("gTileCollisionFuncs");

s32 TileCollision_Test(u32 a, struct Entity *b, s32 c, s32 d, s32 e)
{
  if (a > 31)
  {
    if (((u32) b->flags) & 0x8000000)
    {
      if (*((s16 *) b->stats) != 0)
      {
        return 0;
      }
    }
    else
    {
      if (!(((u32) b->flags) & 0x4E00000))
      {
        return 0;
      }
      if (a != 32)
      {
        return 0;
      }
    }
    return 1;
  }
  return gTileCollisionFuncs_0510DC[a](b, c, d * 32, e * 32, 0);
}

extern V3_05113C gDirectionOffsets_05113C[] __asm__("gDirectionOffsets");
s32 TileCollision_TestWithEffect_05113C(u32 k, s32 b, V3_05113C *c, s32 d, s32 e) __asm__("TileCollision_TestWithEffect");

s32 MapCollision_TestPoint(struct Entity *a, struct Entity *b, u32 c, s32 *o)
{
  struct Vec3 v;
  s32 x;
  s32 z;
  struct MapLayers *m = (u8 *) (&gMapLayers);
  u8 *p;
  if (((MS_05113C *) m)->p == 0)
    return 0;
  p = ((MS_05113C *) m)->p;
  if (c <= 7)
  {
    (*((V3_05113C *) (&v))).x = ((V3_05113C *) b)->x + gDirectionOffsets_05113C[c].x >> 8;
    (*((V3_05113C *) (&v))).y = ((V3_05113C *) b)->y >> 8;
    (*((V3_05113C *) (&v))).z = ((V3_05113C *) b)->z + gDirectionOffsets_05113C[c].z >> 8;
  }
  else
  {
    (*((V3_05113C *) (&v))).x = ((V3_05113C *) b)->x >> 8;
    (*((V3_05113C *) (&v))).y = ((V3_05113C *) b)->y >> 8;
    (*((V3_05113C *) (&v))).z = ((V3_05113C *) b)->z >> 8;
  }
  if ((*((V3_05113C *) (&v))).x < 0 || (*((V3_05113C *) (&v))).x >= ((MS_05113C *) m)->w || (*((V3_05113C *) (&v))).z < 0 || (*((V3_05113C *) (&v))).z >= ((MS_05113C *) m)->h)
    return 1;
  x = (*((V3_05113C *) (&v))).x >> 5;
  z = (*((V3_05113C *) (&v))).z >> 5;
  *o = p[x + (((MS_05113C *) m)->w >> 5) * z];
  return TileCollision_TestWithEffect(*o, a, &v, x, z);
}

s32 MapCollision_TestDir(struct Entity *arg0, s32 arg1)
{
  s32 sp0;
  return MapCollision_TestPoint(0, arg0, arg1, &sp0);
}

s32 MapCollision_TestDirGetTile(struct Entity *arg0, s32 arg1, s32 arg2)
{
  return MapCollision_TestPoint(0, arg0, arg1, arg2);
}

s32 MapCollision_TestEntityGetTile(struct Entity *arg0, struct Entity *arg1, s32 arg2, s32 arg3)
{
  return MapCollision_TestPoint(arg0, arg1, 8U, arg3);
}

s32 MapCollision_TestEntity(struct Entity *arg0, struct Entity *arg1)
{
  s32 sp0;
  return MapCollision_TestPoint(arg0, arg1, 8U, &sp0);
}

s32 MapCollision_TestDirHigh(struct Entity *arg0, s32 arg1)
{
  s32 sp0;
  s32 var_r0;
  var_r0 = MapCollision_TestPoint(0, arg0, arg1, &sp0);
  if (var_r0 == 1 && (((u32) sp0) <= 5U || sp0 == 0x10 || ((u32) sp0) > 0x1FU))
  {
    var_r0 = 0;
  }
  return var_r0;
}

extern VV_05125C gDirectionVectors2_05125C[] __asm__("gDirectionVectors2");
s32 TileCollision_Test_05125C() __asm__("TileCollision_Test");
s32 Vec3_GetDirection8_05125C() __asm__("Vec3_GetDirection8");

s32 MapCollision_TestMove3Way(struct Entity *a, struct Entity *p, struct Entity *v)
{
  s32 r = M2C_FIELD(a, s16 *, 40);
  u8 *map = M2C_FIELD((u8 *) (&gMapLayers), u8 **, 8);
  VV_05125C n;
  struct Vec3 t;
  VV_05125C o;
  s32 dir;
  s32 x;
  s32 y;
  s32 f;
  if (map == 0)
    return 0;
  n.x = ((VV_05125C *) p)->x + ((VV_05125C *) v)->x;
  n.y = ((VV_05125C *) p)->y;
  n.z = ((VV_05125C *) p)->z + ((VV_05125C *) v)->z;
  dir = Vec3_GetDirection8(p, (struct Entity *) (&n), (struct Entity *) (&o));
  dir = dir - 1 & 7;
  (*((VV_05125C *) (&t))).x = n.x + gDirectionVectors2_05125C[dir].x * r >> 8;
  (*((VV_05125C *) (&t))).y = n.y >> 8;
  (*((VV_05125C *) (&t))).z = n.z + gDirectionVectors2_05125C[dir].z * r >> 8;
  x = (*((VV_05125C *) (&t))).x >> 5;
  y = (*((VV_05125C *) (&t))).z >> 5;
  f = TileCollision_Test(map[x + (M2C_FIELD((u8 *) (&gMapLayers), s16 *, 16) >> 5) * y], a, &t, x, y);
  dir = dir + 1 & 7;
  (*((VV_05125C *) (&t))).x = n.x + gDirectionVectors2_05125C[dir].x * r >> 8;
  (*((VV_05125C *) (&t))).y = n.y >> 8;
  (*((VV_05125C *) (&t))).z = n.z + gDirectionVectors2_05125C[dir].z * r >> 8;
  x = (*((VV_05125C *) (&t))).x >> 5;
  y = (*((VV_05125C *) (&t))).z >> 5;
  f |= TileCollision_Test(map[x + (M2C_FIELD((u8 *) (&gMapLayers), s16 *, 16) >> 5) * y], a, &t, x, y);
  dir = dir + 1 & 7;
  (*((VV_05125C *) (&t))).x = n.x + gDirectionVectors2_05125C[dir].x * r >> 8;
  (*((VV_05125C *) (&t))).y = n.y >> 8;
  (*((VV_05125C *) (&t))).z = n.z + gDirectionVectors2_05125C[dir].z * r >> 8;
  x = (*((VV_05125C *) (&t))).x >> 5;
  y = (*((VV_05125C *) (&t))).z >> 5;
  f |= TileCollision_Test(map[x + (M2C_FIELD((u8 *) (&gMapLayers), s16 *, 16) >> 5) * y], a, &t, x, y);
  return f;
}

extern MS_0513C8 gMapLayers_0513C8 __asm__("gMapLayers");
extern V3_0513C8 gDirectionVectors2_0513C8[] __asm__("gDirectionVectors2");
s32 TileCollision_Test_0513C8(u32 k, E_0513C8 *b, V3_0513C8 *c, s32 d, s32 e) __asm__("TileCollision_Test");

s32 MapCollision_TestMove(struct Entity *a, struct Entity *b, struct Entity *c)
{
  V3_0513C8 n;
  struct Vec3 v;
  V3_0513C8 o;
  s32 ret;
  s32 d;
  s32 r;
  s32 x;
  s32 z;
  s32 k;
  u8 *p;
  r = M2C_FIELD(a, s16 *, 0x28);
  p = (*((MS_0513C8 *) (&gMapLayers))).p;
  if (!p)
  {
    return 0;
  }
  else
  {
    n.x = ((V3_0513C8 *) b)->x + ((V3_0513C8 *) c)->x;
    n.y = ((V3_0513C8 *) b)->y;
    n.z = ((V3_0513C8 *) b)->z + ((V3_0513C8 *) c)->z;
    d = Vec3_GetDirection8(b, (struct Entity *) (&n), (struct Entity *) (&o));
    (*((V3_0513C8 *) (&v))).x = n.x + gDirectionVectors2_0513C8[d].x * r >> 8;
    (*((V3_0513C8 *) (&v))).y = n.y >> 8;
    (*((V3_0513C8 *) (&v))).z = n.z + gDirectionVectors2_0513C8[d].z * r >> 8;
    x = (*((V3_0513C8 *) (&v))).x >> 5;
    z = (*((V3_0513C8 *) (&v))).z >> 5;
    k = p[x + ((*((MS_0513C8 *) (&gMapLayers))).w >> 5) * z];
    ret = TileCollision_Test(k, a, &v, x, z);
    ((E_0513C8 *) a)->f2E = k;
    return ret;
  }
}

extern VV_051470 gDirectionVectors2_051470[] __asm__("gDirectionVectors2");
s32 TileCollision_Test_051470() __asm__("TileCollision_Test");
s32 Vec3_GetDirection8_051470() __asm__("Vec3_GetDirection8");

s32 MapCollision_TestMoveGetTile(struct Entity *a, struct Entity *p, struct Entity *v, s32 *px, s32 *py, s32 *pd)
{
  s32 r = M2C_FIELD(a, s16 *, 40);
  u8 *map = M2C_FIELD((u8 *) (&gMapLayers), u8 **, 8);
  VV_051470 n;
  struct Vec3 t;
  VV_051470 o;
  s32 dir;
  s32 x;
  s32 y;
  u8 k;
  if (map == 0)
    return 0;
  n.x = ((VV_051470 *) p)->x + ((VV_051470 *) v)->x;
  n.y = ((VV_051470 *) p)->y;
  n.z = ((VV_051470 *) p)->z + ((VV_051470 *) v)->z;
  dir = Vec3_GetDirection8(p, (struct Entity *) (&n), (struct Entity *) (&o));
  dir = dir - 1 & 7;
  *pd = dir;
  (*((VV_051470 *) (&t))).x = n.x + gDirectionVectors2_051470[dir].x * r >> 8;
  (*((VV_051470 *) (&t))).y = n.y >> 8;
  (*((VV_051470 *) (&t))).z = n.z + gDirectionVectors2_051470[dir].z * r >> 8;
  x = (*((VV_051470 *) (&t))).x >> 5;
  y = (*((VV_051470 *) (&t))).z >> 5;
  *px = x;
  *py = y;
  ((E_051470 *) a)->f2E = (k = map[x + (M2C_FIELD((u8 *) (&gMapLayers), s16 *, 16) >> 5) * y]);
  if (TileCollision_Test(k, a, &t, x, y) == 1)
    return 1;
  dir = dir + 2 & 7;
  *pd = dir;
  (*((VV_051470 *) (&t))).x = n.x + gDirectionVectors2_051470[dir].x * r >> 8;
  (*((VV_051470 *) (&t))).y = n.y >> 8;
  (*((VV_051470 *) (&t))).z = n.z + gDirectionVectors2_051470[dir].z * r >> 8;
  x = (*((VV_051470 *) (&t))).x >> 5;
  y = (*((VV_051470 *) (&t))).z >> 5;
  *px = x;
  *py = y;
  ((E_051470 *) a)->f2E = (k = map[x + (M2C_FIELD((u8 *) (&gMapLayers), s16 *, 16) >> 5) * y]);
  if (TileCollision_Test(k, a, &t, x, y) == 1)
    return 1;
  dir = dir - 1 & 7;
  *pd = dir;
  (*((VV_051470 *) (&t))).x = n.x + gDirectionVectors2_051470[dir].x * r >> 8;
  (*((VV_051470 *) (&t))).y = n.y >> 8;
  (*((VV_051470 *) (&t))).z = n.z + gDirectionVectors2_051470[dir].z * r >> 8;
  x = (*((VV_051470 *) (&t))).x >> 5;
  y = (*((VV_051470 *) (&t))).z >> 5;
  *px = x;
  *py = y;
  ((E_051470 *) a)->f2E = (k = map[x + (M2C_FIELD((u8 *) (&gMapLayers), s16 *, 16) >> 5) * y]);
  return TileCollision_Test(k, a, &t, x, y);
}

typedef struct { volatile u16 a; u16 b[6]; u16 c; } VV_051610;

void AgbMain(void)
{
  s8 *f;
  VV_051610 *v;
  u16 *q;
  *((volatile u16 *) 0x4000204) = 0x4014;
  System_ClearMemory();
  Intr_Init();
  System_Init();
  Oam_Reset();
  sub_0804E9FC();
  Keys_Init();
  Intr_SetVBlankFlag();
  Game_InitMode();
  Save_InitEeprom();
  DebugMenu_ResetParams();
  Progress_InitNewGame();
  Menu_InitNewGame();
  Characters_InitAll();
  Intr_SetVBlankCallback(0);
  *((volatile u16 *) 0x4000200) = 0x2001;
  *((volatile u16 *) 0x4000004) = 8;
  *((volatile u16 *) 0x4000208) = 1;
  Intr_WaitVBlank();
  Sound_Init();
  Intr_WaitVBlank();
  Game_CheckBootKeyCombo();
  Intr_WaitVBlank();
  ((struct GameState *) (&gGameState))->unk_F8 = 0;
  ((struct GameState *) (&gGameState))->unk_110 = 0;
  f = &((struct GameState *) (&gGameState))->unk_FB;
  v = &(*((VV_051610 *) (&gUnk_03005FA8)));
  q = &v->c;
  while (1)
  {
    Intr_WaitVBlank();
    Intr_RunVBlankCallback();
    Keys_Update();
    Game_CheckSoftReset();
    if (*f == 1)
      Keys_Init();
    Oam_Reset();
    Game_RunMode();
    Palette_ApplyStaged();
    (*q)++;
    v->a = *((volatile u16 *) 0x4000006);
  }

}

void Map_LoadLayer(struct MapLayers *b, struct MapInfo *a1, s32 dst, s32 k, s32 e, s32 f, s32 g, s32 j)
{
  struct MapInfo *h = a1;
  struct MapInfo *base = h;
  s32 z1 = h->unk_1C;
  s32 z2 = h->unk_28;
  struct MapInfo2 *d;
  s32 q;
  s32 t;
  u8 *pal;
  u8 *til;
  b->unk_00 = h;
  if (h->unk_04)
    b->unk_04 = ((u8 *) h) + h->unk_04;
  else
    b->unk_04 = 0;
  b->unk_0C = h->unk_14 / 8;
  b->unk_10 = h->unk_14;
  b->unk_12 = h->unk_16;
  b->unk_14 = k;
  if (b->unk_10 <= 256 && b->unk_12 <= 256)
    b->unk_15 = 0;
  else
    b->unk_15 = 1;
  b->unk_16 = h->unk_38;
  b->unk_17 = h->unk_3A;
  b->unk_18 = h->unk_3C;
  b->unk_1A = h->unk_3E;
  pal = ((u8 *) base) + h->unk_08 + g * 32;
  til = h->unk_0C + ((u8 *) base);
  t = ((s32 (*)(void)) MapPack_GetSharedData)();
  q = h->unk_24;
  q += t;
  t = h->unk_20;
  if (t)
    t = ((u8 *) base) + h->unk_10;
  b->unk_08 = t;
  if (z2 && h->unk_24)
  {
    BytePair_Decompress(q, (s32) gUnk_02020000);
    d = 0x40000D4;
    d->unk_00 = (u32) gUnk_02020000;
    d->unk_04 = dst;
    d->unk_08 = ((u32) z2) >> 2 | 0x84000000;
    d->unk_08;
  }
  if (z1 && h->unk_0C)
  {
    d = 0x40000D4;
    d->unk_00 = til;
    d->unk_04 = dst + z2;
    d->unk_08 = ((u32) z1) >> 2 | 0x84000000;
    d->unk_08;
  }
  if (j)
    Palette_Load(f, 0, j, pal);
  if (e && h->unk_04)
  {
    d = 0x40000D4;
    d->unk_00 = b->unk_04;
    d->unk_04 = (k << 11) + 0x6000000;
    d->unk_08 = ((u32) e) >> 2 | 0x84000000;
    d->unk_08;
  }
}

void Map_LoadBaseLayer(struct MapLayers *arg0, struct MapInfo *arg1)
{
  Map_LoadLayer(arg0, arg1, 0x06008000, 6, 0, 0, 0, 9);
}

void Map_FillCollision(s32 x, s32 y, s32 w, s32 h, s32 v)
{
  u8 *p = M2C_FIELD(&gMapLayers, u8 **, 8);
  s16 mw = gMapLayers.unk_10 / 32;
  s16 mh = gMapLayers.unk_12 / 32;
  s32 i;
  s32 j;
  x >>= 13;
  y >>= 13;
  if (x < mw && x >= 0 && y < mh && y >= 0)
  {
    for (i = 0; i < h; i++)
    {
      s32 r = (y + i) * mw;
      for (j = 0; j < w; j++)
        p[x + r + j] = v;

    }

  }
}

u8 *Map_LoadLayers(struct MapLayers *b, u8 *h)
{
  s32 pr = 6;
  s32 reg = 0x4000008;
  s32 i;
  s32 *t;
  s32 w;
  struct MapInfo *q;
  s32 o;
  if (M2C_FIELD(h, s32 *, 24))
  {
    q = h + M2C_FIELD(h, s32 *, 24);
    Map_LoadLayer(b, q, 0x6008000, 0, 0, 0, 0, 9);
  }
  else
    b->unk_08 = 0;
  t = h + 32;
  {
    s32 z = 0;
    BG_0518DC *p = ((BG_0518DC *) b) + 3;
    do
    {
      p->x4 = z;
      p--;
    }
    while (((s32) p) >= ((s32) b));
  }
  for (i = 0; i < 4; i++, reg += 2)
  {
    if (t[i])
    {
      q = ((s32) h) + t[i];
      Map_LoadLayer((struct MapLayers *) (&((BG_0518DC *) b)[i]), q, 0, pr, 0x800, 0, 0, 0);
      IoRegs_Set(reg, q->unk_2E | 8 | pr << 8);
      gUnk_03003766 |= 0x100 << i;
      pr--;
      ((struct GameState *) (&gGameState))->unk_11D = 1;
    }
  }

  if (b->unk_08)
  {
    ((struct GameState *) (&gGameState))->unk_08 = b->unk_10;
    ((struct GameState *) (&gGameState))->unk_0A = b->unk_12;
  }
  else
  {
    for (i = 1; i < 4; i++)
    {
      if (((struct GameState *) (&gGameState))->unk_08 < ((struct MapLayers *) (&((BG_0518DC *) b)[i]))->unk_10 || ((struct GameState *) (&gGameState))->unk_0A < ((struct MapLayers *) (&((BG_0518DC *) b)[i]))->unk_12)
      {
        ((struct GameState *) (&gGameState))->unk_08 = ((struct MapLayers *) (&((BG_0518DC *) b)[i]))->unk_10;
        ((struct GameState *) (&gGameState))->unk_0A = ((struct MapLayers *) (&((BG_0518DC *) b)[i]))->unk_12;
      }
    }

  }
  o = M2C_FIELD(h, s32 *, 16);
  if (o == 0)
    goto z;
  o += (s32) h;
  return o;
  z:
  return 0;

}

struct MapInfo5 *Map_GetObjects(u8 *arg0)
{
  s32 temp_r0;
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x14);
  if (temp_r0 != 0)
  {
    return arg0 + temp_r0;
  }
  return 0;
}

void BgScroll_GetAutoOffset(u32 d, s32 t, s32 *px, s32 *py)
{
  s32 k = 3;
  if (t == 1)
  {
    k = 4;
  }
  else
  {
    if (t == 2)
    {
      k = 2;
    }
  }
  switch (d)
  {
    case 0:
      *px = 0;
      *py = 255 - (((struct GameState *) (&gGameState))->unk_16C >> k & 255);
      break;

    case 1:
      *px = ((struct GameState *) (&gGameState))->unk_16C >> k & 255;
      *py = 255 - (((struct GameState *) (&gGameState))->unk_16C >> k & 255);
      break;

    case 2:
      *px = ((struct GameState *) (&gGameState))->unk_16C >> k & 255;
      *py = 0;
      break;

    case 3:
      *px = ((struct GameState *) (&gGameState))->unk_16C >> k & 255;
      *py = ((struct GameState *) (&gGameState))->unk_16C >> k & 255;
      break;

    case 4:
      *px = 0;
      *py = ((struct GameState *) (&gGameState))->unk_16C >> k & 255;
      break;

    case 5:
      *px = 255 - (((struct GameState *) (&gGameState))->unk_16C >> k & 255);
      *py = ((struct GameState *) (&gGameState))->unk_16C >> k & 255;
      break;

    case 6:
      *px = 255 - (((struct GameState *) (&gGameState))->unk_16C >> k & 255);
      *py = 0;
      break;

    case 7:
      *px = 255 - (((struct GameState *) (&gGameState))->unk_16C >> k & 255);
      *py = 255 - (((struct GameState *) (&gGameState))->unk_16C >> k & 255);
      break;

  }

}

void BgScroll_Parallax(struct BgScrollInfo *b, s32 z, s16 x, s16 y)
{
  s32 a;
  s32 c;
  switch (b->unk_17)
  {
    case 0:
      b->unk_20 = x & 7;
      b->unk_22 = y & 7;
      break;

    case 1:
      b->unk_20 = x >> 1 & 255;
      b->unk_22 = y >> 1 & 255;
      break;

    case 2:
      b->unk_20 = x << 1 & 255;
      b->unk_22 = y << 1 & 255;
      break;

    case 3:
      b->unk_20 = x >> 2 & 255;
      b->unk_22 = y >> 2 & 255;
      break;

    case 4:
      b->unk_20 = x << 2 & 255;
      b->unk_22 = y << 2 & 255;
      break;

    case 5:
      ((void (*)(u32, s32, s32 *, s32 *)) BgScroll_GetAutoOffset)(b->unk_18, b->unk_1A, &a, &c);
      b->unk_20 = (x >> 1 & 255) + a;
      b->unk_22 = (y >> 1 & 255) + c;
      break;

    case 6:
      ((void (*)(u32, s32, s32 *, s32 *)) BgScroll_GetAutoOffset)(b->unk_18, b->unk_1A, &a, &c);
      b->unk_20 = (x << 1 & 255) + a;
      b->unk_22 = (y << 1 & 255) + c;
      break;

    case 7:
      ((void (*)(u32, s32, s32 *, s32 *)) BgScroll_GetAutoOffset)(b->unk_18, b->unk_1A, &a, &c);
      b->unk_20 = (x >> 2 & 255) + a;
      b->unk_22 = (y >> 2 & 255) + c;
      break;

    case 8:
      ((void (*)(u32, s32, s32 *, s32 *)) BgScroll_GetAutoOffset)(b->unk_18, b->unk_1A, &a, &c);
      b->unk_20 = (x << 2 & 255) + a;
      b->unk_22 = (y << 2 & 255) + c;
      break;

    case 9:
      b->unk_20 = x & 255;
      b->unk_22 = y & 255;
      break;

    case 10:
      ((void (*)(u32, s32, s32 *, s32 *)) BgScroll_GetAutoOffset)(b->unk_18, b->unk_1A, &a, &c);
      b->unk_20 = (x & 255) + a;
      b->unk_22 = (y & 255) + c;
      break;

  }

}

void BgScroll_FixedBlend(struct BgScrollInfo *arg0)
{
  arg0->unk_20 = 0;
  arg0->unk_22 = 0;
  IoRegs_Set(0x04000052, (u16) (((s8) ((struct GameState *) (&gGameState))->unk_195) << 8 | ((s8) ((struct GameState *) (&gGameState))->unk_194)));
  IoRegs_Set(0x04000048, 0x3F00U);
}

void BgScroll_Wave(struct BgScrollInfo *arg0, s32 arg1, s16 arg2, s16 arg3)
{
  s32 px;
  s32 py;
  s32 cx;
  s32 cy;
  s32 flag;
  s32 i;
  s32 start;
  s32 end;
  s32 x;
  s32 y;
  s32 *buf;
  unsigned int new_var;
  u32 t;
  s32 mode = arg0->unk_1A;
  flag = ((struct GameState *) (&gGameState))->unk_189 + 1 & 1;
  buf = gHBlankDmaBuffers + flag * 0x400;
  ((struct GameState *) (&gGameState))->unk_18A = arg1;
  start = 0;
  end = 160;
  switch (mode)
  {
    case 0:

    default:
      arg0->unk_20 = arg2 & 7;
      arg0->unk_22 = arg3 & 7;
      return;

    case 1:
      for (i = start; i < end; i++)
    {
      x = (arg2 >> 1) + (gSineTable[(i + (((struct GameState *) (&gGameState))->unk_16C >> 2)) * 4 & 0xFF] >> 11) & 0x1FF;
      y = arg3 >> 1;
      y &= 0xFF;
      buf[i - start] = x | y << 16;
    }

      break;

    case 2:
      for (i = start; i < end; i++)
    {
      x = (arg2 >> 1) + (gSineTable[(i + (((struct GameState *) (&gGameState))->unk_16C >> 2)) * 4 & 0xFF] >> 11) & 0x1FF;
      y = (arg3 >> 1) + (gSineTable[(i + (((struct GameState *) (&gGameState))->unk_16C >> 2) & 0xFF) + 0x40] >> 8) & 0xFF;
      buf[i - start] = x | y << 16;
    }

      break;

    case 3:
      BgScroll_GetAutoOffset(arg0->unk_18, arg0->unk_17, &px, &py);
      for (i = start; i < end; i++)
    {
      x = (arg2 >> 1) + (gSineTable[(i + (((struct GameState *) (&gGameState))->unk_16C >> 2)) * 4 & 0xFF] >> 11) + px & 0x1FF;
      y = (arg3 >> 1) + py & 0xFF;
      x += px;
      y += py;
      buf[i - start] = x | y << 16;
    }

      break;

    case 4:
      BgScroll_GetAutoOffset(arg0->unk_18, arg0->unk_17, &px, &py);
      for (i = start; i < end; i++)
    {
      x = (arg2 >> 1) + (gSineTable[(i + (((struct GameState *) (&gGameState))->unk_16C >> 2)) * 4 & 0xFF] >> 11) & 0x1FF;
      y = (arg3 >> 1) + (gSineTable[(i + (((struct GameState *) (&gGameState))->unk_16C >> 2) & 0xFF) + 0x40] >> 8) & 0xFF;
      x += px;
      y += py;
      buf[i - start] = x | y << 16;
    }

      break;

    case 5:
      arg2 = 80;
      arg3 = 96;
      for (i = start; i < end; i++)
    {
      new_var = arg2;
      x = (new_var >> 1) + (gSineTable[(i + (((struct GameState *) (&gGameState))->unk_16C >> 2)) * 4 & 0xFF] >> 11) & 0x1FF;
      y = arg3 >> 1;
      y &= 0xFF;
      buf[i - start] = x | y << 16;
    }

      break;

    case 6:
      cx = 80;
      cy = 96;
      for (i = start; i < end; i++)
    {
      x = (cx >> 1) + (gSineTable[(i + (((struct GameState *) (&gGameState))->unk_16C >> 2)) * 4 & 0xFF] >> 11) & 0x1FF;
      y = (cy >> 1) + (gSineTable[(i + (((struct GameState *) (&gGameState))->unk_16C >> 2) & 0xFF) + 0x40] >> 8) & 0xFF;
      buf[i - start] = x | y << 16;
    }

      break;

  }

  HBlankDma_SetBuffer(buf, arg1 * 4 + 0x04000010, 0xA6400001, flag);
}

void BgScroll_ParallaxInverted(struct BgScrollInfo *b, s32 z, s16 x, s16 y)
{
  s32 a;
  s32 c;
  s32 m = b->unk_17;
  if (m != 0)
    m = 1;
  switch (m)
  {
    case 0:
      b->unk_20 = x & 7;
      b->unk_22 = y & 7;
      break;

    case 1:
      b->unk_20 = 255 - (x >> 1 & 255);
      b->unk_22 = 255 - (y >> 1 & 255);
      break;

    case 2:
      b->unk_20 = 255 - (x << 1 & 255);
      b->unk_22 = 255 - (y << 1 & 255);
      break;

    case 3:
      b->unk_20 = 255 - (x >> 2 & 255);
      b->unk_22 = 255 - (y >> 2 & 255);
      break;

    case 4:
      b->unk_20 = 255 - (x << 2 & 255);
      b->unk_22 = 255 - (y << 2 & 255);
      break;

    case 5:
      ((void (*)(u32, s32, s32 *, s32 *)) BgScroll_GetAutoOffset)(b->unk_18, b->unk_1A, &a, &c);
      b->unk_20 = a + 255 - (x >> 1 & 255);
      b->unk_22 = c + 255 - (y >> 1 & 255);
      break;

    case 6:
      ((void (*)(u32, s32, s32 *, s32 *)) BgScroll_GetAutoOffset)(b->unk_18, b->unk_1A, &a, &c);
      b->unk_20 = a + 255 - (x << 1 & 255);
      b->unk_22 = c + 255 - (y << 1 & 255);
      break;

    case 7:
      ((void (*)(u32, s32, s32 *, s32 *)) BgScroll_GetAutoOffset)(b->unk_18, b->unk_1A, &a, &c);
      b->unk_20 = a + 255 - (x >> 2 & 255);
      b->unk_22 = c + 255 - (y >> 2 & 255);
      break;

    case 8:
      ((void (*)(u32, s32, s32 *, s32 *)) BgScroll_GetAutoOffset)(b->unk_18, b->unk_1A, &a, &c);
      b->unk_20 = a + 255 - (x << 2 & 255);
      b->unk_22 = c + 255 - (y << 2 & 255);
      break;

  }

}

extern s8 gGameState_0521DC[] __asm__("gGameState");
void BgScroll_Wave_0521DC(s32 arg0, s32 arg1, s16 arg2, s16 arg3) __asm__("BgScroll_Wave");

void BgScroll_WaveBlend(struct BgScrollInfo *arg0, s32 arg1, s16 arg2, s16 arg3)
{
  IoRegs_Set(0x04000052, ((s8) ((struct GameState *) gGameState_0521DC)->unk_195) << 8 | ((s8) ((struct GameState *) gGameState_0521DC)->unk_194));
  IoRegs_Set(0x04000048, 0x3F00);
  BgScroll_Wave(arg0, arg1, arg2, arg3);
}

typedef struct { void *p0; u8 *p4, *p8; s32 xC; s16 w, h; u8 b14; s8 b15, b16, b17; s16 h18, h1A; s32 x1C; u16 x, y; } BG_052250;
struct G5_052250 { u8 p0[0xE4]; u16 fE4, fE6; u8 pE8[0x34]; u8 f11C, f11D; u8 p11E[0xE]; s16 f12C, f12E; u8 p130[0x5C]; s32 f18C; };
extern struct G5_052250 gGameState_052250 __asm__("gGameState");
extern void (*const gBgScrollFuncs_052250[])(BG_052250 *b, s32 i, s16 x, s16 y) __asm__("gBgScrollFuncs");

s32 Map_UpdateScroll(struct MapLayers *arg0, s16 x, s16 y)
{
  BG_052250 *b = arg0;
  u8 *dst;
  s32 cx;
  s32 cy;
  u32 i;
  u32 j;
  ((struct GameState *) (&gGameState_052250))->unk_18C++;
  cx = M2C_FIELD((struct GameState *) (&gGameState_052250), u16 *, 0xE4);
  cy = M2C_FIELD((struct GameState *) (&gGameState_052250), u16 *, 0xE6);
  x = x;
  y = y;
  x = x + ((struct GameState *) (&gGameState_052250))->unk_12C;
  y = y + ((struct GameState *) (&gGameState_052250))->unk_12E;
  if (((u8) ((struct GameState *) (&gGameState_052250))->unk_11D) == 0)
  {
    return x << 16 | y;
  }
  for (j = 0; j < 4; j++)
  {
    gLayerTilemapDma[j] = 0;
  }

  dst = gUnk_0202D040;
  for (i = 0; i < 4; i++, b++)
  {
    if (((struct MapLayers *) b)->unk_04 != 0)
    {
      gBgScrollFuncs_052250[((struct MapLayers *) b)->unk_16](b, i, x, y);
      if (((struct MapLayers *) b)->unk_15)
      {
        s16 tx;
        s16 ty;
        s32 a;
        s32 c;
        s32 w;
        u8 *src;
        if (x < 0)
        {
          tx = 0;
        }
        else
        {
          if (x > ((struct MapLayers *) b)->unk_10 - cx)
          {
            tx = ((struct MapLayers *) b)->unk_10 - cx;
          }
          else
          {
            tx = x;
          }
        }
        if (y < 0)
        {
          ty = 0;
        }
        else
        {
          if (y > ((struct MapLayers *) b)->unk_12 - cy)
          {
            ty = ((struct MapLayers *) b)->unk_12 - cy;
          }
          else
          {
            ty = y;
          }
        }
        a = tx;
        c = ty;
        gLayerTilemapDma[i] = dst;
        w = ((struct MapLayers *) b)->unk_0C;
        src = ((struct MapLayers *) b)->unk_04;
        src += ((a >> 3) + (c >> 3) * w) * 2;
        for (j = 0; j < 24; j++)
        {
          volatile u32 *d = 0x40000D4;
          d[0] = src;
          d[1] = dst;
          d[2] = 0x80000020;
          d[2];
          src += w * 2;
          dst += 64;
        }

      }
    }
  }

  ((struct GameState *) (&gGameState_052250))->unk_11C = 1;
  return x << 16 | y;
}
