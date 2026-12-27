#include "global.h"

extern s16 gGlobalVars_0533A0[] __asm__("gGlobalVars");

s16 GlobalVars_GetHigh(s32 arg0)
{
  arg0 += 200;
  return gGlobalVars_0533A0[arg0];
}

void Party_SetMemberRank(s32 arg0, s32 arg1)
{
  s32 var_r1;
  var_r1 = arg1;
  if (var_r1 > 5)
  {
    var_r1 = 0;
  }
  M2C_FIELD(arg0 + ((u8 *) (&gPartyMemberRanks)), s8 *, 0) = var_r1;
}

s8 Party_GetMemberRank(s32 arg0)
{
  return (s8) M2C_FIELD(arg0 + ((u8 *) (&gPartyMemberRanks)), u8 *, 0);
}

s32 Party_IsMemberAvailable(s32 arg0)
{
  if (gPartyMembers >> arg0 & 1)
  {
    return 1;
  }
  return 0;
}

s32 Party_AddMember(s32 a)
{
  gPartyMembers |= 1 << a;
}

s32 Party_RemoveMember(s32 a)
{
  gPartyMembers &= ~(1 << a);
}

s32 Party_HasSkill(s32 arg0, s32 arg1)
{
  s32 v0;
  v0 = gPartySkills & arg1 << 2 * arg0;
  if (v0)
  {
    return 1;
  }
  return 0;
}

s32 Party_AddSkill(s32 a, s32 b)
{
  gPartySkills |= b << a * 2;
}

s32 Party_RemoveSkill(s32 a, s32 b)
{
  gPartySkills &= ~(b << a * 2);
}

s32 Progress_SetFlag80(void)
{
  gPartySkills |= 0x80;
}

s32 Progress_ClearFlag80(void)
{
  gPartySkills &= 0x7F;
}

s32 Progress_IsFlag80Set(void)
{
  if (0x80 & gPartySkills)
  {
    return 1;
  }
  else
  {
    return 0;
  }
}

void CutsceneFlags_Clear(void)
{
  struct MapFlags *b = gSeenEventFlags;
  u8 z = 0;
  u8 *p = ((u8 *) b) + 63;
  do
  {
    *p = z;
    p--;
  }
  while (((s32) p) >= ((s32) b));
}

s32 CutsceneFlags_SetSeen(s32 a, s32 b, s32 c)
{
  s32 i;
  if (a < 10)
  {
    i = (a - 1) * 8 + b;
  }
  else
  {
    i = (a - 11) * 8 + 7;
  }
  gSeenEventFlags[i] |= 1 << c;
}

s32 CutsceneFlags_CheckSeen(s32 a, s32 b, s32 c)
{
  s32 i;
  if (((s32 (*)(void)) StoryScript_Get)() == 0)
  {
    return -2;
  }
  if (a < 10)
  {
    i = (a - 1) * 8 + b;
  }
  else
  {
    i = (a - 11) * 8 + 7;
  }
  if (gSeenEventFlags[i] >> c & 1)
  {
    return (a & 15) << 24 | (b & 0xFF) << 16 | c & 0xFF;
  }
  return -1;
}

void EventFlags_Clear(void)
{
  struct MapFlags *b = gEventFlags;
  u32 z = 0;
  u32 *p = ((u32 *) b) + 31;
  do
  {
    *p = z;
    p--;
  }
  while (((s32) p) >= ((s32) b));
}

u32 EventFlags_Check(u32 arg0)
{
  s32 v0;
  if (arg0 > 0x1EU)
  {
    return -1U;
  }
  v0 = arg0 >> 5;
  if ((M2C_FIELD(v0 * 4U + ((u8 *) ((struct MapFlags *) gEventFlags)), u32 *, 0) & 1 << arg0 - (v0 << 5)) != 0)
  {
    return arg0;
  }
  return -1U;
}

