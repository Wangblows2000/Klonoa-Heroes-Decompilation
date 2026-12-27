#include "global.h"

s32 CutsceneCmd_AlphaFadeOut(struct LogoWork *arg0, struct CutsceneCmdInfo2 *arg1)
{
  gCutsceneCmdU16 = arg0->unk_B4;
  arg1->unk_198 |= 0x1000;
  Fader_StartOut(((u8 *) arg1) + 0x1D0, arg0->unk_B4->unk_02);
  M2C_FIELD(arg0, void **, 0xB4) += 4;
  return 1;
}

s32 CutsceneCmd_SetWinInLayers(struct LogoWork *arg0, s32 arg1)
{
  u16 a;
  u16 v;
  *((u16 **) (&gCutsceneCmdU16)) = arg0->unk_B4;
  a = Story_ConvertLayerMask(((struct CutsceneCmdInfo *) (*((u16 **) (&gCutsceneCmdU16))))->unk_02);
  a &= 0x3F;
  a |= 0x20;
  v = LcdShadow_GetReg(arg1 + 0x334, 1);
  if (((struct CutsceneCmdInfo *) (*((u16 **) (&gCutsceneCmdU16))))->unk_00 != 0x143)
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

s32 CutsceneCmd_SetWinOutLayers(struct LogoWork *arg0, s32 arg1)
{
  u16 v;
  u16 w;
  s32 x;
  *((u16 **) (&gCutsceneCmdU16)) = arg0->unk_B4;
  v = Story_ConvertLayerMask(((struct CutsceneCmdInfo *) (*((u16 **) (&gCutsceneCmdU16))))->unk_02);
  v &= 0x3F;
  v |= 0x20;
  w = LcdShadow_GetReg(arg1 + 0x334, 2);
  x = w & 0x3F00 | v;
  if (w != x)
  {
    LcdShadow_SetReg(arg1 + 0x334, 2, x);
  }
  M2C_FIELD(arg0, s32 *, 0xB4) += 4;
  return 1;
}

s32 CutsceneCmd_StartPaletteEffect(struct LogoWork *arg0, struct CutsceneCmdInfo2 *arg1)
{
  u8 n;
  u8 *p;
  s32 a;
  s32 b;
  u16 c;
  *((u8 **) (&gCutsceneCmdBytes)) = arg0->unk_B4;
  n = M2C_FIELD((struct CutsceneCmdInfo *) (*((u8 **) (&gCutsceneCmdBytes))), u8 *, 2);
  p = 0;
  if (((s32 (*)(void *)) StoryActor_IsObjType)(arg0) != 0)
  {
    n += 0x10;
    p = arg0->unk_D8;
  }
  else
  {
    if (arg1->unk_30C != 0)
    {
      n &= 0xF;
      p = arg1->unk_30C + n * 32;
    }
  }
  a = (u8) ((u16) ((struct CutsceneCmdInfo *) (*((u8 **) (&gCutsceneCmdBytes))))->unk_06);
  b = ((u16) ((struct CutsceneCmdInfo *) (*((u8 **) (&gCutsceneCmdBytes))))->unk_06) >> 8;
  if (p != 0)
  {
    if (((struct CutsceneCmdInfo *) (*((u8 **) (&gCutsceneCmdBytes))))->unk_00 == 0x158)
    {
      c = ((struct CutsceneCmdInfo *) (*((u8 **) (&gCutsceneCmdBytes))))->unk_04;
    }
    else
    {
      c = 0x20;
    }
    arg1 = ((u8 *) arg1) + (n * 0x34 + 0x39C);
    if (((struct CutsceneCmdInfo *) (*((u8 **) (&gCutsceneCmdBytes))))->unk_00 == 0x159)
    {
      PaletteFade_SetChannelMix(arg1, p, n, a, b, M2C_FIELD((struct CutsceneCmdInfo *) (*((u8 **) (&gCutsceneCmdBytes))), u8 *, 3));
    }
    else
    {
      ((void (*)(u16 *, s32, u16, u8, s32, s32, s32)) PaletteFade_StartScale)(arg1, p, c, n, a, b, M2C_FIELD((struct CutsceneCmdInfo *) (*((u8 **) (&gCutsceneCmdBytes))), u8 *, 3));
      if (((struct CutsceneCmdInfo *) (*((u8 **) (&gCutsceneCmdBytes))))->unk_00 == 0x157)
      {
        arg1->unk_26 = 0;
      }
    }
  }
  M2C_FIELD(arg0, u8 **, 0xB4) += 8;
  return 1;
}

s32 CutsceneCmd_LoadBackground(struct LogoWork *arg0, struct CutsceneCmdInfo3 *arg1)
{
  gCutsceneCmdS16 = arg0->unk_B4;
  arg1->unk_108 = M2C_FIELD(arg0->unk_B4, s16 *, 2);
  arg1->unk_E4 |= 2;
  arg0->unk_B4 = &arg0->unk_B4->unk_04;
  return 1;
}

s32 CutsceneCmd_ShowPortrait(struct LogoWork *arg0, struct CutsceneCmdInfo3 *arg1)
{
  s16 temp_r0;
  s32 var_r1;
  u16 var_r3;
  u8 *temp_r2;
  u8 *temp_r2_2;
  gCutsceneCmdS16 = arg0->unk_B4;
  arg0->unk_D0 = 6;
  arg0->unk_C0 = gCutsceneCmdS16->unk_02;
  arg0->unk_B0 |= 4;
  if (arg0->unk_D8 == 0)
  {
    temp_r0 = arg0->unk_BE;
    if (((s32) temp_r0) <= 0x63)
    {
      arg0->unk_D8 = StorySprite_GetPalette(temp_r0);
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
        var_r3 = arg1->unk_318;
        var_r1 = arg0->unk_BE - 0x64;
      }
      arg0->unk_D8 = StoryWorldSprite_GetPalette(var_r3, var_r1);
    }
  }
  arg0->unk_B4 = &arg0->unk_B4->unk_04;
  return 1;
}

