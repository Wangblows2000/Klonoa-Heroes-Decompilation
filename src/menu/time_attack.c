#include "global.h"

s32 Entity0B_IsAnyDamagedInRange(u8 *arg0, s32 arg1)
{
  s32 a;
  s32 b;
  u8 *p;
  s16 *h;
  if ((M2C_FIELD(arg0, s16 **, 0x38)[1] - M2C_FIELD(arg0, s16 **, 0x38)[0]) > 0)
  {
    return 1;
  }
  b = 0;
  a = ((u16) arg1) | 0x400000;
  do
  {
    p = ((u8 *(*)(u8 *, u8 *, s32 *, s32, s32 *)) Collision_NextByCategory)(arg0, arg0 + 4, &a, 3, &b);
    if (p && (M2C_FIELD(p, u32 *, 0x30) & 0x800000))
    {
      h = M2C_FIELD(p, s16 **, 0x38);
      if ((h[0] > 0) && ((h[1] - h[0]) > 0))
      {
        return 1;
      }
    }
  }
  while (p);
  return 0;
}

s32 Entity0B_HealTwoMostDamaged(struct Entity *self, s32 arg1)
{
  s16 h[2];
  u8 *t[2];
  s32 k;
  s32 z;
  s32 i;
  s32 j;
  s32 d;
  u8 *p;
  s16 *s;
  for (i = 0; i < 2; i++)
  {
    t[i] = 0;
    h[i] = 0;
  }

  d = M2C_FIELD(self->stats, s16 *, 2) - M2C_FIELD(self->stats, s16 *, 0);
  t[0] = self;
  h[0] = d;
  z = 0;
  k = ((u16) arg1) | 0x400000;
  do
  {
    p = Collision_NextByCategory((s32) self, (s32 *) (((u8 *) self) + 4), (s32) (&k), 3, (s32) (&z));
    if ((p != 0) && (M2C_FIELD(p, s32 *, 0x30) & 0x800000))
    {
      s = M2C_FIELD(p, s16 **, 0x38);
      if (s[0] > 0)
      {
        d = s[1] - s[0];
        if (d > 0)
        {
          for (i = 0; i < 2; i++)
          {
            if (h[i] < d)
            {
              for (j = 1; j > i; j--)
              {
                h[j - 1] = h[j];
                t[j - 1] = t[j];
              }

              h[i] = d;
              t[i] = p;
              break;
            }
          }

        }
      }
    }
  }
  while (p != 0);
  for (i = 0; i < 2; i++)
  {
    if (t[i] == 0)
    {
      break;
    }
    if (Entity65_SpawnOnTarget(t[i], self->type) == 0)
    {
      break;
    }
  }

  return 1;
}

s32 Entity0B_ApplyHealToTarget(u8 *arg0)
{
  if (((!(M2C_FIELD(arg0, s32 *, 0x30) & 0x800000)) || (((s32) M2C_FIELD(M2C_FIELD(arg0, s16 **, 0x38), s16 *, 0)) <= 0)) || (Entity65_SpawnOnTarget(arg0, 0xB) != 0))
  {
    return 1;
  }
  return 0;
}

s32 Entity0C_ApplyHealToTarget(u8 *arg0)
{
  if (((!(M2C_FIELD(arg0, s32 *, 0x30) & 0x800000)) || (((s32) M2C_FIELD(M2C_FIELD(arg0, s16 **, 0x38), s16 *, 0)) <= 0)) || (Entity65_SpawnOnTarget(arg0, 0xC) != 0))
  {
    return 1;
  }
  return 0;
}

s32 Entity41_ApplyHealToTarget(u8 *arg0)
{
  if (((!(M2C_FIELD(arg0, s32 *, 0x30) & 0x800000)) || (((s32) M2C_FIELD(M2C_FIELD(arg0, s16 **, 0x38), s16 *, 0)) <= 0)) || (Entity65_SpawnOnTarget(arg0, 0x41) != 0))
  {
    return 1;
  }
  return 0;
}

s32 EntityA8_ApplyHealToTarget(u8 *arg0)
{
  if (((!(M2C_FIELD(arg0, s32 *, 0x30) & 0x800000)) || (((s32) M2C_FIELD(M2C_FIELD(arg0, s16 **, 0x38), s16 *, 0)) <= 0)) || (Entity65_SpawnOnTarget(arg0, 0xA8) != 0))
  {
    return 1;
  }
  return 0;
}

s32 TimeAttack_IsCourseUnlocked(s32 arg0)
{
  if (KillCount_Get(M2C_FIELD(arg0 + gTimeAttackCourseCounterIds, u8 *, 0)) != 0)
  {
    return 1;
  }
  return 0;
}

s32 TimeAttack_IsCourseCleared(s32 arg0)
{
  s32 v0;
  v0 = ((u16) GlobalVars_GetHigh(2)) & (1 << arg0);
  if (v0)
  {
    return 1;
  }
  return 0;
}

void TimeAttack_SetCourseCleared(s32 arg0)
{
  s32 v0;
  v0 = 1 << arg0;
  GlobalVars_SetHigh(2, (s32) ((u16) (v0 | GlobalVars_GetHigh(2))));
}

