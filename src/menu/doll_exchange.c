#include "global.h"

s32 DollExchange_GetHeldCount(void)
{
  return Inventory_GetKeyItemCount(gUnk_0825087C);
}

void DollExchange_SetHeldCount(s32 arg0)
{
  if (DollExchange_GetHeldCount() != 0)
  {
    if (arg0 == 0)
    {
      Inventory_SetKeyItemCount((s32) gUnk_0825087C, 0);
      Inventory_RemoveKeyItemById((s32) gUnk_0825087C);
      return;
    }
    Inventory_SetKeyItemCount((s32) gUnk_0825087C, arg0);
  }
}

s32 DollExchange_GetGivenCount(void)
{
  return ((s32 (*)(s32)) GlobalVars_GetHigh)(0);
}

void DollExchange_SetGivenCount(s32 arg0)
{
  GlobalVars_SetHigh(0, arg0);
}

s32 DollExchange_GivePrize(s32 arg0)
{
  return Inventory_AddById(arg0 * 8 + gDollPrizeItemIds);
}

void DollExchange_LoadFontPalettes(void)
{
  struct FileData *temp_r4;
  temp_r4 = gUnk_0828FD60 + (((u8 *) &gUnk_0828FD60) - 0x40);
  ((s32 (*)(void *, s32, s32, s32)) Ct_LoadPalettes)(temp_r4, 1, 0, 0);
  ((s32 (*)(void *, s32, s32, s32)) Ct_LoadPalettes)(temp_r4, 1, 1, 0);
  Palette_SetColor(0, 0x3FBE);
}

void DollExchange_SetFadeLevel(s32 arg0)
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

s32 DollExchange_LoadPortraits(struct DollExchangeMenu *arg0)
{
  s32 i;
  s32 j;
  s32 n;
  struct FileData *p;
  u32 v;
  s32 v2;
  n = 1;
  p = StorySprite_GetFile(39, 0);
  v = Ct_LoadBgTiles(p, 0x4020, 1) + 0x20;
  for (i = 0; i < 8; i++)
    for (j = 7; j >= 0; j--)
    arg0->normalPortraitMap[0][i * 32 + j] = n++ | 0x400;

  {
    struct PortraitDmaRegs *d = 0x040000D4;
    d->source = Ct_GetPalettes(p);
    d->dest = ((u8 *) arg0) + 0x418;
    d->control = 0x84000008;
    d->control;
  }
  p = StorySprite_GetFile(39, 1);
  v2 = v + Ct_LoadBgTiles(p, 0x4000 + v, 1);
  for (i = 0; i < 8; i++)
    for (j = 7; j >= 0; j--)
    arg0->surprisedPortraitMap[i][j] = n++ | 0x400;

  {
    struct PortraitDmaRegs *d = 0x040000D4;
    d->source = Ct_GetPalettes(p);
    d->dest = ((u8 *) arg0) + 0x438;
    d->control = 0x84000008;
    d->control;
  }
  return v2;
}

void DollExchange_ShowPortrait(s32 arg0, s32 arg1)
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

void DollExchange_DrawCursor(s32 arg0)
{
  Oam_AddPriority(0xC0, 0xA, 0x10, arg0 * 0x10 + 0x6C, 0, 0);
}

void DollExchange_DrawCounts(struct DollExchangeWork *arg0)
{
  s32 sp8[4];
  Text_FormatNumber((s8) ((u8) arg0->heldCount), 3, (u8 *) sp8);
  Text_DrawSprites(sp8, 0xC8, 0x28, 0x100, 1, 1);
  Text_FormatNumber(arg0->givenCount, 3, (u8 *) sp8);
  Text_DrawSprites(sp8, 0xC8, 0x48, 0x120, 1, 1);
}