s32 EventFlags_Set(s32 a)
{
  u32 v;
  if (a > 30)
  {
    return -1;
  }
  if (((s32 (*)(s32 a)) EventFlags_Check)(a) > 0)
  {
    return -1;
  }
  {
    u32 *p = &gEventFlags[a / 32];
    *p |= 1 << a % 32;
  }
  v = Progress_Get();
  switch (a)
  {
    case 0:
      if (v == 0x1030000)
    {
      gProgressStep++;
    }
      break;

    case 1:
      if (v == 0x1060000)
    {
      gProgressStep++;
    }
      break;

    case 4:
      if (v == 0x2030000)
    {
      gProgressStep = 1;
      Inventory_AddById(gUnk_0806A7BC);
    }
      break;

    case 6:
      if (v == 0x3050000)
    {
      gProgressStep++;
    }
      break;

    case 7:
      if (v == 0x4030000)
    {
      gProgressStep++;
    }
      break;

    case 9:
      if (v == 0x6010000)
    {
      gProgressStep++;
    }
      break;

    case 10:
      if (v == 0x6030000)
    {
      gProgressStep++;
    }
      break;

    case 11:
      if (v == 0x7010000)
    {
      gProgressStep++;
    }
      break;

    case 12:
      if (v == 0x7030000)
    {
      gProgressStep++;
    }
      break;

    case 28:
      Inventory_AddById(gUnk_0806A7C4);
      break;

  }

  return a;
}

void MapFlags_Init(void)
{
  u8 *var_r5;
  s32 var_r4;
  u32 var_r1;
  var_r5 = &gMapFlags;
  var_r1 = 0;
  var_r4 = 0;
  loop_1:
  var_r1 = MapPack_GetMapRecord(var_r5, var_r1);

  if (((s32) var_r1) >= 0)
  {
    var_r5 += 8;
    var_r4 += 1;
    if (var_r4 <= 0xFA)
    {
      goto loop_1;
    }
  }
  gMapFlagCount = var_r4;
}

s32 MapFlags_Sync(s32 a)
{
  struct MapFlagsInfo3 *r = &gMapFlags;
  struct GameState *new_var;
  u8 *c = ((u8 *) r) - -(254 * 8);
  u8 *p = ((u8 *) r) + 253 * 8;
  struct MapFlagsInfo3 *q;
  s32 i;
  s32 j;
  for (i = 0; i < gMapFlagCount; i++, r = ((u8 *) r) + 8)
  {
    new_var = (u8 *) ((struct GameState *) (&gGameState));
    if (r->unk_00 == ((s8) ((u8) ((struct GameState *) (&gGameState))->unk_CC)) && r->unk_01 >> 4 == ((s8) ((u8) new_var->unk_CD)) && (r->unk_01 & 15) == new_var->unk_CE)
    {
      q = r;
      switch (a)
      {
        case 0:
          for (j = 0; j < 8; j++)
        {
          c[j] = ((u8 *) q)[j];
          p[j] = ((u8 *) q)[j];
        }

          break;

        case 1:
          c[6] &= ~(c[2] & 15);
          c[2] &= 0xF0;
          for (j = 0; j < 8; j++)
        {
          do
          {
            ((u8 *) q)[j] = c[j];
            c[j] = 0;
            p[j] = 0;
          }
          while (0);
        }

          break;

      }

      return r->unk_00 << 8 | r->unk_01;
    }
  }

  for (j = 0; j < 8; j++)
  {
    c[(unsigned long) j] = 0;
    p[j] = 0;
  }

  return -1;
}