s32 TimeAttack_UpdateBestTime(s32 arg0)
{
  s16 *t = (s16 *) ((u8 *) (&gGlobalVars));
  u8 *p = arg0 + gTimeAttackRecordOffsets;
  s32 i = *p;
  s16 *q = &t[i];
  u32 v = *q;
  s32 j;
  i++;
  v += t[i] << 16;
  if ((v == 0) || (v > gBossState.unk_0C))
  {
    *q = gBossState.unk_0C;
    j = *p;
    j++;
    t[j] = M2C_FIELD((u8 *) (&gBossState), u16 *, 0xE);
    return 1;
  }
  return 0;
}

s32 TimeAttack_GetBestTime(s32 arg0)
{
  s16 *t = (s16 *) ((u8 *) (&gGlobalVars));
  u8 *p = arg0 + gTimeAttackRecordOffsets;
  s32 i = *p;
  s32 a = t[i];
  i++;
  return a + (t[i] << 16);
}

void TimeAttack_SaveMenuState(s32 arg0)
{
  gGlobalVars.unk_174 = (s16) arg0;
  gGlobalVars.unk_176 = (s16) (((u32) arg0) >> 0x10);
}

s32 TimeAttack_LoadMenuState(void)
{
  return gGlobalVars.unk_174 + (gGlobalVars.unk_176 << 0x10);
}

void TimeAttack_SetFadeLevel(s32 arg0)
{
  s32 var_r1;
  var_r1 = arg0;
  if (var_r1 < 0)
  {
    var_r1 = 0;
  }
  else
  {
    if (var_r1 > 0x10)
    {
      var_r1 = 0x10;
    }
  }
  IoRegs_Set(0x04000054, (u16) var_r1);
  IoRegs_Set(0x04000050, 0xFFU);
}

typedef struct { u8 pad[0x14]; u16 a[8][32]; u16 b[8][32]; } S17EB8_017EB8;

void TimeAttack_LoadHeaderGraphics(u8 *arg0)
{
  s32 i;
  s32 j;
  s32 n;
  u8 *v = (u8 *) 0x4020;
  u8 *p;
  u16 *t;
  n = 1;
  p = (u8 *) StorySprite_GetFile(40, 0);
  v += Ct_LoadBgTiles(p, (s32) v, 1);
  t = (u16 *) (arg0 + 0x14);
  for (i = 0; i < 8; i++)
  {
    for (j = 7; j >= 0; j--)
    {
      t[(i * 32) + j] = (n++) | 0x400;
    }

  }

  {
    volatile u32 *d = (volatile u32 *) 0x040000D4;
    d[0] = (u32) Ct_GetPalettes(p);
    d[1] = (u32) (arg0 + 0x414);
    d[2] = 0x84000008;
    d[2];
  }
  p = (u8 *) StorySprite_GetFile(40, 1);
  Ct_LoadBgTiles(p, (s32) v, 1);
  for (i = 0; i < 8; i++)
  {
    for (j = 7; j >= 0; j--)
    {
      ((u16 *) (arg0 + 0x214))[(i * 32) + j] = (n++) | 0x400;
    }

  }

  {
    volatile u32 *d = (volatile u32 *) 0x040000D4;
    d[0] = (u32) Ct_GetPalettes(p);
    d[1] = (u32) (arg0 + 0x434);
    d[2] = 0x84000008;
    d[2];
  }
}

void TimeAttack_ShowHeader(s32 arg0, s32 arg1)
{
  s32 var_r4;
  s32 var_r5;
  var_r4 = 0;
  var_r5 = 7;
  do
  {
    VramQueue_AddVram(arg0 + var_r4, 0x10, var_r4 + 0x7800);
    var_r5 -= 1;
    var_r4 += 0x40;
  }
  while (var_r5 >= 0);
  Palette_LoadSlot(0, 0, (u16 *) arg1);
  Palette_SetColor(0, 0x3FBE);
}

void TimeAttack_DrawCoursePicture(u8 *arg0, u32 arg1)
{
  u8 *v2;
  s32 v1;
  s32 v0;
  if (7U >= arg1)
  {
    v2 = gTimeAttackPictureFiles;
    v0 = 0x40000000;
    arg1 = 2 * M2C_FIELD(0xb + arg0, s8 *, 0x0);
    v1 = 1;
    Graphic_LoadObj(StorySprite_GetFile(M2C_FIELD(v2 + arg1, u8 *, 0), M2C_FIELD((v2 + v1) + arg1, u8 *, 0)), 0x3080, 0xD, 0);
    Oam_AddPriority(0x184, 0xD, 0xA8, 0x10, -v0, 3);
  }
  else
  {
  }
}

void TimeAttack_BuildCourseList(u8 *arg0)
{
  struct S
  {
    u8 pad[0x45F];
    u8 n;
    u8 cur;
    u8 pad2[7];
    u8 id[8];
    u8 fl[8];
  } *p = (struct S *) arg0;
  s32 i;
  s32 n;
  s32 x;
  p->n = 0;
  p->cur = 0;
  p->pad[0xB] = 0xFF;
  n = 0;
  i = 0;
  for (; i < 8; i++)
  {
    if (TimeAttack_IsCourseUnlocked(i))
    {
      p->id[n] = i;
      if (TimeAttack_IsCourseCleared(i))
      {
        p->fl[n] = 1;
      }
      else
      {
        p->fl[n] = 0;
      }
      n++;
    }
  }

  p->n = n;
}

