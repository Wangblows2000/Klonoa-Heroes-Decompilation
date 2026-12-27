#include "global.h"

void sub_0804EA00(s32 arg0, s32 arg1, s32 arg2)
{
}

void sub_0804EA04(s32 arg0, s32 arg1, s32 arg2)
{
}

void sub_0804EA08(s32 arg0, s32 arg1, s32 arg2)
{
}

void sub_0804EA0C(s32 arg0, s32 arg1, s32 arg2)
{
}

void sub_0804EA10(s32 arg0, s32 arg1, s32 arg2)
{
}

void sub_0804EA14(void)
{
}

void sub_0804EA18(void)
{
}

void Sound_RequestMode1(void)
{
  ((struct GameState *) (&gGameState))->unk_121 = 1;
}

void Sound_RequestMode2(void)
{
  ((struct GameState *) (&gGameState))->unk_121 = 2;
}

s32 Menu_CheckClearResult(void)
{
  if (((s8) ((u8) ((struct GameState *) (&gGameState))->unk_03)) == 6)
  {
    return 0;
  }
  return -1;
}

s8 Game_GetStageResult(void)
{
  return (s8) ((struct GameState *) (&gGameState))->unk_120;
}

void HBlankDma_SetBuffer(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  s32 temp_r5;
  ((struct GameState *) (&gGameState))->unk_188 = 1;
  temp_r5 = arg3 * 4;
  M2C_FIELD(temp_r5 + ((u8 *) ((struct GameState *) (&gGameState))->unk_170), s32 *, 0) = arg0;
  M2C_FIELD(temp_r5 + ((u8 *) ((struct GameState *) (&gGameState))->unk_178), s32 *, 0) = arg1;
  M2C_FIELD(temp_r5 + ((u8 *) ((struct GameState *) (&gGameState))->unk_180), s32 *, 0) = arg2;
  ((struct GameState *) (&gGameState))->unk_189 = arg3;
}

void HBlankDma_Disable(void)
{
  ((struct GameState *) (&gGameState))->unk_188 = 0;
}

s32 Map_ExchangeLayerTilemap(s32 arg0, s32 arg1)
{
  s32 v2;
  s32 v1;
  struct GameState *v0;
  u8 *temp_r2;
  u32 temp_r0;
  v0 = (struct GameState *) (&gGameState);
  v1 = arg0;
  v2 = 0x10;
  temp_r2 = v1 * 0x24 + ((u32) (((u8 *) v0) + v2));
  temp_r0 = M2C_FIELD(temp_r2, s32 *, 0);
  M2C_FIELD(temp_r2, s32 *, 0) = arg1;
  return temp_r0;
}

struct G4EA_04EAE8 { u8 p[0xD0]; volatile s8 fD0, fD1, fD2; u8 pD3[0x34]; s8 f107; u8 p108[0x17]; u8 f11F; };