s32 MapFlags_Access(u32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  struct MapFlags *g;
  struct MapFlagsInfo *a;
  struct MapFlagsInfo2 *b;
  struct MapFlagsInfo *a2;
  struct MapFlagsInfo2 *b2;
  u8 m;
  u8 t;
  s32 i;
  s32 found;
  if (arg1 < 0)
  {
    return 0;
  }
  g = &gMapFlags;
  a2 = g->unk_7F0;
  a = a2;
  b2 = g->unk_7E8;
  b = b2;
  if (arg3 == 0)
  {
    switch (arg0)
    {
      case 0:

      case 1:

      case 2:
        break;

      case 3:

      case 4:

      case 7:
        m = 1 << arg1;
        m &= ((u8 *) a)[arg0];
        if (m)
      {
        return 1;
      }
        return 0;
        break;

      case 6:
        if (arg2 < 0)
      {
        m = 0x80 >> arg1;
        if (((u8 *) a)[arg0] & m)
        {
          return 1;
        }
        m &= ((u8 *) b)[arg0];
        if (m)
        {
          return 1;
        }
        return 0;
      }
      else
      {
        m = 1 << arg2;
        m &= ((u8 *) a)[arg0] | ((u8 *) b)[arg0] | b->unk_02;
        if (m)
        {
          return 1;
        }
        return 0;
      }
        break;

      case 5:
        if (arg2 & 4)
      {
        if (arg2 & 1)
        {
          m = 8 >> arg1;
        }
        else
        {
          m = 8 >> arg1 << 4;
        }
      }
      else
      {
        if (arg2 & 1)
        {
          m = 1 << arg1;
        }
        else
        {
          m = 1 << arg1 << 4;
        }
      }
        if (a2->unk_05 & m)
      {
        m &= b2->unk_05;
        if (m)
        {
          return 1;
        }
        return 0;
      }
        break;

    }

  }
  else
  {
    if (arg3 == 1)
    {
      switch (arg0)
      {
        case 0:

        case 1:

        case 2:
          break;

        case 3:

        case 4:

        case 7:
          m = 1 << arg1;
          ((u8 *) a)[arg0] |= m;
          return 1;

        case 6:
          if (arg2 < 0)
        {
          m = 0x80 >> arg1;
          ((u8 *) a)[arg0] |= m;
          return 1;
        }
        else
        {
          m = 1 << arg2;
          ((u8 *) a)[arg0] |= m;
          a->unk_02 |= m;
          return 1;
        }

        case 5:
          found = arg2 & 1;
          m = 16;
          if (found)
        {
          m = 1;
        }
          found = 0;
          for (i = 0; i < 4; i++)
        {
          if (!(m & a2->unk_05) && b2->unk_05 & m)
          {
            found = 1;
            break;
          }
          m <<= 1;
        }

          if (found == 1)
        {
          a2->unk_05 |= m;
          return 0;
        }
        else
        {
          m = 1;
          for (i = 0; i < 4; i++)
          {
            if (m & (b2->unk_02 & b2->unk_06) && !(m & a2->unk_06))
            {
              a2->unk_06 |= m;
              return 0;
            }
            m <<= 1;
          }

        }
          break;

      }

    }
    else
    {
      if (arg3 == 2)
      {
        if (arg0 == 6)
        {
          if (arg2 < 0)
          {
            i = 0x80 >> arg1;
            if (g->unk_7E8[6] & i)
            {
              return 1;
            }
            return 0;
          }
          else
          {
            m = 1 << arg2;
            m &= g->unk_7E8[6];
            if (m)
            {
              return 1;
            }
            return 0;
          }
        }
      }
      else
      {
        if (arg3 == 3)
        {
          switch (arg0)
          {
            case 5:
              if (arg2 & 4)
            {
              if (arg2 & 1)
              {
                m = 8 >> arg1;
              }
              else
              {
                m = 8 >> arg1 << 4;
              }
            }
            else
            {
              if (arg2 & 1)
              {
                m = 1 << arg1;
              }
              else
              {
                m = 1 << arg1 << 4;
              }
            }
              b2->unk_05 |= m;
              return 1;

            case 6:
              if (arg2 < 0)
            {
              m = 0x80 >> arg1;
              g->unk_7E8[6] |= m;
              return 1;
            }
            else
            {
              m = 1 << arg2;
              g->unk_7E8[6] |= m;
              return 1;
            }

            case 2:
              if (arg2 < 0)
            {
              m = 0x80 >> arg1;
              g->unk_7E8[2] |= m;
              return 1;
            }
            else
            {
              m = 1 << arg2;
              g->unk_7E8[2] |= m;
              return 1;
            }

          }

        }
      }
    }
  }
  return 0;
}

s32 Progress_InitNewGame(void)
{
  MapFlags_Init();
  EventFlags_Clear();
  CutsceneFlags_Clear();
  GlobalVars_Clear();
  gProgressWorld = 1;
  gProgressStage = 1;
  gProgressStep = 0;
  gPartySkills = 0;
  gPartyMembers = 0;
  Party_AddMember(0);
  Party_SetMemberRank(0, 0);
  Party_SetMemberRank(1, 0);
  Party_SetMemberRank(2, 0);
}