typedef struct { u8 pad[0x468]; u8 a[8]; u8 b[8]; } S18080_018080;

void TimeAttack_DrawCourseList(u8 *arg0) {
  u16 buf[8];
  s32 v = 0x1C8;
  u8 *t = Archive_GetFile(M2C_FIELD(arg0, u8 **, 4), 0xF);
  s32 i;
  s32 k;
  for (i = 0; i < M2C_FIELD(arg0, s8 *, 0x45F) && i < 4; i++)
  {
    k = i + M2C_FIELD(arg0, s8 *, 0x460);
    Text_CopyLine((u16 *) t, buf, ((S18080_018080 *) arg0)->a[k]);
    v += Text_DrawSprites(buf, 0x58, i * 16 + 16, v, 9, 3);
    if (((S18080_018080 *) arg0)->b[k] != 0)
      Oam_AddPriority(0x1C4, 0xE, 0x90, i * 16 + 16, 0x40000000, 2);
  }
}

s32 LoadGraphicsToBg(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3)
{
  if (0x5443 != M2C_FIELD(arg0, u16 *, 0))
  {
    BytePair_Decompress((u32 *) arg0, arg1);
  }
  else
  {
    arg1 = arg0;
  }
  ((s32 (*)(void *, s32, s32, s32)) Ct_LoadPalettes)(arg1, arg3, 1, 1);
  return ((s32 (*)(void *, s32, s32)) Ct_LoadObjTiles)(arg1, arg2, 1);
}

void TimeAttack_DrawListCursor(u8 *arg0)
{
  Oam_AddPriority(0xC0, 0xA, 0x50, ((M2C_FIELD(arg0, s8 *, 0xA) - ((s8) M2C_FIELD(arg0, u8 *, 0x460))) * 0x10) + 0x14, 0, 0);
}

void TimeAttack_DrawScrollArrows(u8 *arg0)
{
  if (M2C_FIELD(arg0, s8 *, 0x45F) > 3)
  {
    if (M2C_FIELD(arg0, s8 *, 0x460) != 0)
    {
      ScrollArrow_Draw(0x80, 12, 2, arg0[0x464], 0, 0x180, 12);
    }
    if ((M2C_FIELD(arg0, s8 *, 0x45F) - 4) != M2C_FIELD(arg0, s8 *, 0x460))
    {
      ScrollArrow_Draw(0x80, 84, 0, arg0[0x464], 0, 0x180, 12);
    }
    if ((++arg0[0x464]) > 24)
    {
      arg0[0x464] = 0;
    }
  }
}

void TimeAttack_FormatTime(u32 arg0, u16 *arg1)
{
  u16 a = Text_GetSymbol10();
  u16 b = Text_GetSymbol0();
  u16 c = Text_GetSymbol15();
  u16 d = Text_GetSymbol16();
  u16 e = Text_GetSymbol17();
  if (arg0 == 0)
  {
    arg1[0] = e;
    arg1[1] = e;
    arg1[2] = c;
    arg1[3] = e;
    arg1[4] = e;
    arg1[5] = d;
    arg1[6] = e;
    arg1[7] = e;
    arg1[8] = 0xFFFF;
  }
  else
  {
    if (arg0 > 0x57E3F)
    {
      Text_FormatNumber(99, 2, (s32) arg1);
      arg1[2] = c;
      Text_FormatNumber(59, 2, (s32) (arg1 + 3));
      arg1[5] = d;
      Text_FormatNumber(99, 2, (s32) (arg1 + 6));
    }
    else
    {
      Text_FormatNumber((arg0 / 3600) % 100, 2, (s32) arg1);
      arg1[2] = c;
      Text_FormatNumber((arg0 / 60) % 60, 2, (s32) (arg1 + 3));
      arg1[5] = d;
      Text_FormatNumber(((arg0 % 60) * 100) / 60, 2, (s32) (arg1 + 6));
      if (arg1[0] == a)
      {
        arg1[0] = b;
      }
      if (arg1[3] == a)
      {
        arg1[3] = b;
      }
      if (arg1[6] == a)
      {
        arg1[6] = b;
      }
    }
  }
}

void TimeAttack_DrawBestTime(u8 *arg0)
{
  s32 n = 0x206;
  u8 buf[64];
  TimeAttack_FormatTime(TimeAttack_GetBestTime(M2C_FIELD(arg0, s8 *, 0xB)), buf);
  n += Text_DrawSprites(Archive_GetFile(M2C_FIELD(arg0, void **, 4), 0x10), 0x68, 0x88, n, 9, 3);
  Text_DrawSprites((u16 *) buf, 0xA0, 0x88, n, 9, 3);
}

void TimeAttack_InitBgControl(void)
{
  IoRegs_Set(0x04000008, 0x703U);
  IoRegs_Set(0x0400000A, 0xF07U);
  IoRegs_Set(0x0400000C, 0x170BU);
  IoRegs_Set(0x0400000E, 0x1F0FU);
}

void TimeAttack_ShowMessage(u8 *arg0, s32 arg1, s32 arg2)
{
  u8 *temp_r5;
  temp_r5 = arg0 + 0x478;
  StoryText_SetString(temp_r5, (s32) Archive_GetFile(M2C_FIELD(arg0, void **, 4), arg1));
  StoryText_Resume(temp_r5);
  M2C_FIELD(arg0, s8 *, 0x45C) = (s8) arg2;
  M2C_FIELD(arg0, s8 *, 8) = 4;
}

