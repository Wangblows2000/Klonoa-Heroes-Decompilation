#include "global.h"

void Stage_LoadCommonObjGraphics(s32 a)
{
  void *p;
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

s32 Hud_LoadFrame(s32 a)
{
  u8 *f;
  u8 *p;
  u8 *q;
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
  VramQueue_AddVram((s32) Ct_GetTiles(p), 0xB80, 0x5B00);
  GameplayPack_GetFile(5);
  Hud_DrawThreeSlotIcons(23, 18, 7);
  p = GameplayPack_GetFile(28);
  Ct_DrawMapToScreenblock(p, 276, 9, 7, 27, 14);
  return (s32) q;
}

void Hud_Init(void)
{
  u8 *p;
  s32 t;
  p = GameplayPack_GetFile(16);
  Ct_DrawMapToScreenblock(p, 0x40, 0xF, 7, 0x16, 0);
  p = (u8 *) ((s32 (*)(s32)) Hud_LoadFrame)((s8) gGameState.unk_105);
  ((s32 (*)(void *, s32, s32, s32)) Ct_LoadPalettes)(p, 12, 0, 1);
  t = ((s32 (*)(s32 a)) Inventory_GetItemCount)(gGameState.unk_16A);
  if (t == 0)
  {
    gGameState.unk_16A = t;
    ((void (*)(s32, s32, s32)) Hud_LoadItemIcon)(0x6280, 0, 9);
  }
  else
  {
    ((void (*)(s32, s32, s32)) Hud_LoadItemIcon)(0x6280, gGameState.unk_16A, 9);
  }
}

void Game_GotoStageMode(void)
{
  Inventory_DiscardNewItems();
  gGameState.unk_00 = 5;
  gGameState.unk_01 = 0;
  Sound_StopPlayers(0x2A4);
}

struct GM_0502B4 { s8 f0; u8 f1; u8 p2[0xCA]; s8 fCC, fCD; u8 pCE[2]; s8 fD0, fD1; u8 fD2; s8 fD3; u8 fD4, fD5; u8 pD6[0x31]; u8 f107; };

void GameModeStageIntro_Main(void)
{
  s32 r;
  (*((struct GM_0502B4 *) (&gGameState))).f107 = 0;
  if (((s8) (*((struct GM_0502B4 *) (&gGameState))).fD2) != 1)
  {
    (*((struct GM_0502B4 *) (&gGameState))).f0++;
    (*((struct GM_0502B4 *) (&gGameState))).f1 = 0;
    return;
  }
  else
  {
    if (CutsceneFlags_CheckSeen((*((struct GM_0502B4 *) (&gGameState))).fD0, (*((struct GM_0502B4 *) (&gGameState))).fD1, 0) > 0)
    {
      (*((struct GM_0502B4 *) (&gGameState))).f0++;
      (*((struct GM_0502B4 *) (&gGameState))).f1 = 0;
    }
    else
    {
      r = StoryScript_Get((*((struct GM_0502B4 *) (&gGameState))).fD0, (*((struct GM_0502B4 *) (&gGameState))).fD1, 0);
      if (r == 0)
      {
        (*((struct GM_0502B4 *) (&gGameState))).f0++;
        (*((struct GM_0502B4 *) (&gGameState))).f1 = r;
      }
      else
      {
        Game_StartCutscene(10, 0, (*((struct GM_0502B4 *) (&gGameState))).f0 + 1);
        (*((struct GM_0502B4 *) (&gGameState))).f107 = 1;
      }
    }
  }
}

void GameModeStageSetup_Main(void)
{
  M2C_FIELD((u8 *) (&gGameState), s32 *, 0x108) = 0;
  gGameState.unk_122 = 0;
  Video_ClearVramAndPalette();
  sub_0804E9FC();
  gGameState.unk_158 = Party_GetActiveMember();
  if (((s8) gGameState.unk_D2) == 1)
  {
    gGameState.unk_120 = 0;
  }
  else
  {
    gGameState.unk_120 = 1;
  }
  if (Progress_Get() == 0x01010000)
  {
    gGameState.unk_00 = 5U;
    gGameState.unk_01 = 0;
    gGameState.unk_158 = 0;
    Party_SetActiveMember(0);
  }
  else
  {
    gGameState.unk_00 = (u8) (((u8) gGameState.unk_00) + 1);
    gGameState.unk_01 = 0;
    gGameState.unk_03 = 1;
  }
  gGameState.unk_11F = 1;
  Party_SetupForStage((s32) ((s8) gGameState.unk_D0), (s32) ((s8) gGameState.unk_D1));
}

void Stage_SelectTitleForMap(void)
{
  switch (((gGameState.unk_D0 << 16) | (gGameState.unk_D1 << 8)) | gGameState.unk_D2)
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
      gGameState.unk_11F = 2;
      break;

    case 0x80102:

    case 0xA0802:
      gGameState.unk_11F = 3;
      break;

    case 0x80103:

    case 0xA0803:
      gGameState.unk_11F = 4;
      break;

  }

}

/* The two `swi 0x2` (Halt) instructions are inline in the original, not calls to a BIOS wrapper. */
struct G5_050548 { u8 f0, f1; u8 p2[10]; s32 pos[3]; u8 p18[0xB5]; s8 fCD; u8 pCE[0x28]; u16 fF6; u8 pF8[0xB]; u8 f103, f104, f105, f106, f107; u32 f108; u8 p10C[0x4C]; s32 f158; u8 p15C[8]; s32 f164; u8 f168, f169, f16A, f16B; s32 f16C; u8 p170[0x24]; u8 f194, f195; u8 p196[6]; s32 f19C; };
struct D6_050548 { u8 p[0x62]; s16 x62, x64; };

void GameModeStage_Init(void)
{
  BossKill_ClearPending();
  (*((struct G5_050548 *) (&gGameState))).f164 = 0;
  (*((struct G5_050548 *) (&gGameState))).f16B = 0;
  (*((struct G5_050548 *) (&gGameState))).f168 = 0;
  (*((struct G5_050548 *) (&gGameState))).f169 = 0;
  Shadow_EnableBlend();
  (*((struct G5_050548 *) (&gGameState))).f104 = 0;
  (*((struct G5_050548 *) (&gGameState))).f103 = 0;
  (*((struct G5_050548 *) (&gGameState))).f106 = 0;
  (*((struct G5_050548 *) (&gGameState))).f19C = 0;
  (*((struct G5_050548 *) (&gGameState))).f158 = Party_GetActiveMember();
  Game_ResetGraphics();
  (*((struct G5_050548 *) (&gGameState))).fF6 = 0x5F60;
  Camera_InitView((u8 *) (&(*((struct G5_050548 *) (&gGameState)))));
  EnemyPalette_Reset();
  (*((struct G5_050548 *) (&gGameState))).f194 = 12;
  (*((struct G5_050548 *) (&gGameState))).f195 = 8;
  Stage_LoadCommonObjGraphics((s8) (*((struct G5_050548 *) (&gGameState))).fCD);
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
  Party_SetActiveMember((*((struct G5_050548 *) (&gGameState))).f158);
  (*((struct G5_050548 *) (&gGameState))).f16C = 0;
  (*((struct G5_050548 *) (&gGameState))).f1++;
  asm("swi 0x2");
  Camera_CenterOnTarget();
  Map_UpdateScroll(((u8 *) (&(*((struct G5_050548 *) (&gGameState))))) + 12, (*((struct D6_050548 *) (&gInput))).x62, (*((struct D6_050548 *) (&gInput))).x64);
  if ((*((struct G5_050548 *) (&gGameState))).f108 != 0)
  {
    Sound_FadeInPlayers((*((struct G5_050548 *) (&gGameState))).f108, 3);
  }
  DelayedVoice_Spawn();
  asm("swi 0x2");
  IoRegs_Set(0x4000000, (*((struct G5_050548 *) (&gGameState))).fF6);
  Stage_SelectTitleForMap();
  Sound_PlayStageBgm();
  PauseMenu_Create();
}

