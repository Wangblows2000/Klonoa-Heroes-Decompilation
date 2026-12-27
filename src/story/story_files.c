#include "global.h"

s32 StoryBg_DecompressParts12(s32 arg0, struct FileData *arg1, u8 *arg2, u8 *arg3, struct Vec3 *arg4)
{
  s32 temp_r0;
  s32 temp_r0_2;
  struct FileData *temp_r5;
  arg4->y = 0;
  arg4->z = 0;
  temp_r0_2 = StoryBg_DecompressPart(arg0, 1U, arg1);
  if (temp_r0_2 != 0)
  {
    arg4->y = temp_r0_2;
    M2C_FIELD(arg2, s32 *, 0) = Ct_GetTileSize(arg1);
    temp_r5 = ((u8 *) arg1) + temp_r0_2;
    temp_r0 = StoryBg_DecompressPart(arg0, 2U, temp_r5);
    if (temp_r0 != 0)
    {
      arg4->z = temp_r0;
      M2C_FIELD(arg3, s32 *, 0) = Ct_GetTileSize(temp_r5);
      return temp_r0;
    }
  }
  return 0;
}

struct FileData *StoryBg_UploadParts12(s32 arg0, s32 arg1, struct FileData *a2, struct Vec3 *arg3)
{
  s32 temp_r4;
  struct FileData *arg2 = a2;
  s32 temp_r5;
  s32 temp_r8;
  s32 temp_r9;
  struct FileData *temp_r6;
  temp_r8 = Ct_GetTileSize(arg2);
  temp_r6 = ((s32) arg2) + arg3->y;
  temp_r9 = Ct_GetTileSize(temp_r6);
  if (arg1 == 0)
  {
    Ct_LoadBgTilesShiftPalette(arg2, 0x5280, 8, 0);
    Ct_LoadBgTilesShiftPalette(temp_r6, 0x7080, 8, 0);
  }
  else
  {
    temp_r4 = StoryBg_GetPart1Buffer(arg1);
    temp_r5 = StoryBg_GetPart2Buffer(arg1);
    Graphic_CopyTiles8bpp(arg2, temp_r4, 8);
    Graphic_CopyTiles8bpp(temp_r6, temp_r5, 8);
    VramQueue_AddVram(temp_r4, temp_r8, 0x5280);
    VramQueue_AddVram(temp_r5, temp_r9, 0x7080);
  }
  return arg2;
}

struct FileData *StoryBg_BuildMap(s32 arg0, s32 arg1, struct FileData *arg2, struct Vec3 *arg3, s32 arg4)
{
  struct FileData *temp_r6;
  struct FileData *temp_r8;
  temp_r6 = ((s32) arg2) + arg3->x;
  temp_r8 = arg3->y + ((u8 *) temp_r6);
  if (arg1 == 0)
  {
    Ct_DrawMapToScreenblock(arg2, 0, 8, 0x1F, arg1, 4);
    Ct_DrawMapToScreenblock(temp_r6, 0x14A, 8, 0x1F, arg1, arg1);
    Ct_DrawMapToScreenblock(temp_r8, 0x1C2, 8, 0x1F, arg1, 0xF);
  }
  else
  {
    Graphic_CopyMap(arg2, arg1, 0, 8, 0, 4);
    Graphic_CopyMap(temp_r6, arg1, 0x14A, 8, 0, 0);
    Graphic_CopyMap(temp_r8, arg1, 0x1C2, 8, 0, 0xF);
    VramQueue_AddVram(arg1, 0x500, 0xF800);
  }
  StoryBg_LoadPalette(arg2, arg0, arg4);
  return arg2;
}

s32 StoryObj_Decompress(s32 arg0, s32 arg1)
{
  struct FileData *temp_r0;
  struct FileData *temp_r0_2;
  temp_r0_2 = StoryArchive_GetFile(gUnk_0873D350, 6U);
  if (temp_r0_2 != 0)
  {
    temp_r0 = StoryArchive_GetFile(temp_r0_2, arg0);
    if (temp_r0 != 0)
    {
      return BytePair_Decompress(temp_r0, arg1);
    }
  }
  return 0;
}