void TimeAttack_StartChoice(u8 *arg0, s32 arg1, s32 arg2)
{
  M2C_FIELD(arg0, s8 *, 0x45D) = 0;
  M2C_FIELD(arg0, s8 *, 0x45E) = (s8) arg1;
  M2C_FIELD(arg0, s32 *, 0x454) = arg2;
  M2C_FIELD(arg0, s8 *, 8) = 5;
}

void TimeAttack_ShowMessageNoWait(u8 *arg0, s32 arg1, s32 arg2)
{
  u8 *temp_r5;
  temp_r5 = arg0 + 0x478;
  StoryText_SetString(temp_r5, (s32) Archive_GetFile(M2C_FIELD(arg0, void **, 4), arg1));
  StoryText_Resume(temp_r5);
  M2C_FIELD(arg0, s8 *, 0x45C) = (s8) arg2;
  M2C_FIELD(arg0, s8 *, 8) = 6;
}

void TimeAttack_State0(void)
{
}

typedef struct { u8 pad[0x468]; u8 l[8]; u8 m[8]; } Sv_018480;

void TimeAttack_StateInit(u8 *arg0) {
  s32 n;
  s32 i;
  s32 v;
  s32 w;
  M2C_FIELD(arg0, u32 *, 0) = (u32) gDecompressionBuffer;
  BytePair_Decompress(Archive_GetFile(gMenuPack, 10), M2C_FIELD(arg0, s32 *, 0));
  M2C_FIELD(arg0, u8 **, 4) = Archive_GetFile(M2C_FIELD(arg0, u8 **, 0), 4);
  TopicMenu_LoadBackground(3, 32, 31, 7, (s32) (arg0 + 0x19D4));
  n = 32;
  n += Bg_LoadGraphic(Archive_GetFile(M2C_FIELD(arg0, u8 **, 0), 0), arg0 + 0x19D4, 0, 0, 4, 2, n, 0x600B800, 0);
  n += Bg_LoadGraphic(Archive_GetFile(M2C_FIELD(arg0, u8 **, 0), 2), arg0 + 0x19D4, 18, 13, 5, 2, n, 0x600B800, 0);
  Bg_LoadGraphic(Archive_GetFile(M2C_FIELD(arg0, u8 **, 0), 1), arg0 + 0x19D4, 0, 0, 6, 2, n, 0x600B800, 0);
  TimeAttack_LoadHeaderGraphics(arg0);
  TimeAttack_ShowHeader((s32) (arg0 + 0x14), (s32) (arg0 + 0x414));
  Bg_SetPosition(1, 8, 32);
  LoadGraphicsToBg(Archive_GetFile(M2C_FIELD(arg0, u8 **, 0), 3), arg0 + 0x19D4, 0x3880, 14);
  StoryText_InitForObj(arg0 + 0x478, (s32) (arg0 + 0x4D4), 0);
  TimeAttack_BuildCourseList(arg0);
  M2C_FIELD(arg0, u16 *, 0x458) = M2C_FIELD(Archive_GetFile(M2C_FIELD(arg0, u8 **, 4), 14), u16 *, 0);
  if (M2C_FIELD(arg0, s8 *, 0x461) != 0)
  {
    v = TimeAttack_LoadMenuState();
    M2C_FIELD(((u8 *) &gBossState), s32 *, 4) = v;
    M2C_FIELD(arg0, u8 *, 0xB) = v;
    M2C_FIELD(arg0, u8 *, 0x460) = v >> 8;
    w = (u32) (v << 1) >> 17;
    for (i = 0; i < M2C_FIELD(arg0, s8 *, 0x45F); i++)
    {
      if (((Sv_018480 *) arg0)->l[i] == M2C_FIELD(arg0, s8 *, 0xB))
      {
        M2C_FIELD(arg0, u8 *, 0xA) = i;
        break;
      }
    }
    if (M2C_FIELD(arg0, s8 *, 0xA) < M2C_FIELD(arg0, s8 *, 0x460))
      M2C_FIELD(arg0, u8 *, 0x460) = M2C_FIELD(arg0, u8 *, 0xA);
    if (M2C_FIELD(arg0, s8 *, 0xA) >= M2C_FIELD(arg0, s8 *, 0x460) + 4)
      M2C_FIELD(arg0, u8 *, 0x460) = M2C_FIELD(arg0, u8 *, 0xA) - 3;
    if (w != KillCount_Get(gTimeAttackCourseCounterIds[M2C_FIELD(arg0, s8 *, 0xB)]))
    {
      M2C_FIELD(arg0, u8 *, 0x462) = 1;
      ((Sv_018480 *) arg0)->m[M2C_FIELD(arg0, s8 *, 0xA)] = 1;
    }
    else
      M2C_FIELD(arg0, u8 *, 0x462) = 0;
  }
  ScrollArrow_LoadGraphics(0x180, 12);
  M2C_FIELD(arg0, u8 *, 0x464) = 0;
  M2C_FIELD(arg0, u8 *, 0x465) = 0;
  Window_SetRect(0, 0, 160, 0, 240);
  Window_SetRect(1, 0, 160, 0, 240);
  IoRegs_Set(0x4000048, 0x3F3F);
  IoRegs_Set(0x400004A, 0x3F3F);
  M2C_FIELD(arg0, u8 *, 9) = 16;
  TimeAttack_SetFadeLevel(16);
  IoRegs_Set(0x4000000, 0x5F60);
  m4aSongNumStart(22);
  M2C_FIELD(arg0, u8 *, 8) = 2;
}