void Stage_CheckMapChangeRequest(void)
{
  if (gGameState.unk_D4 == 1)
  {
    gGameState.unk_D4 = 0U;
    ScreenTransition_Spawn(0);
  }
}

typedef struct { u8 a[320]; struct { volatile u16 a, b, c, d; } k[4]; } GG_050724;
typedef struct { u8 p[8]; volatile u16 cur, new, rep, rel; } KS_050724;

void GameModeStage_Main(void)
{
  s32 i = (*(GG_050724 *) &gGameState).a[237];
  (*(GG_050724 *) &gGameState).k[i].a = (*(KS_050724 *) &gInput).cur;
  (*(GG_050724 *) &gGameState).k[i].b = (*(KS_050724 *) &gInput).new;
  (*(GG_050724 *) &gGameState).k[i].c = (*(KS_050724 *) &gInput).rep;
  (*(GG_050724 *) &gGameState).k[i].d = (*(KS_050724 *) &gInput).rel;
  if ((*(KS_050724 *) &gInput).p[1] == 0 && ((*(KS_050724 *) &gInput).new & 8)) (*(KS_050724 *) &gInput).p[0] = ((*(KS_050724 *) &gInput).p[0] + 1) & 1;
  VramQueue_Reset();
  TileQueue_Reset();
  if ((*(KS_050724 *) &gInput).p[0] == 0) {
    M2C_FIELD(&(*(GG_050724 *) &gGameState), u8 *, 240) = 0;
    if (M2C_FIELD(&(*(GG_050724 *) &gGameState), u8 *, 0x16B) == 0) Entity_UpdateAll(); else Entity_UpdateFrozen();
    Camera_CenterOnTarget();
    M2C_FIELD(&(*(GG_050724 *) &gGameState), u8 *, 241) = M2C_FIELD(&(*(GG_050724 *) &gGameState), u8 *, 240);
    M2C_FIELD(&(*(GG_050724 *) &gGameState), s32 *, 0x16C) += 1;
  } else Entity_UpdatePaused();
  if (M2C_FIELD(&(*(GG_050724 *) &gGameState), u8 *, 0x16B) == 0) Entity_DrawAll(); else Entity_DrawFrozen();
  Stage_CheckMapChangeRequest();
  Map_UpdateScroll(((u8 *) &gMapLayers), M2C_FIELD(&(*(KS_050724 *) &gInput), s16 *, 98), M2C_FIELD(&(*(KS_050724 *) &gInput), s16 *, 100));
  Random_Next();
}

struct G508_05082C { u8 f0, f1; u8 p[0xCA]; u8 fCC; u8 fCD; u8 pCE[4]; u16 fD2; u8 fD4, fD5; u8 pD6[0x31]; u8 f107; u8 p108[0x17]; u8 f11F; };

void GameModeStageOutro_Main(void)
{
    s32 n, r; s32 v;
    (*(struct G508_05082C *) &gGameState).f107 = 0;
    switch ((*(struct G508_05082C *) &gGameState).fD5) {
    case 2 ... 6:
        if ((*(struct G508_05082C *) &gGameState).fD2 == 0) {
            n = 1;
            Progress_AdvanceStage();
        } else if ((*(struct G508_05082C *) &gGameState).fD5 == 2) {
            n = 2;
            switch ((s8)(*(struct G508_05082C *) &gGameState).fCC) {
            case 1: case 2: case 4: case 6:
                (*(struct G508_05082C *) &gGameState).f11F = 2;
                break;
            case 5:
                (*(struct G508_05082C *) &gGameState).f11F = 0xFF;
                break;
            case 7:
                if ((s8)(*(struct G508_05082C *) &gGameState).fCD == 1) (*(struct G508_05082C *) &gGameState).f11F = 0xFF;
                else (*(struct G508_05082C *) &gGameState).f11F = 2;
                break;
            case 3:
                if ((s8)(*(struct G508_05082C *) &gGameState).fCD == 5) (*(struct G508_05082C *) &gGameState).f11F = 2;
                else if ((s8)(*(struct G508_05082C *) &gGameState).fCD == 4) (*(struct G508_05082C *) &gGameState).f11F = 0xFF;
                else (*(struct G508_05082C *) &gGameState).f11F = 2;
                break;
            }
        } else if ((*(struct G508_05082C *) &gGameState).fD5 == 3) {
            n = 3;
            v = (s8)(*(struct G508_05082C *) &gGameState).fCC;
            if (v == 5) (*(struct G508_05082C *) &gGameState).f11F = 0xFF; else if (v == 7) {
            if ((s8)(*(struct G508_05082C *) &gGameState).fCD == 1) (*(struct G508_05082C *) &gGameState).f11F = 0xFF;
            }
        } else if ((*(struct G508_05082C *) &gGameState).fD5 == 4) {
            n = 4;
            v = (s8)(*(struct G508_05082C *) &gGameState).fCC;
            if (v == 5) (*(struct G508_05082C *) &gGameState).f11F = 0xFF; else if (v == 7) {
            if ((s8)(*(struct G508_05082C *) &gGameState).fCD == 1) (*(struct G508_05082C *) &gGameState).f11F = 0xFF;
            }
        } else if ((*(struct G508_05082C *) &gGameState).fD5 == 5) {
            n = 5;
            v = (s8)(*(struct G508_05082C *) &gGameState).fCC;
            if (v == 5) (*(struct G508_05082C *) &gGameState).f11F = 2; else if (v == 7) {
            if ((s8)(*(struct G508_05082C *) &gGameState).fCD == 1) (*(struct G508_05082C *) &gGameState).f11F = 0xFF;
            }
        } else {
            n = 2;
        }
        if (CutsceneFlags_CheckSeen((s8)(*(struct G508_05082C *) &gGameState).fCC, (s8)(*(struct G508_05082C *) &gGameState).fCD, n) > 0) {
            (*(struct G508_05082C *) &gGameState).f0++;
            (*(struct G508_05082C *) &gGameState).f1 = 0;
            return;
        }
        if ((*(struct G508_05082C *) &gGameState).f11F == 2) Sound_StopPlayers(0x2A6);
        r = StoryScript_Get((s8)(*(struct G508_05082C *) &gGameState).fCC, (s8)(*(struct G508_05082C *) &gGameState).fCD, n);
        if (r == 0) {
            (*(struct G508_05082C *) &gGameState).f0++;
            (*(struct G508_05082C *) &gGameState).f1 = 0;
        } else {
            Game_StartCutscene(10, n, (s8)(*(struct G508_05082C *) &gGameState).f0 + 1);
            (*(struct G508_05082C *) &gGameState).f107 = 1;
        }
        break;
    default:
        (*(struct G508_05082C *) &gGameState).f0++;
        (*(struct G508_05082C *) &gGameState).f1 = 0;
        break;
    }
}