s32 StoryObj_Load(s32 arg0, s32 arg1, s32 arg2)
{
  struct FileData *temp_r4;
  if (StoryObj_Decompress(arg0, arg2) == 0 && StoryObj_Decompress(2, arg2) == 0)
  {
    return 0;
  }
  if (arg1 != 0)
  {
    ((s32 (*)(void *, s32, s32)) Ct_LoadObjTiles)(arg2, 0x5840, 1);
  }
  else
  {
    temp_r4 = ((void *(*)(void *)) Ct_GetTiles)(arg2);
    ((u16 (*)(s32, s32, s32)) VramQueue_AddVram)(temp_r4, ((s32 (*)(void *)) Ct_GetTileSize)(arg2), 0x15840);
  }
  ((s32 (*)(void *, s32, s32, s32)) Ct_LoadPalettes)(arg2, 0xB, 1, 1);
  return arg2;
}

s32 StoryPicture_Decompress(s32 arg0, struct FileData *arg1)
{
  struct FileData *temp_r0;
  struct FileData *temp_r0_2;
  temp_r0_2 = StoryArchive_GetFile(gUnk_0873D350, 1U);
  if (temp_r0_2 != 0)
  {
    temp_r0 = StoryArchive_GetFile(temp_r0_2, arg0);
    if (temp_r0 != 0)
    {
      return BytePair_Decompress(temp_r0, arg1);
    }
  }
  return 0;
}

struct FileData *StoryPicture_Load(s32 arg0, s32 arg1, struct FileData *arg2)
{
  s32 w;
  if (StoryPicture_Decompress(arg0, arg2) == 0)
  {
    return 0;
  }
  Graphic_ShowOnBg(arg2, 0x5280, (((s32 (*)(s32)) Ct_GetBpp)(arg2) == 8) ? (0x4A) : (0x94), 0x1D, 0, arg1);
  return arg2;
}

s32 StoryPicture2_Decompress(s32 arg0, s32 arg1)
{
  struct FileData *temp_r0;
  struct FileData *temp_r0_2;
  temp_r0_2 = StoryArchive_GetFile(gUnk_0873D350, 7U);
  if (temp_r0_2 != 0)
  {
    temp_r0 = StoryArchive_GetFile(temp_r0_2, arg0);
    if (temp_r0 != 0)
    {
      return BytePair_Decompress(temp_r0, arg1);
    }
  }
  return 0;
}

s32 StoryPicture2_Load(s32 arg0, s32 arg1)
{
  return StoryPicture2_Decompress(arg0, arg1);
}

s32 StoryPicture2_QueueSlice(s32 arg0, s32 arg1, s32 arg2, u32 arg3, s32 arg4)
{
  s32 r = arg4;
  s32 n = r;
  u8 *p = Ct_GetTiles(n);
  u32 l;
  if (p == 0)
  {
    return 0;
  }
  n = Ct_GetTileSize(n);
  l = ((u32) n) / arg3;
  arg2 *= l;
  p += arg2;
  if (arg2 == arg3 - 1)
  {
    l = n - arg2;
  }
  VramQueue_AddVram(p, l, arg2);
  return r;
}

s32 StoryPicture2_ShowMap(s32 arg0, s32 arg1, s32 arg2)
{
  s32 k = 5;
  if (arg0 != 11)
  {
    k = 0;
  }
  ((void (*)(s32, s32, s32, s32, s32, s32)) Graphic_CopyMap)(arg2, arg1, 0, k, 0, 0);
  ((u16 (*)(s32, s32, s32)) VramQueue_AddVram)(arg1, 0x500, 0xF800);
  ((s32 (*)(void *, s32, s32, s32)) Ct_LoadPalettes)(arg2, k, 0, 1);
  if (((struct FileData *) ((void *(*)(void *)) Ct_GetPalettes)(arg2))->unk_00 != 0)
  {
    Palette_SetColor(0, 0);
  }
}

void Graphic_ShowOnBg(struct FileData *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
  struct FileData *temp_r4;
  if (arg5 != 0)
  {
    ((s32 (*)(void *, s32, s32)) Ct_LoadBgTiles)(arg0, arg1, 1);
  }
  else
  {
    temp_r4 = ((void *(*)(void *)) Ct_GetTiles)(arg0);
    ((u16 (*)(s32, s32, s32)) VramQueue_AddVram)(temp_r4, ((s32 (*)(void *)) Ct_GetTileSize)(arg0), arg1);
  }
  Ct_DrawMapToScreenblock(arg0, arg2, arg4, arg3, 0, 0);
  ((s32 (*)(void *, s32, s32, s32)) Ct_LoadPalettes)(arg0, arg4, 0, 1);
}