void DollExchange_GetCategoryName(struct FileData *arg0, u16 *d, struct InventoryInfo *arg2)
{
  u16 *s = Archive_GetFile(arg0, 12);
  s32 n = 0;
  s32 i;
  if (((u8 *) arg2)[1] == 'D')
  {
    n = 1;
  }
  if (((u8 *) arg2)[1] == 'A')
  {
    n = 2;
  }
  if (((u8 *) arg2)[1] == 'I')
  {
    n = 3;
  }
  if (((u8 *) arg2)[1] == 'E')
  {
    n = 4;
  }
  for (i = 0; i < n; i++)
  {
    while (*s != 0xFFFF)
    {
      if (*s == 0xFFFD)
      {
        s++;
        break;
      }
      s++;
    }

  }

  while (*s != 0xFFFF && *s != 0xFFFD)
  {
    *(d++) = *(s++);
  }

  *d = 0xFFFF;
}

void DollExchange_GetPrizeName(u16 *arg0, s32 arg1)
{
  u16 *p = Item_GetName(gDollPrizeItemIds + arg1 * 8);
  while (*p != 0xFFFF && *p != 0xFFFD)
  {
    *(arg0++) = *(p++);
  }

  *arg0 = 0xFFFF;
}

void DollExchange_SetupBgControl(void)
{
  IoRegs_Set(0x04000008, 0x703U);
  IoRegs_Set(0x0400000A, 0xF07U);
  IoRegs_Set(0x0400000C, 0x170BU);
  IoRegs_Set(0x0400000E, 0x1F0FU);
}

void DollExchange_ShowMessage(struct DollExchangeMenu *arg0, s32 arg1, s32 arg2)
{
  struct StoryText *temp_r5;
  temp_r5 = ((u8 *) arg0) + 0x468;
  StoryText_SetString(temp_r5, Archive_GetFile(arg0->textArchive, arg1));
  StoryText_Resume(temp_r5);
  arg0->nextState = arg2;
  arg0->state = 4;
}

void DollExchange_OpenChoice(struct DollExchangeMenu *arg0, s32 arg1, s32 arg2)
{
  arg0->choiceCursor = 0;
  arg0->choiceTextId = arg1;
  arg0->choiceStates = arg2;
  arg0->state = 5;
}

void DollExchange_StateNone(void)
{
}

void DollExchange_StateInit(struct DollExchangeMenu *arg0)
{
  s32 n;
  s32 m;
  struct FileData *p;
  arg0->graphicsArchive = (u32) gDecompressionBuffer;
  BytePair_Decompress(Archive_GetFile(gMenuPack, 9), arg0->graphicsArchive);
  arg0->textArchive = Archive_GetFile(arg0->graphicsArchive, 4);
  DollExchange_LoadFontPalettes();
  TopicMenu_LoadBackground(3, 32, 31, 7, ((u8 *) arg0) + 0x19C4);
  n = 32;
  n += Bg_LoadGraphic(Archive_GetFile(arg0->graphicsArchive, 0), ((u8 *) arg0) + 0x19C4, 0, 0, 4, 2, n, 0x600B800, 0);
  n += Bg_LoadGraphic(Archive_GetFile(arg0->graphicsArchive, 2), ((u8 *) arg0) + 0x19C4, 18, 13, 5, 2, n, 0x600B800, 0);
  Bg_LoadGraphic(Archive_GetFile(arg0->graphicsArchive, 1), ((u8 *) arg0) + 0x19C4, 0, 0, 6, 2, n, 0x600B800, 0);
  m = DollExchange_LoadPortraits(arg0);
  DollExchange_ShowPortrait(arg0->normalPortraitMap, ((u8 *) arg0) + 0x418);
  Bg_SetPosition(1, 8, 32);
  p = Archive_GetFile(arg0->graphicsArchive, 3);
  m += Text_DrawLinesToBg(10, 1, p, 0x6007800, 1, m, 17, 0, 1);
  Text_DrawLinesToBg(10, 5, p, 0x6007800, 1, m, 17, 1, 1);
  DollExchange_SetupBgControl();
  Window_SetRect(0, 0, 160, 0, 240);
  Window_SetRect(1, 0, 160, 0, 240);
  IoRegs_Set(0x4000048, 0x3F3F);
  IoRegs_Set(0x400004A, 0x3F3F);
  StoryText_InitForObj(((u8 *) arg0) + 0x468, ((u8 *) arg0) + 0x4C4, 0);
  arg0->heldCount = DollExchange_GetHeldCount();
  arg0->givenCount = (arg0->settledCount = DollExchange_GetGivenCount());
  arg0->transferCount = 0;
  arg0->placeholderChar1 = *((u16 *) Archive_GetFile(arg0->textArchive, 11));
  arg0->placeholderChar2 = ((u16 *) Archive_GetFile(arg0->textArchive, 11))[1];
  arg0->fadeLevel = 16;
  DollExchange_SetFadeLevel(16);
  IoRegs_Set(0x4000000, 0x5F60);
  m4aSongNumStart(23);
  arg0->state = 2;
}

