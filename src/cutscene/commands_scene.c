#include "global.h"

s32 CutsceneCmd_AlphaFadeOut(u8 *arg0, u8 *arg1)
{
  gCutsceneCmdU16 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, s32 *, 0x198) |= 0x1000;
  Fader_StartOut(arg1 + 0x1D0, M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2));
  M2C_FIELD(arg0, void **, 0xB4) += 4;
  return 1;
}

s32 CutsceneCmd_SetWinInLayers(u8 *arg0, s32 arg1)
{
  u16 a;
  u16 v;
  *((u16 **) (&gCutsceneCmdU16)) = M2C_FIELD(arg0, u16 **, 0xB4);
  a = Story_ConvertLayerMask((*((u16 **) (&gCutsceneCmdU16)))[1]);
  a &= 0x3F;
  a |= 0x20;
  v = LcdShadow_GetReg(arg1 + 0x334, 1);
  if ((*(*((u16 **) (&gCutsceneCmdU16)))) != 0x143)
  {
    a |= v & 0x3F00;
  }
  else
  {
    a <<= 8;
    a |= v & 0x3F;
  }
  if (v != a)
  {
    LcdShadow_SetReg(((u8 *) arg1) + 0x334, 1, a);
  }
  M2C_FIELD(arg0, u8 **, 0xB4) += 4;
  return 1;
}

s32 CutsceneCmd_SetWinOutLayers(void *arg0, s32 arg1)
{
  u16 v;
  u16 w;
  s32 x;
  *((u16 **) (&gCutsceneCmdU16)) = M2C_FIELD(arg0, u16 **, 0xB4);
  v = Story_ConvertLayerMask((*((u16 **) (&gCutsceneCmdU16)))[1]);
  v &= 0x3F;
  v |= 0x20;
  w = LcdShadow_GetReg(arg1 + 0x334, 2);
  x = (w & 0x3F00) | v;
  if (w != x)
  {
    LcdShadow_SetReg((u8 *) (arg1 + 0x334), 2, x);
  }
  M2C_FIELD(arg0, s32 *, 0xB4) += 4;
  return 1;
}

s32 CutsceneCmd_StartPaletteEffect(u8 *arg0, u8 *arg1)
{
  u8 n;
  u8 *p;
  s32 a;
  s32 b;
  u16 c;
  *((u8 **) (&gCutsceneCmdBytes)) = M2C_FIELD(arg0, u8 **, 0xB4);
  n = (*((u8 **) (&gCutsceneCmdBytes)))[2];
  p = 0;
  if (((s32 (*)(void *)) StoryActor_IsObjType)(arg0) != 0)
  {
    n += 0x10;
    p = M2C_FIELD(arg0, u8 **, 0xD8);
  }
  else
  {
    if (M2C_FIELD(arg1, u8 **, 0x30C) != 0)
    {
      n &= 0xF;
      p = M2C_FIELD(arg1, u8 **, 0x30C) + (n * 32);
    }
  }
  a = (u8) M2C_FIELD(*((u8 **) (&gCutsceneCmdBytes)), u16 *, 6);
  b = M2C_FIELD(*((u8 **) (&gCutsceneCmdBytes)), u16 *, 6) >> 8;
  if (p != 0)
  {
    if (M2C_FIELD(*((u8 **) (&gCutsceneCmdBytes)), u16 *, 0) == 0x158)
    {
      c = M2C_FIELD(*((u8 **) (&gCutsceneCmdBytes)), u16 *, 4);
    }
    else
    {
      c = 0x20;
    }
    arg1 = arg1 + ((n * 0x34) + 0x39C);
    if (M2C_FIELD(*((u8 **) (&gCutsceneCmdBytes)), u16 *, 0) == 0x159)
    {
      PaletteFade_SetChannelMix(arg1, (s32) p, n, a, b, (*((u8 **) (&gCutsceneCmdBytes)))[3]);
    }
    else
    {
      ((void (*)(u16 *, s32, u16, u8, s32, s32, s32)) PaletteFade_StartScale)((u16 *) arg1, (s32) p, c, n, a, b, (*((u8 **) (&gCutsceneCmdBytes)))[3]);
      if (M2C_FIELD(*((u8 **) (&gCutsceneCmdBytes)), u16 *, 0) == 0x157)
      {
        M2C_FIELD(arg1, u16 *, 0x26) = 0;
      }
    }
  }
  M2C_FIELD(arg0, u8 **, 0xB4) += 8;
  return 1;
}