s32 Progress_UnlockAll(void)
{
  Progress_InitNewGame();
  *((s8 *) (&gProgressWorld)) = 0x1E;
  *((s8 *) (&gProgressStage)) = 0x1E;
  Party_AddMember(0);
  Party_AddMember(1);
  Party_AddMember(2);
  Party_AddSkill(0, 1);
  Party_AddSkill(0, 2);
  Party_AddSkill(1, 1);
  Party_AddSkill(1, 2);
  Party_AddSkill(2, 1);
  return Party_AddSkill(2, 2);
}

s32 Progress_GetPackedStepHigh(void)
{
  return ((s8) gProgressWorld) << 8 | ((s8) gProgressStage) | gProgressStep << 0x10;
}

s32 Progress_Get(void)
{
  return ((s8) gProgressWorld) << 0x18 | ((s8) gProgressStage) << 0x10 | gProgressStep;
}

s32 Progress_CheckStageCleared(s32 a, s32 b)
{
  u32 k;
  u32 v;
  s32 m = 255;
  k = a << 24 | (m & b) << 16;
  v = Progress_Get();
  switch (v & 0xFFFF0000)
  {
    case 0x3010000:

    case 0x3020000:
      if (k == 0x3010000)
    {
      if (v & 1)
      {
        return 0;
      }
      return -1;
    }
      if (k == 0x3020000)
    {
      if (v & 2)
      {
        return 0;
      }
      return -1;
    }
      break;

    case 0x5010000:

    case 0x5020000:

    case 0x5030000:
      if (k == 0x5010000)
    {
      if (v & 1)
      {
        return 0;
      }
      return -1;
    }
      if (k == 0x5020000)
    {
      if (v & 2)
      {
        return 0;
      }
      return -1;
    }
      if (k == 0x5030000)
    {
      if (v & 4)
      {
        return 0;
      }
      return -1;
    }
      break;

  }

  if (k < (v & 0xFFFF0000))
  {
    return 0;
  }
  return -1;
}

void Party_SaveMembers(void)
{
  s32 temp_r1;
  temp_r1 = 0xF & gPartyMembers;
  gPartyMembers = temp_r1 * 0x10 | temp_r1;
}

void Party_RestoreMembers(void)
{
  if (0xF0 & gPartyMembers)
  {
    gPartyMembers = gPartyMembers >> 4;
  }
}

void Party_FixActiveMember(void)
{
  struct GameState *g = (struct GameState *) (&gGameState);
  s32 *p = &g->unk_158;
  s32 i = *p;
  if (Party_IsMemberAvailable(i) == 0)
  {
    i++;
    if (i > 2)
    {
      i = 0;
    }
    if (Party_IsMemberAvailable(i) == 0)
    {
      i++;
      if (i > 2)
      {
        i = 0;
      }
    }
    *p = i;
    Party_SetActiveMember(i);
  }
  else
  {
    Party_SetActiveMember(*p);
  }
}

void Party_SetupForStage(s32 arg0, s32 arg1)
{
  s32 v;
  if (Progress_CheckStageCleared(arg0, arg1) >= 0)
  {
    Party_RestoreMembers();
    v = ((struct GameState *) (&gGameState))->unk_158;
    if (Party_IsMemberAvailable(v) == 0)
    {
      if (++v > 2)
      {
        v = 0;
      }
      if (Party_IsMemberAvailable(v) == 0)
      {
        if (++v > 2)
        {
          v = 0;
        }
      }
    }
    ((struct GameState *) (&gGameState))->unk_158 = v;
    Party_SetActiveMember(v);
    return;
  }
  if (gPartyMembers & 0xF0)
  {
    return;
  }
  switch ((arg0 & 0xFF) << 8 | arg1 & 0xFF)
  {
    case 0x303:
      Party_RestoreMembers();
      Party_AddMember(0);
      Party_AddMember(1);
      Party_RemoveMember(2);
      break;

    case 0x301:

    case 0x501:
      Party_SaveMembers();
      Party_RemoveMember(1);
      Party_RemoveMember(2);
      Party_AddMember(0);
      ((struct GameState *) (&gGameState))->unk_158 = 0;
      Party_SetActiveMember(0);
      break;

    case 0x302:

    case 0x502:
      Party_SaveMembers();
      Party_RemoveMember(0);
      Party_RemoveMember(2);
      Party_AddMember(1);
      ((struct GameState *) (&gGameState))->unk_158 = 1;
      Party_SetActiveMember(1);
      break;

    case 0x503:
      Party_SaveMembers();
      Party_RemoveMember(0);
      Party_RemoveMember(1);
      Party_AddMember(2);
      ((struct GameState *) (&gGameState))->unk_158 = 2;
      Party_SetActiveMember(2);
      break;

    case 0x504:
      Party_RestoreMembers();
      Party_AddMember(0);
      Party_AddMember(1);
      Party_AddMember(2);
      Party_SetMemberRank(0, 2);
      break;

    case 0x701:
      Party_RemoveMember(0);
      Party_AddMember(1);
      Party_AddMember(2);
      if (((struct GameState *) (&gGameState))->unk_158 == 0)
    {
      ((struct GameState *) (&gGameState))->unk_158 = 1;
      Party_SetActiveMember(1);
    }
      break;

    default:
      Party_RestoreMembers();
      break;

  }

}