s32 CutsceneCmd_LetterboxIn(struct LogoWork *arg0, struct CutsceneCmdInfo3 *arg1)
{
  gCutsceneCmdS16 = arg0->unk_B4;
  arg1->unk_198 = (arg1->unk_198 | 5) & ~2;
  arg1->unk_19C = 0;
  arg1->unk_19E = arg0->unk_B4->unk_02;
  arg0->unk_B4 = &arg0->unk_B4->unk_04;
  return 1;
}

s32 CutsceneCmd_LetterboxOut(struct LogoWork *arg0, struct CutsceneCmdInfo3 *arg1)
{
  gCutsceneCmdS16 = arg0->unk_B4;
  arg1->unk_198 = (arg1->unk_198 | 6) & ~1;
  arg1->unk_E4 |= 4;
  arg1->unk_19C = 0;
  arg1->unk_19E = arg0->unk_B4->unk_02;
  arg0->unk_B4 = &arg0->unk_B4->unk_04;
  return 1;
}

s32 CutsceneCmd_LoadVignette(struct LogoWork *arg0, struct CutsceneCmdInfo3 *arg1)
{
  gCutsceneCmdU16 = arg0->unk_B4;
  if (0 != StoryPicture_Decompress(arg0->unk_B4->unk_02, M2C_FIELD(arg1, s32 *, 0x2F0)))
  {
    LcdShadow_SetBgGraphic(((u8 *) arg1) + 0x334, 2U, M2C_FIELD(arg1, s32 *, 0x2F0), 1);
  }
  arg0->unk_B4 = &arg0->unk_B4->unk_04;
  return 1;
}

s32 CutsceneCmd_CopyVignetteTiles(struct LogoWork *arg0, s32 arg1)
{
  LcdShadow_QueueBgTiles(arg1 + 0x334, 2U, 0x5280);
  arg0->unk_B4 = ((s32) arg0->unk_B4) + 4;
  return 1;
}

s32 CutsceneCmd_DrawVignetteMap(struct LogoWork *arg0, struct CutsceneCmdInfo3 *arg1)
{
  struct CutsceneCmdInfo3 *q = arg1;
  s32 *f = &q->unk_37C;
  s32 w;
  if (((s32 (*)(s32)) Ct_GetBpp)(f[1]) == 8)
  {
    if (q->unk_1AE)
    {
      Story_SetBg2Cnt8bpp();
      q->unk_1AE = 0;
    }
    w = 0x4A;
  }
  else
  {
    if (q->unk_1AE == 0)
    {
      Story_SetBg2Cnt4bpp();
      q->unk_1AE++;
    }
    w = 0x94;
  }
  LcdShadow_LoadBgMap(((s32) q) + 0x334, q->unk_2EC, 2, 0, 29, w);
  M2C_FIELD(arg0, s32 *, 0xB4) += 4;
  return 1;
}