s32 CutsceneCmd_LoadBackground(u8 *arg0, u8 *arg1)
{
  gCutsceneCmdS16 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, s32 *, 0x108) = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 2);
  M2C_FIELD(arg1, s32 *, 0xE4) = M2C_FIELD(arg1, s32 *, 0xE4) | 2;
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 4);
  return 1;
}

s32 CutsceneCmd_ShowPortrait(u8 *arg0, u8 *arg1)
{
  s16 temp_r0;
  s32 var_r1;
  u16 var_r3;
  u8 *temp_r2;
  u8 *temp_r2_2;
  gCutsceneCmdS16 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg0, s16 *, 0xD0) = 6;
  M2C_FIELD(arg0, u16 *, 0xC0) = (u16) M2C_FIELD(gCutsceneCmdS16, u16 *, 2);
  M2C_FIELD(arg0, s32 *, 0xB0) = (s32) (M2C_FIELD(arg0, s32 *, 0xB0) | 4);
  if (M2C_FIELD(arg0, s32 *, 0xD8) == 0)
  {
    temp_r0 = M2C_FIELD(arg0, s16 *, 0xBE);
    if (((s32) temp_r0) <= 0x63)
    {
      M2C_FIELD(arg0, s32 *, 0xD8) = StorySprite_GetPalette((s32) temp_r0);
    }
    else
    {
      if (temp_r0 == 0x6E)
      {
        var_r3 = 7;
        var_r1 = 3;
      }
      else
      {
        var_r3 = M2C_FIELD(arg1, u16 *, 0x318);
        var_r1 = M2C_FIELD(arg0, s16 *, 0xBE) - 0x64;
      }
      M2C_FIELD(arg0, s32 *, 0xD8) = StoryWorldSprite_GetPalette((s32) var_r3, var_r1);
    }
  }
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 4);
  return 1;
}

s32 CutsceneCmd_LetterboxIn(u8 *arg0, u8 *arg1)
{
  gCutsceneCmdS16 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, s32 *, 0x198) = (M2C_FIELD(arg1, s32 *, 0x198) | 5) & (~2);
  M2C_FIELD(arg1, s16 *, 0x19C) = 0;
  M2C_FIELD(arg1, u16 *, 0x19E) = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2);
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 4);
  return 1;
}

s32 CutsceneCmd_LetterboxOut(u8 *arg0, u8 *arg1)
{
  gCutsceneCmdS16 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, s32 *, 0x198) = (s32) ((M2C_FIELD(arg1, s32 *, 0x198) | 6) & (~1));
  M2C_FIELD(arg1, s32 *, 0xE4) = (s32) (M2C_FIELD(arg1, s32 *, 0xE4) | 4);
  M2C_FIELD(arg1, s16 *, 0x19C) = 0;
  M2C_FIELD(arg1, u16 *, 0x19E) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2);
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 4);
  return 1;
}

s32 CutsceneCmd_LoadVignette(u8 *arg0, u8 *arg1)
{
  gCutsceneCmdU16 = M2C_FIELD(arg0, void **, 0xB4);
  if (0 != StoryPicture_Decompress(M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2), M2C_FIELD(arg1, s32 *, 0x2F0)))
  {
    LcdShadow_SetBgGraphic(arg1 + 0x334, 2U, M2C_FIELD(arg1, s32 *, 0x2F0), 1);
  }
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (4 + M2C_FIELD(arg0, void **, 0xB4));
  return 1;
}