void Sound_PlayStageBgm(void)
{
  s32 k;
  if ((*((struct G4EA_04EAE8 *) ((struct GameState *) (&gGameState)))).f11F == 0)
  {
    return;
  }
  k = ((u8) (*((struct G4EA_04EAE8 *) ((struct GameState *) (&gGameState)))).fD0) << 16 | ((u8) (*((struct G4EA_04EAE8 *) ((struct GameState *) (&gGameState)))).fD1) << 8 | ((u8) (*((struct G4EA_04EAE8 *) ((struct GameState *) (&gGameState)))).fD2);
  switch ((*((struct G4EA_04EAE8 *) ((struct GameState *) (&gGameState)))).fD0)
  {
    case 1:

    case 9:

    case 11:

    default:
      if (k == 0x10304)
    {
      m4aSongNumStart(0x194);
    }
    else
    {
      if (k == 0x10405)
      {
        m4aSongNumStart(0x199);
      }
      else
      {
        if (k == 0x10605)
        {
          m4aSongNumStart(10);
        }
        else
        {
          if ((k & 0xFFFF00) == 0x10600)
          {
            if ((*((struct G4EA_04EAE8 *) ((struct GameState *) (&gGameState)))).f107 == 0)
            {
              m4aSongNumStart(0x199);
            }
          }
          else
          {
            m4aSongNumStart(1);
          }
        }
      }
    }
      break;

    case 2:

    case 12:
      if (k == 0x20406)
    {
      m4aSongNumStart(10);
    }
    else
    {
      m4aSongNumStart(2);
    }
      break;

    case 3:

    case 13:
      if (k == 0x30507)
    {
      m4aSongNumStart(10);
    }
    else
    {
      if (k == 0x30404)
      {
        if (Sound_CheckSongPlaying(3) < 0)
        {
          m4aSongNumStart(3);
        }
      }
      else
      {
        m4aSongNumStart(3);
      }
    }
      break;

    case 4:

    case 14:
      if (k == 0x40407)
    {
      m4aSongNumStart(13);
    }
    else
    {
      m4aSongNumStart(4);
    }
      break;

    case 5:

    case 15:
      if (k == 0x50407)
    {
      m4aSongNumStart(13);
    }
    else
    {
      if (k == 0x50406)
      {
        if ((*((struct G4EA_04EAE8 *) ((struct GameState *) (&gGameState)))).f107 == 0)
        {
          if (Sound_CheckSongPlaying(400) < 0)
          {
            m4aSongNumStart(400);
          }
        }
      }
      else
      {
        if ((*((struct G4EA_04EAE8 *) ((struct GameState *) (&gGameState)))).f11F != 0xFF || (*((struct G4EA_04EAE8 *) ((struct GameState *) (&gGameState)))).f107 == 1)
        {
          m4aSongNumStart(5);
        }
      }
    }
      break;

    case 6:

    case 16:
      if (k == 0x60308)
    {
      m4aSongNumStart(13);
    }
    else
    {
      if ((k & 0xFFFF00) == 0x60200)
      {
        m4aSongNumStart(8);
      }
      else
      {
        m4aSongNumStart(6);
      }
    }
      break;

    case 7:

    case 17:
      if (k == 0x7030A)
    {
      m4aSongNumStart(13);
    }
    else
    {
      if ((*((struct G4EA_04EAE8 *) ((struct GameState *) (&gGameState)))).f11F != 0xFF || (*((struct G4EA_04EAE8 *) ((struct GameState *) (&gGameState)))).f107 == 1)
      {
        m4aSongNumStart(7);
      }
    }
      break;

    case 8:
      m4aSongNumStart(11);
      break;

    case 10:
      switch ((s8) (*((struct G4EA_04EAE8 *) ((struct GameState *) (&gGameState)))).fD1)
    {
      case 1:

      case 2:

      case 3:

      default:
        m4aSongNumStart(10);
        break;

      case 4:

      case 5:

      case 6:

      case 7:
        m4aSongNumStart(13);
        break;

      case 8:
        m4aSongNumStart(11);
        break;

    }

      break;

  }

  if ((*((struct G4EA_04EAE8 *) ((struct GameState *) (&gGameState)))).f11F == 0xFF)
  {
    (*((struct G4EA_04EAE8 *) ((struct GameState *) (&gGameState)))).f11F = 0;
  }
}

void Sound_FadeOutPlayers(u32 a, s32 b)
{
  s32 i;
  ((struct GameState *) (&gGameState))->unk_108 = a;
  for (i = 0; i < 32; i++)
  {
    if (a & 1)
    {
      m4aMPlayFadeOutTemporarily(gSoundPlayers[i], b);
    }
    else
    {
      if (a == 0)
      {
        break;
      }
    }
    a >>= 1;
  }

}

void Sound_FadeInPlayers(u32 a, s32 b)
{
  s32 i;
  ((struct GameState *) (&gGameState))->unk_108 = 0;
  for (i = 0; i < 32; i++)
  {
    if (a & 1)
    {
      m4aMPlayFadeIn(gSoundPlayers[i], b);
    }
    else
    {
      if (a == 0)
      {
        break;
      }
    }
    a >>= 1;
  }

}

void Sound_StopPlayers(s32 arg0)
{
  s32 var_r5;
  s32 var_r4;
  s32 v0;
  var_r5 = 0x3D4;
  var_r4 = 0;
  do
  {
    v0 = 1 << var_r4;
    if (v0 & arg0)
    {
      m4aSongNumStart((u16) var_r5);
    }
    var_r5 += 1;
    var_r4 += 1;
  }
  while (0x1F >= var_r4);
}