void DollExchange_StateFadeIn(struct DollExchangeMenu *arg0)
{
  if (((s32) ((s8) arg0->fadeLevel)) >= 0)
  {
    arg0->fadeLevel -= 1;
    DollExchange_SetFadeLevel((s8) arg0->fadeLevel);
    return;
  }
  arg0->state = 8;
}

void DollExchange_StateWaitB(struct DollExchangeMenu *arg0)
{
  if (2 & gInput.repeatKeys)
  {
    arg0->fadeLevel = 0;
    arg0->state = 6;
  }
}

void DollExchange_StateMessage(struct DollExchangeMenu *arg0)
{
  switch (StoryText_GetStatus(((u8 *) arg0) + 0x468))
  {
    case 1:
      StoryText_Resume(((u8 *) arg0) + 0x468);
      break;

    case -1:
      arg0->state = arg0->nextState;
      break;

    default:
      StoryText_Update(((u8 *) arg0) + 0x468);
      break;

  }

}

void DollExchange_StateChoice(struct DollExchangeMenu *arg0)
{
  void *v0;
  struct FileData *temp_r0;
  s32 temp_r6;
  s32 temp_r0_2;
  temp_r6 = arg0->choiceCursor;
  if (0x40 & gInput.repeatKeys)
  {
    arg0->choiceCursor = ((u8) arg0->choiceCursor) - 1;
  }
  else
  {
    if (gInput.repeatKeys & 0x80)
    {
      arg0->choiceCursor = ((u8) arg0->choiceCursor) + 1;
    }
    else
    {
      if (2 & gInput.pressedKeys)
      {
        v0 = arg0->choiceStates;
        arg0->state = M2C_FIELD(v0, volatile u8 *, 2);
        goto block_8;
      }
      if (1 & gInput.pressedKeys)
      {
        arg0->state = M2C_FIELD(arg0->choiceStates + temp_r6, u8 *, 0);
        if (arg0->choiceCursor == 2)
        {
          block_8:
          m4aSongNumStart(0x26F);

        }
        else
        {
          m4aSongNumStart(0x79);
        }
      }
    }
  }
  temp_r0 = Archive_GetFile(arg0->textArchive, arg0->choiceTextId);
  temp_r0_2 = Text_CountLines(temp_r0);
  if (arg0->choiceCursor >= temp_r0_2)
  {
    arg0->choiceCursor = temp_r0_2 - 1;
  }
  if (arg0->choiceCursor < 0)
  {
    arg0->choiceCursor = 0;
  }
  if (temp_r6 != arg0->choiceCursor)
  {
    m4aSongNumStart(0x78);
  }
  Text_DrawSprites(temp_r0, 0x20, 0x68, 0x200, 9, 1);
  DollExchange_DrawCursor(arg0->choiceCursor);
}

void DollExchange_StateBeginFadeOut(struct DollExchangeMenu *arg0)
{
  arg0->fadeLevel = 0;
  arg0->state = 7;
  Sound_FadeOutPlayers(0x800007FFU, 1);
}

