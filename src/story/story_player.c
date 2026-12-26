#include "global.h"

s32 Story_InitWork(s32 arg0)
{
  *((s32 *) (&gStoryWork)) = arg0;
  memset((void *) arg0, 0, 0x40U);
  return 0x40;
}

s32 Story_AllocBuffers(s32 arg0)
{
  s32 o;
  s32 *p = *((s32 **) (&gStoryWork));
  if (p == 0)
  {
    return 0;
  }
  p[2] = arg0;
  o = 0xA1C;
  if (o & 15)
  {
    o = AlignUp(o, 16);
  }
  p[0] = arg0 + o;
  o += 0x5C;
  if (o & 15)
  {
    o = AlignUp(o, 16);
  }
  p[3] = arg0 + o;
  o += 0xE40;
  if (o & 15)
  {
    o = AlignUp(o, 16);
  }
  p[1] = arg0 + o;
  o += 0x1500;
  if (o & 15)
  {
    o = AlignUp(o, 16);
  }
  if (o & 31)
  {
    o = AlignUp(o, 32);
  }
  p[4] = arg0 + o;
  o += 0xA000;
  p[5] = arg0 + o;
  o += 0x800;
  p[6] = arg0 + o;
  o += 0x800;
  p[9] = arg0 + o;
  o += 0x500;
  p[10] = arg0 + o;
  o += 0x200;
  p[7] = arg0 + o;
  o += 0xC000;
  p[8] = o;
  return o;
}

void Story_Noop(void)
{
}

void Story_SetWorld(s32 arg0)
{
  M2C_FIELD(M2C_FIELD(gStoryWork, void **, 8), s16 *, 0x318) = (s16) arg0;
}

void Story_Start(s32 arg0)
{
  s32 temp_r1;
  s32 temp_r4;
  s32 temp_r5_2;
  s32 temp_r6;
  u8 *temp_r5;
  if ((gStoryScript != 0) && (gStoryWork != 0))
  {
    temp_r1 = M2C_FIELD(gStoryWork, s32 *, 0xC);
    if (temp_r1 != 0)
    {
      temp_r5 = M2C_FIELD(gStoryWork, void **, 8);
      if (temp_r5 != 0)
      {
        ((void (*)(void *, s32, s32, s32, s32)) Cutscene_Init)(temp_r5, temp_r1, gStoryScript, M2C_FIELD(gStoryWork, s32 *, 0), 0);
        M2C_FIELD(temp_r5, s32 *, 0x2E4) = (s32) M2C_FIELD(gStoryWork, s32 *, 0x10);
        M2C_FIELD(temp_r5, s32 *, 0x2E8) = (s32) M2C_FIELD(gStoryWork, s32 *, 0x14);
        M2C_FIELD(temp_r5, s32 *, 0x2EC) = (s32) M2C_FIELD(gStoryWork, s32 *, 0x18);
        M2C_FIELD(temp_r5, s32 *, 0x2F0) = (s32) M2C_FIELD(gStoryWork, s32 *, 0x1C);
        M2C_FIELD(temp_r5, s32 *, 0x308) = (s32) M2C_FIELD(gStoryWork, s32 *, 0x24);
        M2C_FIELD(temp_r5, s32 *, 0x30C) = (s32) M2C_FIELD(gStoryWork, s32 *, 0x28);
        M2C_FIELD(M2C_FIELD(gStoryWork, s32 *, 0), s8 *, 0x59) = 0;
        temp_r5_2 = M2C_FIELD(gStoryWork, s32 *, 0);
        temp_r6 = M2C_FIELD(gStoryWork, s32 *, 4);
        temp_r4 = Story_GetFontPalettes();
        ((void (*)(void *, s32, s32, s32)) StoryText_Init)((void *) temp_r5_2, temp_r6, temp_r4, Story_GetFontPaletteCount());
        Story_InitVideo(0, arg0);
      }
    }
  }
}