struct A_04EE44 { s32 a; u16 b, c; };
struct B_04EE44 { s32 *p; s32 b, c; };
extern struct A_04EE44 gSongTable_04EE44[] __asm__("gSongTable");
extern struct B_04EE44 gMPlayTable_04EE44[] __asm__("gMPlayTable");

s32 Sound_CheckSongPlaying(u16 a)
{
  struct A_04EE44 *t = gSongTable_04EE44;
  struct SoundInfo *p = (struct SoundInfo *) (&t[a]);
  s32 n = p->unk_04;
  if (p->unk_00 == *gMPlayTable_04EE44[n].p)
  {
    return 0;
  }
  return -1;
}

s32 Money_Add(s32 arg0)
{
  s32 temp_r1;
  s32 var_r3;
  var_r3 = arg0;
  temp_r1 = ((struct GameState *) (&gGameState))->unk_160 + var_r3;
  if (temp_r1 > 0x98967F)
  {
    var_r3 = 0x98967F - ((struct GameState *) (&gGameState))->unk_160;
    ((struct GameState *) (&gGameState))->unk_160 = 0x98967F;
  }
  else
  {
    if (temp_r1 < 0)
    {
      var_r3 = 0 - var_r3;
    }
    else
    {
      ((struct GameState *) (&gGameState))->unk_160 = temp_r1;
    }
  }
  return var_r3;
}

s32 Money_Get(void)
{
  return ((struct GameState *) (&gGameState))->unk_160;
}

void Game_RequestMapChange(s32 a, s32 b)
{
  if (b == 1)
  {
    ((struct GameState *) (&gGameState))->unk_D0 = M2C_FIELD((struct GameState *) (&gGameState), u8 *, 0xCC);
    ((struct GameState *) (&gGameState))->unk_D1 = M2C_FIELD((struct GameState *) (&gGameState), u8 *, 0xCD);
    ((struct GameState *) (&gGameState))->unk_D2 = 0;
    ((struct GameState *) (&gGameState))->unk_D3 = 0;
    ((struct GameState *) (&gGameState))->unk_D4 = b;
    ((struct GameState *) (&gGameState))->unk_D5 = 2;
  }
  else
  {
    ((struct GameState *) (&gGameState))->unk_D0 = M2C_FIELD((struct GameState *) (&gGameState), u8 *, 0xCC);
    ((struct GameState *) (&gGameState))->unk_D1 = M2C_FIELD((struct GameState *) (&gGameState), u8 *, 0xCD);
    ((struct GameState *) (&gGameState))->unk_D2 = ((u8) ((struct GameState *) (&gGameState))->unk_CE) + 1;
    ((struct GameState *) (&gGameState))->unk_D3 = a;
    ((struct GameState *) (&gGameState))->unk_D4 = 1;
    ((struct GameState *) (&gGameState))->unk_D5 = b;
  }
}

extern u8 gGameState_04EF40[] __asm__("gGameState");

s32 Game_EnterStage(s32 a, s32 b, s32 c) { s32 v; if (MapPack_FindMap(a, b, 1, &v)) { gGameState_04EF40[0xD0] = a; gGameState_04EF40[0xD1] = b; gGameState_04EF40[0xD2] = 1; gGameState_04EF40[0xD3] = 1; Characters_ResetStageGains(); gGameState_04EF40[0] = 2; gGameState_04EF40[1] = 0; Sound_StopPlayers(0x2A4); return 0; } return -1; }

extern u8 gGameState_04EF94[] __asm__("gGameState");

s32 Game_EnterMap(s32 a, s32 b, s32 c, s32 d, s32 e) { s32 v; if (MapPack_FindMap(a, b, 1, &v) != 0) { gGameState_04EF94[0xD0] = a; gGameState_04EF94[0xD1] = b; gGameState_04EF94[0xD2] = c; gGameState_04EF94[0xD3] = d; Characters_ResetStageGains(); if (a == 10) gGameState_04EF94[0xD6] = 1; gGameState_04EF94[3] = 1; gGameState_04EF94[0] = 2; gGameState_04EF94[1] = 0; return 0; } return -1; }