s32 CutsceneCmd_CopyVignetteTiles(u8 *arg0, s32 arg1)
{
  LcdShadow_QueueBgTiles(arg1 + 0x334, 2U, 0x5280);
  M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (M2C_FIELD(arg0, s32 *, 0xB4) + 4);
  return 1;
}

struct Q_031520 { u8 a[0x1AE]; u8 b; u8 c[0x13D]; s32 d; u8 e[0x8C]; s32 f; s32 g; };

s32 CutsceneCmd_DrawVignetteMap(void *arg0, void *arg1)
{
  struct Q_031520 *q = arg1;
  s32 *f = &q->f;
  s32 w;
  if (((s32 (*)(s32)) Ct_GetBpp)(f[1]) == 8)
  {
    if (q->b)
    {
      Story_SetBg2Cnt8bpp();
      q->b = 0;
    }
    w = 0x4A;
  }
  else
  {
    if (q->b == 0)
    {
      Story_SetBg2Cnt4bpp();
      q->b++;
    }
    w = 0x94;
  }
  LcdShadow_LoadBgMap(((s32) q) + 0x334, q->d, 2, 0, 29, w);
  M2C_FIELD(arg0, s32 *, 0xB4) += 4;
  return 1;
}

s32 CutsceneCmd_ShowVignetteLayer(void *arg0, s32 arg1)
{
  u16 v;
  u16 w;
  *((s16 **) (&gCutsceneCmdS16)) = M2C_FIELD(arg0, s16 **, 0xB4);
  w = (v = LcdShadow_GetReg(arg1 + 0x334, 0));
  if ((*((s16 **) (&gCutsceneCmdS16)))[1] == 0)
  {
    v |= 0x400;
  }
  else
  {
    v &= ~0x400;
  }
  if (w != v)
  {
    LcdShadow_SetReg((u8 *) (arg1 + 0x334), 0, v);
  }
  M2C_FIELD(arg0, s32 *, 0xB4) += 4;
  return 1;
}

s32 CutsceneCmd_BannerSlideIn(u8 *arg0, u8 *arg1)
{
  gCutsceneCmdU16 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, u32 *, 0x198) = (s32) ((M2C_FIELD(arg1, u32 *, 0x198) | 0xA00) & 0xFFFFFBFF);
  M2C_FIELD(arg1, s16 *, 0x1A4) = 0;
  M2C_FIELD(arg1, u16 *, 0x1A6) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2);
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (4 + M2C_FIELD(arg0, void **, 0xB4));
  return 1;
}

s32 CutsceneCmd_BannerSlideOut(u8 *arg0, u8 *arg1)
{
  gCutsceneCmdU16 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, s32 *, 0x198) = (s32) ((M2C_FIELD(arg1, s32 *, 0x198) | 0xC00) & 0xFFFFFDFF);
  M2C_FIELD(arg1, s16 *, 0x1A4) = 0;
  M2C_FIELD(arg1, u16 *, 0x1A6) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2);
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 4);
  return 1;
}

s32 CutsceneCmd_ShowBanner(void *arg0, void *arg1)
{
  *((s16 **) (&gCutsceneCmdS16)) = M2C_FIELD(arg0, s16 **, 0xB4);
  if ((*((s16 **) (&gCutsceneCmdS16)))[1] == 0)
  {
    M2C_FIELD(arg1, s32 *, 0x198) |= 0x800;
  }
  else
  {
    M2C_FIELD(arg1, s32 *, 0x198) &= ~0x800;
  }
  M2C_FIELD(arg0, s32 *, 0xB4) += 4;
  return 1;
}

