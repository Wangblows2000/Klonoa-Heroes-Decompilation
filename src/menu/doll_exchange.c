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
  struct LogoWork *temp_r4;
  temp_r4 = gUnk_0828FD60 + (((u8 *) (&gUnk_0828FD60)) - 0x40);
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

s32 DollExchange_LoadPortraits(struct DollExchangeInfo *arg0)
{
  s32 i;
  s32 j;
  s32 n;
  struct LogoWork *p;
  u32 v;
  s32 v2;
  n = 1;
  p = StorySprite_GetFile(39, 0);
  v = Ct_LoadBgTiles(p, 0x4020, 1) + 0x20;
  for (i = 0; i < 8; i++)
    for (j = 7; j >= 0; j--)
    arg0->unk_18[0][i * 32 + j] = n++ | 0x400;

  {
    struct DollExchangeInfo2 *d = 0x040000D4;
    d->unk_00 = Ct_GetPalettes(p);
    d->unk_04 = ((u8 *) arg0) + 0x418;
    d->unk_08 = 0x84000008;
    d->unk_08;
  }
  p = StorySprite_GetFile(39, 1);
  v2 = v + Ct_LoadBgTiles(p, 0x4000 + v, 1);
  for (i = 0; i < 8; i++)
    for (j = 7; j >= 0; j--)
    arg0->unk_218[i][j] = n++ | 0x400;

  {
    struct DollExchangeInfo2 *d = 0x040000D4;
    d->unk_00 = Ct_GetPalettes(p);
    d->unk_04 = ((u8 *) arg0) + 0x438;
    d->unk_08 = 0x84000008;
    d->unk_08;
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
  Text_FormatNumber((s8) ((u8) arg0->unk_459), 3, (u8 *) sp8);
  Text_DrawSprites(sp8, 0xC8, 0x28, 0x100, 1, 1);
  Text_FormatNumber(arg0->unk_45A, 3, (u8 *) sp8);
  Text_DrawSprites(sp8, 0xC8, 0x48, 0x120, 1, 1);
}

void DollExchange_GetCategoryName(struct LogoWork *arg0, u16 *d, struct InventoryInfo *arg2)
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

void DollExchange_ShowMessage(struct DollExchangeInfo *arg0, s32 arg1, s32 arg2)
{
  struct StoryTextInfo *temp_r5;
  temp_r5 = ((u8 *) arg0) + 0x468;
  StoryText_SetString(temp_r5, Archive_GetFile(arg0->unk_04, arg1));
  StoryText_Resume(temp_r5);
  arg0->unk_45C = arg2;
  arg0->unk_08 = 4;
}

void DollExchange_OpenChoice(struct DollExchangeInfo *arg0, s32 arg1, s32 arg2)
{
  arg0->unk_45D = 0;
  arg0->unk_45E = arg1;
  arg0->unk_464 = arg2;
  arg0->unk_08 = 5;
}

void DollExchange_StateNone(void)
{
}

void DollExchange_StateInit(struct DollExchangeInfo *arg0)
{
  s32 n;
  s32 m;
  struct LogoWork *p;
  arg0->unk_00 = (u32) gDecompressionBuffer;
  BytePair_Decompress(Archive_GetFile(gMenuPack, 9), M2C_FIELD(arg0, s32 *, 0));
  arg0->unk_04 = Archive_GetFile(arg0->unk_00, 4);
  DollExchange_LoadFontPalettes();
  TopicMenu_LoadBackground(3, 32, 31, 7, ((u8 *) arg0) + 0x19C4);
  n = 32;
  n += Bg_LoadGraphic(Archive_GetFile(arg0->unk_00, 0), ((u8 *) arg0) + 0x19C4, 0, 0, 4, 2, n, 0x600B800, 0);
  n += Bg_LoadGraphic(Archive_GetFile(arg0->unk_00, 2), ((u8 *) arg0) + 0x19C4, 18, 13, 5, 2, n, 0x600B800, 0);
  Bg_LoadGraphic(Archive_GetFile(arg0->unk_00, 1), ((u8 *) arg0) + 0x19C4, 0, 0, 6, 2, n, 0x600B800, 0);
  m = DollExchange_LoadPortraits(arg0);
  DollExchange_ShowPortrait(arg0->unk_18, ((u8 *) arg0) + 0x418);
  Bg_SetPosition(1, 8, 32);
  p = Archive_GetFile(arg0->unk_00, 3);
  m += Text_DrawLinesToBg(10, 1, p, 0x6007800, 1, m, 17, 0, 1);
  Text_DrawLinesToBg(10, 5, p, 0x6007800, 1, m, 17, 1, 1);
  DollExchange_SetupBgControl();
  Window_SetRect(0, 0, 160, 0, 240);
  Window_SetRect(1, 0, 160, 0, 240);
  IoRegs_Set(0x4000048, 0x3F3F);
  IoRegs_Set(0x400004A, 0x3F3F);
  StoryText_InitForObj(((u8 *) arg0) + 0x468, ((u8 *) arg0) + 0x4C4, 0);
  arg0->unk_459 = DollExchange_GetHeldCount();
  arg0->unk_45A = (arg0->unk_45B = DollExchange_GetGivenCount());
  arg0->unk_458 = 0;
  arg0->unk_460 = Archive_GetFile(arg0->unk_04, 11)->unk_00;
  arg0->unk_462 = Archive_GetFile(arg0->unk_04, 11)->unk_02;
  arg0->unk_09 = 16;
  DollExchange_SetFadeLevel(16);
  IoRegs_Set(0x4000000, 0x5F60);
  m4aSongNumStart(23);
  arg0->unk_08 = 2;
}

void DollExchange_StateFadeIn(struct DollExchangeInfo *arg0)
{
  if (((s32) ((s8) arg0->unk_09)) >= 0)
  {
    arg0->unk_09 -= 1;
    DollExchange_SetFadeLevel((s8) arg0->unk_09);
    return;
  }
  arg0->unk_08 = 8;
}

void DollExchange_StateWaitB(struct DollExchangeInfo *arg0)
{
  if (2 & M2C_FIELD((struct Input *) (&gInput), u16 *, 0xC))
  {
    arg0->unk_09 = 0;
    arg0->unk_08 = 6;
  }
}

void DollExchange_StateMessage(struct DollExchangeInfo *arg0)
{
  switch (StoryText_GetStatus(((u8 *) arg0) + 0x468))
  {
    case 1:
      StoryText_Resume(((u8 *) arg0) + 0x468);
      break;

    case -1:
      arg0->unk_08 = arg0->unk_45C;
      break;

    default:
      StoryText_Update(((u8 *) arg0) + 0x468);
      break;

  }

}

void DollExchange_StateChoice(struct DollExchangeInfo *arg0)
{
  void *v0;
  struct LogoWork *temp_r0;
  s32 temp_r6;
  s32 temp_r0_2;
  temp_r6 = arg0->unk_45D;
  if (0x40 & ((struct Input *) (&gInput))->unk_0C)
  {
    arg0->unk_45D = ((u8) arg0->unk_45D) - 1;
  }
  else
  {
    if (((struct Input *) (&gInput))->unk_0C & 0x80)
    {
      arg0->unk_45D = ((u8) arg0->unk_45D) + 1;
    }
    else
    {
      if (2 & ((struct Input *) (&gInput))->unk_0A)
      {
        v0 = arg0->unk_464;
        arg0->unk_08 = M2C_FIELD(v0, volatile u8 *, 2);
        goto block_8;
      }
      if (1 & ((struct Input *) (&gInput))->unk_0A)
      {
        arg0->unk_08 = M2C_FIELD(arg0->unk_464 + temp_r6, u8 *, 0);
        if (arg0->unk_45D == 2)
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
  temp_r0 = Archive_GetFile(arg0->unk_04, arg0->unk_45E);
  temp_r0_2 = Text_CountLines(temp_r0);
  if (arg0->unk_45D >= temp_r0_2)
  {
    arg0->unk_45D = temp_r0_2 - 1;
  }
  if (arg0->unk_45D < 0)
  {
    arg0->unk_45D = 0;
  }
  if (temp_r6 != arg0->unk_45D)
  {
    m4aSongNumStart(0x78);
  }
  Text_DrawSprites(temp_r0, 0x20, 0x68, 0x200, 9, 1);
  DollExchange_DrawCursor(arg0->unk_45D);
}

void DollExchange_StateBeginFadeOut(struct DollExchangeInfo *arg0)
{
  arg0->unk_09 = 0;
  arg0->unk_08 = 7;
  Sound_FadeOutPlayers(0x800007FFU, 1);
}

void DollExchange_StateFadeOut(struct DollExchangeInfo *arg0)
{
  if (((s32) ((s8) arg0->unk_09)) <= 0x10)
  {
    arg0->unk_09 += 1;
    DollExchange_SetFadeLevel((s8) arg0->unk_09);
    return;
  }
  arg0->unk_08 = 0;
}

void DollExchange_StateGreeting(struct DollExchangeInfo *arg0)
{
  if (((s32) ((s8) ((u8) arg0->unk_45A))) > 0x62)
  {
    DollExchange_ShowMessage(arg0, 0xA, 6);
    return;
  }
  DollExchange_ShowMessage(arg0, 0, 9);
}

void DollExchange_StateOpenMainMenu(struct DollExchangeInfo *arg0)
{
  DollExchange_OpenChoice(arg0, 1, (s32) gDollExchangeMenuStates);
}

void DollExchange_StateExplain(struct DollExchangeInfo *arg0)
{
  DollExchange_ShowMessage(arg0, 7, 9);
}

void DollExchange_StateFarewell(struct DollExchangeInfo *arg0)
{
  u16 a[4];
  u16 b[32];
  s32 i;
  s32 n;
  struct LogoWork *g;
  struct LogoWork *h;
  struct StoryTextInfo *q;
  DollExchange_ShowPortrait(arg0->unk_18, ((u8 *) arg0) + 0x418);
  for (i = 0; ((s16 (*)[4]) (&gDollPrizeTable))[i][0] != -1 && arg0->unk_45B >= ((s16 (*)[4]) (&gDollPrizeTable))[i][0]; i++)
  {
    ;
  }

  if (((s16 (*)[4]) (&gDollPrizeTable))[i][0] == -1)
  {
    DollExchange_ShowMessage(arg0, 10, 6);
  }
  else
  {
    g = ((u8 *) arg0) + 0x19C4;
    h = ((u8 *) arg0) + 0x1BC4;
    n = ((s16 (*)[4]) (&gDollPrizeTable))[i][0] - arg0->unk_45A;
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
    Text_ReplaceChar(Archive_GetFile(arg0->unk_04, 8), arg0->unk_460, a, g);
    DollExchange_GetPrizeName(b, i);
    Text_ReplaceChar(g, arg0->unk_462, b, h);
    q = ((u8 *) arg0) + 0x468;
    StoryText_SetString(q, h);
    StoryText_Resume(q);
    arg0->unk_45C = 6;
    arg0->unk_08 = 4;
  }
}

void DollExchange_StateAskDolls(struct DollExchangeInfo *arg0)
{
  if (((s8) arg0->unk_459) != 0)
  {
    arg0->unk_0A = 0;
    DollExchange_ShowMessage(arg0, 2, 0xD);
    return;
  }
  DollExchange_ShowPortrait(arg0->unk_218, ((u8 *) arg0) + 0x438);
  DollExchange_ShowMessage(arg0, 6, 0xB);
}

void DollExchange_StateTransferDolls(struct DollExchangeInfo *arg0)
{
  if (((s32) ((s8) arg0->unk_0A)) <= 0)
  {
    arg0->unk_0A = 4U;
    if (((s32) ((s8) arg0->unk_459)) > 0)
    {
      arg0->unk_458 = ((u8) arg0->unk_458) + 1;
      arg0->unk_45A = ((u8) arg0->unk_45A) + 1;
      arg0->unk_459 = ((u8) ((s8) arg0->unk_459)) - 1;
      m4aSongNumStart(0x78);
      return;
    }
    arg0->unk_08 = 0xE;
    return;
  }
  arg0->unk_0A -= 1;
}

void DollExchange_StateReceivedMessage(struct DollExchangeInfo *arg0)
{
  u16 buf[4];
  struct LogoWork *d = ((u8 *) arg0) + 0x19C4;
  if (arg0->unk_458 < 10)
  {
    Text_FormatNumber(arg0->unk_458, 1, buf);
  }
  else
  {
    if (arg0->unk_458 < 100)
    {
      Text_FormatNumber(arg0->unk_458, 2, buf);
    }
    else
    {
      Text_FormatNumber(arg0->unk_458, 3, buf);
    }
  }
  Text_ReplaceChar(Archive_GetFile(arg0->unk_04, 3), arg0->unk_460, buf, d);
  ((void (*)(u8 *, u8 *)) StoryText_SetString)(((u8 *) arg0) + 0x468, d);
  StoryText_Resume(((u8 *) arg0) + 0x468);
  arg0->unk_45C = 15;
  arg0->unk_08 = 4;
}

struct T80884_0159F8 { s16 v; s16 p[3]; };

void DollExchange_StateCheckPrize(struct DollExchangeInfo *arg0)
{
  s32 i;
  for (i = 0; ((struct T80884_0159F8 *) (&gDollPrizeTable))[i].v != -1 && arg0->unk_45B >= ((struct T80884_0159F8 *) (&gDollPrizeTable))[i].v; i++)
  {
    ;
  }

  if (((struct T80884_0159F8 *) (&gDollPrizeTable))[i].v != -1 && ((struct T80884_0159F8 *) (&gDollPrizeTable))[i].v <= arg0->unk_45A)
  {
    arg0->unk_0B = i;
    arg0->unk_08 = 16;
  }
  else
  {
    arg0->unk_08 = 11;
  }
}

extern s16 gDollPrizeTable_015A70[][4] __asm__("gDollPrizeTable");

void DollExchange_StatePrizeMessage(struct DollExchangeInfo *arg0)
{
  u16 a[4];
  u16 b[32];
  struct LogoWork *g = ((u8 *) arg0) + 0x19C4;
  struct LogoWork *h = ((u8 *) arg0) + 0x1BC4;
  struct StoryTextInfo *q;
  if (gDollPrizeTable_015A70[arg0->unk_0B][0] < 10)
  {
    Text_FormatNumber(gDollPrizeTable_015A70[arg0->unk_0B][0], 1, (s32) a);
  }
  else
  {
    if (gDollPrizeTable_015A70[arg0->unk_0B][0] < 100)
    {
      Text_FormatNumber(gDollPrizeTable_015A70[arg0->unk_0B][0], 2, (s32) a);
    }
    else
    {
      Text_FormatNumber(gDollPrizeTable_015A70[arg0->unk_0B][0], 3, (s32) a);
    }
  }
  Text_ReplaceChar(Archive_GetFile(arg0->unk_04, 4), arg0->unk_460, a, g);
  DollExchange_GetPrizeName(b, arg0->unk_0B);
  Text_ReplaceChar(g, arg0->unk_462, b, h);
  q = ((u8 *) arg0) + 0x468;
  StoryText_SetString(q, h);
  StoryText_Resume(q);
  arg0->unk_45C = 0x11;
  arg0->unk_08 = 4;
}

void DollExchange_StateGivePrize(struct DollExchangeInfo *arg0)
{
  u8 *v0;
  s32 sp0[16];
  s32 temp_r0;
  struct LogoWork *temp_r5;
  struct StoryTextInfo *temp_r4;
  temp_r0 = DollExchange_GivePrize(arg0->unk_0B);
  if (temp_r0 != 0)
  {
    v0 = gDollPrizeTable;
    arg0->unk_45B = M2C_FIELD(arg0->unk_0B * 8 + v0, u16 *, 0);
    arg0->unk_08 = 0xF;
    return;
  }
  DollExchange_GetCategoryName(M2C_FIELD(arg0, s32 *, 4), sp0, arg0->unk_0B * 8 + gDollPrizeItemIds);
  temp_r5 = ((u8 *) arg0) + 0x19C4;
  Text_ReplaceChar(Archive_GetFile(M2C_FIELD(arg0, s32 *, 4), 5), arg0->unk_460, sp0, temp_r5);
  temp_r4 = ((u8 *) arg0) + 0x468;
  StoryText_SetString(temp_r4, temp_r5);
  StoryText_Resume(temp_r4);
  arg0->unk_45C = 0x12;
  arg0->unk_08 = 4;
  arg0->unk_0A = temp_r0;
  DollExchange_ShowPortrait(arg0->unk_218, ((u8 *) arg0) + 0x438);
}

void DollExchange_StateReturnDolls(struct DollExchangeInfo *arg0)
{
  if (((s32) ((s8) arg0->unk_0A)) <= 0)
  {
    arg0->unk_0A = 4U;
    if (((s32) arg0->unk_45B) < ((s32) arg0->unk_45A))
    {
      arg0->unk_458 = ((u8) arg0->unk_458) - 1;
      arg0->unk_45A = ((u8) arg0->unk_45A) - 1;
      arg0->unk_459 += 1;
      m4aSongNumStart(0x78);
      return;
    }
    arg0->unk_08 = 0xB;
    return;
  }
  arg0->unk_0A -= 1;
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
  ((struct Input *) (&gInput))->unk_62 = 0;
  ((struct Input *) (&gInput))->unk_64 = 0;
  g->unk_0C = ((struct GameState *) (&gGameState))->unk_E4;
  g->unk_10 = ((struct GameState *) (&gGameState))->unk_E6;
  ((struct GameState *) (&gGameState))->unk_E4 = 0xF0;
  ((struct GameState *) (&gGameState))->unk_E6 = 0xA0;
  EnemyPalette_Reset();
  Stage_LoadCommonObjPalettes();
  DollExchange_SetupBgControl();
  IoRegs_Set(0x04000000, 0x60U);
  g->unk_08 = 1;
}

extern void (*const gDollExchangeStateFuncs_015D18[])(void *) __asm__("gDollExchangeStateFuncs");

void DollExchange_Update(void)
{
  struct DollExchangeWork *p = (struct DollExchangeWork *) gSharedWork;
  gDollExchangeStateFuncs_015D18[p->unk_08](p);
  StoryText_Draw(((u8 *) p) + 0x468);
  DollExchange_DrawCounts(p);
  p->unk_14--;
  p->unk_16++;
  Bg_SetPosition(3, p->unk_14 / 2, p->unk_16 / 2);
  if (p->unk_08 == 0)
  {
    DollExchange_SetHeldCount(p->unk_459);
    DollExchange_SetGivenCount(p->unk_45A);
    Game_EndCutscene();
  }
}

void Entity3B_OnHit(s32 arg0, struct Entity *arg1, s32 arg2)
{
  struct Entity3BData *p = ENTITY_DATA(arg1, Entity3BData);
  if (p->unk_02 & 0x400)
  {
    p->unk_02 |= 8;
  }
  else
  {
    if (Entity_GetHomeRange(arg1) > 8)
    {
      Entity_SetKnockbackScaled(arg1, arg2, 2, 1);
    }
    p->unk_02 |= 8;
  }
}

struct Entity *Entity3B_SpawnByChance(struct Entity *self, s32 arg1)
{
  struct Entity *p;
  struct Entity3BData *q;
  struct EnemyStatsInfo *t = EnemyStats_GetEntry(0, arg1);
  if (Random_Next() % 100 < t->unk_1E)
  {
    p = Entity_CreateEnemy(arg1, self);
    if (p != 0)
    {
      p->onHit = Entity3B_OnHit;
      Entity_SetHitboxSize(p, 8, 0x10);
      Sprite_SetShadowSize3(p->sprite);
      Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), p->direction, 2);
      p->direction = Random_Next() & 6;
      p->state = 1;
      q = ENTITY_DATA(p, Entity3BData);
      q->unk_06 = t->unk_16;
      return p;
    }
  }
  else
  {
    M2C_FIELD(self, u16 *, 0x1E) = 0xFFFF;
  }
  return 0;
}