void TimeAttack_StateFadeIn(u8 *arg0)
{
  if (M2C_FIELD(arg0, s8 *, 9) >= 0)
  {
    M2C_FIELD(arg0, u8 *, 9) = (u8) (M2C_FIELD(arg0, u8 *, 9) - 1);
    TimeAttack_SetFadeLevel(M2C_FIELD(arg0, s8 *, 9));
    return;
  }
  if (M2C_FIELD(arg0, s8 *, 0x461) == 0)
  {
    M2C_FIELD(arg0, s8 *, 8) = 7;
  }
  else
  {
    M2C_FIELD(arg0, s8 *, 8) = 0xE;
  }
}

void TimeAttack_StateSelectSimple(u8 *arg0)
{
  s32 v0;
  s32 temp_r0;
  s32 var_r0;
  s32 var_r0_2;
  if (0x40 & M2C_FIELD((u8 *) (&gInput), u16 *, 0xA))
  {
    var_r0 = M2C_FIELD(arg0, u8 *, 0xA) - 1;
    goto block_4;
  }
  if (0x80 & M2C_FIELD(((u8 *) (&gInput)) + 0x8, u16 *, 0x2))
  {
    var_r0 = M2C_FIELD(arg0, u8 *, 0xA) + 1;
    block_4:
    M2C_FIELD(arg0, u8 *, 0xA) = var_r0;

  }
  if (2 & M2C_FIELD((u8 *) (&gInput), u16 *, 0xC))
  {
    M2C_FIELD(arg0, s8 *, 9) = (M2C_FIELD(arg0, s8 *, 0x463) = 0);
    M2C_FIELD(arg0, s8 *, 8) = 0x12;
  }
  temp_r0 = M2C_FIELD(arg0, s8 *, 0xA);
  v0 = temp_r0 < 0;
  if (v0)
  {
    var_r0_2 = 0;
    goto block_11;
  }
  if (temp_r0 > 7)
  {
    var_r0_2 = 7;
    block_11:
    M2C_FIELD(arg0, u8 *, 0xA) = var_r0_2;

  }
  M2C_FIELD(arg0, u8 *, 0xB) = M2C_FIELD(arg0 + 0x8, u8 *, 0x2);
}

void TimeAttack_StateMessage(u8 *arg0)
{
  switch (StoryText_GetStatus(arg0 + 0x478))
  {
    case 1:
      StoryText_Resume(arg0 + 0x478);
      break;

    case -1:
      arg0[8] = arg0[0x45C];
      break;

    default:
      StoryText_Update(arg0 + 0x478);
      break;

  }

}

extern volatile u16 gInput_0187E4[] __asm__("gInput");

void TimeAttack_StateChoice(u8 *arg0)
{
  u8 *p;
  s32 n;
  s32 old = M2C_FIELD(arg0, s8 *, 0x45D);
  if (gInput_0187E4[6] & 0x40)
  {
    M2C_FIELD(arg0, u8 *, 0x45D) -= 1;
  }
  else
  {
    if (gInput_0187E4[6] & 0x80)
    {
      M2C_FIELD(arg0, u8 *, 0x45D) += 1;
    }
    else
    {
      if (gInput_0187E4[5] & 1)
      {
        M2C_FIELD(arg0, u8 *, 8) = M2C_FIELD(arg0, u8 **, 0x454)[old];
        if (M2C_FIELD(arg0, s8 *, 0x45D) == 2)
        {
          m4aSongNumStart(0x26F);
        }
        else
        {
          m4aSongNumStart(0x79);
        }
      }
      else
      {
        if (gInput_0187E4[5] & 2)
        {
          M2C_FIELD(arg0, u8 *, 8) = M2C_FIELD(arg0, u8 **, 0x454)[2];
          m4aSongNumStart(0x26F);
        }
      }
    }
  }
  p = Archive_GetFile(M2C_FIELD(arg0, u8 **, 4), M2C_FIELD(arg0, s8 *, 0x45E));
  n = Text_CountLines(p);
  if (M2C_FIELD(arg0, s8 *, 0x45D) >= n)
  {
    M2C_FIELD(arg0, u8 *, 0x45D) = n - 1;
  }
  if (M2C_FIELD(arg0, s8 *, 0x45D) < 0)
  {
    M2C_FIELD(arg0, u8 *, 0x45D) = 0;
  }
  if (old != M2C_FIELD(arg0, s8 *, 0x45D))
  {
    m4aSongNumStart(0x78);
  }
  Text_DrawSprites((u16 *) p, 0x20, 0x68, 0x200, 9, 1);
  DollExchange_DrawCursor(M2C_FIELD(arg0, s8 *, 0x45D));
}

void TimeAttack_StateMessageNoWait(u8 *arg0)
{
  s32 temp_r0;
  u8 *temp_r5;
  temp_r5 = arg0 + 0x478;
  temp_r0 = StoryText_GetStatus(temp_r5);
  if ((temp_r0 == (-1)) || (temp_r0 == 1))
  {
    M2C_FIELD(arg0, u8 *, 8) = (u8) M2C_FIELD(arg0, u8 *, 0x45C);
    return;
  }
  StoryText_Update(temp_r5);
}