s32 CutsceneCmd_ShowVignetteLayer(struct LogoWork *arg0, s32 arg1)
{
  u16 v;
  u16 w;
  *((s16 **) (&gCutsceneCmdS16)) = arg0->unk_B4;
  w = (v = LcdShadow_GetReg(arg1 + 0x334, 0));
  if (((s16) ((struct CutsceneCmdInfo *) (*((s16 **) (&gCutsceneCmdS16))))->unk_02) == 0)
  {
    v |= 0x400;
  }
  else
  {
    v &= ~0x400;
  }
  if (w != v)
  {
    LcdShadow_SetReg(arg1 + 0x334, 0, v);
  }
  M2C_FIELD(arg0, s32 *, 0xB4) += 4;
  return 1;
}

s32 CutsceneCmd_BannerSlideIn(struct LogoWork *arg0, struct CutsceneCmdInfo3 *arg1)
{
  gCutsceneCmdU16 = arg0->unk_B4;
  arg1->unk_198 = (((u32) arg1->unk_198) | 0xA00) & 0xFFFFFBFF;
  arg1->unk_1A4 = 0;
  arg1->unk_1A6 = arg0->unk_B4->unk_02;
  arg0->unk_B4 = &arg0->unk_B4->unk_04;
  return 1;
}

s32 CutsceneCmd_BannerSlideOut(struct LogoWork *arg0, struct CutsceneCmdInfo3 *arg1)
{
  gCutsceneCmdU16 = arg0->unk_B4;
  arg1->unk_198 = (arg1->unk_198 | 0xC00) & 0xFFFFFDFF;
  arg1->unk_1A4 = 0;
  arg1->unk_1A6 = arg0->unk_B4->unk_02;
  arg0->unk_B4 = &arg0->unk_B4->unk_04;
  return 1;
}

s32 CutsceneCmd_ShowBanner(struct LogoWork *arg0, struct CutsceneCmdInfo3 *arg1)
{
  *((s16 **) (&gCutsceneCmdS16)) = arg0->unk_B4;
  if (((s16) ((struct CutsceneCmdInfo *) (*((s16 **) (&gCutsceneCmdS16))))->unk_02) == 0)
  {
    arg1->unk_198 |= 0x800;
  }
  else
  {
    arg1->unk_198 &= ~0x800;
  }
  M2C_FIELD(arg0, s32 *, 0xB4) += 4;
  return 1;
}

s32 CutsceneCmd_LoadBackgroundStaged(struct LogoWork *arg0, struct CutsceneCmdInfo3 *arg1)
{
  gCutsceneCmdU16 = arg0->unk_B4;
  arg1->unk_E4 |= 0x10;
  arg1->unk_108 = arg0->unk_B4->unk_02;
  arg0->unk_B4 = &arg0->unk_B4->unk_04;
  return 1;
}

s32 CutsceneCmd_Nop3_12(struct LogoWork *arg0)
{
  arg0->unk_B4 = ((s32) arg0->unk_B4) + 4;
  return 1;
}

s32 CutsceneCmd_Nop3_13(struct LogoWork *arg0)
{
  arg0->unk_B4 = ((s32) arg0->unk_B4) + 4;
  return 1;
}

s32 CutsceneCmd_LoadBackgroundMode100(struct LogoWork *arg0, struct CutsceneCmdInfo3 *arg1)
{
  gCutsceneCmdU16 = arg0->unk_B4;
  arg1->unk_E4 |= 0x100;
  arg1->unk_108 = arg0->unk_B4->unk_02;
  arg0->unk_B4 = &arg0->unk_B4->unk_04;
  return 1;
}

s32 CutsceneCmd_Nop3_15(struct LogoWork *arg0)
{
  arg0->unk_B4 = ((s32) arg0->unk_B4) + 4;
  return 1;
}

s32 CutsceneCmd_Nop3_16(struct LogoWork *arg0)
{
  arg0->unk_B4 = ((s32) arg0->unk_B4) + 4;
  return 1;
}