s32 CutsceneCmd_LoadBackgroundStaged(u8 *arg0, u8 *arg1)
{
  gCutsceneCmdU16 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, s32 *, 0xE4) = (s32) (M2C_FIELD(arg1, s32 *, 0xE4) | 0x10);
  M2C_FIELD(arg1, s32 *, 0x108) = (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2);
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 4);
  return 1;
}

s32 CutsceneCmd_Nop3_12(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (M2C_FIELD(arg0, s32 *, 0xB4) + 4);
  return 1;
}

s32 CutsceneCmd_Nop3_13(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (M2C_FIELD(arg0, s32 *, 0xB4) + 4);
  return 1;
}

s32 CutsceneCmd_LoadBackgroundMode100(u8 *arg0, u8 *arg1)
{
  gCutsceneCmdU16 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, s32 *, 0xE4) |= 0x100;
  M2C_FIELD(arg1, s32 *, 0x108) = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2);
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (4 + M2C_FIELD(arg0, void **, 0xB4));
  return 1;
}

s32 CutsceneCmd_Nop3_15(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (M2C_FIELD(arg0, s32 *, 0xB4) + 4);
  return 1;
}

s32 CutsceneCmd_Nop3_16(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (M2C_FIELD(arg0, s32 *, 0xB4) + 4);
  return 1;
}

s32 CutsceneCmd_SetField1A8(u8 *arg0, u8 *arg1)
{
  gCutsceneCmdU16 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, u16 *, 0x1A8) = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2);
  M2C_FIELD(arg0, void **, 0xB4) = M2C_FIELD(arg0, void **, 0xB4) + 4;
  return 1U;
}

s32 Cutscene_GetSlotX(s32 arg0)
{
  return (arg0 * 0x28) + 0x28;
}

s32 CutsceneCmd_SetSlotPosition(u8 *arg0, u8 *arg1)
{
  StoryCmd_ReadScalar(arg0, (s32) (arg0 + 4), 4);
  M2C_FIELD(arg0, s32 *, 0) = Cutscene_GetSlotX(M2C_FIELD(arg1, s32 *, 0x104)) << 8;
  return 1;
}

s32 CutsceneCmd_SetSlotPalette(u8 *arg0, u8 *arg1)
{
  M2C_FIELD(arg0, s8 *, 0xD3) = (s8) ((M2C_FIELD(arg1, s32 *, 0x104) + 3) & 0xF);
  M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (M2C_FIELD(arg0, s32 *, 0xB4) + 4);
  return 1;
}

s32 CutsceneCmd_BranchIfSelected(u8 *arg0, u8 *arg1)
{
  if (M2C_FIELD(arg1, u16 *, 0x310) == 2)
  {
    M2C_FIELD(arg0, void **, 0xB4) = M2C_FIELD(arg0, void **, 0xB4) + 8;
  }
  else
  {
    gCutsceneCmdS16x2 = M2C_FIELD(arg0, void **, 0xB4);
    if (M2C_FIELD(arg1, u16 *, 0x312) == M2C_FIELD(arg1, s32 *, 0x104))
    {
      M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + (M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 2) << 2));
    }
    else
    {
      M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + (M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 4) << 2));
    }
  }
  return 1;
}

s32 CutsceneCmd_JumpIfNotSelected(u8 *arg0, u8 *arg1)
{
  gCutsceneCmdS16 = M2C_FIELD(arg0, void **, 0xB4);
  if (M2C_FIELD(arg1, u16 *, 0x312) != M2C_FIELD(arg1, s32 *, 0x104))
  {
    M2C_FIELD(arg0, void **, 0xB4) = M2C_FIELD(arg0, void **, 0xB4) + (M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 2) * 4U);
  }
  else
  {
    M2C_FIELD(arg0, void **, 0xB4) = M2C_FIELD(arg0, void **, 0xB4) + 4;
  }
  return 1;
}