void DollExchange_StateFadeOut(struct DollExchangeMenu *arg0)
{
  if (((s32) ((s8) arg0->fadeLevel)) <= 0x10)
  {
    arg0->fadeLevel += 1;
    DollExchange_SetFadeLevel((s8) arg0->fadeLevel);
    return;
  }
  arg0->state = 0;
}

void DollExchange_StateGreeting(struct DollExchangeMenu *arg0)
{
  if (((s32) ((s8) ((u8) arg0->givenCount))) > 0x62)
  {
    DollExchange_ShowMessage(arg0, 0xA, 6);
    return;
  }
  DollExchange_ShowMessage(arg0, 0, 9);
}

void DollExchange_StateOpenMainMenu(struct DollExchangeMenu *arg0)
{
  DollExchange_OpenChoice(arg0, 1, (s32) gDollExchangeMenuStates);
}

void DollExchange_StateExplain(struct DollExchangeMenu *arg0)
{
  DollExchange_ShowMessage(arg0, 7, 9);
}

void DollExchange_StateFarewell(struct DollExchangeMenu *arg0)
{
  u16 a[4];
  u16 b[32];
  s32 i;
  s32 n;
  struct FileData *g;
  struct FileData *h;
  struct StoryText *q;
  DollExchange_ShowPortrait(arg0->normalPortraitMap, ((u8 *) arg0) + 0x418);
  for (i = 0; ((s16 (*)[4]) &gDollPrizeTable)[i][0] != -1 && arg0->settledCount >= ((s16 (*)[4]) &gDollPrizeTable)[i][0]; i++)
  {
    ;
  }

  if (((s16 (*)[4]) &gDollPrizeTable)[i][0] == -1)
  {
    DollExchange_ShowMessage(arg0, 10, 6);
  }
  else
  {
    g = ((u8 *) arg0) + 0x19C4;
    h = ((u8 *) arg0) + 0x1BC4;
    n = ((s16 (*)[4]) &gDollPrizeTable)[i][0] - arg0->givenCount;
    if (n < 10)
    {
      Text_FormatNumber(n, 1, (s32) a);
    }
    else
    {
      if (n < 100)
      {
        Text_FormatNumber(n, 2, (s32) a);
      }
      else
      {
        Text_FormatNumber(n, 3, (s32) a);
      }
    }
    Text_ReplaceChar(Archive_GetFile(arg0->textArchive, 8), arg0->placeholderChar1, a, g);
    DollExchange_GetPrizeName(b, i);
    Text_ReplaceChar(g, arg0->placeholderChar2, b, h);
    q = ((u8 *) arg0) + 0x468;
    StoryText_SetString(q, h);
    StoryText_Resume(q);
    arg0->nextState = 6;
    arg0->state = 4;
  }
}

void DollExchange_StateAskDolls(struct DollExchangeMenu *arg0)
{
  if (((s8) arg0->heldCount) != 0)
  {
    arg0->timer = 0;
    DollExchange_ShowMessage(arg0, 2, 0xD);
    return;
  }
  DollExchange_ShowPortrait(arg0->surprisedPortraitMap, ((u8 *) arg0) + 0x438);
  DollExchange_ShowMessage(arg0, 6, 0xB);
}

void DollExchange_StateTransferDolls(struct DollExchangeMenu *arg0)
{
  if (((s32) ((s8) arg0->timer)) <= 0)
  {
    arg0->timer = 4U;
    if (((s32) ((s8) arg0->heldCount)) > 0)
    {
      arg0->transferCount = ((u8) arg0->transferCount) + 1;
      arg0->givenCount = ((u8) arg0->givenCount) + 1;
      arg0->heldCount = ((u8) ((s8) arg0->heldCount)) - 1;
      m4aSongNumStart(0x78);
      return;
    }
    arg0->state = 0xE;
    return;
  }
  arg0->timer -= 1;
}