void Graphic_LoadObj(struct FileData *arg0, s32 arg1, s32 arg2, s32 arg3)
{
  if (arg3 != 0)
  {
    ((s32 (*)(void *, s32, s32)) Ct_LoadObjTiles)(arg0, arg1, 1);
  }
  else
  {
    arg1 = 0x10000 + arg1;
    ((u16 (*)(s32, s32, s32)) VramQueue_AddVram)(((void *(*)(void *)) Ct_GetTiles)(arg0), ((s32 (*)(void *)) Ct_GetTileSize)(arg0), arg1);
  }
  ((s32 (*)(void *, s32, s32, s32)) Ct_LoadPalettes)(arg0, arg2, 1, 1);
}

struct FileData *StorySprite_GetFile(s32 arg0, s32 arg1)
{
  struct FileData *p;
  struct FileData *q;
  struct FileData *r;
  p = StoryArchive_GetFile(gUnk_0873D350, 2);
  if (p == 0)
  {
    return 0;
  }
  q = StoryArchive_GetFile(p, arg0);
  if (q == 0)
  {
    return 0;
  }
  r = StoryArchive_GetFile(q, arg1);
  if (r != 0)
  {
    return r;
  }
  r = StoryArchive_GetFile(q, 0);
  if (r != 0)
  {
    return r;
  }
  return 0;
}

u32 StorySprite_Load(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
  u32 v;
  struct FileData *p = ((s32 (*)(s32, s32)) StorySprite_GetFile)(arg1, arg2);
  if (p == 0)
  {
    return -1;
  }
  v = (arg3 & 7) << 11;
  if (arg4 != 0)
  {
    ((s32 (*)(void *, s32, s32)) Ct_LoadObjTiles)(p, v, 1);
  }
  else
  {
    v += 0x10000;
    ((u16 (*)(s32, s32, s32)) VramQueue_AddVram)(((void *(*)(void *)) Ct_GetTiles)(p), ((s32 (*)(void *)) Ct_GetTileSize)(p), v);
    v -= 0x10000;
  }
  ((s32 (*)(void *, s32, s32, s32)) Ct_LoadPalettes)(p, arg3, 1, 1);
  v >>= 5;
  return v;
}

struct FileData *StorySprite_GetPalette(s32 arg0)
{
  struct FileData *v0;
  struct FileData *temp_r0;
  temp_r0 = StorySprite_GetFile(arg0, 0);
  if (0 == temp_r0)
  {
    return 0;
  }
  v0 = Ct_GetPalettes(temp_r0);
  return v0;
}

struct FileData *StoryWorldSprite_GetPalette(s32 arg0, s32 arg1)
{
  struct FileData *temp_r0;
  s32 var_r0;
  var_r0 = arg0;
  if (var_r0 <= 0)
  {
    var_r0 = 1;
  }
  temp_r0 = StoryWorldSprite_GetFile(var_r0, arg1);
  if (temp_r0 == 0)
  {
    return 0;
  }
  return Ct_GetPalettes(temp_r0);
}

struct FileData *StoryWorldSprite_GetFile(s32 arg0, s32 arg1)
{
  struct FileData *temp_r0_2;
  if ((temp_r0_2 = StoryArchive_GetFile(gUnk_0873D350, 9U)) != 0)
  {
    if (arg0 < 0x1)
    {
      arg0 = 1;
    }
    arg0 -= 1;
    temp_r0_2 = StoryArchive_GetFile(temp_r0_2, arg0);
    if (temp_r0_2 != 0)
    {
      return StoryArchive_GetFile(temp_r0_2, arg1);
    }
    goto block_5;
  }
  else
  {
    block_5:
    return 0;

  }
}

u32 StoryWorldSprite_Load(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
  u32 v;
  struct FileData *p = StoryWorldSprite_GetFile(arg1, arg2);
  if (p == 0)
  {
    return -1;
  }
  v = (arg3 & 7) << 11;
  if (arg4 != 0)
  {
    ((s32 (*)(void *, s32, s32)) Ct_LoadObjTiles)(p, v, 1);
  }
  else
  {
    v += 0x10000;
    ((u16 (*)(s32, s32, s32)) VramQueue_AddVram)(((void *(*)(void *)) Ct_GetTiles)(p), ((s32 (*)(void *)) Ct_GetTileSize)(p), v);
    v -= 0x10000;
  }
  ((s32 (*)(void *, s32, s32, s32)) Ct_LoadPalettes)(p, arg3, 1, 1);
  v >>= 5;
  return v;
}