void CutsceneContext_InitTextSprite(u8 *arg0, u8 *arg1)
{
  u8 *temp_r2;
  M2C_FIELD(arg0, s16 *, 0xD0) = 7;
  M2C_FIELD(arg0, s32 *, 0xB0) = M2C_FIELD(arg0, s32 *, 0xB0) | 8;
  temp_r2 = M2C_FIELD(arg1, void **, 0x194);
  M2C_FIELD(arg0, s32 *, 0xd8) = M2C_FIELD(temp_r2, s32 *, 0x50) + (M2C_FIELD(temp_r2, s16 *, 0x56) << 5);
  M2C_FIELD(temp_r2, s32 *, 0x18) = M2C_FIELD(temp_r2, s32 *, 0x18) | 0x400000;
}

s32 CutsceneCmd_ShowText(u8 *arg0, s32 arg1)
{
  gCutsceneCmdS16 = M2C_FIELD(arg0, void **, 0xB4);
  CutsceneContext_InitTextSprite(arg0, (void *) arg1);
  if (M2C_FIELD(gCutsceneCmdS16, u16 *, 0) == 0x316)
  {
    M2C_FIELD(arg0, u16 *, 0xC0) = M2C_FIELD(gCutsceneCmdS16, u16 *, 2);
    M2C_FIELD((0xC0 + arg0) + 0x20, s32 *, 0x0) = 0;
  }
  else
  {
    M2C_FIELD(arg0 + 0xe0, void **, 0x0) = CutsceneContext_GetTextPointer(arg0, M2C_FIELD(gCutsceneCmdS16, s16 *, 2));
  }
  M2C_FIELD(arg0, void **, 0xB4) = M2C_FIELD(arg0, void **, 0xB4) + 4;
  return 1;
}

s32 CutsceneCmd_ShowTextFromList(u8 *arg0, u8 *arg1)
{
  s32 v0;
  u8 *temp_r0_2;
  gCutsceneCmdS16x2 = M2C_FIELD(arg0, void **, 0xB4);
  temp_r0_2 = CutsceneContext_GetTextPointer(arg0, M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 2));
  if (M2C_FIELD(arg0, s16 *, 0xBC) == 5)
  {
    v0 = M2C_FIELD(arg1, u16 *, 0x318) - 1;
  }
  else
  {
    v0 = M2C_FIELD(gCutsceneCmdS16x2, s16 *, 4);
  }
  temp_r0_2 = StoryArchive_GetFile(temp_r0_2, v0);
  if (temp_r0_2 != 0)
  {
    CutsceneContext_InitTextSprite(arg0, arg1);
    M2C_FIELD(arg0, void **, 0xE0) = temp_r0_2;
  }
  v0 = 8;
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + v0);
  return 1;
}

s32 Cutscene_FindPictureSlot(s32 arg0, s16 arg1)
{
  s32 i;
  s16 *p = (s16 *) (arg0 + 0x330);
  for (i = 0; i < 2; i++)
  {
    if ((p[i] == arg1) || (p[i] == (-1)))
    {
      return i;
    }
  }

  return -1;
}

typedef struct { u8 pad[0x330]; s16 ids[2]; } Wk_0319BC;