void StoryText_InitForObj(u8 *arg0, s32 arg1, s32 arg2)
{
  s32 temp_r5;
  M2C_FIELD(arg0, s8 *, 0x59) = 1;
  temp_r5 = Story_GetFontPalettes();
  StoryText_Init(arg0, arg1, temp_r5, Story_GetFontPaletteCount());
  M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) & 0xFFFBFFFF);
  M2C_FIELD(arg0, s32 *, 0x28) = 0;
  Story_LoadTextObjGraphics(arg2);
}

s32 Story_UpdateScene(void)
{
  s32 temp_r1;
  s32 temp_r2;
  u8 *temp_r4;
  u8 *temp_r5;
  temp_r5 = M2C_FIELD(gStoryWork, void **, 8);
  temp_r4 = M2C_FIELD(gStoryWork, void **, 0);
  temp_r2 = M2C_FIELD(temp_r5, s32 *, 0xE4) & 0x20;
  if (temp_r2 == 0)
  {
    temp_r1 = M2C_FIELD((u32) temp_r4, s32 *, 0x18);
    if (0x40000 & temp_r1)
    {
      M2C_FIELD(temp_r4, s32 *, 0x18) = (s32) (temp_r1 & 0xFFFBFFFF);
      M2C_FIELD(temp_r4, s32 *, 0x28) = temp_r2;
    }
    Cutscene_Update(temp_r5);
    StoryText_Update(temp_r4);
  }
  if (M2C_FIELD(temp_r5, s32 *, 0xE4) & 0x80)
  {
    return Cutscene_Finish((s32) temp_r5);
  }
  return 0;
}

void Story_DrawScene(s32 arg0)
{
  void *a = M2C_FIELD(gStoryWork, void **, 8);
  void *b = M2C_FIELD(gStoryWork, void **, 0);
  if (arg0 == 0)
  {
    StoryText_Draw(b);
    if (M2C_FIELD(a, s32 *, 0x198) & 0x800)
    {
      Cutscene_DrawBanner(a);
    }
    Cutscene_Draw(a, 0, 0);
  }
}

s32 StoryPrompt_UpdateScene(void)
{
  s32 temp_r1;
  s32 temp_r2;
  u8 *temp_r4;
  u8 *temp_r5;
  temp_r5 = M2C_FIELD(gStoryWork, void **, 8);
  temp_r4 = M2C_FIELD(gStoryWork, void **, 0);
  temp_r2 = M2C_FIELD(temp_r5, s32 *, 0xE4) & 0x20;
  if (temp_r2 == 0)
  {
    temp_r1 = M2C_FIELD(temp_r4, s32 *, 0x18);
    if (0x40000 & temp_r1)
    {
      M2C_FIELD(temp_r4, s32 *, 0x18) = temp_r1 & 0xFFFBFFFF;
      M2C_FIELD(temp_r4, s32 *, 0x28) = temp_r2;
    }
    TextMenu_Update(temp_r5);
    Cutscene_Update(temp_r5);
    StoryText_Update(temp_r4);
  }
  if (M2C_FIELD(temp_r5, s32 *, 0xE4) & 0x80)
  {
    return Cutscene_Finish(temp_r5);
  }
  return 0;
}

void StoryPrompt_DrawScene(s32 arg0)
{
  u8 *temp_r4;
  u8 *temp_r5;
  temp_r4 = M2C_FIELD(gStoryWork, void **, 8);
  temp_r5 = M2C_FIELD(gStoryWork, void **, 0);
  if (arg0 == 0)
  {
    StoryText_Draw(temp_r5);
    TextMenu_DrawCursor(temp_r4, temp_r5);
    if (M2C_FIELD(temp_r4, s32 *, 0x198) & 0x800)
    {
      Cutscene_DrawBanner(temp_r4);
    }
    Cutscene_Draw(temp_r4, 0, 0);
  }
}