void TimeAttack_StateShowIntro(s32 arg0)
{
  TimeAttack_ShowMessage((void *) arg0, 0, 8);
}

void TimeAttack_StateStartMainChoice(u8 *arg0)
{
  M2C_FIELD(arg0, s8 *, 0xA) = 0;
  TimeAttack_StartChoice(arg0, 1, (s32) gTimeAttackMainChoiceStates);
}

void TimeAttack_StateShowHelp(s32 arg0)
{
  TimeAttack_ShowMessage((void *) arg0, 9, 8);
}

void TimeAttack_StateShowExitMessage(u8 *arg0)
{
  M2C_FIELD(arg0, s8 *, 0x463) = 0;
  M2C_FIELD(arg0, s8 *, 9) = 0;
  TimeAttack_ShowMessage(arg0, 0xA, 0x12);
}

void TimeAttack_StateAskCourse(s32 arg0)
{
  TimeAttack_ShowMessageNoWait((void *) arg0, 2, 0xC);
}

typedef struct { u8 pad[0x468]; u8 a[8]; } S18988_018988;
extern volatile u16 gInput_018988[] __asm__("gInput");

void TimeAttack_StateSelectCourse(u8 *arg0) {
  u16 buf[8];
  s32 old = M2C_FIELD(arg0, s8 *, 0xA);
  if (gInput_018988[6] & 0x40)
    M2C_FIELD(arg0, u8 *, 0xA) -= 1;
  else if (gInput_018988[6] & 0x80)
    M2C_FIELD(arg0, u8 *, 0xA) += 1;
  if (M2C_FIELD(arg0, s8 *, 0xA) >= M2C_FIELD(arg0, s8 *, 0x45F))
    M2C_FIELD(arg0, u8 *, 0xA) = M2C_FIELD(arg0, u8 *, 0x45F) - 1;
  if (M2C_FIELD(arg0, s8 *, 0xA) < 0)
    M2C_FIELD(arg0, u8 *, 0xA) = 0;
  if (old != M2C_FIELD(arg0, s8 *, 0xA))
    m4aSongNumStart(0x78);
  if (M2C_FIELD(arg0, s8 *, 0xA) < M2C_FIELD(arg0, s8 *, 0x460))
    M2C_FIELD(arg0, u8 *, 0x460) = M2C_FIELD(arg0, u8 *, 0xA);
  if (M2C_FIELD(arg0, s8 *, 0xA) >= M2C_FIELD(arg0, s8 *, 0x460) + 4)
    M2C_FIELD(arg0, u8 *, 0x460) = M2C_FIELD(arg0, u8 *, 0xA) - 3;
  M2C_FIELD(arg0, u8 *, 0xB) = ((S18988_018988 *) arg0)->a[M2C_FIELD(arg0, s8 *, 0xA)];
  TimeAttack_DrawListCursor(arg0);
  TimeAttack_DrawScrollArrows(arg0);
  TimeAttack_DrawBestTime(arg0);
  if (gInput_018988[5] & 1)
  {
    u8 *q;
    u8 *g = arg0 + 0x19D4;
    Text_CopyLine(Archive_GetFile(M2C_FIELD(arg0, u8 **, 4), 15), buf, M2C_FIELD(arg0, s8 *, 0xB));
    Text_ReplaceChar(Archive_GetFile(M2C_FIELD(arg0, u8 **, 4), 3), M2C_FIELD(arg0, u16 *, 0x458), buf, (u16 *) g);
    q = arg0 + 0x478;
    StoryText_SetString(q, (s32) g);
    StoryText_Resume(q);
    M2C_FIELD(arg0, u8 *, 0x45D) = 1;
    M2C_FIELD(arg0, u8 *, 0x45C) = 13;
    M2C_FIELD(arg0, u8 *, 8) = 6;
    m4aSongNumStart(0x79);
  }
  else if (gInput_018988[5] & 2)
  {
    u8 *q = arg0 + 0x478;
    StoryText_SetString(q, 0);
    StoryText_Resume(q);
    M2C_FIELD(arg0, u8 *, 0xB) = 0xFF;
    M2C_FIELD(arg0, u8 *, 8) = 8;
    m4aSongNumStart(0x26F);
  }
}

extern volatile u16 gInput_018AEC[] __asm__("gInput");