extern u8 gGameState_050A24[] __asm__("gGameState");

void GameModeStageExit_Main(void)
{
  s32 i;
  IoRegs_Set(0x4000000, 0);
  BossKill_CommitPending();
  for (i = 0; i < 3; i++) Party_SetMemberLevel(i, ((s32 (*)(s32 a)) Character_GetLevel)(i));
  Party_SetActiveMember(M2C_FIELD(gGameState_050A24, s32 *, 0x158));
  if (M2C_FIELD(gGameState_050A24, s8 *, 204) != 10) MapFlags_Sync(1);
  M2C_FIELD(gGameState_050A24, u8 *, 212) = 0;
  M2C_FIELD(gGameState_050A24, u8 *, 0x120) = 1;
  if (M2C_FIELD(gGameState_050A24, u16 *, 210) == 0) {
    M2C_FIELD(gGameState_050A24, u8 *, 208) = 0;
    M2C_FIELD(gGameState_050A24, u8 *, 0x120) = 2;
    if (M2C_FIELD(gGameState_050A24, s8 *, 204) == 10) {
      M2C_FIELD(gGameState_050A24, u8 *, 0x120) = 3;
      for (i = 0; i < 3; i++) { Character_AddHp(i, 1000); Character_ClearFlags(i, 0xE0000000); }
    }
    if (Progress_Get() == 0x3020003) M2C_FIELD(gGameState_050A24, u8 *, 0x120) = 1;
  }
  if ((M2C_FIELD(gGameState_050A24, u32 *, 204) & 0xFFFFFF) == 0x30108) Game_StartEnding();
  else {
    Progress_TryStart3030000();
    gGameState_050A24[3] = 1;
    gGameState_050A24[0]++;
    gGameState_050A24[1] = 0;
  }
}

struct GM_050B0C { s8 f0; u8 f1; u8 p2[0xCA]; s8 fCC, fCD; u8 pCE[2]; s8 fD0, fD1; u16 fD2; u8 fD4, fD5; u8 pD6[0x31]; u8 f107; };

void GameModeStageNext_Init(void)
{
    struct GM_050B0C *g; s32 z;
    IoRegs_Set(0x4000000, 0);
    g = &(*(struct GM_050B0C *) &gGameState); { u8 *q = &g->fD4; z = 0; *q = z; }
    if (Progress_CheckForced3030000() >= 0) {
        g->f0 = 2;
        g->f1 = z;
        return;
    }
    switch (g->fD5) {
    case 2 ... 6:
        if (g->fD2 == 0) {
            Party_RestoreAfterStage();
            if (g->fCC == 10) { Game_GotoMode13(); return; }
            g->f0 = 1;
            g->f1 = z;
            return;
        }
    case 0:
        g->f0 = 5;
        g->f1 = z;
        break;
    case 1:
        g->f0 = 1;
        g->f1 = z;
        break;
    }
}

void GameModeStageNext_Exit(void)
{
  IoRegs_Set(0x04000000, 0U);
  gGameState.unk_00 = 0;
  gGameState.unk_01 = 0;
}

void Game_InitMode(void)
{
  gGameState.unk_00 = 0x15;
  gGameState.unk_01 = 0;
  gGameState.unk_02 = 0;
  gGameState.unk_D6 = 0;
  gGameState.unk_121 = 0;
}

extern s8 gGameState_050BC0[] __asm__("gGameState");
extern void (**const gGameModeFuncs_050BC0[])(void) __asm__("gGameModeFuncs");

void Game_RunMode(void)
{
  gGameModeFuncs_050BC0[gGameState_050BC0[0]][gGameState_050BC0[1]]();
}

s32 Collision_CylinderDistSq(u8 *arg0, u8 *arg1, u8 *arg2, u8 *arg3)
{
  s32 temp_r0;
  s32 temp_r1;
  s32 temp_r2;
  s32 temp_r2_2;
  s32 temp_r2_3;
  s32 temp_r3;
  temp_r3 = ((s32) M2C_FIELD(arg2, s32 *, 4)) >> 8;
  temp_r2_2 = ((s32) M2C_FIELD(arg0, s32 *, 4)) >> 8;
  if ((((s32) (temp_r2_2 + M2C_FIELD(arg1, s16 *, 2))) >= temp_r3) && (temp_r2_2 <= ((s32) (temp_r3 + M2C_FIELD(arg3, s16 *, 2)))))
  {
    temp_r2_3 = (((s32) M2C_FIELD(arg2, s32 *, 0)) >> 8) - (((s32) M2C_FIELD(arg0, s32 *, 0)) >> 8);
    temp_r1 = (((s32) M2C_FIELD(arg2, s32 *, 8)) >> 8) - (((s32) M2C_FIELD(arg0, s32 *, 8)) >> 8);
    temp_r2 = (temp_r2_3 * temp_r2_3) + (temp_r1 * temp_r1);
    temp_r0 = M2C_FIELD(arg1, s16 *, 0) + M2C_FIELD(arg3, s16 *, 0);
    if (temp_r2 <= ((s32) (temp_r0 * temp_r0)))
    {
      return temp_r2;
    }
  }
  return 0x01000000;
}