s32 StorySelect_UpdateScene(void)
{
  s32 v0;
  s32 temp_r1;
  s32 temp_r2;
  u8 *temp_r3;
  u8 *temp_r4;
  temp_r4 = M2C_FIELD(gStoryWork, void **, 8);
  temp_r3 = M2C_FIELD(gStoryWork, void **, 0);
  temp_r2 = M2C_FIELD(temp_r4, s32 *, 0xE4) & 0x20;
  if (temp_r2 == 0)
  {
    temp_r1 = M2C_FIELD(temp_r3, s32 *, 0x18);
    v0 = 0x40000 & temp_r1;
    if (v0)
    {
      M2C_FIELD(temp_r3, s32 *, 0x18) = (s32) (temp_r1 & (-0x40001));
      M2C_FIELD(temp_r3, s32 *, 0x28) = temp_r2;
    }
    SceneSelect_Update(temp_r4);
    Cutscene_Update(temp_r4);
  }
  if (M2C_FIELD(temp_r4, s32 *, 0xE4) & 0x80)
  {
    return Cutscene_Finish((s32) temp_r4);
  }
  return 0;
}

void StorySelect_DrawScene(s32 arg0)
{
  u8 *temp_r4;
  temp_r4 = M2C_FIELD(gStoryWork, void **, 8);
  if (arg0 == 0)
  {
    if (M2C_FIELD(temp_r4, s32 *, 0x198) & 0x800)
    {
      Cutscene_DrawBanner(temp_r4);
    }
    Cutscene_Draw(temp_r4, 0, 0);
    SceneSelect_DrawCursor(temp_r4);
  }
}

struct V2_02D18C { s32 x, y; };
struct Cm_02D18C { struct V2_02D18C a, b, c, d; s32 f; s32 g; u8 p[10]; u16 h; };

void Motion2D_Clear(void *arg0)
{
  struct Cm_02D18C *p = arg0;
  p->a.x = 0;
  p->a.y = 0;
  p->b.x = 0;
  p->b.y = 0;
  p->c = p->b;
  p->d = p->a;
  p->g = 0;
  p->f = 0;
  p->h = 0;
}

void Motion1D_Clear(s32 arg0)
{
  memset((void *) arg0, 0, 0x30U);
}

void Motion2D_Integrate(u8 *arg0)
{
  s32 temp_r2;
  s32 temp_r3;
  temp_r3 = M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 0x10);
  M2C_FIELD(arg0, s32 *, 8) = temp_r3;
  temp_r2 = M2C_FIELD(arg0, s32 *, 0xC) + M2C_FIELD(arg0, s32 *, 0x14);
  M2C_FIELD(arg0, s32 *, 0xC) = temp_r2;
  M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) + temp_r3);
  M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + temp_r2);
}

typedef struct { s32 x, y; } V2_02D1E0;
typedef struct { V2_02D1E0 o; s16 h8; u16 f; s16 a; s16 v; s32 t; s32 d; } Tw_02D1E0;