void DollExchange_StateReceivedMessage(struct DollExchangeMenu *arg0)
{
  u16 buf[4];
  struct FileData *d = ((u8 *) arg0) + 0x19C4;
  if (arg0->transferCount < 10)
  {
    Text_FormatNumber(arg0->transferCount, 1, buf);
  }
  else
  {
    if (arg0->transferCount < 100)
    {
      Text_FormatNumber(arg0->transferCount, 2, buf);
    }
    else
    {
      Text_FormatNumber(arg0->transferCount, 3, buf);
    }
  }
  Text_ReplaceChar(Archive_GetFile(arg0->textArchive, 3), arg0->placeholderChar1, buf, d);
  ((void (*)(u8 *, u8 *)) StoryText_SetString)(((u8 *) arg0) + 0x468, d);
  StoryText_Resume(((u8 *) arg0) + 0x468);
  arg0->nextState = 15;
  arg0->state = 4;
}

struct T80884_0159F8 { s16 v; s16 p[3]; };

void DollExchange_StateCheckPrize(struct DollExchangeMenu *arg0)
{
  s32 i;
  for (i = 0; ((struct T80884_0159F8 *) &gDollPrizeTable)[i].v != -1 && arg0->settledCount >= ((struct T80884_0159F8 *) &gDollPrizeTable)[i].v; i++)
  {
    ;
  }

  if (((struct T80884_0159F8 *) &gDollPrizeTable)[i].v != -1 && ((struct T80884_0159F8 *) &gDollPrizeTable)[i].v <= arg0->givenCount)
  {
    arg0->prizeIndex = i;
    arg0->state = 16;
  }
  else
  {
    arg0->state = 11;
  }
}

extern s16 gDollPrizeTable_015A70[][4] __asm__("gDollPrizeTable");

void DollExchange_StatePrizeMessage(struct DollExchangeMenu *arg0)
{
  u16 a[4];
  u16 b[32];
  struct FileData *g = ((u8 *) arg0) + 0x19C4;
  struct FileData *h = ((u8 *) arg0) + 0x1BC4;
  struct StoryText *q;
  if (gDollPrizeTable_015A70[arg0->prizeIndex][0] < 10)
  {
    Text_FormatNumber(gDollPrizeTable_015A70[arg0->prizeIndex][0], 1, (s32) a);
  }
  else
  {
    if (gDollPrizeTable_015A70[arg0->prizeIndex][0] < 100)
    {
      Text_FormatNumber(gDollPrizeTable_015A70[arg0->prizeIndex][0], 2, (s32) a);
    }
    else
    {
      Text_FormatNumber(gDollPrizeTable_015A70[arg0->prizeIndex][0], 3, (s32) a);
    }
  }
  Text_ReplaceChar(Archive_GetFile(arg0->textArchive, 4), arg0->placeholderChar1, a, g);
  DollExchange_GetPrizeName(b, arg0->prizeIndex);
  Text_ReplaceChar(g, arg0->placeholderChar2, b, h);
  q = ((u8 *) arg0) + 0x468;
  StoryText_SetString(q, h);
  StoryText_Resume(q);
  arg0->nextState = 0x11;
  arg0->state = 4;
}

void DollExchange_StateGivePrize(struct DollExchangeMenu *arg0)
{
  u8 *v0;
  s32 sp0[16];
  s32 temp_r0;
  struct FileData *temp_r5;
  struct StoryText *temp_r4;
  temp_r0 = DollExchange_GivePrize(arg0->prizeIndex);
  if (temp_r0 != 0)
  {
    v0 = gDollPrizeTable;
    arg0->settledCount = M2C_FIELD(arg0->prizeIndex * 8 + v0, u16 *, 0);
    arg0->state = 0xF;
    return;
  }
  DollExchange_GetCategoryName(arg0->textArchive, sp0, arg0->prizeIndex * 8 + gDollPrizeItemIds);
  temp_r5 = ((u8 *) arg0) + 0x19C4;
  Text_ReplaceChar(Archive_GetFile(arg0->textArchive, 5), arg0->placeholderChar1, sp0, temp_r5);
  temp_r4 = ((u8 *) arg0) + 0x468;
  StoryText_SetString(temp_r4, temp_r5);
  StoryText_Resume(temp_r4);
  arg0->nextState = 0x12;
  arg0->state = 4;
  arg0->timer = temp_r0;
  DollExchange_ShowPortrait(arg0->surprisedPortraitMap, ((u8 *) arg0) + 0x438);
}