s32 Game_GetCurrentStage(void)
{
  return (gGameState.unk_CC << 8) | gGameState.unk_CD;
}

void Game_GotoMode13(void)
{
  ((struct GameState *) (&gGameState))->unk_00 = 0xD;
  ((struct GameState *) (&gGameState))->unk_01 = 0;
  m4aMPlayAllStop();
  Sound_StopPlayers(0x2A4);
  ((struct GameState *) (&gGameState))->unk_CC = 0;
  ((struct GameState *) (&gGameState))->unk_D6 = 1;
}

void Game_ReturnToWorldMap(void)
{
  if (((s8) ((u8) ((struct GameState *) (&gGameState))->unk_CC)) == 0xA)
  {
    Game_GotoMode13();
    return;
  }
  ((struct GameState *) (&gGameState))->unk_00 = 1;
  ((struct GameState *) (&gGameState))->unk_01 = 0;
  Sound_StopPlayers(0x2A4);
}

void Game_OpenMenu(void)
{
  ((struct GameState *) (&gGameState))->unk_00 = 8;
  ((struct GameState *) (&gGameState))->unk_01 = 0;
  ((struct GameState *) (&gGameState))->unk_03 = 2;
  Sound_StopPlayers(0x2A4);
}

void Game_OpenSaveMenu(void)
{
  ((struct GameState *) (&gGameState))->unk_00 = 8;
  ((struct GameState *) (&gGameState))->unk_01 = 0;
  ((struct GameState *) (&gGameState))->unk_03 = 4;
  m4aMPlayAllStop();
}

struct S_04F0AC { u8 f[8]; volatile u16 a, b; };
extern u8 gInput_04F0AC[] __asm__("gInput");
extern u8 gGameState_04F0AC[] __asm__("gGameState");

void Game_CheckBootKeyCombo(void) { u16 a, b; Keys_Update(); a = (*(struct S_04F0AC *) &gInput_04F0AC).a; b = (*(struct S_04F0AC *) &gInput_04F0AC).b; if ((a & 0x313) == 0x313) { gGameState_04F0AC[0] = 8; gGameState_04F0AC[1] = 0; gGameState_04F0AC[3] = 5; m4aMPlayAllStop(); } }

void Game_OpenMenuSubmode7(void)
{
  gGameState.unk_00 = 8;
  gGameState.unk_01 = 0;
  gGameState.unk_03 = 7;
  m4aMPlayAllStop();
}

s32 Game_CheckMenuSubmode6(void)
{
  if (6 == ((struct GameState *) (&gGameState))->unk_03)
  {
    return 0;
  }
  else
  {
    return -1;
  }
}

s32 Game_CheckInMenu(void)
{
  s32 m = ((struct GameState *) (&gGameState))->unk_00;
  if (m == 4 || m == 8)
  {
    switch (((struct GameState *) (&gGameState))->unk_03)
    {
      case 0:

      case 1:

      case 2:

      case 4:

      case 5:

      case 7:
        return 0;

      case 3:

      case 6:
        break;

    }

  }
  return -1;
}

extern u8 gGameState_04F178[] __asm__("gGameState");

extern u8 gShopId_04F178[] __asm__("gShopId");
void Game_OpenShop(u8 *a)
{
  s32 x, y;
  gShopId_04F178[0] = a[0];
  gShopId_04F178[1] = a[1];
  gShopId_04F178[2] = a[2];
  x = gShopId_04F178[1] - 48;
  y = gShopId_04F178[2] - 48;
  gShopId_04F178[3] = 48;
  switch (gShopId_04F178[0]) {
  case 87:
    if (x == 5 && y == 1) {
      if (Progress_IsPostGame() == 1 || ((s32 (*)(s32 a)) Party_GetMemberRank)(0) > 1) gShopId_04F178[3] = 49;
    } else if (x == 7 && y == 2) {
      if (Progress_IsPostGame() == 1 || ((s32 (*)(s32 a)) Party_GetMemberRank)(0) > 3) gShopId_04F178[3] = 49;
    }
    break;
  case 65:
    if (x == 7 && y == 2) {
      if (Progress_IsPostGame() == 1 || ((s32 (*)(s32 a)) Party_GetMemberRank)(0) > 3) gShopId_04F178[3] = 49;
    }
    break;
  }
  gGameState_04F178[3] = 3;
  gGameState_04F178[0] = 8;
  gGameState_04F178[1] = 0;
  m4aMPlayAllStop();
}