void Ease_Evaluate(void *arg0, void *arg1, void *arg2, s32 arg3) {
  V2_02D1E0 r;
  s32 v;
  s32 k;
  s32 n;
  if (((Tw_02D1E0 *)arg0)->a == 0)
  {
    M2C_FIELD(&r, s32 *, 0) = ((V2_02D1E0 *)arg2)->x * arg3;
    M2C_FIELD(&r, s32 *, 4) = ((V2_02D1E0 *)arg2)->y * arg3;
    M2C_FIELD(&r, s32 *, 0) /= ((Tw_02D1E0 *)arg0)->t;
    M2C_FIELD(&r, s32 *, 4) /= ((Tw_02D1E0 *)arg0)->t;
    M2C_FIELD(&r, s32 *, 0) += ((Tw_02D1E0 *)arg0)->o.x;
    M2C_FIELD(&r, s32 *, 4) += ((Tw_02D1E0 *)arg0)->o.y;
  }
  else
  {
    if (((Tw_02D1E0 *)arg0)->a > 0)
    {
      n = ((Tw_02D1E0 *)arg0)->v + ((((Tw_02D1E0 *)arg0)->a * arg3) / ((Tw_02D1E0 *)arg0)->t);
      k = n * n - (((Tw_02D1E0 *)arg0)->v * ((Tw_02D1E0 *)arg0)->v);
      M2C_FIELD(&r, s32 *, 0) = ((V2_02D1E0 *)arg2)->x * k;
      M2C_FIELD(&r, s32 *, 4) = ((V2_02D1E0 *)arg2)->y * k;
      M2C_FIELD(&r, s32 *, 0) /= ((Tw_02D1E0 *)arg0)->d;
      M2C_FIELD(&r, s32 *, 4) /= ((Tw_02D1E0 *)arg0)->d;
      M2C_FIELD(&r, s32 *, 0) += ((Tw_02D1E0 *)arg0)->o.x;
      M2C_FIELD(&r, s32 *, 4) += ((Tw_02D1E0 *)arg0)->o.y;
    }
    else
    {
      n = ((Tw_02D1E0 *)arg0)->v + ((((Tw_02D1E0 *)arg0)->a * arg3) / ((Tw_02D1E0 *)arg0)->t);
      n = n * (-n);
      k = n + (((Tw_02D1E0 *)arg0)->v * ((Tw_02D1E0 *)arg0)->v);
      M2C_FIELD(&r, s32 *, 0) = ((V2_02D1E0 *)arg2)->x * k;
      M2C_FIELD(&r, s32 *, 4) = ((V2_02D1E0 *)arg2)->y * k;
      M2C_FIELD(&r, s32 *, 0) /= -((Tw_02D1E0 *)arg0)->d;
      M2C_FIELD(&r, s32 *, 4) /= -((Tw_02D1E0 *)arg0)->d;
      M2C_FIELD(&r, s32 *, 0) += ((Tw_02D1E0 *)arg0)->o.x;
      M2C_FIELD(&r, s32 *, 4) += ((Tw_02D1E0 *)arg0)->o.y;
    }
  }
  if (((Tw_02D1E0 *)arg0)->f & 1)
  {
    ((V2_02D1E0 *)arg1)->x = M2C_FIELD(&r, s32 *, 0);
  }
  if (((Tw_02D1E0 *)arg0)->f & 2)
  {
    ((V2_02D1E0 *)arg1)->y = M2C_FIELD(&r, s32 *, 4);
  }
}

void Motion2D_Update(u8 *arg0)
{
  s32 temp_r0;
  s32 temp_r0_2;
  if (M2C_FIELD(arg0, u16 *, 0x32) == 0)
  {
    Motion2D_Integrate(arg0);
    return;
  }
  Ease_Evaluate(arg0 + 0x28, arg0, arg0 + 8, M2C_FIELD(arg0, s32 *, 0x38) - M2C_FIELD(arg0, s32 *, 0x24));
  if (!(1 & M2C_FIELD(arg0, u16 *, 0x32)))
  {
    temp_r0 = M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 8) = temp_r0;
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) + temp_r0);
  }
  if (!(2 & M2C_FIELD(arg0, u16 *, 0x32)))
  {
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0xC) + M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0xC) = temp_r0_2;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + temp_r0_2);
  }
}

struct V2_02D340 { s32 x, y; };
struct Cm_02D340 { struct V2_02D340 a, b, c, d; s32 f; s32 g; u8 p[10]; u16 h; };

void Motion2D_Stop(void *arg0)
{
  struct Cm_02D340 *p = arg0;
  p->b.x = 0;
  p->b.y = 0;
  p->c = p->b;
  p->f &= ~1;
  p->h = 0;
}

void Motion1D_Integrate(u8 *arg0)
{
  s32 temp_r2;
  temp_r2 = M2C_FIELD(arg0, s32 *, 4) + M2C_FIELD(arg0, s32 *, 8);
  M2C_FIELD(arg0, s32 *, 4) = temp_r2;
  M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) + temp_r2);
}

struct V2_02D36C { s32 x, y; };