void TimeAttack_StateConfirmCourse(u8 *arg0)
{
  u8 *q;
  s32 old = M2C_FIELD(arg0, s8 *, 0x45D);
  if (gInput_018AEC[6] & 0x40)
  {
    M2C_FIELD(arg0, u8 *, 0x45D) -= 1;
  }
  else
  {
    if (gInput_018AEC[6] & 0x80)
    {
      M2C_FIELD(arg0, u8 *, 0x45D) += 1;
    }
  }
  if (M2C_FIELD(arg0, s8 *, 0x45D) <= 0)
  {
    M2C_FIELD(arg0, u8 *, 0x45D) = 1;
  }
  if (M2C_FIELD(arg0, s8 *, 0x45D) > 2)
  {
    M2C_FIELD(arg0, u8 *, 0x45D) = 2;
  }
  if (old != M2C_FIELD(arg0, s8 *, 0x45D))
  {
    m4aSongNumStart(0x78);
  }
  if (gInput_018AEC[5] & 1)
  {
    if (M2C_FIELD(arg0, s8 *, 0x45D) == 1)
    {
      M2C_FIELD(arg0, u8 *, 0x463) = 1;
      M2C_FIELD(arg0, u8 *, 9) = 0;
      M2C_FIELD(arg0, u8 *, 8) = 18;
      q = arg0 + 0x478;
      StoryText_SetString(q, 0);
      StoryText_Resume(q);
      m4aSongNumStart(0x79);
    }
    else
    {
      q = arg0 + 0x478;
      StoryText_SetString(q, 0);
      StoryText_Resume(q);
      M2C_FIELD(arg0, u8 *, 0xB) = 0xFF;
      M2C_FIELD(arg0, u8 *, 8) = 11;
      m4aSongNumStart(0x26F);
    }
  }
  else
  {
    if (gInput_018AEC[5] & 2)
    {
      q = arg0 + 0x478;
      StoryText_SetString(q, 0);
      StoryText_Resume(q);
      M2C_FIELD(arg0, u8 *, 0xB) = 0xFF;
      M2C_FIELD(arg0, u8 *, 8) = 11;
      m4aSongNumStart(0x26F);
    }
  }
  Text_DrawSprites(Archive_GetFile(M2C_FIELD(arg0, u8 **, 4), 11), 0x20, 0x78, 0x200, 9, 1);
  DollExchange_DrawCursor(M2C_FIELD(arg0, s8 *, 0x45D));
}

void TimeAttack_StateShowResult(u8 *arg0)
{
  s32 sp0[8];
  u8 *temp_r6;
  u8 *temp_r4;
  if (((s8) M2C_FIELD(arg0, u8 *, 0x462)) != 0)
  {
    temp_r6 = arg0 + 0x19D4;
    TimeAttack_FormatTime(gBossState.unk_0C, (u8 *) sp0);
    if (TimeAttack_UpdateBestTime((s32) M2C_FIELD(arg0, s8 *, 0xB)) != 0)
    {
      Text_ReplaceChar(Archive_GetFile(M2C_FIELD(arg0, void **, 4), 0xD), M2C_FIELD(arg0, u16 *, 0x458), (u8 *) sp0, temp_r6);
    }
    else
    {
      Text_ReplaceChar(Archive_GetFile(M2C_FIELD(arg0, void **, 4), 0xC), M2C_FIELD(arg0, u16 *, 0x458), (u8 *) sp0, temp_r6);
    }
    temp_r4 = arg0 + 0x478;
    StoryText_SetString(temp_r4, (s32) temp_r6);
    StoryText_Resume(temp_r4);
    M2C_FIELD(arg0, s8 *, 0x45C) = 0xF;
    M2C_FIELD(arg0, s8 *, 8) = 4;
    TimeAttack_ShowHeader((s32) (arg0 + 0x214), (s32) (arg0 + 0x434));
    return;
  }
  TimeAttack_ShowMessage(arg0, 8, 0x11);
}

void TimeAttack_StateCheckFirstClear(u8 *arg0)
{
  if (TimeAttack_IsCourseCleared((s32) M2C_FIELD(arg0, s8 *, 0xB)) != 0)
  {
    TimeAttack_ShowMessage(arg0, 7, 0x11);
    return;
  }
  TimeAttack_SetCourseCleared((s32) M2C_FIELD(arg0, s8 *, 0xB));
  TimeAttack_ShowMessage(arg0, 4, 0x10);
}

void TimeAttack_StateGiveReward(s32 arg0)
{
  TimeAttack_ShowMessage((void *) arg0, 5, 0x11);
  Inventory_AddById(gUnk_0825087C);
}

void TimeAttack_StateReturnToSelect(s32 arg0)
{
  TimeAttack_ShowMessageNoWait((void *) arg0, 6, 0xC);
  TimeAttack_ShowHeader(arg0 + 0x14, arg0 + 0x414);
}

void TimeAttack_StateStartFadeOut(u8 *arg0)
{
  M2C_FIELD(arg0, s8 *, 9) = 0;
  M2C_FIELD(arg0, s8 *, 8) = 0x13;
  Sound_FadeOutPlayers(0x800007FFU, 1);
}

void TimeAttack_StateFadeOut(u8 *arg0)
{
  u8 temp_r0;
  if (((s32) ((s8) M2C_FIELD(arg0, u8 *, 9))) <= 0x20)
  {
    temp_r0 = M2C_FIELD(arg0, u8 *, 9) + 2;
    M2C_FIELD(arg0 + 0x9, u8 *, 0x0) = M2C_FIELD(arg0, u8 *, 9) + 2;
    TimeAttack_SetFadeLevel(((s32) (temp_r0 << 0x18)) >> 0x19);
    return;
  }
  M2C_FIELD(arg0, s8 *, 8) = 0;
}

void TimeAttack_Open(void)
{
  if (TimeAttack_LoadMenuState() != 0)
  {
    BossTimer_Load();
    TimeAttack_Init(1);
    return;
  }
  TimeAttack_Init(0);
}