extern u8 gGameState_04F228[] __asm__("gGameState");

void Game_LeaveMenu(void)
{
  switch ((s8) ((u8) ((struct GameState *) gGameState_04F228)->unk_03))
  {
    case 0:

    default:
      ScreenTransition_Start(2, 0, 2);
      break;

    case 1:
      ScreenTransition_Start(1, 0, 2);
      Characters_ResetStageGains();
      break;

    case 2:

    case 4:
      ScreenTransition_Start(4, 0, 2);
      break;

    case 3:
      ScreenTransition_Start(4, 1, 2);
      break;

    case 5:

    case 6:

    case 7:
      ScreenTransition_Start(5, 0, 2);
      break;

  }

}

void Game_StartEventCutscene(s32 arg0, s32 arg1, s32 arg2)
{
  ((struct GameState *) (&gGameState))->unk_00 = 0x10;
  ((struct GameState *) (&gGameState))->unk_01 = 0;
  Sound_StopPlayers(0x2A4);
  ((struct GameState *) (&gGameState))->unk_D7 = arg0;
  ((struct GameState *) (&gGameState))->unk_03 = arg1;
  ((struct GameState *) (&gGameState))->unk_D6 = 1;
}

void Game_StartMode18(struct GameInfo *arg0)
{
  ((struct GameState *) (&gGameState))->unk_1A0 = arg0->unk_00;
  ((struct GameState *) (&gGameState))->unk_1A1 = arg0->unk_01;
  ((struct GameState *) (&gGameState))->unk_1A2 = arg0->unk_02;
  ((struct GameState *) (&gGameState))->unk_1A3 = arg0->unk_03;
  ((struct GameState *) (&gGameState))->unk_107 = 0;
  ((struct GameState *) (&gGameState))->unk_D6 = 1;
  ((struct GameState *) (&gGameState))->unk_00 = 0x12;
  ((struct GameState *) (&gGameState))->unk_01 = 0;
  Sound_StopPlayers(0x2A4);
}

void Game_StartCutscene(s32 arg0, s32 arg1, s32 arg2)
{
  ((struct GameState *) (&gGameState))->unk_D6 = arg2;
  ((struct GameState *) (&gGameState))->unk_D7 = arg1;
  ((struct GameState *) (&gGameState))->unk_00 = arg0;
  ((struct GameState *) (&gGameState))->unk_01 = 0;
  Sound_StopPlayers(0x800007FF);
}

void Game_EndCutscene(void)
{
  if (((struct GameState *) (&gGameState))->unk_00 == 0x10)
  {
    ScreenTransition_Start(6, 1, 2);
    return;
  }
  ((struct GameState *) (&gGameState))->unk_00 = (u8) ((struct GameState *) (&gGameState))->unk_D6;
  ((struct GameState *) (&gGameState))->unk_01 = 0;
  Sound_StopPlayers(0x2A4);
}

struct G4F3_04F394 { u8 f0, f1; u8 p[0xCE]; u8 fD0, fD1; u8 pD2[4]; u8 fD6; u8 pD7[0x30]; u8 f107; };