void Motion1D_Update(void *arg0)
{
  struct V2_02D36C a;
  struct V2_02D36C b;
  if (M2C_FIELD(arg0, u16 *, 0x22) == 0)
  {
    Motion1D_Integrate(arg0);
  }
  else
  {
    a.x = M2C_FIELD(arg0, s32 *, 0);
    a.y = a.x;
    b.x = M2C_FIELD(arg0, s32 *, 4);
    b.y = b.x;
    Ease_Evaluate(((u8 *) arg0) + 24, &a, &b, M2C_FIELD(arg0, s32 *, 0x28) - M2C_FIELD(arg0, s32 *, 0x14));
    M2C_FIELD(arg0, s32 *, 0) = a.x;
  }
}

void Motion1D_Stop(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 8) = 0;
  M2C_FIELD(arg0, s32 *, 4) = 0;
  M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) & (~1));
  M2C_FIELD(arg0, s16 *, 0x22) = 0;
}

s32 sub_0802D3C0(void)
{
  return (s32) TpArchive_GetFile(GameplayPack_GetFile(0x18), 0x17);
}

void *StoryArchive_GetFile(u32 *arg0, u32 arg1)
{
  u32 o;
  u8 *q;
  if ((arg0 != 0) && (arg0[0] > arg1))
  {
    q = ((u8 *) arg0) + (arg1 * 4);
    o = *((u32 *) (q + 4));
    if (o != 0)
    {
      return (void *) (o + ((u32) arg0));
    }
  }
  return 0;
}

s32 Archive_GetCount(u8 *arg0)
{
  if (arg0 == 0)
  {
    return 0;
  }
  return M2C_FIELD(arg0, s32 *, 0);
}

void Story_LoadWindowGraphic(u16 arg0, u8 arg1)
{
  u8 *temp_r0;
  temp_r0 = StoryArchive_GetFile(gUnk_0873D350, 5U);
  if (temp_r0 != 0)
  {
    if (0 == arg0)
    {
      ((s32 (*)(void *, s32, s32, s32)) Ct_LoadPalettes)(temp_r0, (s32) arg1, 0, 1);
      return;
    }
    else
    {
      Ct_DrawMapToScreenblock(temp_r0, 0x38, (s32) arg1, 0x1C, 0, 0);
      ((s32 (*)(void *, s32, s32, s32)) Ct_LoadPalettes)(temp_r0, (s32) arg1, 0, 1);
    }
  }
}

void Bg_FillMap(s32 arg0, s32 arg1)
{
  u8 *var_r0;
  u32 var_r2;
  var_r0 = arg0 + 0x06000000;
  var_r2 = 0;
  do
  {
    M2C_FIELD(var_r0, s32 *, 0) = arg1;
    var_r0 += 4;
    var_r2 += 1;
  }
  while (var_r2 <= 0x1FFU);
}

void Story_SetBg2Cnt8bpp(void)
{
  IoRegs_Set(0x0400000C, 0x5D85U);
}

void Story_SetBg2Cnt4bpp(void)
{
  IoRegs_Set(0x0400000C, 0x5D05U);
}

void Story_SetBg0Cnt8bpp(void)
{
  IoRegs_Set(0x04000008, 0x1F83U);
}

void Story_SetBg0Cnt4bpp(void)
{
  IoRegs_Set(0x04000008, 0x1F03U);
}