u8 *Collision_FindNearestByCategory(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  s32 temp_r0;
  s32 var_r6;
  u32 var_r5;
  u8 *var_r4;
  u8 *var_r7;
  var_r6 = 0x01000000;
  var_r7 = 0;
  var_r4 = gGameState.unk_130;
  var_r5 = 0;
  do
  {
    if ((M2C_FIELD(var_r4, u8 *, 0) == arg3) && (var_r4 != arg0))
    {
      temp_r0 = Collision_CylinderDistSq((void *) arg1, (void *) arg2, var_r4 + 4, var_r4 + 0x28);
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

void *Collision_FindNearestByType(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
  s32 temp_r0;
  s32 var_r6;
  u32 var_r5;
  u8 *var_r4;
  u8 *var_r7;
  var_r6 = 0x01000000;
  var_r7 = 0;
  var_r4 = gGameState.unk_130;
  var_r5 = 0;
  do
  {
    if (((M2C_FIELD(var_r4, u8 *, 0) == arg3) && (M2C_FIELD(var_r4, u8 *, 1) == arg4)) && (var_r4 != arg0))
    {
      temp_r0 = Collision_CylinderDistSq((void *) arg1, (void *) arg2, var_r4 + 4, 0x28 + var_r4);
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

void *Entity_FindNearestByCategory(u8 *arg0, s32 arg1)
{
  s32 temp_r1;
  s32 temp_r2;
  s32 temp_r2_2;
  s32 var_r6;
  u32 var_r5;
  u8 *var_r3;
  u8 *var_r7;
  var_r6 = 0x01000000;
  var_r7 = 0;
  var_r3 = gGameState.unk_130;
  var_r5 = 0;
  do
  {
    if ((M2C_FIELD(var_r3, u8 *, 0) == arg1) && (var_r3 != arg0))
    {
      temp_r2 = (((s32) M2C_FIELD(var_r3, s32 *, 4)) >> 8) - (((s32) M2C_FIELD(arg0, s32 *, 4)) >> 8);
      temp_r1 = (((s32) M2C_FIELD(var_r3, s32 *, 0xC)) >> 8) - (((s32) M2C_FIELD(arg0, s32 *, 0xC)) >> 8);
      temp_r2_2 = (temp_r2 * temp_r2) + (temp_r1 * temp_r1);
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

E_050D8C *Collision_NextByCategory(E_050D8C *a, u8 *b, u8 *c, s32 d, s32 *n)
{
  E_050D8C *e;
  u32 i;
  i = *n;
  if ((s32)i > 71) return 0;
  e = M2C_FIELD(((u8 *) &gGameState), E_050D8C **, 0x130) + i;
  for (; i < 72; i++, e++) {
    if (e->active == d && e != a && Collision_CylinderDistSq(b, c, (u8 *)&e->x, (u8 *)&e->f28) != 0x1000000) { *n = i + 1; return e; }
  }
  return 0;
}

E_050E04 *Collision_NextByType(E_050E04 *a, u8 *b, u8 *c, s32 d, s32 t, s32 *n)
{
  E_050E04 *e;
  u32 i;
  i = *n;
  if ((s32)i > 71) return 0;
  e = M2C_FIELD(((u8 *) &gGameState), E_050E04 **, 0x130) + i;
  for (; i < 72; i++, e++) {
    if (e->active == d && e->type == t && e != a && Collision_CylinderDistSq(b, c, (u8 *)&e->x, (u8 *)&e->f28) != 0x1000000) { *n = i + 1; return e; }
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

s32 TileCollision_SlopeLowerRight(s32 arg0, u8 *arg1, s32 arg2, s32 arg3)
{
  s32 v3;
  u8 *v2;
  s16 v1;
  s32 v0;
  v0 = M2C_FIELD(arg1, s32 *, 0);
  v1 = v0 - arg2;
  v2 = arg1;
  v3 = M2C_FIELD(v2, u32 *, 8) - arg3;
  if (0x20 >= (((s16) v1) + ((s16) v3)))
  {
    return 0;
  }
  return 1;
}

s32 TileCollision_SlopeLowerLeft(s32 a, s32 *p, s32 c, s32 d)
{
  s16 x = p[0] - c;
  s16 z = p[2] - d;
  if ((x - z) >= 0)
  {
    return 0;
  }
  return 1;
}

s32 TileCollision_SlopeUpperRight(s32 arg0, u8 *arg1, s32 arg2, s32 arg3)
{
  u8 *v4;
  u8 *v3;
  s32 v2;
  s16 v1;
  u16 v0;
  v3 = arg1;
  v4 = 0x8 + v3;
  v1 = M2C_FIELD(v3, s32 *, 0) - arg2;
  v2 = M2C_FIELD(v4, volatile s32 *, 0x0);
  v2 = v2 - arg3;
  if ((v1 - ((s16) v2)) <= 0)
  {
    return 0;
  }
  v0 = 1;
  return v0;
}

s32 TileCollision_SlopeUpperLeft(s32 arg0, u8 *arg1, s32 arg2, s32 arg3)
{
  s32 v2;
  u8 *v1;
  u16 v0;
  v1 = arg1 + 0x8;
  arg0 = M2C_FIELD(arg1, u32 *, 0) - arg2;
  v2 = M2C_FIELD(v1, u32 *, 0x0) - arg3;
  if ((((s16) (v0 = arg0)) + ((s16) v2)) > 0x1F)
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

s32 TileCollision_SlopeLowerRight2(s32 arg0, u8 *arg1, s32 arg2, s32 arg3)
{
  s32 v2;
  s32 v1;
  arg0 = M2C_FIELD(arg1, s32 *, 0);
  v1 = arg0 - arg2;
  v2 = M2C_FIELD(arg1, s32 *, 8) - arg3;
  if (0x20 >= ((s32) (((s16) v1) + ((s16) v2))))
  {
    return 0;
  }
  return 1;
}

s32 TileCollision_SlopeLowerLeft2(s32 a, s32 *p, s32 c, s32 d)
{
  s16 x = p[0] - c;
  s16 z = p[2] - d;
  if ((x - z) >= 0)
  {
    return 0;
  }
  return 1;
}

s32 TileCollision_SlopeUpperRight2(s32 a, s32 *p, s32 c, s32 d)
{
  s16 x = p[0] - c;
  s16 z = p[2] - d;
  if ((x - z) <= 0)
  {
    return 0;
  }
  return 1;
}

u8 TileCollision_SlopeUpperLeft2(s32 a, s32 *p, s32 c, s32 d)
{
  s16 x = p[0] - c;
  s16 z = p[2] - d;
  if ((x + z) >= 32)
  {
    return 0;
  }
  else
  {
    return 1;
  }
}

s32 TileCollision_BlockByFlags(u8 *arg0)
{
  if ((arg0 == 0) || (!(M2C_FIELD(arg0, s32 *, 0x30) & 0x0C200000)))
  {
    return 1;
  }
  return 0;
}

typedef struct { s16 h0; s16 h2; void *p4; u8 b8[28]; u8 b24[8]; s32 fl; u8 b30[12]; u16 h3C; u16 h3E; s32 x40; s32 x44; s32 x48; s32 x4C; } ST_050FD0;
typedef struct { u8 active; u8 type; u8 st; u8 sub; s32 x, y, z; s32 vx, vy, vz; s32 ax, ay, az; s32 f28; s8 pl; u8 f2D; u8 f2E; s8 dir; u32 fl; void *spr; ST_050FD0 *s; void (*cb)(); s32 f40; s32 d[4]; } E_050FD0;

s32 TileCollision_DamageFloor(void *arg0, s32 b, s32 c, s32 d, s32 e)
{
  E_050FD0 * a = arg0;
  s32 t;
  if ((((a && e) && (a->fl & 0x8000000)) && (a->y <= 0)) && (!(a->s->fl & 0x100)))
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
s32 TileCollision_TestWithEffect(u32 k, E_051058 *b, s32 c, s32 d, s32 e)
{
  if (b)
  {
    if (k > 31)
    {
      if (b->fl & 0x8000000)
      {
        if (b->s->h0 != 0)
        {
          return 0;
        }
        return 1;
      }
      if ((b->fl & 0x4E00000) && ((k == 32) || ((k >= 36) && (k <= 39))))
      {
        return 1;
      }
      return 0;
    }
    b->s->fl &= ~0x200;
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

s32 TileCollision_Test(u32 a, void *b, s32 c, s32 d, s32 e)
{
  if (a > 31)
  {
    if (M2C_FIELD(b, u32 *, 0x30) & 0x8000000)
    {
      if ((*M2C_FIELD(b, s16 **, 0x38)) != 0)
      {
        return 0;
      }
    }
    else
    {
      if (!(M2C_FIELD(b, u32 *, 0x30) & 0x4E00000))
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
s32 MapCollision_TestPoint(s32 a, V3_05113C *b, u32 c, s32 *o)
{
  V3_05113C v;
  s32 x, z;
  MS_05113C *m = (MS_05113C *)((u8 *) &gMapLayers);
  u8 *p;
  if (m->p == 0) return 0;
  p = m->p;
  if (c <= 7) {
    v.x = (b->x + gDirectionOffsets_05113C[c].x) >> 8;
    v.y = b->y >> 8;
    v.z = (b->z + gDirectionOffsets_05113C[c].z) >> 8;
  } else {
    v.x = b->x >> 8;
    v.y = b->y >> 8;
    v.z = b->z >> 8;
  }
  if (v.x < 0 || v.x >= m->w || v.z < 0 || v.z >= m->h) return 1;
  x = v.x >> 5;
  z = v.z >> 5;
  *o = p[x + (m->w >> 5) * z];
  return TileCollision_TestWithEffect_05113C(*o, a, &v, x, z);
}

s32 MapCollision_TestDir(s32 arg0, s32 arg1)
{
  s32 sp0;
  return MapCollision_TestPoint(0, (void *) arg0, (u32) arg1, &sp0);
}

s32 MapCollision_TestDirGetTile(s32 arg0, s32 arg1, s32 arg2)
{
  return MapCollision_TestPoint(0, (void *) arg0, (u32) arg1, (s32 *) arg2);
}

s32 MapCollision_TestEntityGetTile(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  return MapCollision_TestPoint(arg0, (void *) arg1, 8U, (s32 *) arg3);
}

s32 MapCollision_TestEntity(s32 arg0, s32 arg1)
{
  s32 sp0;
  return MapCollision_TestPoint(arg0, (void *) arg1, 8U, &sp0);
}

s32 MapCollision_TestDirHigh(s32 arg0, s32 arg1)
{
  s32 sp0;
  s32 var_r0;
  var_r0 = MapCollision_TestPoint(0, (void *) arg0, (u32) arg1, &sp0);
  if ((var_r0 == 1) && (((((u32) sp0) <= 5U) || (sp0 == 0x10)) || (((u32) sp0) > 0x1FU)))
  {
    var_r0 = 0;
  }
  return var_r0;
}

extern VV_05125C gDirectionVectors2_05125C[] __asm__("gDirectionVectors2");
s32 TileCollision_Test_05125C() __asm__("TileCollision_Test");
s32 Vec3_GetDirection8_05125C() __asm__("Vec3_GetDirection8");
s32 MapCollision_TestMove3Way(E_05125C *a, VV_05125C *p, VV_05125C *v)
{
  s32 r = M2C_FIELD(a, s16 *, 40);
  u8 *map = M2C_FIELD(((u8 *) &gMapLayers), u8 **, 8);
  VV_05125C n, t, o;
  s32 dir, x, y, f;
  if (map == 0) return 0;
  n.x = p->x + v->x; n.y = p->y; n.z = p->z + v->z;
  dir = Vec3_GetDirection8_05125C(p, &n, &o); dir = (dir - 1) & 7;
  t.x = (n.x + gDirectionVectors2_05125C[dir].x * r) >> 8; t.y = n.y >> 8; t.z = (n.z + gDirectionVectors2_05125C[dir].z * r) >> 8;
  x = t.x >> 5; y = t.z >> 5;
  f = TileCollision_Test_05125C(map[x + (M2C_FIELD(((u8 *) &gMapLayers), s16 *, 16) >> 5) * y], a, &t, x, y);
  dir = (dir + 1) & 7;
  t.x = (n.x + gDirectionVectors2_05125C[dir].x * r) >> 8; t.y = n.y >> 8; t.z = (n.z + gDirectionVectors2_05125C[dir].z * r) >> 8;
  x = t.x >> 5; y = t.z >> 5;
  f |= TileCollision_Test_05125C(map[x + (M2C_FIELD(((u8 *) &gMapLayers), s16 *, 16) >> 5) * y], a, &t, x, y);
  dir = (dir + 1) & 7;
  t.x = (n.x + gDirectionVectors2_05125C[dir].x * r) >> 8; t.y = n.y >> 8; t.z = (n.z + gDirectionVectors2_05125C[dir].z * r) >> 8;
  x = t.x >> 5; y = t.z >> 5;
  f |= TileCollision_Test_05125C(map[x + (M2C_FIELD(((u8 *) &gMapLayers), s16 *, 16) >> 5) * y], a, &t, x, y);
  return f;
}

extern MS_0513C8 gMapLayers_0513C8 __asm__("gMapLayers");
extern V3_0513C8 gDirectionVectors2_0513C8[] __asm__("gDirectionVectors2");
s32 TileCollision_Test_0513C8(u32 k, E_0513C8 *b, V3_0513C8 *c, s32 d, s32 e) __asm__("TileCollision_Test");
s32 MapCollision_TestMove(E_0513C8 *a, V3_0513C8 *b, V3_0513C8 *c)
{
  V3_0513C8 n;
  V3_0513C8 v;
  V3_0513C8 o;
  s32 ret;
  s32 d;
  s32 r;
  s32 x;
  s32 z;
  s32 k;
  u8 *p;
  r = M2C_FIELD(a, s16 *, 0x28);
  p = gMapLayers_0513C8.p;
  if (!p)
  {
    return 0;
  }
  else
  {
    n.x = b->x + c->x;
    n.y = b->y;
    n.z = b->z + c->z;
    d = Vec3_GetDirection8(b, &n, &o);
    v.x = (n.x + (gDirectionVectors2_0513C8[d].x * r)) >> 8;
    v.y = n.y >> 8;
    v.z = (n.z + (gDirectionVectors2_0513C8[d].z * r)) >> 8;
    x = v.x >> 5;
    z = v.z >> 5;
    k = p[x + ((gMapLayers_0513C8.w >> 5) * z)];
    ret = TileCollision_Test_0513C8(k, a, &v, x, z);
    a->f2E = k;
    return ret;
  }
}

extern VV_051470 gDirectionVectors2_051470[] __asm__("gDirectionVectors2");
s32 TileCollision_Test_051470() __asm__("TileCollision_Test");
s32 Vec3_GetDirection8_051470() __asm__("Vec3_GetDirection8");
s32 MapCollision_TestMoveGetTile(E_051470 *a, VV_051470 *p, VV_051470 *v, s32 *px, s32 *py, s32 *pd)
{
  s32 r = M2C_FIELD(a, s16 *, 40);
  u8 *map = M2C_FIELD(((u8 *) &gMapLayers), u8 **, 8);
  VV_051470 n, t, o;
  s32 dir, x, y; u8 k;
  if (map == 0) return 0;
  n.x = p->x + v->x; n.y = p->y; n.z = p->z + v->z;
  dir = Vec3_GetDirection8_051470(p, &n, &o); dir = (dir - 1) & 7;
  *pd = dir;
  t.x = (n.x + gDirectionVectors2_051470[dir].x * r) >> 8; t.y = n.y >> 8; t.z = (n.z + gDirectionVectors2_051470[dir].z * r) >> 8;
  x = t.x >> 5; y = t.z >> 5;
  *px = x; *py = y;
  a->f2E = k = map[x + (M2C_FIELD(((u8 *) &gMapLayers), s16 *, 16) >> 5) * y];
  if (TileCollision_Test_051470(k, a, &t, x, y) == 1) return 1;
  dir = (dir + 2) & 7;
  *pd = dir;
  t.x = (n.x + gDirectionVectors2_051470[dir].x * r) >> 8; t.y = n.y >> 8; t.z = (n.z + gDirectionVectors2_051470[dir].z * r) >> 8;
  x = t.x >> 5; y = t.z >> 5;
  *px = x; *py = y;
  a->f2E = k = map[x + (M2C_FIELD(((u8 *) &gMapLayers), s16 *, 16) >> 5) * y];
  if (TileCollision_Test_051470(k, a, &t, x, y) == 1) return 1;
  dir = (dir - 1) & 7;
  *pd = dir;
  t.x = (n.x + gDirectionVectors2_051470[dir].x * r) >> 8; t.y = n.y >> 8; t.z = (n.z + gDirectionVectors2_051470[dir].z * r) >> 8;
  x = t.x >> 5; y = t.z >> 5;
  *px = x; *py = y;
  a->f2E = k = map[x + (M2C_FIELD(((u8 *) &gMapLayers), s16 *, 16) >> 5) * y];
  return TileCollision_Test_051470(k, a, &t, x, y);
}

typedef struct { volatile u16 a; u16 b[6]; u16 c; } VV_051610;

void AgbMain(void)
{
  s8 *f; VV_051610 *v; u16 *q;
  *(volatile u16 *)0x4000204 = 0x4014;
  System_ClearMemory(); Intr_Init(); System_Init(); Oam_Reset(); sub_0804E9FC(); Keys_Init(); Intr_SetVBlankFlag();
  Game_InitMode(); Save_InitEeprom(); DebugMenu_ResetParams(); Progress_InitNewGame(); Menu_InitNewGame(); Characters_InitAll();
  Intr_SetVBlankCallback(0);
  *(volatile u16 *)0x4000200 = 0x2001;
  *(volatile u16 *)0x4000004 = 8;
  *(volatile u16 *)0x4000208 = 1;
  Intr_WaitVBlank(); Sound_Init(); Intr_WaitVBlank(); Game_CheckBootKeyCombo(); Intr_WaitVBlank();
  M2C_FIELD(((u8 *) &gGameState), u8 *, 248) = 0;
  M2C_FIELD(((u8 *) &gGameState), s32 *, 0x110) = 0;
  f = (s8 *)((u8 *) &gGameState) + 251;
  v = &(*(VV_051610 *) &gUnk_03005FA8); q = &v->c;
  while (1) {
    Intr_WaitVBlank(); Intr_RunVBlankCallback(); Keys_Update(); Game_CheckSoftReset();
    if (*f == 1) Keys_Init();
    Oam_Reset(); Game_RunMode(); Palette_ApplyStaged();
    (*q)++;
    v->a = *(volatile u16 *)0x4000006;
  }
}

void Map_LoadLayer(BG_0516F4 *b, s32 a1, s32 dst, s32 k, s32 e, s32 f, s32 g, s32 j)
{
  BH_0516F4 *h = (BH_0516F4 *)a1;
  u8 *base = (u8 *)h;
  s32 z1 = h->x1C;
  s32 z2 = h->x28;
  volatile u32 *d;
  s32 q, t;
  u8 *pal, *til;
  b->x0 = h;
  if (h->x4) b->x4 = (u8 *)h + h->x4; else b->x4 = 0;
  b->xC = h->w / 8;
  b->w = h->w;
  b->h = h->h;
  b->b14 = k;
  if (b->w <= 256 && b->h <= 256) b->b15 = 0; else b->b15 = 1;
  b->b16 = h->h38;
  b->b17 = h->h3A;
  b->h18 = h->h3C;
  b->h1A = h->h3E;
  pal = base + h->x8 + g * 32;
  til = h->xC + base;
  t = ((s32 (*)(void)) MapPack_GetSharedData)(); q = h->x24; q += t;
  t = h->x20; if (t) t = (s32)(base + h->x10); b->x8 = (void *)t;
  if (z2 && h->x24) {
    BytePair_Decompress((u32 *)q, (s32)gUnk_02020000);
    d = (volatile u32 *)0x40000D4; d[0] = (u32)gUnk_02020000; d[1] = dst; d[2] = (u32)z2 >> 2 | 0x84000000; d[2];
  }
  if (z1 && h->xC) {
    d = (volatile u32 *)0x40000D4; d[0] = (u32)til; d[1] = dst + z2; d[2] = (u32)z1 >> 2 | 0x84000000; d[2];
  }
  if (j) Palette_Load(f, 0, j, pal);
  if (e && h->x4) {
    d = (volatile u32 *)0x40000D4; d[0] = (u32)b->x4; d[1] = (k << 11) + 0x6000000; d[2] = (u32)e >> 2 | 0x84000000; d[2];
  }
}

void Map_LoadBaseLayer(s32 arg0, s32 arg1)
{
  Map_LoadLayer((void *) arg0, arg1, 0x06008000, 6, 0, 0, 0, 9);
}

typedef struct { s32 a, b; u8 *p; s32 c; s16 w, h; } MS_051850;

void Map_FillCollision(s32 x, s32 y, s32 w, s32 h, s32 v)
{
  u8 *p = ((MS_051850 *)((u8 *) &gMapLayers))->p;
  s16 mw = ((MS_051850 *)((u8 *) &gMapLayers))->w / 32;
  s16 mh = ((MS_051850 *)((u8 *) &gMapLayers))->h / 32;
  s32 i, j;
  x >>= 13;
  y >>= 13;
  if (x < mw && x >= 0 && y < mh && y >= 0) {
    for (i = 0; i < h; i++) {
      s32 r = (y + i) * mw;
      for (j = 0; j < w; j++) p[x + r + j] = v;
    }
  }
}

u8 *Map_LoadLayers(BG_0518DC *b, u8 *h)
{
  s32 pr = 6;
  s32 reg = 0x4000008;
  s32 i;
  s32 *t;
  s32 w;
  u8 *q;
  s32 o;
  if (M2C_FIELD(h, s32 *, 24)) {
    q = h + M2C_FIELD(h, s32 *, 24);
    Map_LoadLayer(b, (s32)q, 0x6008000, 0, 0, 0, 0, 9);
  } else b->x8 = 0;
  t = (s32 *)(h + 32);
  { s32 z = 0; BG_0518DC *p = b + 3; do { p->x4 = z; p--; } while ((s32)p >= (s32)b); }
  for (i = 0; i < 4; i++, reg += 2) {
    if (t[i]) {
      q = (u8 *)((s32)h + t[i]);
      Map_LoadLayer(&b[i], (s32)q, 0, pr, 0x800, 0, 0, 0);
      IoRegs_Set(reg, M2C_FIELD(q, u16 *, 46) | 8 | pr << 8);
      gUnk_03003766 |= 0x100 << i;
      pr--; M2C_FIELD(((u8 *) &gGameState), u8 *, 0x11D) = 1;
    }
  }
  if (b->x8) {
    M2C_FIELD(((u8 *) &gGameState), s16 *, 8) = b->w;
    M2C_FIELD(((u8 *) &gGameState), s16 *, 10) = b->h;
  } else {
    for (i = 1; i < 4; i++) {
      if (M2C_FIELD(((u8 *) &gGameState), s16 *, 8) < b[i].w || M2C_FIELD(((u8 *) &gGameState), s16 *, 10) < b[i].h) {
        M2C_FIELD(((u8 *) &gGameState), s16 *, 8) = b[i].w;
        M2C_FIELD(((u8 *) &gGameState), s16 *, 10) = b[i].h;
      }
    }
  }
  o = M2C_FIELD(h, s32 *, 16);
  if (o == 0) goto z;
  o += (s32)h;
  return (u8 *)o;
z:
  return 0;
}

void *Map_GetObjects(u8 *arg0)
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
      *py = 255 - ((gGameState.unk_16C >> k) & 255);
      break;

    case 1:
      *px = (gGameState.unk_16C >> k) & 255;
      *py = 255 - ((gGameState.unk_16C >> k) & 255);
      break;

    case 2:
      *px = (gGameState.unk_16C >> k) & 255;
      *py = 0;
      break;

    case 3:
      *px = (gGameState.unk_16C >> k) & 255;
      *py = (gGameState.unk_16C >> k) & 255;
      break;

    case 4:
      *px = 0;
      *py = (gGameState.unk_16C >> k) & 255;
      break;

    case 5:
      *px = 255 - ((gGameState.unk_16C >> k) & 255);
      *py = (gGameState.unk_16C >> k) & 255;
      break;

    case 6:
      *px = 255 - ((gGameState.unk_16C >> k) & 255);
      *py = 0;
      break;

    case 7:
      *px = 255 - ((gGameState.unk_16C >> k) & 255);
      *py = 255 - ((gGameState.unk_16C >> k) & 255);
      break;

  }

}

void BgScroll_Parallax(BG_051B70 *b, s32 z, s16 x, s16 y)
{
  s32 a, c;
  switch (b->b17) {
  case 0: b->x = x & 7; b->y = y & 7; break;
  case 1: b->x = (x >> 1) & 255; b->y = (y >> 1) & 255; break;
  case 2: b->x = (x << 1) & 255; b->y = (y << 1) & 255; break;
  case 3: b->x = (x >> 2) & 255; b->y = (y >> 2) & 255; break;
  case 4: b->x = (x << 2) & 255; b->y = (y << 2) & 255; break;
  case 5: ((void (*)(u32, s32, s32 *, s32 *)) BgScroll_GetAutoOffset)(b->h18, b->h1A, &a, &c); b->x = ((x >> 1) & 255) + a; b->y = ((y >> 1) & 255) + c; break;
  case 6: ((void (*)(u32, s32, s32 *, s32 *)) BgScroll_GetAutoOffset)(b->h18, b->h1A, &a, &c); b->x = ((x << 1) & 255) + a; b->y = ((y << 1) & 255) + c; break;
  case 7: ((void (*)(u32, s32, s32 *, s32 *)) BgScroll_GetAutoOffset)(b->h18, b->h1A, &a, &c); b->x = ((x >> 2) & 255) + a; b->y = ((y >> 2) & 255) + c; break;
  case 8: ((void (*)(u32, s32, s32 *, s32 *)) BgScroll_GetAutoOffset)(b->h18, b->h1A, &a, &c); b->x = ((x << 2) & 255) + a; b->y = ((y << 2) & 255) + c; break;
  case 9: b->x = x & 255; b->y = y & 255; break;
  case 10: ((void (*)(u32, s32, s32 *, s32 *)) BgScroll_GetAutoOffset)(b->h18, b->h1A, &a, &c); b->x = (x & 255) + a; b->y = (y & 255) + c; break;
  }
}

void BgScroll_FixedBlend(u8 *arg0)
{
  M2C_FIELD(arg0, s16 *, 0x20) = 0;
  M2C_FIELD(arg0, s16 *, 0x22) = 0;
  IoRegs_Set(0x04000052, (u16) ((gGameState.unk_195 << 8) | ((s8) gGameState.unk_194)));
  IoRegs_Set(0x04000048, 0x3F00U);
}

void BgScroll_Wave(E51_051D40 *arg0, s32 arg1, s16 arg2, s16 arg3)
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
  s32 mode = arg0->f1A;
  flag = ((*(struct G51_051D40 *) &gGameState).f189 + 1) & 1;
  buf = (s32 *) (gHBlankDmaBuffers + (flag * 0x400));
  (*(struct G51_051D40 *) &gGameState).f18A = arg1;
  start = 0;
  end = 160;
  switch (mode)
  {
    case 0:

    default:
      arg0->f20 = arg2 & 7;
      arg0->f22 = arg3 & 7;
      return;

    case 1:
      for (i = start; i < end; i++)
    {
      x = ((arg2 >> 1) + (gSineTable[((i + ((*(struct G51_051D40 *) &gGameState).f16C >> 2)) * 4) & 0xFF] >> 11)) & 0x1FF;
      y = arg3 >> 1;
      y &= 0xFF;
      buf[i - start] = x | (y << 16);
    }

      break;

    case 2:
      for (i = start; i < end; i++)
    {
      x = ((arg2 >> 1) + (gSineTable[((i + ((*(struct G51_051D40 *) &gGameState).f16C >> 2)) * 4) & 0xFF] >> 11)) & 0x1FF;
      y = ((arg3 >> 1) + (gSineTable[((i + ((*(struct G51_051D40 *) &gGameState).f16C >> 2)) & 0xFF) + 0x40] >> 8)) & 0xFF;
      buf[i - start] = x | (y << 16);
    }

      break;

    case 3:
      BgScroll_GetAutoOffset(arg0->f18, arg0->f17, &px, &py);
      for (i = start; i < end; i++)
    {
      x = (((arg2 >> 1) + (gSineTable[((i + ((*(struct G51_051D40 *) &gGameState).f16C >> 2)) * 4) & 0xFF] >> 11)) + px) & 0x1FF;
      y = ((arg3 >> 1) + py) & 0xFF;
      x += px;
      y += py;
      buf[i - start] = x | (y << 16);
    }

      break;

    case 4:
      BgScroll_GetAutoOffset(arg0->f18, arg0->f17, &px, &py);
      for (i = start; i < end; i++)
    {
      x = ((arg2 >> 1) + (gSineTable[((i + ((*(struct G51_051D40 *) &gGameState).f16C >> 2)) * 4) & 0xFF] >> 11)) & 0x1FF;
      y = ((arg3 >> 1) + (gSineTable[((i + ((*(struct G51_051D40 *) &gGameState).f16C >> 2)) & 0xFF) + 0x40] >> 8)) & 0xFF;
      x += px;
      y += py;
      buf[i - start] = x | (y << 16);
    }

      break;

    case 5:
      arg2 = 80;
      arg3 = 96;
      for (i = start; i < end; i++)
    {
      new_var = arg2;
      x = ((new_var >> 1) + (gSineTable[((i + ((*(struct G51_051D40 *) &gGameState).f16C >> 2)) * 4) & 0xFF] >> 11)) & 0x1FF;
      y = arg3 >> 1;
      y &= 0xFF;
      buf[i - start] = x | (y << 16);
    }

      break;

    case 6:
      cx = 80;
      cy = 96;
      for (i = start; i < end; i++)
    {
      x = ((cx >> 1) + (gSineTable[((i + ((*(struct G51_051D40 *) &gGameState).f16C >> 2)) * 4) & 0xFF] >> 11)) & 0x1FF;
      y = ((cy >> 1) + (gSineTable[((i + ((*(struct G51_051D40 *) &gGameState).f16C >> 2)) & 0xFF) + 0x40] >> 8)) & 0xFF;
      buf[i - start] = x | (y << 16);
    }

      break;

  }

  HBlankDma_SetBuffer((s32) buf, (arg1 * 4) + 0x04000010, 0xA6400001, flag);
}

void BgScroll_ParallaxInverted(BG_05206C *b, s32 z, s16 x, s16 y)
{
  s32 a, c;
  s32 m = b->b17;
  if (m != 0) m = 1;
  switch (m) {
  case 0: b->x = x & 7; b->y = y & 7; break;
  case 1: b->x = 255 - ((x >> 1) & 255); b->y = 255 - ((y >> 1) & 255); break;
  case 2: b->x = 255 - ((x << 1) & 255); b->y = 255 - ((y << 1) & 255); break;
  case 3: b->x = 255 - ((x >> 2) & 255); b->y = 255 - ((y >> 2) & 255); break;
  case 4: b->x = 255 - ((x << 2) & 255); b->y = 255 - ((y << 2) & 255); break;
  case 5: ((void (*)(u32, s32, s32 *, s32 *)) BgScroll_GetAutoOffset)(b->h18, b->h1A, &a, &c); b->x = a + 255 - ((x >> 1) & 255); b->y = c + 255 - ((y >> 1) & 255); break;
  case 6: ((void (*)(u32, s32, s32 *, s32 *)) BgScroll_GetAutoOffset)(b->h18, b->h1A, &a, &c); b->x = a + 255 - ((x << 1) & 255); b->y = c + 255 - ((y << 1) & 255); break;
  case 7: ((void (*)(u32, s32, s32 *, s32 *)) BgScroll_GetAutoOffset)(b->h18, b->h1A, &a, &c); b->x = a + 255 - ((x >> 2) & 255); b->y = c + 255 - ((y >> 2) & 255); break;
  case 8: ((void (*)(u32, s32, s32 *, s32 *)) BgScroll_GetAutoOffset)(b->h18, b->h1A, &a, &c); b->x = a + 255 - ((x << 2) & 255); b->y = c + 255 - ((y << 2) & 255); break;
  }
}

extern s8 gGameState_0521DC[] __asm__("gGameState");
void BgScroll_Wave_0521DC(s32 arg0, s32 arg1, s16 arg2, s16 arg3) __asm__("BgScroll_Wave");

void BgScroll_WaveBlend(s32 arg0, s32 arg1, s16 arg2, s16 arg3)
{
  IoRegs_Set(0x04000052, (gGameState_0521DC[0x195] << 8) | gGameState_0521DC[0x194]);
  IoRegs_Set(0x04000048, 0x3F00);
  BgScroll_Wave_0521DC(arg0, arg1, arg2, arg3);
}

typedef struct { void *p0; u8 *p4, *p8; s32 xC; s16 w, h; u8 b14; s8 b15, b16, b17; s16 h18, h1A; s32 x1C; u16 x, y; } BG_052250;
struct G5_052250 { u8 p0[0xE4]; u16 fE4, fE6; u8 pE8[0x34]; u8 f11C, f11D; u8 p11E[0xE]; s16 f12C, f12E; u8 p130[0x5C]; s32 f18C; };
extern struct G5_052250 gGameState_052250 __asm__("gGameState");
extern void (*const gBgScrollFuncs_052250[])(BG_052250 *b, s32 i, s16 x, s16 y) __asm__("gBgScrollFuncs");

s32 Map_UpdateScroll(void *arg0, s16 x, s16 y)
{
  BG_052250 * b = arg0;
  u8 *dst;
  s32 cx;
  s32 cy;
  u32 i;
  u32 j;
  gGameState_052250.f18C++;
  cx = gGameState_052250.fE4;
  cy = gGameState_052250.fE6;
  x = (s16) x;
  y = (s16) y;
  x = (u16) (x + gGameState_052250.f12C);
  y = (u16) (y + gGameState_052250.f12E);
  if (gGameState_052250.f11D == 0)
  {
    return (((s16) x) << 16) | ((s16) y);
  }
  for (j = 0; j < 4; j++)
  {
    gLayerTilemapDma[j] = 0;
  }

  dst = gUnk_0202D040;
  for (i = 0; i < 4; i++, b++)
  {
    if (b->p4 != 0)
    {
      gBgScrollFuncs_052250[b->b16](b, i, x, y);
      if (b->b15)
      {
        s16 tx;
        s16 ty;
        s32 a;
        s32 c;
        s32 w;
        u8 *src;
        if (((s16) x) < 0)
        {
          tx = 0;
        }
        else
        {
          if (((s16) x) > (b->w - cx))
          {
            tx = b->w - cx;
          }
          else
          {
            tx = x;
          }
        }
        if (((s16) y) < 0)
        {
          ty = 0;
        }
        else
        {
          if (((s16) y) > (b->h - cy))
          {
            ty = b->h - cy;
          }
          else
          {
            ty = y;
          }
        }
        a = tx;
        c = ty;
        gLayerTilemapDma[i] = dst;
        w = b->xC;
        src = b->p4;
        src += ((a >> 3) + ((c >> 3) * w)) * 2;
        for (j = 0; j < 24; j++)
        {
          volatile u32 *d = (volatile u32 *) 0x40000D4;
          d[0] = (u32) src;
          d[1] = (u32) dst;
          d[2] = 0x80000020;
          d[2];
          src += w * 2;
          dst += 64;
        }

      }
    }
  }

  gGameState_052250.f11C = 1;
  return (x << 16) | ((s16) y);
}