s32 CutsceneCmd_ShowPicture(u8 *arg0, u8 *arg1)
{
  u8 *temp_r6;
  s16 temp_r0_4;
  s32 temp_r0;
  s32 temp_r0_2;
  u8 *temp_r0_3;
  u8 *temp_r1;
  gCutsceneCmdS16 = M2C_FIELD(arg0, void **, 0xB4);
  if (M2C_FIELD(gCutsceneCmdS16, s16 *, 2) == 2)
  {
    temp_r0 = sub_0802D3C0();
    if (temp_r0 != 0)
    {
      ((s32 (*)(void *, s32, s32)) Ct_LoadBgTiles)((void *) temp_r0, 0x8280, 1);
      ((void (*)(s32, s32, s32, s32, s32, s32)) Graphic_CopyMap)(temp_r0, M2C_FIELD(arg1, s32 *, 0x2EC), 0x214, 8, 0, 0x12);
      ((u16 (*)(s32, s32, s32)) VramQueue_AddVram)(M2C_FIELD(arg1, s32 *, 0x2EC), 0x500, 0xE800);
      ((s32 (*)(void *, s32, s32, s32)) Ct_LoadPalettes)((void *) temp_r0, 8, 0, 1);
      Palette_SetColor(0, 0x7FFF);
    }
  }
  else
  {
    temp_r0_2 = Cutscene_FindPictureSlot(arg1, M2C_FIELD(gCutsceneCmdS16, s16 *, 2));
    if (temp_r0_2 != (-1))
    {
      M2C_FIELD(arg0, s16 *, 0xD0) = 8;
          M2C_FIELD(arg0, u16 *, 0xC0) = M2C_FIELD(gCutsceneCmdS16, u16 *, 2);
      M2C_FIELD(arg0, u8 *, 0xDD) = (s8) temp_r0_2;
      M2C_FIELD(arg0, u8 *, 0xDE) = 0;
          if (((Wk_0319BC *)arg1)->ids[temp_r0_2] != M2C_FIELD(gCutsceneCmdS16, s16 *, 2))
      {
        temp_r0 = StorySelect_GetGraphic(M2C_FIELD(gCutsceneCmdS16, s16 *, 2));
        if (temp_r0 != 0)
        {
          ((Wk_0319BC *)arg1)->ids[temp_r0_2] = M2C_FIELD(gCutsceneCmdS16, s16 *, 2);
          Graphic_LoadObj(temp_r0, (temp_r0_2 << 0xB) + 0x5E80, temp_r0_2 + 9, 0);
        }
      }
    }
  }
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 4);
  return 1;
}

s32 CutsceneCmd_SetPictureFrame(u8 *arg0)
{
  gCutsceneCmdU16 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg0, s8 *, 0xDE) = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2);
  M2C_FIELD(arg0, void **, 0xB4) += 4;
  return 1;
}

s32 CutsceneCmd_PlayMusic(u8 *arg0, u8 *arg1)
{
  gCutsceneCmdU16 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, u16 *, 0x1AA) = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2);
  if (M2C_FIELD(arg1, u16 *, 0x1AA) == 0x18)
  {
    CutsceneMusic_StartSpecial();
  }
  CutsceneMusic_Play(M2C_FIELD(arg1, u16 *, 0x1AA));
  M2C_FIELD(arg0, void **, 0xB4) += 4;
  return 1;
}

s32 CutsceneCmd_PlayMusic2(u8 *arg0, u8 *arg1)
{
  gCutsceneCmdS16x2 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, u16 *, 0x1AA) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2);
  CutsceneMusic_Play(M2C_FIELD(arg1, u16 *, 0x1AA));
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 8);
  return 1;
}

s32 CutsceneCmd_PlaySound(u8 *arg0)
{
  gCutsceneCmdU16 = M2C_FIELD(arg0, void **, 0xB4);
  CutsceneSound_Play(M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2));
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 4);
  return 1;
}

s32 CutsceneCmd_StopMusic(u8 *arg0, u8 *arg1)
{
  u16 temp_r0;
  temp_r0 = M2C_FIELD(arg1, u16 *, 0x1AA);
  if (temp_r0 != 0x18)
  {
    CutsceneMusic_Stop(temp_r0);
  }
  else
  {
    CutsceneMusic_StopSpecial();
  }
  M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (M2C_FIELD(arg0, s32 *, 0xB4) + 4);
  return 1;
}