void Story_InitVideo(s32 arg0, s32 arg1)
{
  u8 *temp_r0_2;
  u16 v;
  if (arg0 != 0)
  {
    v = ((s32 (*)(s32)) IoRegs_Get)(0x04000000);
    v &= 0xE0F8;
    v |= 0x1100;
    IoRegs_Set(0x04000000, v);
  }
  Story_SetBg0Cnt8bpp();
  IoRegs_Set(0x04000010, 0U);
  IoRegs_Set(0x04000012, 0U);
  Story_SetBg2Cnt8bpp();
  Bg_FillMap(0xF000, 0x4A004A);
  IoRegs_Set(0x04000018, 0U);
  IoRegs_Set(0x0400001A, 0U);
  IoRegs_Set(0x0400000A, 0x5D85U);
  IoRegs_Set(0x04000014, 0U);
  IoRegs_Set(0x04000016, 0U);
  IoRegs_Set(0x0400000E, 0x1C0CU);
  IoRegs_Set(0x0400001C, 0U);
  IoRegs_Set(0x0400001E, 0U);
  IoRegs_Set(0x04000042, 0xF0U);
  IoRegs_Set(0x04000040, 0xF0U);
  temp_r0_2 = Story_GetFont();
  ((s32 (*)(void *a, s32 b, s32 c, u32 d, s32 e, s32 f)) Ct_LoadPaletteRange)(temp_r0_2, 0xE, 1, 1U, 1, 1);
  temp_r0_2 = (u8 *) StoryName_GetFile(0);
  ((s32 (*)(void *a, s32 b, s32 c, u32 d, s32 e, s32 f)) Ct_LoadPaletteRange)(temp_r0_2, 0xD, 0, 1U, 1, 1);
  temp_r0_2 = StoryArchive_GetFile(gUnk_0873D350, 5U);
  if (temp_r0_2 != 0)
  {
    Graphic_ShowOnBg(temp_r0_2, 0xC700, 0x38, 0x1C, 6, arg1);
  }
  temp_r0_2 = StoryArchive_GetFile(gUnk_0873D350, 8U);
  if (temp_r0_2 != 0)
  {
    Graphic_LoadObj(temp_r0_2, 0x5800, 0xC, arg1);
  }
  StoryText_QueuePromptGlyph(0x5E40);
}

void Story_LoadTextObjGraphics(s32 arg0)
{
  u8 *temp_r0;
  ((s32 (*)(void *, s32, s32, u32, s32, s32)) Ct_LoadPaletteRange)(Story_GetFont(), 9, 1, 1U, 1, 1);
  ((s32 (*)(void *, s32, s32, u32, s32, s32)) Ct_LoadPaletteRange)((void *) StoryName_GetFile(0), 8, 0, 1U, 1, 1);
  temp_r0 = StoryArchive_GetFile(gUnk_0873D350, 8U);
  if (temp_r0 != 0)
  {
    Graphic_LoadObj((s32) temp_r0, 0x1800, 0xA, arg0);
  }
  StoryText_QueuePromptGlyph(0x1840);
}

s32 Story_GetFontPalettes(void)
{
  u8 *temp_r0;
  temp_r0 = Story_GetFont();
  if (0 == temp_r0)
  {
    return 0;
  }
  return Ct_GetPalettes(temp_r0);
}

s32 Story_GetFontPaletteCount(void)
{
  s32 r;
  void *p = Story_GetFont();
  if (p != 0)
  {
    r = ((s32 (*)(void *)) Ct_GetPaletteCount)(p);
  }
  else
  {
    r = 0;
  }
  return r;
}

s32 StoryBg_DecompressPart(s32 arg0, u32 arg1, s32 arg2)
{
  u8 *temp_r0;
  temp_r0 = StoryArchive_GetFile(gUnk_0873D350, 0U);
  if ((0 != temp_r0) && (arg1 <= 2U))
  {
    if (arg0 == 0x18)
    {
      arg0 = 3;
    }
    arg0 = (3 * arg0) + arg1;
    temp_r0 = StoryArchive_GetFile(temp_r0, arg0);
    if (temp_r0 == 0)
    {
      goto block_6;
    }
    else
    {
      return BytePair_Decompress(temp_r0, arg2);
    }
  }
  block_6:
  return 0;

}

void Graphic_CopyMap(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
  s32 v0;
  u16 *s;
  u16 *d;
  u16 *r;
  s32 h;
  s32 n;
  s32 j;
  arg4 &= 31;
  arg5 &= 31U;
  arg3 <<= 12;
  arg3 &= 0xF000;
  s = Ct_GetMap(arg0);
  n = ((s32 (*)(u8 *)) Ct_GetWidth)(arg0) / 8;
  v0 = 2;
  h = ((s32 (*)(u8 *)) Ct_GetHeight)(arg0) / 8;
  r = ((arg5 * 64) + arg1) + (arg4 * v0);
  for (v0 = 0; v0 < h; r += 32, v0++)
  {
    d = r;
    for (j = 0; j < n; j++, s++, d++)
    {
      u16 a;
      u16 b;
      u16 c;
      u16 v;
      a = (*s) & 0x3FF;
      a += arg2;
      a &= 0x3FF;
      b = (*s) & 0xF000;
      b += arg3;
      b &= 0xF000;
      a |= b;
      b = (*s) & 0xC00;
      a |= b;
      *d = a;
    }

  }

}