struct FileData *StoryName_GetFile(s32 arg0)
{
  struct FileData *v0;
  struct FileData *temp_r0;
  temp_r0 = StoryArchive_GetFile(gUnk_0873D350, 4U);
  v0 = 0;
  if (v0 == temp_r0)
  {
    return v0;
  }
  return StoryArchive_GetFile(temp_r0, arg0);
}

struct FileData *StoryName_GetTiles(u32 arg0)
{
  struct FileData *temp_r0;
  struct FileData *var_r0;
  if (arg0 > 0x44U || ((temp_r0 = StoryName_GetFile(arg0), temp_r0 == 0)) || ((var_r0 = Ct_GetTiles(temp_r0), var_r0 == 0)))
  {
    var_r0 = 0;
  }
  return var_r0;
}

struct FileData *StoryScript_Get(s32 arg0, s32 arg1, s32 arg2)
{
  if (arg0 <= 0)
  {
    return 0;
  }
  if (arg0 > 8)
  {
    return StoryScript_GetExtra(arg0 - 0xA, arg2);
  }
  return StoryScript_GetStage(arg0, arg1, arg2);
}

struct FileData *StoryScript_GetStage(s32 arg0, s32 arg1, s32 arg2)
{
  struct FileData *temp_r0;
  struct FileData *temp_r0_2;
  struct FileData *temp_r0_3;
  if (arg0 > 0)
  {
    temp_r0_2 = StoryArchive_GetFile(gUnk_0873D350, 3U);
    if (temp_r0_2 != 0)
    {
      temp_r0_3 = StoryArchive_GetFile(temp_r0_2, arg0 - 1);
      if (temp_r0_3 != 0)
      {
        temp_r0 = StoryArchive_GetFile(temp_r0_3, arg1);
        if (temp_r0 != 0)
        {
          return StoryArchive_GetFile(temp_r0, arg2);
        }
      }
    }
  }
  return 0;
}

struct FileData *StoryScript_GetExtra(s32 arg0, s32 arg1)
{
  struct FileData *temp_r0;
  u32 temp_r4;
  u32 var_r1;
  temp_r4 = arg0 - 1;
  if (temp_r4 > 6U)
  {
    return 0;
  }
  temp_r0 = StoryArchive_GetFile(gUnk_0873D350, 0xEU);
  if (temp_r0 == 0)
  {
    return 0;
  }
  var_r1 = temp_r4 * 2;
  if (arg1 != 0)
  {
    var_r1 += 1;
  }
  return StoryArchive_GetFile(temp_r0, var_r1);
}

s32 StoryScript_GetStageCount(s32 arg0)
{
  struct FileData *temp_r0;
  struct FileData *temp_r0_2;
  if (arg0 > 0)
  {
    temp_r0_2 = StoryArchive_GetFile(gUnk_0873D350, 3U);
    if (temp_r0_2 != 0)
    {
      temp_r0 = StoryArchive_GetFile(temp_r0_2, arg0 - 1);
      if (temp_r0 != 0)
      {
        return Archive_GetCount(temp_r0);
      }
    }
  }
  return 0;
}

s32 StoryScript_GetSceneCount(s32 arg0, s32 arg1)
{
  struct FileData *temp_r0;
  struct FileData *temp_r0_2;
  struct FileData *temp_r0_3;
  if (arg0 > 0)
  {
    temp_r0_2 = StoryArchive_GetFile(gUnk_0873D350, 3U);
    if (temp_r0_2 != 0)
    {
      temp_r0_3 = StoryArchive_GetFile(temp_r0_2, arg0 - 1);
      if (temp_r0_3 != 0)
      {
        temp_r0 = StoryArchive_GetFile(temp_r0_3, arg1);
        if (temp_r0 != 0)
        {
          return Archive_GetCount(temp_r0);
        }
      }
    }
  }
  return 0;
}