void Progress_OnStageClear(u32 arg0)
{
  switch (arg0)
  {
    case 0x1050000:
      Party_AddSkill(0, 1);
      break;

    case 0x2030000:
      Party_AddSkill(1, 1);
      Inventory_AddById(gUnk_0806A7CC);
      break;

    case 0x3010000:
      Party_RestoreMembers();
      Party_RemoveMember(0);
      Party_AddMember(1);
      Party_SaveMembers();
      Party_RemoveMember(1);
      Party_RemoveMember(2);
      Party_AddMember(0);
      break;

    case 0x3020000:
      Party_RestoreMembers();
      Party_RemoveMember(1);
      Party_AddMember(0);
      Party_SaveMembers();
      Party_RemoveMember(0);
      Party_RemoveMember(2);
      Party_AddMember(1);
      break;

    case 0x3040000:
      Party_AddMember(0);
      Party_RemoveMember(1);
      Party_RemoveMember(2);
      ((struct GameState *) (&gGameState))->unk_158 = 0;
      Party_SetActiveMember(0);
      break;

    case 0x4010000:
      Party_SetMemberRank(0, 1);
      break;

    case 0x4020000:
      Party_AddSkill(2, 1);
      Inventory_AddById(gUnk_0806A7D4);
      break;

    case 0x5010000:
      Party_AddSkill(0, 2);
      break;

    case 0x5020000:
      Party_AddSkill(1, 2);
      Inventory_AddById(gUnk_0806A7DC);
      break;

    case 0x5030000:
      Party_AddSkill(2, 2);
      Inventory_AddById(gUnk_0806A7E4);
      break;

    case 0x6030000:
      Party_SetMemberRank(1, 3);
      Party_RemoveMember(0);
      Party_AddMember(1);
      Party_AddMember(2);
      Party_FixActiveMember();
      break;

    case 0x7010000:
      Party_RestoreMembers();
      Party_AddMember(0);
      Party_AddMember(1);
      Party_AddMember(2);
      Party_SetMemberRank(0, 3);
      break;

    case 0x11010000:
      Progress_SetFinal();
      break;

  }

}

void Party_RestoreAfterStage(void)
{
  Party_RestoreMembers();
  Party_FixActiveMember();
}