void Graphic_CopyTiles8bpp(s32 arg0, u8 *arg1, s32 arg2)
{
  u32 n;
  u32 i;
  u8 *s;
  u8 *d;
  u8 k;
  if (((s32 (*)(s32)) Ct_GetBpp)(arg0) == 8)
  {
    n = Ct_GetTileSize((u8 *) arg0);
    if (n != 0)
    {
      s = Ct_GetTiles((u8 *) arg0);
      if (arg2 == 0)
      {
        CpuSet(s, arg1, ((n / 4) & 0x1FFFFF) | 0x4000000);
      }
      else
      {
        k = arg2 & 0xF;
        k <<= 4;
        for (i = 0; i < n; i++)
        {
          *arg1 = k + (*s);
          arg1++;
          s++;
        }

      }
    }
  }
}

void Bg_CopyToVram(s32 arg0, s32 arg1, u32 arg2, s32 arg3)
{
  arg1 += 0x6000000;
  if (arg3 != 0)
  {
    volatile u32 *d = (volatile u32 *) 0x40000D4;
    d[0] = arg0;
    d[1] = arg1;
    d[2] = (arg2 >> 2) | 0x84000000;
    d[2];
  }
  else
  {
    CpuSet((void *) arg0, (void *) arg1, ((arg2 / 4) & 0x1FFFFF) | 0x4000000);
  }
}

s32 StoryBg_GetPart1Buffer(s32 arg0)
{
  return arg0 + 0x5280;
}

s32 StoryBg_GetPart2Buffer(s32 arg0)
{
  return arg0 + 0x7080;
}

void StoryBg_QueueParts12(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  VramQueue_AddVram(StoryBg_GetPart1Buffer(arg1), arg2, 0x5280);
  VramQueue_AddVram(StoryBg_GetPart2Buffer(arg1), arg3, 0x7080);
}

void StoryBg_LoadPalette(u8 *arg0, s32 arg1, u8 *arg2)
{
  u32 n;
  u32 o;
  u16 *s;
  if ((arg1 == 0x18) || (arg1 == 3))
  {
    n = ((s32 (*)(void *)) Ct_GetPaletteCount)(arg0);
    o = n >> 1;
    if (arg1 == 3)
    {
      n = o;
      o = 0;
    }
    else
    {
      n -= o;
    }
    ((s32 (*)(void *, s32, s32, u32, s32, s32)) Ct_LoadPaletteRange)(arg0, 8, o, n, 0, 1);
  }
  else
  {
    ((s32 (*)(void *, s32, s32, s32)) Ct_LoadPalettes)(arg0, 8, 0, 1);
    o = 0;
    n = ((s32 (*)(void *)) Ct_GetPaletteCount)(arg0);
  }
  if (arg2 != 0)
  {
    s = ((void *(*)(void *)) Ct_GetPalettes)(arg0);
    if (s != 0)
    {
      arg2 += 0x100;
      if ((n + 8) > 16)
      {
        n = 8;
      }
      if (o != 0)
      {
        s += o * 16;
      }
      n *= 16;
      for (o = 0; o < n; o++)
      {
        *((u16 *) arg2) = *(s++);
        arg2 += 2;
      }

    }
  }
}