s32 Game_RunMapCommand(u8 *arg0)
{
  u8 b[8];
  s32 a;
  s32 n;
  s32 m;
  b[0] = arg0[0];
  b[1] = arg0[1];
  b[2] = arg0[2];
  b[3] = arg0[3];
  b[4] = 0;
  switch (b[0])
  {
    case 'A':

    case 'W':
      Game_OpenShop(b);
      break;

    case 'T':
      a = b[1] - '0';
      Game_StartEventCutscene(a, b[2] - '0', 0);
      break;

    case 'H':
      Game_StartMode18(b);
      break;

    case 'V':
      a = b[1] - '0';
      m = b[2] - '0';
      return Game_EnterStage(a, m, 0);

    case 'Z':
      (*((struct G4F3_04F394 *) (&gGameState))).fD6 = 1;
      (*((struct G4F3_04F394 *) (&gGameState))).f0 = 11;
      (*((struct G4F3_04F394 *) (&gGameState))).f1 = 0;
      break;

    case 'B':
      (*((struct G4F3_04F394 *) (&gGameState))).fD6 = 1;
      (*((struct G4F3_04F394 *) (&gGameState))).f0 = 12;
      (*((struct G4F3_04F394 *) (&gGameState))).f1 = 0;
      break;

    case 'C':
      Game_OpenMenu();
      break;

    case 'S':
      Game_OpenSaveMenu();
      break;

    case 'M':
      if (b[1] == '2')
    {
      Game_GotoMode13();
    }
    else
    {
      (*((struct G4F3_04F394 *) (&gGameState))).fD6 = 1;
      (*((struct G4F3_04F394 *) (&gGameState))).f0 = 14;
      (*((struct G4F3_04F394 *) (&gGameState))).f1 = 0;
    }
      break;

    case 'P':
      a = b[1] - '0';
      (*((struct G4F3_04F394 *) (&gGameState))).fD0 = a;
      (*((struct G4F3_04F394 *) (&gGameState))).fD1 = 0;
      n = b[2] - '0';
      if (StoryScript_Get((s8) (*((struct G4F3_04F394 *) (&gGameState))).fD0, (s8) (*((struct G4F3_04F394 *) (&gGameState))).fD1, n) == 0)
    {
      return -1;
    }
      if (CutsceneFlags_CheckSeen((s8) (*((struct G4F3_04F394 *) (&gGameState))).fD0, (s8) (*((struct G4F3_04F394 *) (&gGameState))).fD1, n) > 0)
    {
      return -1;
    }
      Game_StartCutscene(10, n, 1);
      if ((a == 1) && (n == 1))
    {
      Progress_OnCutscene1_1();
    }
    else
    {
      if ((a == 3) && (n == 0))
      {
        Progress_OnCutscene3_0();
      }
      else
      {
        if ((a == 3) && (n == 1))
        {
          Progress_OnCutscene3_1();
        }
        else
        {
          if ((a == 5) && (n == 0))
          {
            Progress_OnCutscene5_0();
          }
          else
          {
            if ((a == 7) && (n == 1))
            {
              Progress_OnCutscene7_1();
            }
          }
        }
      }
    }
      break;

    case 'R':
      a = b[1] - '0';
      m = b[2] - '0';
      n = b[3] - '0';
      (*((struct G4F3_04F394 *) (&gGameState))).fD0 = a;
      (*((struct G4F3_04F394 *) (&gGameState))).fD1 = m;
      if (CutsceneFlags_CheckSeen((s8) (*((struct G4F3_04F394 *) (&gGameState))).fD0, (s8) (*((struct G4F3_04F394 *) (&gGameState))).fD1, n) < 0)
    {
      return -1;
    }
      (*((struct G4F3_04F394 *) (&gGameState))).f107 = 2;
      Game_StartCutscene(10, n, 22);
      break;

    default:
      return -1;

  }

  return 0;
}

void Game_FinishCutscene(void)
{
  Game_EndCutscene();
}

void Game_GotoMode19(void)
{
  Game_InitMode();
  ((struct GameState *) (&gGameState))->unk_00 = 0x13;
  ((struct GameState *) (&gGameState))->unk_01 = 0;
  Sound_StopPlayers(0x2A4);
}

void Game_SoftReset(void)
{
  ((struct GameState *) (&gGameState))->unk_00 = 0x15;
  ((struct GameState *) (&gGameState))->unk_01 = 0;
  Sound_StopPlayers(0x800007FF);
}

void Game_GotoMode11(void)
{
  ((struct GameState *) (&gGameState))->unk_00 = 0xB;
  ((struct GameState *) (&gGameState))->unk_01 = 0;
}

void Game_StartEnding(void)
{
  ((struct GameState *) (&gGameState))->unk_121 = 1;
  ((struct GameState *) (&gGameState))->unk_D0 = 8;
  ((struct GameState *) (&gGameState))->unk_D1 = 0;
  Game_StartCutscene(0xA, 1, 8);
  ((struct GameState *) (&gGameState))->unk_03 = 6;
  Progress_SetEnding();
  m4aMPlayAllStop();
}