s32 CutsceneCmd_FadeOutMusic(u8 *arg0, u8 *arg1)
{
  u8 *temp_r3;
  gCutsceneCmdU16 = M2C_FIELD(arg0, void **, 0xB4);
  temp_r3 = M2C_FIELD(arg0, void **, 0xB4);
  if (0x18 != M2C_FIELD(arg1, u16 *, 0x1AA))
  {
    CutsceneMusic_FadeOut(M2C_FIELD(temp_r3, u16 *, 2));
  }
  else
  {
    CutsceneMusic_FadeOutAlt(M2C_FIELD(temp_r3, u16 *, 2));
  }
  M2C_FIELD(arg0, void **, 0xB4) += 4;
  return 1;
}

s32 CutsceneCmd_SetMusicVolume(u8 *arg0, u8 *arg1)
{
  gCutsceneCmdU16 = M2C_FIELD(arg0, void **, 0xB4);
  if (M2C_FIELD(arg1 + 0x44, u16 *, 0x166) != 0x18)
  {
    CutsceneMusic_SetVolume((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2));
  }
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 4);
  return 1;
}

struct E4_031C0C { u16 a; u8 b; u8 c; };

void *LoopSoundSlots_FindFree(void *arg0)
{
  struct E4_031C0C *p = arg0;
  s32 i;
  for (i = 0; i < 2; i++, p++)
  {
    if (p->b == 0)
    {
      return p;
    }
  }

  return 0;
}

void *LoopSoundSlots_Find(u8 *arg0, u16 arg1)
{
  s32 var_r3;
  var_r3 = 0;
  loop_1:
  if ((M2C_FIELD(arg0, u8 *, 2) != 0) && (M2C_FIELD(arg0, u16 *, 0) == arg1))
  {
    return arg0;
  }

  var_r3 += 1;
  arg0 += 4;
  if (var_r3 > 1)
  {
    return 0;
  }
  goto loop_1;
}

void LoopSoundSlots_StopAll(u8 *arg0)
{
  s32 var_r5;
  u8 *var_r4;
  var_r4 = arg0;
  var_r5 = 1;
  do
  {
    if (M2C_FIELD(var_r4, u8 *, 2) != 0)
    {
      CutsceneLoopSound_Stop(M2C_FIELD(var_r4, u16 *, 0));
      M2C_FIELD(var_r4, u8 *, 2) = 0U;
    }
    var_r5 -= 1;
    var_r4 += 4;
  }
  while (var_r5 >= 0);
}

s32 CutsceneCmd_PlayLoopSound(u8 *arg0, s32 arg1)
{
  u8 *temp_r0;
  gCutsceneCmdU16 = M2C_FIELD(arg0, void **, 0xB4);
  temp_r0 = LoopSoundSlots_FindFree(arg1 + 0x1B0);
  if (temp_r0 != 0)
  {
    M2C_FIELD(temp_r0, u16 *, 0) = (u16) M2C_FIELD(gCutsceneCmdU16, u16 *, 2);
    M2C_FIELD(temp_r0, s8 *, 2) = 1;
    CutsceneLoopSound_Play(M2C_FIELD(gCutsceneCmdU16, u16 *, 2));
  }
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 4);
  return 1;
}

s32 CutsceneCmd_StopLoopSound(u8 *arg0, s32 arg1)
{
  u8 *temp_r0_2;
  gCutsceneCmdU16 = M2C_FIELD(arg0, void **, 0xB4);
  temp_r0_2 = LoopSoundSlots_Find(arg1 + 0x1B0, M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2));
  if (temp_r0_2 != 0)
  {
    M2C_FIELD(temp_r0_2, s8 *, 2) = 0;
    CutsceneLoopSound_Stop(M2C_FIELD(gCutsceneCmdU16, u16 *, 2));
  }
  M2C_FIELD(arg0, void **, 0xB4) += 4;
  return 1;
}

void *CutsceneContext_GetTextPointer(u8 *arg0, s32 arg1)
{
  u8 *temp_r0;
  temp_r0 = M2C_FIELD(arg0, s32 *, 0xB4) + (((s32) (arg1 << 0x10)) >> 0xE);
  return temp_r0 + (M2C_FIELD(temp_r0, s32 *, 0) * 4);
}