s32 StoryBg_Load(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 *arg5, s32 *arg6, s32 *arg7, u8 *arg8)
{
  u8 *p;
  s32 new_var3;
  s32 b;
  s32 new_var;
  u8 *q;
  s32 a;
  s32 c;
  s32 n;
  u8 *new_var2;
  arg7[0] = 0;
  arg7[2] = (arg7[1] = 0);
  b = arg4;
  n = StoryBg_DecompressPart(arg0, 0, b);
  if (n == 0)
  {
    return 0;
  }
  *(arg7++) = n;
  p = (u8 *) b;
  p = p - (-n);
  new_var2 = p;
  n = StoryBg_DecompressPart(arg0, 1, (s32) new_var2);
  if (n == 0)
  {
    return 0;
  }
  *arg7 = n;
  q = new_var2 - (-(*(arg7++)));
  n = StoryBg_DecompressPart(arg0, 2, (s32) q);
  if (n == 0)
  {
    return 0;
  }
  {
    *arg7 = n;
    new_var3 = Ct_GetTileSize((u8 *) new_var2);
    *arg5 = new_var3;
    *arg6 = Ct_GetTileSize((u8 *) q);
    if (arg2 == 0)
    {
      Ct_LoadBgTilesShiftPalette((u8 *) b, 0, 8, arg1);
      Ct_LoadBgTilesShiftPalette((u8 *) new_var2, 0x5280, 8, arg1);
      Ct_LoadBgTilesShiftPalette((u8 *) q, 0x7080, 8, arg1);
    }
    else
    {
      a = StoryBg_GetPart1Buffer(arg2);
      c = StoryBg_GetPart2Buffer(arg2);
      Graphic_CopyTiles8bpp(b, (s8 *) arg2, 8);
      new_var = arg1;
      Graphic_CopyTiles8bpp((s32) new_var2, (s8 *) a, 8);
      Graphic_CopyTiles8bpp((s32) q, (s8 *) c, 8);
      if (new_var != 0)
      {
        Bg_CopyToVram(arg2, 0, Ct_GetTileSize((u8 *) b), 1);
        Bg_CopyToVram(a, 0x5280, Ct_GetTileSize((u8 *) new_var2), 1);
        Bg_CopyToVram(c, 0x7080, Ct_GetTileSize((u8 *) q), 1);
      }
      else
      {
        VramQueue_AddVram(arg2, Ct_GetTileSize((u8 *) b), 0);
        VramQueue_AddVram(a, Ct_GetTileSize((u8 *) new_var2), 0x5280);
        VramQueue_AddVram(c, Ct_GetTileSize((u8 *) q), 0x7080);
      }
    }
    if (arg3 == 0)
    {
      if (1)
      {
        a = 31;
        Ct_DrawMapToScreenblock((void *) b, 0, 8, a, 0, 4);
        Ct_DrawMapToScreenblock((void *) new_var2, 0x14A, 8, a, 0, 0);
      }
      Ct_DrawMapToScreenblock((void *) q, 0x1C2, 8, a, 0, 15);
    }
    else
    {
      Graphic_CopyMap((u8 *) b, (u8 *) arg3, 0, 8, 0, 4);
      Graphic_CopyMap((u8 *) new_var2, (u8 *) arg3, 0x14A, 8, 0, 0);
      Graphic_CopyMap((u8 *) q, (u8 *) arg3, 0x1C2, 8, 0, 15);
      if (arg1 != 0)
      {
        Bg_CopyToVram(arg3, 0xF800, 0x500, 1);
      }
      else
      {
        VramQueue_AddVram(arg3, 0x500, 0xF800);
      }
    }
    StoryBg_LoadPalette((u8 *) b, arg0, arg8);
    return b;
  }
}

s32 StoryBg_DecompressPart0(s32 arg0, s32 arg1, u8 *arg2)
{
  s32 temp_r0;
  temp_r0 = StoryBg_DecompressPart(arg0, 0U, arg1);
  M2C_FIELD(arg2, s32 *, 0) = temp_r0;
  return temp_r0;
}

s32 StoryBg_UploadPart0(s32 arg0, s32 arg1, s32 arg2)
{
  if (arg1 == 0)
  {
    Ct_LoadBgTilesShiftPalette((void *) arg2, 0, 8, 0);
  }
  else
  {
    Graphic_CopyTiles8bpp(arg2, (s8 *) arg1, 8);
    VramQueue_AddVram(arg1, Ct_GetTileSize((void *) arg2), 0);
  }
  return arg2;
}