void DollExchange_StateReturnDolls(struct DollExchangeMenu *arg0)
{
  if (((s32) ((s8) arg0->timer)) <= 0)
  {
    arg0->timer = 4U;
    if (((s32) arg0->settledCount) < ((s32) arg0->givenCount))
    {
      arg0->transferCount = ((u8) arg0->transferCount) - 1;
      arg0->givenCount = ((u8) arg0->givenCount) - 1;
      arg0->heldCount += 1;
      m4aSongNumStart(0x78);
      return;
    }
    arg0->state = 0xB;
    return;
  }
  arg0->timer -= 1;
}

void DollExchange_Open(void)
{
  volatile s32 sp0;
  volatile u32 *d;
  struct DollExchangeWork *g;
  sp0 = 0;
  d = 0x040000D4;
  d[0] = &sp0;
  g = (struct DollExchangeWork *) gSharedWork;
  d[1] = g;
  d[2] = 0x85000672;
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
  DollExchange_SetupBgControl();
  IoRegs_Set(0x04000000, 0x60U);
  g->state = 1;
}

extern void (*const gDollExchangeStateFuncs_015D18[])(void *) __asm__("gDollExchangeStateFuncs");

void DollExchange_Update(void)
{
  struct DollExchangeWork *p = (struct DollExchangeWork *) gSharedWork;
  gDollExchangeStateFuncs_015D18[p->state](p);
  StoryText_Draw(((u8 *) p) + 0x468);
  DollExchange_DrawCounts(p);
  p->bgScrollX--;
  p->bgScrollY++;
  Bg_SetPosition(3, p->bgScrollX / 2, p->bgScrollY / 2);
  if (p->state == 0)
  {
    DollExchange_SetHeldCount(p->heldCount);
    DollExchange_SetGivenCount(p->givenCount);
    Game_EndCutscene();
  }
}

void Entity3B_OnHit(s32 arg0, struct Entity *arg1, s32 arg2)
{
  struct Entity3BData *p = ENTITY_DATA(arg1, Entity3BData);
  if (p->flags & 0x400)
  {
    p->flags |= 8;
  }
  else
  {
    if (Entity_GetHomeRange(arg1) > 8)
    {
      Entity_SetKnockbackScaled(arg1, arg2, 2, 1);
    }
    p->flags |= 8;
  }
}

struct Entity *Entity3B_SpawnByChance(struct Entity *self, s32 arg1)
{
  struct Entity *p;
  struct Entity3BData *q;
  struct EnemyStatsEntry *t = EnemyStats_GetEntry(0, arg1);
  if (Random_Next() % 100 < t->typeParam2)
  {
    p = Entity_CreateEnemy(arg1, self);
    if (p != 0)
    {
      p->onHit = Entity3B_OnHit;
      Entity_SetHitboxSize(p, 8, 0x10);
      Sprite_SetShadowSize3(p->sprite);
      Sprite_SetAnim(p->sprite, p->direction, 2);
      p->direction = Random_Next() & 6;
      p->state = 1;
      q = ENTITY_DATA(p, Entity3BData);
      q->returnHomeTimer = t->typeParam1;
      return p;
    }
  }
  else
  {
    M2C_FIELD(self, u16 *, 0x1E) = 0xFFFF;
  }
  return 0;
}
