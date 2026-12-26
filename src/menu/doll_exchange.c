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
  return Inventory_AddById((arg0 * 8) + gDollPrizeItemIds);
}

void DollExchange_LoadFontPalettes(void)
{
  u8 *temp_r4;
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

typedef struct { u8 pad[0x18]; u16 a[8][32]; u16 b[8][32]; u8 c[0x20]; u8 d[0x20]; } SX_015070;

s32 DollExchange_LoadPortraits(u8 *arg0)
{
    s32 i, j, n;
    u8 *p;
    u32 v;
    s32 v2;

    n = 1;
    p = (u8 *) StorySprite_GetFile(39, 0);
    v = Ct_LoadBgTiles(p, 0x4020, 1) + 0x20;
    for (i = 0; i < 8; i++)
        for (j = 7; j >= 0; j--)
            ((SX_015070 *) arg0)->a[0][i * 32 + j] = n++ | 0x400;
    {
        volatile u32 *d = (volatile u32 *) 0x040000D4;
        d[0] = (u32) Ct_GetPalettes(p);
        d[1] = (u32) (arg0 + 0x418);
        d[2] = 0x84000008;
        d[2];
    }
    p = (u8 *) StorySprite_GetFile(39, 1);
    v2 = v + Ct_LoadBgTiles(p, 0x4000 + v, 1);
    for (i = 0; i < 8; i++)
        for (j = 7; j >= 0; j--)
            ((SX_015070 *) arg0)->b[i][j] = n++ | 0x400;
    {
        volatile u32 *d = (volatile u32 *) 0x040000D4;
        d[0] = (u32) Ct_GetPalettes(p);
        d[1] = (u32) (arg0 + 0x438);
        d[2] = 0x84000008;
        d[2];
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
  Palette_LoadSlot(0, 0, (u16 *) arg1);
  Palette_SetColor(0, 0x3FBE);
}

void DollExchange_DrawCursor(s32 arg0)
{
  Oam_AddPriority(0xC0, 0xA, 0x10, (arg0 * 0x10) + 0x6C, 0, 0);
}

void DollExchange_DrawCounts(u8 *arg0)
{
  s32 sp8[4];
  Text_FormatNumber((s32) ((s8) M2C_FIELD(arg0, u8 *, 0x459)), 3, (s32) ((u8 *) sp8));
  Text_DrawSprites((u8 *) sp8, 0xC8, 0x28, 0x100, 1, 1);
  Text_FormatNumber((s32) M2C_FIELD(arg0, s8 *, 0x45A), 3, (s32) ((u8 *) sp8));
  Text_DrawSprites((u8 *) sp8, 0xC8, 0x48, 0x120, 1, 1);
}

void DollExchange_GetCategoryName(u8 *arg0, u16 *d, u8 *arg2)
{
  u16 *s = Archive_GetFile(arg0, 12);
  s32 n = 0;
  s32 i;
  if (arg2[1] == 'D')
  {
    n = 1;
  }
  if (arg2[1] == 'A')
  {
    n = 2;
  }
  if (arg2[1] == 'I')
  {
    n = 3;
  }
  if (arg2[1] == 'E')
  {
    n = 4;
  }
  for (i = 0; i < n; i++)
  {
    while ((*s) != 0xFFFF)
    {
      if ((*s) == 0xFFFD)
      {
        s++;
        break;
      }
      s++;
    }

  }

  while (((*s) != 0xFFFF) && ((*s) != 0xFFFD))
  {
    *(d++) = *(s++);
  }

  *d = 0xFFFF;
}

void DollExchange_GetPrizeName(u16 *arg0, s32 arg1)
{
  u16 *p = Item_GetName(gDollPrizeItemIds + (arg1 * 8));
  while (((*p) != 0xFFFF) && ((*p) != 0xFFFD))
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

void DollExchange_ShowMessage(u8 *arg0, s32 arg1, s32 arg2)
{
  u8 *temp_r5;
  temp_r5 = arg0 + 0x468;
  StoryText_SetString(temp_r5, (s32) Archive_GetFile(M2C_FIELD(arg0, void **, 4), arg1));
  StoryText_Resume(temp_r5);
  M2C_FIELD(arg0, s8 *, 0x45C) = (s8) arg2;
  M2C_FIELD(arg0, s8 *, 8) = 4;
}

void DollExchange_OpenChoice(u8 *arg0, s32 arg1, s32 arg2)
{
  M2C_FIELD(arg0, s8 *, 0x45D) = 0;
  M2C_FIELD(arg0, s8 *, 0x45E) = (s8) arg1;
  M2C_FIELD(arg0, s32 *, 0x464) = arg2;
  M2C_FIELD(arg0, s8 *, 8) = 5;
}

void DollExchange_StateNone(void)
{
}

void DollExchange_StateInit(u8 *arg0)
{
  s32 n;
  s32 m;
  u8 *p;
  M2C_FIELD(arg0, u32 *, 0) = (u32) gDecompressionBuffer;
  BytePair_Decompress(Archive_GetFile(gMenuPack, 9), M2C_FIELD(arg0, s32 *, 0));
  M2C_FIELD(arg0, u8 **, 4) = Archive_GetFile(M2C_FIELD(arg0, u8 **, 0), 4);
  DollExchange_LoadFontPalettes();
  TopicMenu_LoadBackground(3, 32, 31, 7, (s32) (arg0 + 0x19C4));
  n = 32;
  n += Bg_LoadGraphic(Archive_GetFile(M2C_FIELD(arg0, u8 **, 0), 0), arg0 + 0x19C4, 0, 0, 4, 2, n, 0x600B800, 0);
  n += Bg_LoadGraphic(Archive_GetFile(M2C_FIELD(arg0, u8 **, 0), 2), arg0 + 0x19C4, 18, 13, 5, 2, n, 0x600B800, 0);
  Bg_LoadGraphic(Archive_GetFile(M2C_FIELD(arg0, u8 **, 0), 1), arg0 + 0x19C4, 0, 0, 6, 2, n, 0x600B800, 0);
  m = DollExchange_LoadPortraits((s32) arg0);
  DollExchange_ShowPortrait((s32) (arg0 + 0x18), (s32) (arg0 + 0x418));
  Bg_SetPosition(1, 8, 32);
  p = Archive_GetFile(M2C_FIELD(arg0, u8 **, 0), 3);
  m += Text_DrawLinesToBg(10, 1, (s32) p, 0x6007800, 1, m, 17, 0, 1);
  Text_DrawLinesToBg(10, 5, (s32) p, 0x6007800, 1, m, 17, 1, 1);
  DollExchange_SetupBgControl();
  Window_SetRect(0, 0, 160, 0, 240);
  Window_SetRect(1, 0, 160, 0, 240);
  IoRegs_Set(0x4000048, 0x3F3F);
  IoRegs_Set(0x400004A, 0x3F3F);
  StoryText_InitForObj(arg0 + 0x468, (s32) (arg0 + 0x4C4), 0);
  M2C_FIELD(arg0, u8 *, 0x459) = DollExchange_GetHeldCount();
  M2C_FIELD(arg0, u8 *, 0x45A) = (M2C_FIELD(arg0, u8 *, 0x45B) = DollExchange_GetGivenCount());
  M2C_FIELD(arg0, u8 *, 0x458) = 0;
  M2C_FIELD(arg0, u16 *, 0x460) = M2C_FIELD(Archive_GetFile(M2C_FIELD(arg0, u8 **, 4), 11), u16 *, 0);
  M2C_FIELD(arg0, u16 *, 0x462) = M2C_FIELD(Archive_GetFile(M2C_FIELD(arg0, u8 **, 4), 11), u16 *, 2);
  M2C_FIELD(arg0, u8 *, 9) = 16;
  DollExchange_SetFadeLevel(16);
  IoRegs_Set(0x4000000, 0x5F60);
  m4aSongNumStart(23);
  M2C_FIELD(arg0, u8 *, 8) = 2;
}

void DollExchange_StateFadeIn(u8 *arg0)
{
  if (((s32) ((s8) M2C_FIELD(arg0, u8 *, 9))) >= 0)
  {
    M2C_FIELD(arg0, u8 *, 9) = (u8) (M2C_FIELD(arg0, u8 *, 9) - 1);
    DollExchange_SetFadeLevel((s32) ((s8) M2C_FIELD(arg0, u8 *, 9)));
    return;
  }
  M2C_FIELD(arg0, s8 *, 8) = 8;
}

void DollExchange_StateWaitB(u8 *arg0)
{
  if (2 & M2C_FIELD((u8 *) (&gInput), u16 *, 0xC))
  {
    M2C_FIELD(arg0, s8 *, 9) = 0;
    M2C_FIELD(arg0, s8 *, 8) = 6;
  }
}

void DollExchange_StateMessage(u8 *arg0)
{
  switch (StoryText_GetStatus(arg0 + 0x468))
  {
    case 1:
      StoryText_Resume(arg0 + 0x468);
      break;

    case -1:
      arg0[8] = arg0[0x45C];
      break;

    default:
      StoryText_Update(arg0 + 0x468);
      break;

  }

}

void DollExchange_StateChoice(u8 *arg0)
{
  void *v0;
  u8 *temp_r0;
  s32 temp_r6;
  s32 temp_r0_2;
  temp_r6 = M2C_FIELD(arg0, s8 *, 0x45D);
  if (0x40 & gInput.unk_0C)
  {
    M2C_FIELD(arg0, s8 *, 0x45D) = (s8) (M2C_FIELD(arg0, u8 *, 0x45D) - 1);
  }
  else
  {
    if (gInput.unk_0C & 0x80)
    {
      M2C_FIELD(arg0, s8 *, 0x45D) = (s8) (M2C_FIELD(arg0, u8 *, 0x45D) + 1);
    }
    else
    {
      if (2 & gInput.unk_0A)
      {
        v0 = M2C_FIELD(arg0, void **, 0x464);
        M2C_FIELD(arg0, u8 *, 8) = M2C_FIELD(v0, volatile u8 *, 2);
        goto block_8;
      }
      if (1 & gInput.unk_0A)
      {
        M2C_FIELD(arg0, u8 *, 8) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x464) + temp_r6, u8 *, 0);
        if (M2C_FIELD(arg0, s8 *, 0x45D) == 2)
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
  temp_r0 = Archive_GetFile(M2C_FIELD(arg0, void **, 4), M2C_FIELD(arg0, s8 *, 0x45E));
  temp_r0_2 = Text_CountLines(temp_r0);
  if (M2C_FIELD(arg0, s8 *, 0x45D) >= temp_r0_2)
  {
    M2C_FIELD(arg0, s8 *, 0x45D) = (s8) (temp_r0_2 - 1);
  }
  if (M2C_FIELD(arg0, s8 *, 0x45D) < 0)
  {
    M2C_FIELD(arg0, s8 *, 0x45D) = 0;
  }
  if (temp_r6 != M2C_FIELD(arg0, s8 *, 0x45D))
  {
    m4aSongNumStart(0x78);
  }
  Text_DrawSprites(temp_r0, 0x20, 0x68, 0x200, 9, 1);
  DollExchange_DrawCursor(M2C_FIELD(arg0, s8 *, 0x45D));
}

void DollExchange_StateBeginFadeOut(u8 *arg0)
{
  M2C_FIELD(arg0, s8 *, 9) = 0;
  M2C_FIELD(arg0, s8 *, 8) = 7;
  Sound_FadeOutPlayers(0x800007FFU, 1);
}

void DollExchange_StateFadeOut(u8 *arg0)
{
  if (((s32) ((s8) M2C_FIELD(arg0, u8 *, 9))) <= 0x10)
  {
    M2C_FIELD(arg0, u8 *, 9) = (u8) (M2C_FIELD(arg0, u8 *, 9) + 1);
    DollExchange_SetFadeLevel((s32) ((s8) M2C_FIELD(arg0, u8 *, 9)));
    return;
  }
  M2C_FIELD(arg0, s8 *, 8) = 0;
}

void DollExchange_StateGreeting(u8 *arg0)
{
  if (((s32) ((s8) M2C_FIELD(arg0, u8 *, 0x45A))) > 0x62)
  {
    DollExchange_ShowMessage(arg0, 0xA, 6);
    return;
  }
  DollExchange_ShowMessage(arg0, 0, 9);
}

void DollExchange_StateOpenMainMenu(s32 arg0)
{
  DollExchange_OpenChoice((void *) arg0, 1, (s32) gDollExchangeMenuStates);
}

void DollExchange_StateExplain(s32 arg0)
{
  DollExchange_ShowMessage((void *) arg0, 7, 9);
}

void DollExchange_StateFarewell(u8 *arg0)
{
  u16 a[4];
  u16 b[32];
  s32 i;
  s32 n;
  u8 *g;
  u8 *h;
  u8 *q;
  DollExchange_ShowPortrait((s32) (arg0 + 0x18), (s32) (arg0 + 0x418));
  for (i = 0; (((s16 (*)[4]) (&gDollPrizeTable))[i][0] != (-1)) && (M2C_FIELD(arg0, s8 *, 0x45B) >= ((s16 (*)[4]) (&gDollPrizeTable))[i][0]); i++)
  {
    ;
  }

  if (((s16 (*)[4]) (&gDollPrizeTable))[i][0] == (-1))
  {
    DollExchange_ShowMessage(arg0, 10, 6);
  }
  else
  {
    g = arg0 + 0x19C4;
    h = arg0 + 0x1BC4;
    n = ((s16 (*)[4]) (&gDollPrizeTable))[i][0] - M2C_FIELD(arg0, s8 *, 0x45A);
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
    Text_ReplaceChar(Archive_GetFile(M2C_FIELD(arg0, u8 **, 4), 8), M2C_FIELD(arg0, u16 *, 0x460), a, (u16 *) g);
    DollExchange_GetPrizeName(b, i);
    Text_ReplaceChar((u16 *) g, M2C_FIELD(arg0, u16 *, 0x462), b, (u16 *) h);
    q = arg0 + 0x468;
    StoryText_SetString(q, (s32) h);
    StoryText_Resume(q);
    M2C_FIELD(arg0, u8 *, 0x45C) = 6;
    M2C_FIELD(arg0, u8 *, 8) = 4;
  }
}

void DollExchange_StateAskDolls(u8 *arg0)
{
  if (((s8) M2C_FIELD(arg0, u8 *, 0x459)) != 0)
  {
    M2C_FIELD(arg0, s8 *, 0xA) = 0;
    DollExchange_ShowMessage(arg0, 2, 0xD);
    return;
  }
  DollExchange_ShowPortrait((s32) (arg0 + 0x218), (s32) (arg0 + 0x438));
  DollExchange_ShowMessage(arg0, 6, 0xB);
}

void DollExchange_StateTransferDolls(u8 *arg0)
{
  if (((s32) ((s8) M2C_FIELD(arg0, u8 *, 0xA))) <= 0)
  {
    M2C_FIELD(arg0, u8 *, 0xA) = 4U;
    if (((s32) M2C_FIELD(arg0, s8 *, 0x459)) > 0)
    {
      M2C_FIELD(arg0, u8 *, 0x458) = (u8) (M2C_FIELD(arg0, u8 *, 0x458) + 1);
      M2C_FIELD(arg0, u8 *, 0x45A) = (u8) (M2C_FIELD(arg0, u8 *, 0x45A) + 1);
      M2C_FIELD(arg0, s8 *, 0x459) = (s8) (((u8) M2C_FIELD(arg0, s8 *, 0x459)) - 1);
      m4aSongNumStart(0x78);
      return;
    }
    M2C_FIELD(arg0, s8 *, 8) = 0xE;
    return;
  }
  M2C_FIELD(arg0, u8 *, 0xA) = (u8) (M2C_FIELD(arg0, u8 *, 0xA) - 1);
}

void DollExchange_StateReceivedMessage(u8 *arg0)
{
  u16 buf[4];
  u8 *d = arg0 + 0x19C4;
  if (M2C_FIELD(arg0, s8 *, 0x458) < 10)
  {
    ((void (*)(s32, s32, u16 *)) Text_FormatNumber)(M2C_FIELD(arg0, s8 *, 0x458), 1, buf);
  }
  else
  {
    if (M2C_FIELD(arg0, s8 *, 0x458) < 100)
    {
      ((void (*)(s32, s32, u16 *)) Text_FormatNumber)(M2C_FIELD(arg0, s8 *, 0x458), 2, buf);
    }
    else
    {
      ((void (*)(s32, s32, u16 *)) Text_FormatNumber)(M2C_FIELD(arg0, s8 *, 0x458), 3, buf);
    }
  }
  Text_ReplaceChar(Archive_GetFile(M2C_FIELD(arg0, void **, 4), 3), M2C_FIELD(arg0, u16 *, 0x460), buf, (u16 *) d);
  ((void (*)(u8 *, u8 *)) StoryText_SetString)(arg0 + 0x468, d);
  StoryText_Resume(arg0 + 0x468);
  arg0[0x45C] = 15;
  arg0[8] = 4;
}

struct T80884_0159F8 { s16 v; s16 p[3]; };

void DollExchange_StateCheckPrize(u8 *arg0)
{
  s32 i;
  for (i = 0; (((struct T80884_0159F8 *) (&gDollPrizeTable))[i].v != (-1)) && (M2C_FIELD(arg0, s8 *, 0x45B) >= ((struct T80884_0159F8 *) (&gDollPrizeTable))[i].v); i++)
  {
    ;
  }

  if ((((struct T80884_0159F8 *) (&gDollPrizeTable))[i].v != (-1)) && (((struct T80884_0159F8 *) (&gDollPrizeTable))[i].v <= M2C_FIELD(arg0, s8 *, 0x45A)))
  {
    arg0[0xB] = i;
    arg0[8] = 16;
  }
  else
  {
    arg0[8] = 11;
  }
}

extern s16 gDollPrizeTable_015A70[][4] __asm__("gDollPrizeTable");

void DollExchange_StatePrizeMessage(u8 *arg0)
{
  u16 a[4];
  u16 b[32];
  u8 *g = arg0 + 0x19C4;
  u8 *h = arg0 + 0x1BC4;
  u8 *q;
  if (gDollPrizeTable_015A70[M2C_FIELD(arg0, s8 *, 0xB)][0] < 10)
  {
    Text_FormatNumber(gDollPrizeTable_015A70[M2C_FIELD(arg0, s8 *, 0xB)][0], 1, (s32) a);
  }
  else
  {
    if (gDollPrizeTable_015A70[M2C_FIELD(arg0, s8 *, 0xB)][0] < 100)
    {
      Text_FormatNumber(gDollPrizeTable_015A70[M2C_FIELD(arg0, s8 *, 0xB)][0], 2, (s32) a);
    }
    else
    {
      Text_FormatNumber(gDollPrizeTable_015A70[M2C_FIELD(arg0, s8 *, 0xB)][0], 3, (s32) a);
    }
  }
  Text_ReplaceChar(Archive_GetFile(M2C_FIELD(arg0, u8 **, 4), 4), M2C_FIELD(arg0, u16 *, 0x460), a, (u16 *) g);
  DollExchange_GetPrizeName(b, M2C_FIELD(arg0, s8 *, 0xB));
  Text_ReplaceChar((u16 *) g, M2C_FIELD(arg0, u16 *, 0x462), b, (u16 *) h);
  q = arg0 + 0x468;
  StoryText_SetString(q, (s32) h);
  StoryText_Resume(q);
  M2C_FIELD(arg0, u8 *, 0x45C) = 0x11;
  M2C_FIELD(arg0, u8 *, 8) = 4;
}

void DollExchange_StateGivePrize(u8 *arg0)
{
  u8 *v0;
  s32 sp0[16];
  s32 temp_r0;
  u8 *temp_r5;
  u8 *temp_r4;
  temp_r0 = DollExchange_GivePrize(M2C_FIELD(arg0, s8 *, 0xB));
  if (temp_r0 != 0)
  {
    v0 = gDollPrizeTable;
    M2C_FIELD(arg0, s8 *, 0x45B) = (s8) M2C_FIELD((M2C_FIELD(arg0, s8 *, 0xB) * 8) + v0, u16 *, 0);
    M2C_FIELD(arg0, s8 *, 8) = 0xF;
    return;
  }
  DollExchange_GetCategoryName(M2C_FIELD(arg0, s32 *, 4), (u8 *) sp0, (M2C_FIELD(arg0, s8 *, 0xB) * 8) + gDollPrizeItemIds);
  temp_r5 = arg0 + 0x19C4;
  Text_ReplaceChar(Archive_GetFile(M2C_FIELD(arg0, s32 *, 4), 5), M2C_FIELD(arg0, u16 *, 0x460), (u8 *) sp0, temp_r5);
  temp_r4 = arg0 + 0x468;
  StoryText_SetString(temp_r4, temp_r5);
  StoryText_Resume(temp_r4);
  M2C_FIELD(arg0, s8 *, 0x45C) = 0x12;
  M2C_FIELD(arg0, s8 *, 8) = 4;
  M2C_FIELD(arg0, s8 *, 0xA) = (s8) temp_r0;
  DollExchange_ShowPortrait(arg0 + 0x218, arg0 + 0x438);
}

void DollExchange_StateReturnDolls(u8 *arg0)
{
  if (((s32) ((s8) M2C_FIELD(arg0, u8 *, 0xA))) <= 0)
  {
    M2C_FIELD(arg0, u8 *, 0xA) = 4U;
    if (((s32) M2C_FIELD(arg0, s8 *, 0x45B)) < ((s32) M2C_FIELD(arg0, s8 *, 0x45A)))
    {
      M2C_FIELD(arg0, u8 *, 0x458) = (u8) (M2C_FIELD(arg0, u8 *, 0x458) - 1);
      M2C_FIELD(arg0, s8 *, 0x45A) = (s8) (((u8) M2C_FIELD(arg0, s8 *, 0x45A)) - 1);
      M2C_FIELD(arg0, u8 *, 0x459) = (u8) (M2C_FIELD(arg0, u8 *, 0x459) + 1);
      m4aSongNumStart(0x78);
      return;
    }
    M2C_FIELD(arg0, s8 *, 8) = 0xB;
    return;
  }
  M2C_FIELD(arg0, u8 *, 0xA) = (u8) (M2C_FIELD(arg0, u8 *, 0xA) - 1);
}

void DollExchange_Open(void)
{
  volatile s32 sp0;
  volatile u32 *d;
  u8 *g;
  sp0 = 0;
  d = (volatile u32 *) 0x040000D4;
  d[0] = (u32) (&sp0);
  g = (u8 *) (&gSharedWork);
  d[1] = (u32) g;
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
  gInput.unk_62 = 0;
  gInput.unk_64 = 0;
  M2C_FIELD(g, s32 *, 0xC) = gGameState.unk_E4;
  M2C_FIELD(g, s32 *, 0x10) = gGameState.unk_E6;
  gGameState.unk_E4 = 0xF0;
  gGameState.unk_E6 = 0xA0;
  EnemyPalette_Reset();
  Stage_LoadCommonObjPalettes();
  DollExchange_SetupBgControl();
  IoRegs_Set(0x04000000, 0x60U);
  M2C_FIELD(g, s8 *, 8) = 1;
}

extern void (*const gDollExchangeStateFuncs_015D18[])(void *) __asm__("gDollExchangeStateFuncs");

void DollExchange_Update(void)
{
  u8 *p = (u8 *) (&gSharedWork);
  gDollExchangeStateFuncs_015D18[p[8]](p);
  StoryText_Draw(p + 0x468);
  DollExchange_DrawCounts(p);
  M2C_FIELD(p, s16 *, 0x14)--;
  M2C_FIELD(p, s16 *, 0x16)++;
  Bg_SetPosition(3, M2C_FIELD(p, s16 *, 0x14) / 2, M2C_FIELD(p, s16 *, 0x16) / 2);
  if (p[8] == 0)
  {
    DollExchange_SetHeldCount(M2C_FIELD(p, s8 *, 0x459));
    DollExchange_SetGivenCount(M2C_FIELD(p, s8 *, 0x45A));
    Game_EndCutscene();
  }
}

void Entity3B_OnHit(s32 arg0, u8 *arg1, s32 arg2)
{
  u8 *p = arg1 + 0x44;
  if (M2C_FIELD(p, u16 *, 2) & 0x400)
  {
    M2C_FIELD(p, u16 *, 2) |= 8;
  }
  else
  {
    if (Entity_GetHomeRange(arg1) > 8)
    {
      Entity_SetKnockbackScaled((s32) arg1, arg2, 2, 1);
    }
    M2C_FIELD(p, u16 *, 2) |= 8;
  }
}

s32 Entity3B_SpawnByChance(struct Entity *self, s32 arg1)
{
  u8 *p;
  u8 *q;
  u8 *t = EnemyStats_GetEntry(0, arg1);
  if ((Random_Next() % 100) < M2C_FIELD(t, s16 *, 0x1E))
  {
    p = (u8 *) Entity_CreateEnemy(arg1, (s32) self);
    if (p != 0)
    {
      M2C_FIELD(p, void (**)(s32, s32, s32), 0x40) = Entity3B_OnHit;
      Entity_SetHitboxSize(p, 8, 0x10);
      Sprite_SetShadowSize3(M2C_FIELD(p, u8 **, 0x34));
      Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), M2C_FIELD(p, s8 *, 0x2F), 2);
      M2C_FIELD(p, u8 *, 0x2F) = Random_Next() & 6;
      M2C_FIELD(p, u8 *, 2) = 1;
      q = p + 0x44;
      M2C_FIELD(q, u16 *, 6) = M2C_FIELD(t, u16 *, 0x16);
      return (s32) p;
    }
  }
  else
  {
    M2C_FIELD(self, u16 *, 0x1E) = 0xFFFF;
  }
  return 0;
}