s32 Progress_AdvanceStage(void)
{
  u8 *p = &gMapFlags;
  s32 i;
  u32 k;
  u32 v;
  if (Progress_CheckStageCleared(((struct GameState *) (&gGameState))->unk_CC, ((struct GameState *) (&gGameState))->unk_CD) == 0)
  {
    return 0;
  }
  k = ((struct GameState *) (&gGameState))->unk_CC << 24 | ((struct GameState *) (&gGameState))->unk_CD << 16;
  v = Progress_Get();
  switch (k)
  {
    case 0x2040000:
      gProgressWorld = 3;
      gProgressStage = 2;
      gProgressStep = 0;
      return 1;

    case 0x3010000:
      gProgressStep |= 1;
      Progress_OnStageClear(k);
      return 0;

    case 0x3020000:
      if ((v & 0xFFFF0000) == k)
    {
      gProgressStep |= 2;
    }
      Progress_OnStageClear(k);
      return 0;

    case 0x4040000:
      gProgressWorld = 5;
      gProgressStage = 3;
      gProgressStep = 0;
      return 1;

    case 0x5010000:
      gProgressStep |= 1;
      goto check;

    case 0x5020000:
      gProgressStep |= 2;
      goto check;

    case 0x5030000:
      gProgressStep |= 4;
      check:
    if (Progress_Get() == 0x5030007)
    {
      gProgressStage = 4;
      gProgressStep = 0;
    }

      Progress_OnStageClear(k);
      return 0;

  }

  Progress_OnStageClear(k);
  if (((struct GameState *) (&gGameState))->unk_CC == 10)
  {
    return 0;
  }
  for (i = 0; i < gMapFlagCount; i++, p += 8)
  {
    if (((struct MapFlags *) p)->unk_00 == ((struct GameState *) (&gGameState))->unk_CC && ((struct MapFlags *) p)->unk_01 >> 4 == ((struct GameState *) (&gGameState))->unk_CD + 1)
    {
      gProgressWorld = ((struct GameState *) (&gGameState))->unk_CC;
      gProgressStage = ((struct GameState *) (&gGameState))->unk_CD + 1;
      gProgressStep = 0;
      return 0;
    }
  }

  gProgressWorld = ((struct GameState *) (&gGameState))->unk_CC + 1;
  gProgressStage = 1;
  gProgressStep = 0;
  return 1;
}

s32 Party_RestoreAt3020000(void)
{
  s32 v = Progress_Get();
  if (v == 0x3020000)
  {
    Party_RestoreMembers();
  }
}

extern u8 gGameState_054340[] __asm__("gGameState");

s32 Progress_TryStart3030000(void) { if (Progress_Get() == 0x3020003) { Party_RestoreMembers(); gProgressStage = 3; gProgressStep = 0; gGameState_054340[0xD0] = 3; gGameState_054340[0xD1] = 3; gGameState_054340[0xD2] = 1; gGameState_054340[0xD3] = 11; return 0; } return -1; }

s32 Progress_CheckForced3030000(void)
{
  if ((Progress_Get() == 0x03030000) && (((s8) gGameState.unk_D3) == 0xB))
  {
    return 0;
  }
  return -1;
}

s32 Progress_OnCutscene1_1(void)
{
  Party_AddMember(1);
  Party_SetMemberRank(1, 2);
}

s32 Progress_OnCutscene3_1(void)
{
  Party_AddMember(2);
  Party_RemoveMember(1);
  Party_AddMember(0);
  Party_SetMemberRank(2, 3);
}

s32 Progress_OnCutscene7_1(void)
{
  Party_SetMemberRank(0, 4);
  Party_SetMemberRank(1, 4);
  Party_SetMemberRank(2, 4);
}

s32 Progress_OnCutscene3_0(void)
{
  return Inventory_AddById(gUnk_0806A7EC);
}

s32 Progress_OnCutscene5_0(void)
{
  Inventory_SetupEquipment(2);
  Character_ResetRecord(1);
}

s32 Progress_SetEnding(void)
{
  gProgressWorld = 11;
  gProgressStage = 1;
  gProgressStep = 0;
  Party_SetMemberRank(0, 1);
  Party_SetMemberRank(1, 4);
  Party_SetMemberRank(2, 4);
}

s32 Progress_SetFinal(void)
{
  gProgressWorld = 20;
  gProgressStage = 0;
  gProgressStep = 0;
  Party_SetMemberRank(0, 4);
  Party_SetMemberRank(1, 4);
  Party_SetMemberRank(2, 4);
}

s32 Progress_IsPostGame(void)
{
  if (((u32) Progress_Get()) >= 0x9000001U)
  {
    return 1;
  }
  return 0;
}

s32 Save_WriteWords(struct SaveInfo4 *a, s32 b, struct SaveInfo *c, u32 d)
{
  u32 i;
  d >>= 2;
  for (i = 0; i < d; i++)
  {
    ((s32 *) a)[b++] = ((s32 *) c)[i];
  }

  return b;
}