s32 CutsceneCmd_SetField1A8(struct LogoWork *arg0, struct CutsceneCmdInfo3 *arg1)
{
  gCutsceneCmdU16 = arg0->unk_B4;
  arg1->unk_1A8 = arg0->unk_B4->unk_02;
  arg0->unk_B4 = &arg0->unk_B4->unk_04;
  return 1U;
}

s32 Cutscene_GetSlotX(s32 arg0)
{
  return arg0 * 0x28 + 0x28;
}

s32 CutsceneCmd_SetSlotPosition(struct LogoWork *arg0, struct CutsceneCmdInfo3 *arg1)
{
  StoryCmd_ReadScalar(arg0, &arg0->unk_04, 4);
  M2C_FIELD(arg0, s32 *, 0) = Cutscene_GetSlotX(arg1->unk_104) << 8;
  return 1;
}

s32 CutsceneCmd_SetSlotPalette(struct LogoWork *arg0, struct CutsceneCmdInfo3 *arg1)
{
  arg0->unk_D3 = arg1->unk_104 + 3 & 0xF;
  arg0->unk_B4 = ((s32) arg0->unk_B4) + 4;
  return 1;
}

s32 CutsceneCmd_BranchIfSelected(struct LogoWork *arg0, struct CutsceneCmdInfo3 *arg1)
{
  if (arg1->unk_310 == 2)
  {
    arg0->unk_B4 = &arg0->unk_B4->unk_08;
  }
  else
  {
    gCutsceneCmdS16x2 = arg0->unk_B4;
    if (arg1->unk_312 == arg1->unk_104)
    {
      arg0->unk_B4 = ((void *) arg0->unk_B4) + (((s16) arg0->unk_B4->unk_02) << 2);
    }
    else
    {
      arg0->unk_B4 = ((void *) arg0->unk_B4) + (((s16) arg0->unk_B4->unk_04) << 2);
    }
  }
  return 1;
}

s32 CutsceneCmd_JumpIfNotSelected(struct LogoWork *arg0, struct CutsceneCmdInfo3 *arg1)
{
  gCutsceneCmdS16 = arg0->unk_B4;
  if (arg1->unk_312 != arg1->unk_104)
  {
    arg0->unk_B4 = ((void *) arg0->unk_B4) + ((s16) arg0->unk_B4->unk_02) * 4U;
  }
  else
  {
    arg0->unk_B4 = &arg0->unk_B4->unk_04;
  }
  return 1;
}

void CutsceneContext_InitTextSprite(struct LogoWork *arg0, struct CutsceneCmdInfo3 *arg1)
{
  u8 *temp_r2;
  arg0->unk_D0 = 7;
  arg0->unk_B0 |= 8;
  temp_r2 = arg1->unk_194;
  arg0->unk_D8 = M2C_FIELD(temp_r2, s32 *, 0x50) + (M2C_FIELD(temp_r2, s16 *, 0x56) << 5);
  M2C_FIELD(temp_r2, s32 *, 0x18) |= 0x400000;
}

s32 CutsceneCmd_ShowText(struct LogoWork *arg0, struct CutsceneCmdInfo3 *arg1)
{
  gCutsceneCmdS16 = arg0->unk_B4;
  CutsceneContext_InitTextSprite(arg0, arg1);
  if (gCutsceneCmdS16->unk_00 == 0x316)
  {
    arg0->unk_C0 = gCutsceneCmdS16->unk_02;
    arg0->unk_E0 = 0;
  }
  else
  {
    arg0->unk_E0 = CutsceneContext_GetTextPointer(arg0, M2C_FIELD(gCutsceneCmdS16, s16 *, 2));
  }
  arg0->unk_B4 = &arg0->unk_B4->unk_04;
  return 1;
}

s32 CutsceneCmd_ShowTextFromList(struct LogoWork *arg0, struct CutsceneCmdInfo3 *arg1)
{
  s32 v0;
  struct LogoWork *temp_r0_2;
  gCutsceneCmdS16x2 = arg0->unk_B4;
  temp_r0_2 = CutsceneContext_GetTextPointer(arg0, M2C_FIELD(arg0->unk_B4, s16 *, 2));
  if (arg0->unk_BC == 5)
  {
    v0 = arg1->unk_318 - 1;
  }
  else
  {
    v0 = M2C_FIELD(gCutsceneCmdS16x2, s16 *, 4);
  }
  temp_r0_2 = StoryArchive_GetFile(temp_r0_2, v0);
  if (temp_r0_2 != 0)
  {
    CutsceneContext_InitTextSprite(arg0, arg1);
    arg0->unk_E0 = temp_r0_2;
  }
  v0 = 8;
  arg0->unk_B4 = ((void *) arg0->unk_B4) + v0;
  return 1;
}