void TimeAttack_Init(s32 arg0)
{
  volatile s32 sp0;
  volatile u32 *d;
  u8 *g;
  sp0 = 0;
  d = (volatile u32 *) 0x040000D4;
  d[0] = (u32) (&sp0);
  g = (u8 *) (&gSharedWork);
  d[1] = (u32) g;
  d[2] = 0x85000676;
  d[2];
  Bg_ClearTileAndMap(0U, 6U);
  Bg_ClearTileAndMap(1U, 0xEU);
  Bg_ClearTileAndMap(2U, 0x16U);
  Bg_ClearTileAndMap(3U, 0x1EU);
  Bg_ClearTileAndMap(-1U, 7U);
  Bg_ClearTileAndMap(-1U, 0xFU);
  Bg_ClearTileAndMap(-1U, 0x17U);
  Bg_ClearTileAndMap(-1U, 0x1FU);
  Bg_SetPosition(0, 0, 0);
  Bg_SetPosition(1, 0, 0);
  Bg_SetPosition(2, 0, 0);
  Bg_SetPosition(3, 0, 0);
  gInput.unk_62 = 0;
  gInput.unk_64 = 0;
  M2C_FIELD(g, u16 *, 0xC) = (u16) gGameState.unk_E4;
  M2C_FIELD(g, u16 *, 0xE) = (u16) gGameState.unk_E6;
  gGameState.unk_E4 = 0xF0;
  gGameState.unk_E6 = 0xA0;
  EnemyPalette_Reset();
  Stage_LoadCommonObjPalettes();
  TimeAttack_InitBgControl();
  IoRegs_Set(0x04000000, 0x60U);
  M2C_FIELD(g, u8 *, 0x461) = arg0 != 0;
  M2C_FIELD(g, s8 *, 8) = 1;
}

void TimeAttack_Update(void)
{
  u8 buf[8];
  s32 x;
  u8 *g = (u8 *) (&gSharedWork);
  gTimeAttackStateTable[M2C_FIELD(g, u8 *, 8)](g);
  StoryText_Draw(g + 0x478);
  TimeAttack_DrawCourseList(g);
  TimeAttack_DrawCoursePicture(g, M2C_FIELD(g, s8 *, 0xB));
  M2C_FIELD(g, s16 *, 0x10) -= 1;
  M2C_FIELD(g, s16 *, 0x12) += 1;
  Bg_SetPosition(3, M2C_FIELD(g, s16 *, 0x10) / 2, M2C_FIELD(g, s16 *, 0x12) / 2);
  if (M2C_FIELD(g, u8 *, 8) == 0)
  {
    if (M2C_FIELD(g, s8 *, 0x463) != 0)
    {
      x = KillCount_Get(gTimeAttackCourseCounterIds[M2C_FIELD(g, s8 *, 0xB)]);
      gBossState.unk_04 = (M2C_FIELD(g, u8 *, 0xB) | ((M2C_FIELD(g, s8 *, 0x460) << 8) & 0xFF00)) | ((x << 16) & 0x7FFF0000);
      TimeAttack_SaveMenuState(gBossState.unk_04);
      buf[0] = 0x56;
      buf[1] = 0x3A;
      buf[2] = gTimeAttackMapDigits[M2C_FIELD(g, s8 *, 0xB)] + 0x30;
      buf[3] = 0x31;
      buf[4] = 0;
      Game_RunMapCommand(buf);
    }
    else
    {
      TimeAttack_SaveMenuState(0);
      Game_EndCutscene();
    }
  }
}

void Entity01_OnHitKnockback(s32 arg0, s32 arg1, s32 arg2)
{
  Entity_SetKnockbackScaled(arg1, arg2, 2, 1);
}

void *Entity01_SpawnType(struct Entity *self, s32 arg1)
{
  s16 temp_r0_2;
  s32 temp_r0;
  s8 var_r0;
  u16 temp_r1;
  u8 *temp_r2;
  temp_r0 = Entity_CreateEnemy(arg1, (s32) self);
  if (temp_r0 == 0)
  {
    return 0;
  }
  if (Entity_GetHomeRange((void *) temp_r0) > 8)
  {
    M2C_FIELD(temp_r0, void (**)(s32, s32, s32), 0x40) = Entity01_OnHitKnockback;
  }
  Entity_SetHitboxSize((void *) temp_r0, 8, 0x10);
  Sprite_SetAnim(M2C_FIELD(temp_r0, s32 *, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), 3);
  Sprite_SetShadowSize3((void *) M2C_FIELD(temp_r0, s32 *, 0x34));
  temp_r2 = temp_r0 + 0x44;
  M2C_FIELD(temp_r2, s32 **, 8) = gEntity01AnimIds;
  temp_r1 = M2C_FIELD(self, u16 *, 0x1C);
  if (((((((u32) ((u16) (temp_r1 - 1))) > 1U) && ((temp_r0_2 = (s16) temp_r1, temp_r0_2 != 0x40))) && (temp_r0_2 != 0xA4)) && (temp_r0_2 != 9)) && (temp_r0_2 != 0xA))
  {
    M2C_FIELD(self, u16 *, 0x1C) = (u16) arg1;
    var_r0 = 1;
  }
  else
  {
    var_r0 = 2;
  }
  M2C_FIELD(temp_r0, s8 *, 2) = var_r0;
  M2C_FIELD(temp_r2, s8 *, 6) = (s8) M2C_FIELD(self, u16 *, 0x1C);
  return (void *) temp_r0;
}
