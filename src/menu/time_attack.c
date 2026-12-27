#include "global.h"

s32 Entity0B_IsAnyDamagedInRange(struct Entity *arg0, s32 arg1)
{
  s32 a;
  s32 b;
  struct Entity *p;
  struct Entity0BStats *h;
  if (((struct Entity0BStats *) arg0->stats)->maxHp - ((struct Entity0BStats *) arg0->stats)->hp > 0)
  {
    return 1;
  }
  b = 0;
  a = ((u16) arg1) | 0x400000;
  do
  {
    p = ((u8 *(*)(u8 *, u8 *, s32 *, s32, s32 *)) Collision_NextByCategory)(arg0, &arg0->posX, &a, 3, &b);
    if (p && ((u32) p->flags) & 0x800000)
    {
      h = p->stats;
      if (h->hp > 0 && h->maxHp - h->hp > 0)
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
  struct Entity *p;
  struct Entity0BStats *s;
  for (i = 0; i < 2; i++)
  {
    t[i] = 0;
    h[i] = 0;
  }

  d = ((struct Entity0BStats *) self->stats)->maxHp - ((struct Entity0BStats *) self->stats)->hp;
  t[0] = self;
  h[0] = d;
  z = 0;
  k = ((u16) arg1) | 0x400000;
  do
  {
    p = Collision_NextByCategory(self, &self->posX, &k, 3, &z);
    if (p != 0 && p->flags & 0x800000)
    {
      s = p->stats;
      if (s->hp > 0)
      {
        d = s->maxHp - s->hp;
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

s32 Entity0B_ApplyHealToTarget(struct Entity *arg0)
{
  if (!(arg0->flags & 0x800000) || ((s32) ((struct Entity0BStats *) arg0->stats)->hp) <= 0 || Entity65_SpawnOnTarget(arg0, 0xB) != 0)
  {
    return 1;
  }
  return 0;
}

s32 Entity0C_ApplyHealToTarget(struct Entity *arg0)
{
  if (!(arg0->flags & 0x800000) || ((s32) arg0->stats->hp) <= 0 || Entity65_SpawnOnTarget(arg0, 0xC) != 0)
  {
    return 1;
  }
  return 0;
}

s32 Entity41_ApplyHealToTarget(struct Entity *arg0)
{
  if (!(arg0->flags & 0x800000) || ((s32) arg0->stats->hp) <= 0 || Entity65_SpawnOnTarget(arg0, 0x41) != 0)
  {
    return 1;
  }
  return 0;
}

s32 EntityA8_ApplyHealToTarget(struct Entity *arg0)
{
  if (!(arg0->flags & 0x800000) || ((s32) arg0->stats->hp) <= 0 || Entity65_SpawnOnTarget(arg0, 0xA8) != 0)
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
  v0 = ((u16) GlobalVars_GetHigh(2)) & 1 << arg0;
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
  GlobalVars_SetHigh(2, (u16) (v0 | GlobalVars_GetHigh(2)));
}

s32 TimeAttack_UpdateBestTime(s32 arg0)
{
  struct MapFlags *t = (u8 *) ((struct MapFlags *) &gGlobalVars);
  u8 *p = arg0 + gTimeAttackRecordOffsets;
  s32 i = *p;
  s16 *q = &((s16 *) t)[i];
  u32 v = *q;
  s32 j;
  i++;
  v += ((s16 *) t)[i] << 16;
  if (v == 0 || v > gBossState.timerFrames)
  {
    *q = gBossState.timerFrames;
    j = *p;
    j++;
    ((s16 *) t)[j] = M2C_FIELD(&gBossState, u16 *, 0xE);
    return 1;
  }
  return 0;
}

s32 TimeAttack_GetBestTime(s32 arg0)
{
  struct MapFlags *t = (u8 *) ((struct MapFlags *) &gGlobalVars);
  u8 *p = arg0 + gTimeAttackRecordOffsets;
  s32 i = *p;
  s32 a = ((s16 *) t)[i];
  i++;
  return a + (((s16 *) t)[i] << 16);
}

void TimeAttack_SaveMenuState(s32 arg0)
{
  ((struct MapFlags *) &gGlobalVars)->timeAttackStateLow = arg0;
  ((struct MapFlags *) &gGlobalVars)->timeAttackStateHigh = ((u32) arg0) >> 0x10;
}

s32 TimeAttack_LoadMenuState(void)
{
  return ((struct MapFlags *) &gGlobalVars)->timeAttackStateLow + (((struct MapFlags *) &gGlobalVars)->timeAttackStateHigh << 0x10);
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

void TimeAttack_LoadHeaderGraphics(struct TimeAttackInitWork *arg0)
{
  s32 i;
  s32 j;
  s32 n;
  u8 *v = 0x4020;
  struct FileData *p;
  u16 *t;
  n = 1;
  p = StorySprite_GetFile(40, 0);
  v += Ct_LoadBgTiles(p, v, 1);
  t = ((u8 *) arg0) + 0x14;
  for (i = 0; i < 8; i++)
  {
    for (j = 7; j >= 0; j--)
    {
      t[i * 32 + j] = n++ | 0x400;
    }

  }

  {
    struct TimeAttackDmaRegs *d = 0x040000D4;
    d->source = Ct_GetPalettes(p);
    d->dest = ((u8 *) arg0) + 0x414;
    d->control = 0x84000008;
    d->control;
  }
  p = StorySprite_GetFile(40, 1);
  Ct_LoadBgTiles(p, v, 1);
  for (i = 0; i < 8; i++)
  {
    for (j = 7; j >= 0; j--)
    {
      ((u16 *) (((u8 *) arg0) + 0x214))[i * 32 + j] = n++ | 0x400;
    }

  }

  {
    struct TimeAttackDmaRegs *d = 0x040000D4;
    d->source = Ct_GetPalettes(p);
    d->dest = ((u8 *) arg0) + 0x434;
    d->control = 0x84000008;
    d->control;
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
  Palette_LoadSlot(0, 0, arg1);
  Palette_SetColor(0, 0x3FBE);
}

void TimeAttack_DrawCoursePicture(struct TimeAttackWork *arg0, u32 arg1)
{
  u8 *v2;
  s32 v1;
  s32 v0;
  if (7U >= arg1)
  {
    v2 = gTimeAttackPictureFiles;
    v0 = 0x40000000;
    arg1 = 2 * arg0->courseId;
    v1 = 1;
    Graphic_LoadObj(StorySprite_GetFile(M2C_FIELD(v2 + arg1, u8 *, 0), M2C_FIELD(v2 + v1 + arg1, u8 *, 0)), 0x3080, 0xD, 0);
    Oam_AddPriority(0x184, 0xD, 0xA8, 0x10, -v0, 3);
  }
  else
  {
  }
}

void TimeAttack_BuildCourseList(struct TimeAttackInitWork *arg0)
{
  struct S
  {
    u8 pad[0x45F];
    u8 n;
    u8 cur;
    u8 pad2[7];
    u8 id[8];
    u8 fl[8];
  } *p = arg0;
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

void TimeAttack_DrawCourseList(struct TimeAttackWork *arg0)
{
  u16 buf[8];
  s32 v = 0x1C8;
  struct FileData *t = Archive_GetFile(arg0->textArchive, 0xF);
  s32 i;
  s32 k;
  for (i = 0; i < arg0->courseCount && i < 4; i++)
  {
    k = i + arg0->courseScroll;
    Text_CopyLine(t, buf, arg0->courseIds[k]);
    v += Text_DrawSprites(buf, 0x58, i * 16 + 16, v, 9, 3);
    if (arg0->courseCleared[k] != 0)
      Oam_AddPriority(0x1C4, 0xE, 0x90, i * 16 + 16, 0x40000000, 2);
  }

}

s32 LoadGraphicsToBg(struct FileData *arg0, struct FileData *arg1, s32 arg2, s32 arg3)
{
  if (0x5443 != arg0->unk_00)
  {
    BytePair_Decompress(arg0, arg1);
  }
  else
  {
    arg1 = arg0;
  }
  ((s32 (*)(void *, s32, s32, s32)) Ct_LoadPalettes)(arg1, arg3, 1, 1);
  return ((s32 (*)(void *, s32, s32)) Ct_LoadObjTiles)(arg1, arg2, 1);
}

void TimeAttack_DrawListCursor(struct TimeAttackCourseMenu *arg0)
{
  Oam_AddPriority(0xC0, 0xA, 0x50, (arg0->courseCursor - ((s8) ((u8) arg0->courseScroll))) * 0x10 + 0x14, 0, 0);
}

void TimeAttack_DrawScrollArrows(struct TimeAttackCourseMenu *arg0)
{
  if (arg0->courseCount > 3)
  {
    if (arg0->courseScroll != 0)
    {
      ScrollArrow_Draw(0x80, 12, 2, arg0->arrowTimer, 0, 0x180, 12);
    }
    if (arg0->courseCount - 4 != arg0->courseScroll)
    {
      ScrollArrow_Draw(0x80, 84, 0, arg0->arrowTimer, 0, 0x180, 12);
    }
    if (++arg0->arrowTimer > 24)
    {
      arg0->arrowTimer = 0;
    }
  }
}

void TimeAttack_FormatTime(u32 arg0, struct FileData *arg1)
{
  u16 a = Text_GetSymbol10();
  u16 b = Text_GetSymbol0();
  u16 c = Text_GetSymbol15();
  u16 d = Text_GetSymbol16();
  u16 e = Text_GetSymbol17();
  if (arg0 == 0)
  {
    ((u16 *) arg1)[0] = e;
    ((u16 *) arg1)[1] = e;
    ((u16 *) arg1)[2] = c;
    ((u16 *) arg1)[3] = e;
    ((u16 *) arg1)[4] = e;
    ((u16 *) arg1)[5] = d;
    ((u16 *) arg1)[6] = e;
    ((u16 *) arg1)[7] = e;
    ((u16 *) arg1)[8] = 0xFFFF;
  }
  else
  {
    if (arg0 > 0x57E3F)
    {
      Text_FormatNumber(99, 2, arg1);
      ((u16 *) arg1)[2] = c;
      Text_FormatNumber(59, 2, ((u16 *) arg1) + 3);
      ((u16 *) arg1)[5] = d;
      Text_FormatNumber(99, 2, &arg1->unk_0C);
    }
    else
    {
      Text_FormatNumber(arg0 / 3600 % 100, 2, arg1);
      ((u16 *) arg1)[2] = c;
      Text_FormatNumber(arg0 / 60 % 60, 2, ((u16 *) arg1) + 3);
      ((u16 *) arg1)[5] = d;
      Text_FormatNumber(arg0 % 60 * 100 / 60, 2, &arg1->unk_0C);
      if (((u16 *) arg1)[0] == a)
      {
        ((u16 *) arg1)[0] = b;
      }
      if (((u16 *) arg1)[3] == a)
      {
        ((u16 *) arg1)[3] = b;
      }
      if (((u16 *) arg1)[6] == a)
      {
        ((u16 *) arg1)[6] = b;
      }
    }
  }
}

void TimeAttack_DrawBestTime(struct TimeAttackCourseMenu *arg0)
{
  s32 n = 0x206;
  u8 buf[64];
  TimeAttack_FormatTime(TimeAttack_GetBestTime(arg0->courseId), buf);
  n += Text_DrawSprites(Archive_GetFile(arg0->textArchive, 0x10), 0x68, 0x88, n, 9, 3);
  Text_DrawSprites(buf, 0xA0, 0x88, n, 9, 3);
}

void TimeAttack_InitBgControl(void)
{
  IoRegs_Set(0x04000008, 0x703U);
  IoRegs_Set(0x0400000A, 0xF07U);
  IoRegs_Set(0x0400000C, 0x170BU);
  IoRegs_Set(0x0400000E, 0x1F0FU);
}

void TimeAttack_ShowMessage(struct TimeAttackMessageWork *arg0, s32 arg1, s32 arg2)
{
  struct StoryText *temp_r5;
  temp_r5 = ((u8 *) arg0) + 0x478;
  StoryText_SetString(temp_r5, Archive_GetFile(arg0->textArchive, arg1));
  StoryText_Resume(temp_r5);
  arg0->nextState = arg2;
  arg0->state = 4;
}

void TimeAttack_StartChoice(struct TimeAttackStartChoiceWork *arg0, s32 arg1, s32 arg2)
{
  arg0->choiceCursor = 0;
  arg0->choiceTextId = arg1;
  arg0->choiceStates = arg2;
  arg0->state = 5;
}

void TimeAttack_ShowMessageNoWait(u8 *arg0, s32 arg1, s32 arg2)
{
  struct StoryText *temp_r5;
  temp_r5 = arg0 + 0x478;
  StoryText_SetString(temp_r5, Archive_GetFile(M2C_FIELD(arg0, void **, 4), arg1));
  StoryText_Resume(temp_r5);
  M2C_FIELD(arg0, s8 *, 0x45C) = arg2;
  M2C_FIELD(arg0, s8 *, 8) = 6;
}

void TimeAttack_State0(void)
{
}

void TimeAttack_StateInit(struct TimeAttackInitWork *arg0)
{
  s32 n;
  s32 i;
  s32 v;
  s32 w;
  arg0->graphicsArchive = (u32) gDecompressionBuffer;
  BytePair_Decompress(Archive_GetFile(gMenuPack, 10), arg0->graphicsArchive);
  arg0->textArchive = Archive_GetFile(arg0->graphicsArchive, 4);
  TopicMenu_LoadBackground(3, 32, 31, 7, ((u8 *) arg0) + 0x19D4);
  n = 32;
  n += Bg_LoadGraphic(Archive_GetFile(arg0->graphicsArchive, 0), ((u8 *) arg0) + 0x19D4, 0, 0, 4, 2, n, 0x600B800, 0);
  n += Bg_LoadGraphic(Archive_GetFile(arg0->graphicsArchive, 2), ((u8 *) arg0) + 0x19D4, 18, 13, 5, 2, n, 0x600B800, 0);
  Bg_LoadGraphic(Archive_GetFile(arg0->graphicsArchive, 1), ((u8 *) arg0) + 0x19D4, 0, 0, 6, 2, n, 0x600B800, 0);
  TimeAttack_LoadHeaderGraphics(arg0);
  TimeAttack_ShowHeader(((u8 *) arg0) + 0x14, ((u8 *) arg0) + 0x414);
  Bg_SetPosition(1, 8, 32);
  LoadGraphicsToBg(Archive_GetFile(arg0->graphicsArchive, 3), ((u8 *) arg0) + 0x19D4, 0x3880, 14);
  StoryText_InitForObj(((u8 *) arg0) + 0x478, ((u8 *) arg0) + 0x4D4, 0);
  TimeAttack_BuildCourseList(arg0);
  arg0->placeholderChar = Archive_GetFile(arg0->textArchive, 14)->unk_00;
  if (arg0->returnedFromCourse != 0)
  {
    v = TimeAttack_LoadMenuState();
    gBossState.menuState = v;
    arg0->courseId = v;
    arg0->courseScroll = v >> 8;
    w = ((u32) (v << 1)) >> 17;
    for (i = 0; i < arg0->courseCount; i++)
    {
      if (arg0->courseIds[i] == arg0->courseId)
      {
        arg0->courseCursor = i;
        break;
      }
    }

    if (arg0->courseCursor < ((s8) arg0->courseScroll))
      arg0->courseScroll = arg0->courseCursor;
    if (arg0->courseCursor >= ((s8) arg0->courseScroll) + 4)
      arg0->courseScroll = ((u8) arg0->courseCursor) - 3;
    if (w != KillCount_Get(gTimeAttackCourseCounterIds[arg0->courseId]))
    {
      arg0->courseFinished = 1;
      arg0->courseCleared[arg0->courseCursor] = 1;
    }
    else
      arg0->courseFinished = 0;
  }
  ScrollArrow_LoadGraphics(0x180, 12);
  arg0->arrowTimer = 0;
  arg0->clearedWithArrowTimer = 0;
  Window_SetRect(0, 0, 160, 0, 240);
  Window_SetRect(1, 0, 160, 0, 240);
  IoRegs_Set(0x4000048, 0x3F3F);
  IoRegs_Set(0x400004A, 0x3F3F);
  arg0->fadeLevel = 16;
  TimeAttack_SetFadeLevel(16);
  IoRegs_Set(0x4000000, 0x5F60);
  m4aSongNumStart(22);
  arg0->state = 2;
}

void TimeAttack_StateFadeIn(struct TimeAttackFadeInWork *arg0)
{
  if (arg0->fadeLevel >= 0)
  {
    arg0->fadeLevel = ((u8) arg0->fadeLevel) - 1;
    TimeAttack_SetFadeLevel(arg0->fadeLevel);
    return;
  }
  if (arg0->returnedFromCourse == 0)
  {
    arg0->state = 7;
  }
  else
  {
    arg0->state = 0xE;
  }
}

void TimeAttack_StateSelectSimple(struct TimeAttackSimpleSelectWork *arg0)
{
  s32 v0;
  s32 temp_r0;
  s32 var_r0;
  s32 var_r0_2;
  if (0x40 & gInput.pressedKeys)
  {
    var_r0 = arg0->courseCursor - 1;
    goto block_4;
  }
  if (0x80 & M2C_FIELD(&gInput.heldKeys, u16 *, 0x2))
  {
    var_r0 = arg0->courseCursor + 1;
    block_4:
    arg0->courseCursor = var_r0;

  }
  if (2 & gInput.repeatKeys)
  {
    arg0->fadeLevel = (arg0->startCourse = 0);
    arg0->state = 0x12;
  }
  temp_r0 = (s8) arg0->courseCursor;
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
    arg0->courseCursor = var_r0_2;

  }
  arg0->courseId = M2C_FIELD(&arg0->state, u8 *, 0x2);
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

void TimeAttack_StateChoice(struct TimeAttackChoiceWork *arg0)
{
  struct FileData *p;
  s32 n;
  s32 old = arg0->choiceCursor;
  if (((struct Input *) gInput_0187E4)->repeatKeys & 0x40)
  {
    arg0->choiceCursor -= 1;
  }
  else
  {
    if (((struct Input *) gInput_0187E4)->repeatKeys & 0x80)
    {
      arg0->choiceCursor += 1;
    }
    else
    {
      if (((struct Input *) gInput_0187E4)->pressedKeys & 1)
      {
        arg0->state = arg0->choiceStates[old];
        if (arg0->choiceCursor == 2)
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
        if (((struct Input *) gInput_0187E4)->pressedKeys & 2)
        {
          arg0->state = arg0->choiceStates[2];
          m4aSongNumStart(0x26F);
        }
      }
    }
  }
  p = Archive_GetFile(arg0->textArchive, arg0->choiceTextId);
  n = Text_CountLines(p);
  if (arg0->choiceCursor >= n)
  {
    arg0->choiceCursor = n - 1;
  }
  if (arg0->choiceCursor < 0)
  {
    arg0->choiceCursor = 0;
  }
  if (old != arg0->choiceCursor)
  {
    m4aSongNumStart(0x78);
  }
  Text_DrawSprites(p, 0x20, 0x68, 0x200, 9, 1);
  DollExchange_DrawCursor(arg0->choiceCursor);
}

void TimeAttack_StateMessageNoWait(u8 *arg0)
{
  s32 temp_r0;
  struct StoryText *temp_r5;
  temp_r5 = arg0 + 0x478;
  temp_r0 = StoryText_GetStatus(temp_r5);
  if (temp_r0 == -1 || temp_r0 == 1)
  {
    M2C_FIELD(arg0, u8 *, 8) = M2C_FIELD(arg0, u8 *, 0x45C);
    return;
  }
  StoryText_Update(temp_r5);
}

void TimeAttack_StateShowIntro(struct TimeAttackMessageWork *arg0)
{
  TimeAttack_ShowMessage(arg0, 0, 8);
}

void TimeAttack_StateStartMainChoice(struct TimeAttackStartChoiceWork *arg0)
{
  arg0->courseCursor = 0;
  TimeAttack_StartChoice(arg0, 1, (s32) gTimeAttackMainChoiceStates);
}

void TimeAttack_StateShowHelp(struct TimeAttackMessageWork *arg0)
{
  TimeAttack_ShowMessage(arg0, 9, 8);
}

void TimeAttack_StateShowExitMessage(struct TimeAttackMessageWork *arg0)
{
  arg0->startCourse = 0;
  arg0->fadeLevel = 0;
  TimeAttack_ShowMessage(arg0, 0xA, 0x12);
}

void TimeAttack_StateAskCourse(s32 arg0)
{
  TimeAttack_ShowMessageNoWait(arg0, 2, 0xC);
}

extern volatile u16 gInput_018988[] __asm__("gInput");

void TimeAttack_StateSelectCourse(struct TimeAttackCourseMenu *arg0)
{
  u16 buf[8];
  s32 old = arg0->courseCursor;
  if (((struct Input *) gInput_018988)->repeatKeys & 0x40)
    arg0->courseCursor -= 1;
  else
    if (((struct Input *) gInput_018988)->repeatKeys & 0x80)
    arg0->courseCursor += 1;
  if (arg0->courseCursor >= arg0->courseCount)
    arg0->courseCursor = ((u8) arg0->courseCount) - 1;
  if (arg0->courseCursor < 0)
    arg0->courseCursor = 0;
  if (old != arg0->courseCursor)
    m4aSongNumStart(0x78);
  if (arg0->courseCursor < arg0->courseScroll)
    arg0->courseScroll = arg0->courseCursor;
  if (arg0->courseCursor >= arg0->courseScroll + 4)
    arg0->courseScroll = ((u8) arg0->courseCursor) - 3;
  arg0->courseId = arg0->courseIds[arg0->courseCursor];
  TimeAttack_DrawListCursor(arg0);
  TimeAttack_DrawScrollArrows(arg0);
  TimeAttack_DrawBestTime(arg0);
  if (((struct Input *) gInput_018988)->pressedKeys & 1)
  {
    struct StoryText *q;
    struct FileData *g = ((u8 *) arg0) + 0x19D4;
    Text_CopyLine(Archive_GetFile(arg0->textArchive, 15), buf, arg0->courseId);
    Text_ReplaceChar(Archive_GetFile(arg0->textArchive, 3), arg0->placeholderChar, buf, g);
    q = ((u8 *) arg0) + 0x478;
    StoryText_SetString(q, g);
    StoryText_Resume(q);
    arg0->choiceCursor = 1;
    arg0->nextState = 13;
    arg0->state = 6;
    m4aSongNumStart(0x79);
  }
  else
    if (((struct Input *) gInput_018988)->pressedKeys & 2)
  {
    struct StoryText *q = ((u8 *) arg0) + 0x478;
    StoryText_SetString(q, 0);
    StoryText_Resume(q);
    arg0->courseId = 0xFF;
    arg0->state = 8;
    m4aSongNumStart(0x26F);
  }
}

extern volatile u16 gInput_018AEC[] __asm__("gInput");

void TimeAttack_StateConfirmCourse(struct TimeAttackConfirmWork *arg0)
{
  struct StoryText *q;
  s32 old = arg0->choiceCursor;
  if (((struct Input *) gInput_018AEC)->repeatKeys & 0x40)
  {
    arg0->choiceCursor -= 1;
  }
  else
  {
    if (((struct Input *) gInput_018AEC)->repeatKeys & 0x80)
    {
      arg0->choiceCursor += 1;
    }
  }
  if (arg0->choiceCursor <= 0)
  {
    arg0->choiceCursor = 1;
  }
  if (arg0->choiceCursor > 2)
  {
    arg0->choiceCursor = 2;
  }
  if (old != arg0->choiceCursor)
  {
    m4aSongNumStart(0x78);
  }
  if (((struct Input *) gInput_018AEC)->pressedKeys & 1)
  {
    if (arg0->choiceCursor == 1)
    {
      arg0->startCourse = 1;
      arg0->fadeLevel = 0;
      arg0->state = 18;
      q = ((u8 *) arg0) + 0x478;
      StoryText_SetString(q, 0);
      StoryText_Resume(q);
      m4aSongNumStart(0x79);
    }
    else
    {
      q = ((u8 *) arg0) + 0x478;
      StoryText_SetString(q, 0);
      StoryText_Resume(q);
      arg0->courseId = 0xFF;
      arg0->state = 11;
      m4aSongNumStart(0x26F);
    }
  }
  else
  {
    if (((struct Input *) gInput_018AEC)->pressedKeys & 2)
    {
      q = ((u8 *) arg0) + 0x478;
      StoryText_SetString(q, 0);
      StoryText_Resume(q);
      arg0->courseId = 0xFF;
      arg0->state = 11;
      m4aSongNumStart(0x26F);
    }
  }
  Text_DrawSprites(Archive_GetFile(arg0->textArchive, 11), 0x20, 0x78, 0x200, 9, 1);
  DollExchange_DrawCursor(arg0->choiceCursor);
}

void TimeAttack_StateShowResult(struct TimeAttackMessageWork *arg0)
{
  s32 sp0[8];
  struct FileData *temp_r6;
  struct StoryText *temp_r4;
  if (((s8) arg0->courseFinished) != 0)
  {
    temp_r6 = ((u8 *) arg0) + 0x19D4;
    TimeAttack_FormatTime(gBossState.timerFrames, sp0);
    if (TimeAttack_UpdateBestTime(arg0->courseId) != 0)
    {
      Text_ReplaceChar(Archive_GetFile(arg0->textArchive, 0xD), arg0->placeholderChar, sp0, temp_r6);
    }
    else
    {
      Text_ReplaceChar(Archive_GetFile(arg0->textArchive, 0xC), arg0->placeholderChar, sp0, temp_r6);
    }
    temp_r4 = ((u8 *) arg0) + 0x478;
    StoryText_SetString(temp_r4, temp_r6);
    StoryText_Resume(temp_r4);
    arg0->nextState = 0xF;
    arg0->state = 4;
    TimeAttack_ShowHeader(((u8 *) arg0) + 0x214, ((u8 *) arg0) + 0x434);
    return;
  }
  TimeAttack_ShowMessage(arg0, 8, 0x11);
}

void TimeAttack_StateCheckFirstClear(struct TimeAttackMessageWork *arg0)
{
  if (TimeAttack_IsCourseCleared(arg0->courseId) != 0)
  {
    TimeAttack_ShowMessage(arg0, 7, 0x11);
    return;
  }
  TimeAttack_SetCourseCleared(arg0->courseId);
  TimeAttack_ShowMessage(arg0, 4, 0x10);
}

void TimeAttack_StateGiveReward(struct TimeAttackMessageWork *arg0)
{
  TimeAttack_ShowMessage(arg0, 5, 0x11);
  Inventory_AddById(gUnk_0825087C);
}

void TimeAttack_StateReturnToSelect(s32 arg0)
{
  TimeAttack_ShowMessageNoWait(arg0, 6, 0xC);
  TimeAttack_ShowHeader(arg0 + 0x14, arg0 + 0x414);
}

void TimeAttack_StateStartFadeOut(u8 *arg0)
{
  M2C_FIELD(arg0, s8 *, 9) = 0;
  M2C_FIELD(arg0, s8 *, 8) = 0x13;
  Sound_FadeOutPlayers(0x800007FFU, 1);
}

void TimeAttack_StateFadeOut(struct TimeAttackFadeOutWork *arg0)
{
  u8 temp_r0;
  if (((s32) ((s8) arg0->fadeLevel)) <= 0x20)
  {
    temp_r0 = arg0->fadeLevel + 2;
    arg0->fadeLevel += 2;
    TimeAttack_SetFadeLevel(temp_r0 << 0x18 >> 0x19);
    return;
  }
  arg0->state = 0;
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
  struct TimeAttackWork *g;
  sp0 = 0;
  d = 0x040000D4;
  d[0] = &sp0;
  g = (struct TimeAttackWork *) gSharedWork;
  d[1] = g;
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
  gInput.scrollX = 0;
  gInput.scrollY = 0;
  g->savedScreenWidth = gGameState.viewWidth;
  g->savedScreenHeight = gGameState.viewHeight;
  gGameState.viewWidth = 0xF0;
  gGameState.viewHeight = 0xA0;
  EnemyPalette_Reset();
  Stage_LoadCommonObjPalettes();
  TimeAttack_InitBgControl();
  IoRegs_Set(0x04000000, 0x60U);
  g->returnedFromCourse = arg0 != 0;
  g->state = 1;
}

void TimeAttack_Update(void)
{
  u8 buf[8];
  s32 x;
  struct TimeAttackWork *g = (struct TimeAttackWork *) gSharedWork;
  gTimeAttackStateTable[g->state](g);
  StoryText_Draw(((u8 *) g) + 0x478);
  TimeAttack_DrawCourseList(g);
  TimeAttack_DrawCoursePicture(g, g->courseId);
  g->bgScrollX -= 1;
  g->bgScrollY += 1;
  Bg_SetPosition(3, g->bgScrollX / 2, g->bgScrollY / 2);
  if (g->state == 0)
  {
    if (g->startCourse != 0)
    {
      x = KillCount_Get(gTimeAttackCourseCounterIds[g->courseId]);
      gBossState.menuState = ((u8) g->courseId) | g->courseScroll << 8 & 0xFF00 | x << 16 & 0x7FFF0000;
      TimeAttack_SaveMenuState(gBossState.menuState);
      ((struct WorldMapExitCode *) buf)->kind = 0x56;
      ((struct WorldMapExitCode *) buf)->worldDigit = 0x3A;
      ((struct WorldMapExitCode *) buf)->indexDigit = gTimeAttackMapDigits[g->courseId] + 0x30;
      ((struct WorldMapExitCode *) buf)->partDigit = 0x31;
      ((struct WorldMapExitCode *) buf)->terminator = 0;
      Game_RunMapCommand(buf);
    }
    else
    {
      TimeAttack_SaveMenuState(0);
      Game_EndCutscene();
    }
  }
}

void Entity01_OnHitKnockback(s32 arg0, struct Entity *arg1, s32 arg2)
{
  Entity_SetKnockbackScaled(arg1, arg2, 2, 1);
}

struct Entity *Entity01_SpawnType(struct Entity *self, s32 arg1)
{
  s16 temp_r0_2;
  struct Entity *temp_r0;
  s8 var_r0;
  u16 temp_r1;
  struct Entity01Data *temp_r2;
  temp_r0 = Entity_CreateEnemy(arg1, self);
  if (temp_r0 == 0)
  {
    return 0;
  }
  if (Entity_GetHomeRange(temp_r0) > 8)
  {
    temp_r0->onHit = Entity01_OnHitKnockback;
  }
  Entity_SetHitboxSize(temp_r0, 8, 0x10);
  Sprite_SetAnim(temp_r0->sprite, (s8) ((u8) temp_r0->direction), 3);
  Sprite_SetShadowSize3(temp_r0->sprite);
  temp_r2 = ENTITY_DATA(temp_r0, Entity01Data);
  temp_r2->animIds = gEntity01AnimIds;
  temp_r1 = *((u16 *) (&self->accelX));
  if (((u32) ((u16) (temp_r1 - 1))) > 1U && ((temp_r0_2 = temp_r1, temp_r0_2 != 0x40)) && temp_r0_2 != 0xA4 && temp_r0_2 != 9 && temp_r0_2 != 0xA)
  {
    *((u16 *) (&self->accelX)) = arg1;
    var_r0 = 1;
  }
  else
  {
    var_r0 = 2;
  }
  temp_r0->state = var_r0;
  temp_r2->enemyType = *((u16 *) (&self->accelX));
  return temp_r0;
}