s32 Cutscene_FindPictureSlot(struct CutsceneCmdInfo3 *arg0, s16 arg1)
{
  s32 i;
  s16 *p = arg0->unk_330;
  for (i = 0; i < 2; i++)
  {
    if (p[i] == arg1 || p[i] == -1)
    {
      return i;
    }
  }

  return -1;
}

s32 CutsceneCmd_ShowPicture(struct LogoWork *arg0, struct CutsceneCmdInfo3 *arg1)
{
  u8 *temp_r6;
  s16 temp_r0_4;
  struct LogoWork *temp_r0;
  s32 temp_r0_2;
  u8 *temp_r0_3;
  u8 *temp_r1;
  gCutsceneCmdS16 = arg0->unk_B4;
  if (((s16) gCutsceneCmdS16->unk_02) == 2)
  {
    temp_r0 = sub_0802D3C0();
    if (temp_r0 != 0)
    {
      ((s32 (*)(void *, s32, s32)) Ct_LoadBgTiles)(temp_r0, 0x8280, 1);
      ((void (*)(s32, s32, s32, s32, s32, s32)) Graphic_CopyMap)(temp_r0, arg1->unk_2EC, 0x214, 8, 0, 0x12);
      ((u16 (*)(s32, s32, s32)) VramQueue_AddVram)(arg1->unk_2EC, 0x500, 0xE800);
      ((s32 (*)(void *, s32, s32, s32)) Ct_LoadPalettes)(temp_r0, 8, 0, 1);
      Palette_SetColor(0, 0x7FFF);
    }
  }
  else
  {
    temp_r0_2 = Cutscene_FindPictureSlot(arg1, M2C_FIELD(gCutsceneCmdS16, s16 *, 2));
    if (temp_r0_2 != -1)
    {
      arg0->unk_D0 = 8;
      arg0->unk_C0 = gCutsceneCmdS16->unk_02;
      arg0->unk_DD = temp_r0_2;
      arg0->unk_DE = 0;
      if (arg1->unk_330[temp_r0_2] != ((s16) gCutsceneCmdS16->unk_02))
      {
        temp_r0 = StorySelect_GetGraphic(M2C_FIELD(gCutsceneCmdS16, s16 *, 2));
        if (temp_r0 != 0)
        {
          arg1->unk_330[temp_r0_2] = M2C_FIELD(gCutsceneCmdS16, s16 *, 2);
          Graphic_LoadObj(temp_r0, (temp_r0_2 << 0xB) + 0x5E80, temp_r0_2 + 9, 0);
        }
      }
    }
  }
  arg0->unk_B4 = &arg0->unk_B4->unk_04;
  return 1;
}

s32 CutsceneCmd_SetPictureFrame(struct LogoWork *arg0)
{
  gCutsceneCmdU16 = arg0->unk_B4;
  arg0->unk_DE = arg0->unk_B4->unk_02;
  M2C_FIELD(arg0, void **, 0xB4) += 4;
  return 1;
}

s32 CutsceneCmd_PlayMusic(u8 *arg0, u8 *arg1)
{
  gCutsceneCmdU16 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, u16 *, 0x1AA) = ((struct CutsceneCmdInfo *) M2C_FIELD(arg0, void **, 0xB4))->unk_02;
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
  M2C_FIELD(arg1, u16 *, 0x1AA) = ((struct CutsceneCmdInfo *) M2C_FIELD(arg0, void **, 0xB4))->unk_02;
  CutsceneMusic_Play(M2C_FIELD(arg1, u16 *, 0x1AA));
  M2C_FIELD(arg0, void **, 0xB4) = &((struct CutsceneCmdInfo *) M2C_FIELD(arg0, void **, 0xB4))->unk_08;
  return 1;
}