struct FileData *Story_Init(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  if (arg3 == 0)
  {
    arg3 = (s32) gDecompressionBuffer;
  }
  arg3 += Story_InitWork(arg3);
  if (Story_AllocBuffers(arg3) != 0)
  {
    if (arg0 <= 8)
    {
      arg3 = StoryScript_GetStage(arg0, arg1, arg2);
    }
    else
    {
      arg0 -= 10;
      arg3 = StoryScript_GetExtra(arg0, arg2);
    }
    if (arg3 != 0)
    {
      Story_SetScript(arg3);
      Story_Start(1);
      Story_SetWorld(arg0);
      Story_UpdateScene();
      Story_DrawScene(1);
      return arg3;
    }
  }
  return 0;
}

void Story_Update(void)
{
  if (Story_UpdateScene() == 0)
  {
    Story_DrawScene(0);
    return;
  }
  Game_FinishCutscene();
}

struct FileData *StorySelect_GetScript(void)
{
  return StoryArchive_GetFile(gUnk_0873D350, 0xBU);
}

struct FileData *StoryPrompt_GetScript(s32 arg0, s32 arg1)
{
  struct FileData *temp_r0;
  struct FileData *temp_r0_2;
  if (arg0 > 0)
  {
    temp_r0_2 = StoryArchive_GetFile(gUnk_0873D350, 0xAU);
    if (temp_r0_2 != 0)
    {
      temp_r0 = StoryArchive_GetFile(temp_r0_2, arg0 - 1);
      if (temp_r0 != 0)
      {
        return StoryArchive_GetFile(temp_r0, arg1);
      }
    }
  }
  return 0;
}

struct FileData *StoryPrompt_Init(s32 arg0, s32 arg1, s32 arg2)
{
  struct FileData *v0;
  v0 = arg2;
  if (v0 == 0)
  {
    v0 = gDecompressionBuffer;
  }
  v0 = ((s32) v0) + Story_InitWork(v0);
  if (Story_AllocBuffers(v0) == 0)
  {
    return 0U;
  }
  if ((v0 = StoryPrompt_GetScript(arg0, arg1)) == 0)
  {
    return 0;
  }
  Story_SetScript(v0);
  Story_Start(1);
  Story_SetWorld(arg0);
  Story_UpdateScene();
  Story_DrawScene(1);
  if (arg0 <= 5)
  {
    m4aSongNumStart(0x13);
  }
  else
  {
    m4aSongNumStart(0x1A);
  }
  return v0;
}

void StoryPrompt_Update(void)
{
  if (StoryPrompt_UpdateScene() == 0)
  {
    StoryPrompt_DrawScene(0);
    return;
  }
  Game_FinishCutscene();
}

struct FileData *StorySelect_Init(s32 arg0)
{
  struct FileData *p;
  if (arg0 == 0)
  {
    arg0 = (s32) gDecompressionBuffer;
  }
  arg0 += Story_InitWork(arg0);
  if (Story_AllocBuffers(arg0) == 0)
  {
    return 0;
  }
  p = StorySelect_GetScript();
  if (p == 0)
  {
    return 0;
  }
  Story_SetScript(p);
  Story_Start(1);
  p = StorySelect_GetGraphic(0);
  if (p)
  {
    Graphic_LoadObj(p, 0x5E80, 9, 1);
  }
  Story_UpdateScene();
  Story_DrawScene(1);
  return p;
}

void StorySelect_Update(void)
{
  if (StorySelect_UpdateScene() == 0)
  {
    StorySelect_DrawScene(0);
    return;
  }
  Game_FinishCutscene();
}

struct FileData *StorySelect_GetStageFile(s32 arg0, s32 arg1)
{
  struct FileData *temp_r0;
  struct FileData *temp_r0_2;
  if (arg0 > 0)
  {
    temp_r0_2 = StoryArchive_GetFile(gUnk_0873D350, 0xCU);
    if (temp_r0_2 != 0)
    {
      temp_r0 = StoryArchive_GetFile(temp_r0_2, arg0 - 1);
      if (temp_r0 != 0)
      {
        return StoryArchive_GetFile(temp_r0, arg1);
      }
    }
  }
  return 0;
}

struct FileData *StorySelect_GetGraphic(s32 arg0)
{
  struct FileData *temp_r0;
  if (arg0 <= 2)
  {
    temp_r0 = StoryArchive_GetFile(gUnk_0873D350, 0xDU);
    if (temp_r0 != 0)
    {
      return StoryArchive_GetFile(temp_r0, arg0);
    }
  }
  return 0;
}