s32 CutsceneCmd_PlaySound(u8 *arg0)
{
  gCutsceneCmdU16 = M2C_FIELD(arg0, void **, 0xB4);
  CutsceneSound_Play(((struct CutsceneCmdInfo *) M2C_FIELD(arg0, void **, 0xB4))->unk_02);
  M2C_FIELD(arg0, void **, 0xB4) = &((struct CutsceneCmdInfo *) M2C_FIELD(arg0, void **, 0xB4))->unk_04;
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
  M2C_FIELD(arg0, s32 *, 0xB4) += 4;
  return 1;
}

s32 CutsceneCmd_FadeOutMusic(u8 *arg0, u8 *arg1)
{
  struct CutsceneCmdInfo *temp_r3;
  gCutsceneCmdU16 = M2C_FIELD(arg0, void **, 0xB4);
  temp_r3 = M2C_FIELD(arg0, void **, 0xB4);
  if (0x18 != M2C_FIELD(arg1, u16 *, 0x1AA))
  {
    CutsceneMusic_FadeOut(temp_r3->unk_02);
  }
  else
  {
    CutsceneMusic_FadeOutAlt(temp_r3->unk_02);
  }
  M2C_FIELD(arg0, void **, 0xB4) += 4;
  return 1;
}

s32 CutsceneCmd_SetMusicVolume(u8 *arg0, u8 *arg1)
{
  gCutsceneCmdU16 = M2C_FIELD(arg0, void **, 0xB4);
  if (M2C_FIELD(arg1 + 0x44, u16 *, 0x166) != 0x18)
  {
    CutsceneMusic_SetVolume(((struct CutsceneCmdInfo *) M2C_FIELD(arg0, void **, 0xB4))->unk_02);
  }
  M2C_FIELD(arg0, void **, 0xB4) = &((struct CutsceneCmdInfo *) M2C_FIELD(arg0, void **, 0xB4))->unk_04;
  return 1;
}

struct E4_031C0C { u16 a; u8 b; u8 c; };

struct LoopSoundSlotsInfo *LoopSoundSlots_FindFree(struct LoopSoundSlotsInfo *arg0)
{
  struct E4_031C0C *p = arg0;
  s32 i;
  for (i = 0; i < 2; i++, p++)
  {
    if (((u8) ((struct LoopSoundSlotsInfo *) p)->unk_02) == 0)
    {
      return p;
    }
  }

  return 0;
}

struct LoopSoundSlotsInfo *LoopSoundSlots_Find(u8 *arg0, u16 arg1)
{
  s32 var_r3;
  var_r3 = 0;
  loop_1:
  if (((u8) ((struct LoopSoundSlotsInfo *) arg0)->unk_02) != 0 && ((struct LoopSoundSlotsInfo *) arg0)->unk_00 == arg1)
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
  struct LoopSoundSlotsInfo *temp_r0;
  gCutsceneCmdU16 = M2C_FIELD(arg0, void **, 0xB4);
  temp_r0 = LoopSoundSlots_FindFree(arg1 + 0x1B0);
  if (temp_r0 != 0)
  {
    temp_r0->unk_00 = gCutsceneCmdU16->unk_02;
    temp_r0->unk_02 = 1;
    CutsceneLoopSound_Play(gCutsceneCmdU16->unk_02);
  }
  M2C_FIELD(arg0, void **, 0xB4) = &((struct CutsceneCmdInfo *) M2C_FIELD(arg0, void **, 0xB4))->unk_04;
  return 1;
}

s32 CutsceneCmd_StopLoopSound(u8 *arg0, s32 arg1)
{
  struct LoopSoundSlotsInfo *temp_r0_2;
  gCutsceneCmdU16 = M2C_FIELD(arg0, void **, 0xB4);
  temp_r0_2 = LoopSoundSlots_Find(arg1 + 0x1B0, ((struct CutsceneCmdInfo *) M2C_FIELD(arg0, void **, 0xB4))->unk_02);
  if (temp_r0_2 != 0)
  {
    temp_r0_2->unk_02 = 0;
    CutsceneLoopSound_Stop(gCutsceneCmdU16->unk_02);
  }
  M2C_FIELD(arg0, void **, 0xB4) += 4;
  return 1;
}

struct LogoWork *CutsceneContext_GetTextPointer(struct LogoWork *arg0, s32 arg1)
{
  u8 *temp_r0;
  temp_r0 = ((s32) arg0->unk_B4) + (arg1 << 0x10 >> 0xE);
  return temp_r0 + M2C_FIELD(temp_r0, s32 *, 0) * 4;
}