void StorySelect_ClearText(struct CutsceneContext *arg0)
{
  arg0->hiddenText0 = 0xB0;
  arg0->hiddenText1 = 0xB0;
  arg0->hiddenText2 = 0xB0;
  arg0->hiddenTextEnd = 0xFFFF;
}

void StoryText_QueueGlyph(u16 arg0, s32 arg1)
{
  s32 p = Ct_GetTiles(Story_GetFont());
  s32 o = (arg0 & 31) + (arg0 >> 5) * 64;
  arg1 += 0x10000;
  p += o * 32;
  VramQueue_AddVram(p, 32, arg1);
  arg1 += 32;
  p += 0x400;
  VramQueue_AddVram(p, 32, arg1);
}

void StoryText_QueuePromptGlyph(s32 arg0)
{
  StoryText_QueueGlyph(0xDBU, arg0);
}

void StoryText_AppendGlyph(struct StoryText *arg0, u16 arg1)
{
  u32 *d;
  u32 *s;
  u32 i;
  u32 o;
  if (arg0->pendingSize <= 0x14BF)
  {
    d = arg0->glyphBuffer + arg0->pendingSize;
    s = Ct_GetTiles(Story_GetFont());
    o = arg1 & 0x1F;
    o += (arg1 >> 5) * 64;
    s += o * 8;
    for (i = 0; i < 8; i++)
    {
      *(d++) = *(s++);
    }

    o = 0xF8;
    s += o;
    for (i = 0; i < 8; i++)
    {
      *(d++) = *(s++);
    }

    arg0->pendingSize += 0x40;
  }
}

void StoryText_FlushGlyphs(struct StoryText *arg0)
{
  VramQueue_AddVram(arg0->glyphBuffer, arg0->pendingSize, arg0->vramAddress);
  arg0->vramAddress = arg0->vramAddress + arg0->pendingSize;
  arg0->pendingSize = 0;
}

u32 StoryText_BufferString(struct StoryText *arg0, u16 *arg1, s32 arg2, s32 arg3)
{
  u32 r = ((u32) arg0->vramAddress) + ((u32) arg0->pendingSize);
  s32 i;
  for (i = 0; i < 32; arg1++, i++)
  {
    if (!(((struct FileData *) arg1)->unk_00 & 0x8000))
    {
      u16 c = ((struct FileData *) arg1)->unk_00;
      if (c != 0xA0)
      {
        StoryText_AppendGlyph(arg0, c);
      }
    }
    else
    {
      if (((struct FileData *) arg1)->unk_00 != 0xFFFD)
      {
        break;
      }
    }
  }

  Palette_LoadSlot(arg3, 1, arg2);
  r += 0xFFFF0000;
  r >>= 5;
  return r;
}

void StoryText_FlushGlyphsIfPending(struct StoryText *arg0)
{
  if (arg0->pendingSize != 0)
  {
    StoryText_FlushGlyphs(arg0);
  }
}

void StoryText_DrawString(u16 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, u16 arg6)
{
  s32 f = 0x8000;
  s32 i;
  s32 x;
  if (arg6)
  {
    f |= 0x400;
  }
  x = arg2;
  for (i = 0; i < 32; i++, arg0++)
  {
    if (((struct FileData *) arg0)->unk_00 & 0x8000)
    {
      if (((struct FileData *) arg0)->unk_00 != 0xFFFD)
      {
        break;
      }
      x = arg2;
      arg3 += 16;
    }
    else
    {
      if (((struct FileData *) arg0)->unk_00 != 0xA0)
      {
        Oam_AddPriority(arg1, arg4, x, arg3, f, arg5);
        arg1 += 2;
      }
      x += 8;
    }
  }

}

void StoryText_UploadNames(struct StoryText *a)
{
  struct StoryText *arg0 = a;
  u16 f = arg0->dirtyNames;
  s32 i;
  struct FileData *p;
  for (i = 0; i < 3; i++)
  {
    if (f & 1)
    {
      p = StoryName_GetTiles(arg0->nameIds[i]);
      if (p != 0)
      {
        struct FileData *q;
        if (arg0->objMode == 0)
        {
          q = p;
          VramQueue_AddVram(q, 0x100, 0x14000 + i * 0x100);
        }
        else
        {
          q = p;
          VramQueue_AddVram(q, 0x100, 0x10000 + i * 0x100);
        }
      }
    }
    f >>= 1;
    if (f == 0)
      break;
  }

  arg0->dirtyNames = 0;
}
