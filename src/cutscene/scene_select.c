#include "global.h"

void Fader_Resume(struct FaderControl *arg0)
{
  arg0->flags = 0xFFF7 & arg0->flags;
}

void Fader_Tick(struct Fader *arg0)
{
  s32 v0;
  u16 temp_r0;
  v0 = arg0->flags != 0;
  if (((u16) v0) && !(8 & arg0->flags))
  {
    temp_r0 = arg0->timer;
    if (((u32) temp_r0) < ((u32) arg0->duration))
    {
      arg0->timer = temp_r0 + 1;
    }
  }
}

u16 Fader_GetLevel(struct Fader *arg0, u16 arg1)
{
  u16 v;
  if (arg0->flags == 0)
  {
    return 0;
  }
  if (arg0->flags & 1)
  {
    v = arg0->timer;
  }
  else
  {
    v = arg0->duration - arg0->timer;
  }
  if (v == arg0->duration)
  {
    return arg1;
  }
  return v * arg1 / arg0->duration;
}

void Fader_ClearStarted(struct Fader *arg0)
{
  arg0->flags = 0xFFFB & arg0->flags;
}

s32 Fader_JustStarted(struct Fader *arg0)
{
  if (4 & ((s16) arg0->flags))
  {
    return 1;
  }
  return 0;
}

s32 Fader_IsDone(struct Fader *arg0)
{
  if (arg0->timer == arg0->duration)
  {
    return 1;
  }
  return 0;
}

s32 Fader_IsIn(struct Fader *arg0)
{
  if (2 & arg0->flags)
  {
    return 1;
  }
  return 0;
}

s32 Fader_IsOut(struct Fader *arg0)
{
  if (1 & arg0->flags)
  {
    return 1;
  }
  else
  {
    return 0;
  }
}

void SceneSelect_Clear(void)
{
  *((s32 *) &gSceneSelection) = 0;
}

u16 SceneSelect_GetWorld(void)
{
  return M2C_FIELD((u8 *) &gSceneSelection, u16 *, 2);
}

u32 SceneSelect_GetStage(void)
{
  return gSceneSelection >> 8 & 0xFF;
}

u8 SceneSelect_GetScene(void)
{
  return *((u8 *) &gSceneSelection);
}

void SceneSelect_HandleInput(struct CutsceneContext *arg0)
{
  struct KeyState *k = &gUnk_03005F68;
  s32 area = gSceneSelection >> 16;
  s32 stage = gSceneSelection >> 8 & 0xFF;
  s32 n;
  s32 cnt;
  s32 st;
  if (k->repeat & 0x40)
  {
    if (arg0->cursor == 0)
    {
      arg0->cursor = arg0->sceneCount - 1;
    }
    else
    {
      arg0->cursor--;
    }
    m4aSongNumStart(0x78);
  }
  else
    if (k->repeat & 0x80)
  {
    if (++arg0->cursor >= arg0->sceneCount)
    {
      arg0->cursor = 0;
    }
    m4aSongNumStart(0x78);
  }
  else
    if (k->pressed & 1)
  {
    n = SceneViewed_GetStageMask(area, stage);
    n >>= arg0->cursor;
    n &= 1;
    if (n)
    {
      gSceneSelection = area << 16 | stage << 8 | arg0->cursor;
      arg0->menuState = 4;
      arg0->confirmTimer = 0x3F;
      m4aSongNumStart(0x79);
    }
    return;
  }
  else
    if (k->pressed & 2)
  {
    arg0->menuState = 2;
    m4aSongNumStart(0x26F);
    return;
  }
  n = -1;
  st = 5;
  if (k->repeat & 0x10)
  {
    if (stage != 0)
    {
      n = stage - 1;
      st = 6;
    }
  }
  else
    if (k->repeat & 0x20)
  {
    if (stage < StoryScript_GetStageCount(area) - 1)
    {
      n = stage + 1;
    }
  }
  if (n >= 0)
  {
    cnt = StoryScript_GetSceneCount(area, n);
    if (cnt != 0 && SceneViewed_GetStageMask(area, n) != 0)
    {
      gSceneSelection = area << 16 | n << 8;
      arg0->menuState = st;
      arg0->cursor = 0;
      arg0->sceneCount = cnt;
      arg0->scriptVarB = cnt;
      arg0->stageTextFile = StorySelect_GetStageFile(area, n);
      arg0->stage = n;
      m4aSongNumStart(0x320);
      return;
    }
  }
  n = -1;
  st = 7;
  if (k->repeat & 0x100)
  {
    if (area > 1)
    {
      n = area - 1;
      st = 8;
    }
  }
  else
    if (k->repeat & 0x200)
  {
    if (area <= 6)
    {
      n = area + 1;
    }
  }
  if (n >= 0)
  {
    cnt = StoryScript_GetSceneCount(n, 0);
    if (cnt != 0 && SceneViewed_GetStageMask(n, 0) != 0)
    {
      gSceneSelection = n << 16;
      arg0->menuState = st;
      arg0->cursor = 0;
      arg0->sceneCount = cnt;
      arg0->scriptVarB = cnt;
      arg0->stageTextFile = StorySelect_GetStageFile(n, 0);
      Story_SetWorld(n);
      arg0->stage = 0;
      m4aSongNumStart(0x320);
    }
  }
}

void SceneSelect_Init(struct CutsceneContext *p)
{
  s32 r;
  u32 a;
  u32 b;
  StorySelect_ClearText(p);
  r = 0;
  if (gSceneSelection != 0)
  {
    a = gSceneSelection >> 16;
    b = gSceneSelection >> 8 & 0xFF;
    if (StoryScript_GetStageCount(a) == 0)
      gSceneSelection = 0;
    else
      if (StoryScript_GetSceneCount(a, b) == 0)
      gSceneSelection = 0;
    else
    {
      r = SceneViewed_GetStageMask(a, b);
      if (r == 0)
        gSceneSelection = 0;
    }
  }
  if (gSceneSelection == 0)
  {
    a = 1;
    b = 1;
    gSceneSelection = a << 16 | b << 8;
    r = SceneViewed_GetStageMask(a, b);
  }
  if (r == 0)
  {
    p->menuState = 2;
  }
  else
  {
    p->menuState = 1;
    p->scriptVarB = (p->sceneCount = StoryScript_GetSceneCount(a, b));
    p->cursor = 0;
    p->stageTextFile = StorySelect_GetStageFile(a, b);
    Story_SetWorld(a);
    p->stage = b;
  }
}

void SceneSelect_Update(struct CutsceneContext *arg0)
{
  s32 temp_r0;
  s32 temp_r0_2;
  temp_r0 = arg0->menuState;
  switch (temp_r0)
  {
    case 3:
      SceneSelect_HandleInput(arg0);
      return;

    case 1:
      if (0 == arg0->scriptVarB)
    {
      arg0->scriptVarB = arg0->sceneCount;
      return;
    }
      return;

    case 4:
      temp_r0_2 = arg0->confirmTimer - 1;
      arg0->confirmTimer = temp_r0_2;
      if (temp_r0_2 << 0x10 == 0)
    {
      arg0->menuState = 9U;
      return;
    }
      break;

    case 0:
      SceneSelect_Init(arg0);
      break;

  }

}

void SceneSelect_DrawCursor(struct CutsceneContext *arg0)
{
  s32 temp_r7;
  s32 var_r4;
  s32 var_r5;
  s32 var_r6;
  u16 temp_r0;
  temp_r0 = arg0->menuState;
  if (temp_r0 == 3 || temp_r0 == 4 && (0xF & ((s16) arg0->confirmTimer)) <= 7)
  {
    var_r6 = 0x6A;
    temp_r7 = arg0->cursor * 0x14 + 0x28;
    var_r5 = 0x2F4;
    var_r4 = 2;
    do
    {
      Oam_AddPriority(var_r5, 9, var_r6, temp_r7, -0x7fffc000, 1);
      var_r5 += 8;
      var_r6 += 0x20;
      var_r4 -= 1;
    }
    while (var_r4 >= 0);
  }
}

void TextMenu_HandleInput(struct CutsceneContext *p)
{
  struct KeyState *k = &gUnk_03005F68;
  u16 v = k->repeat & 0x80;
  if (v != 0)
  {
    if (p->cursor == 0)
    {
      p->cursor++;
      m4aSongNumStart(120);
    }
  }
  else
    if (k->repeat & 0x40)
  {
    if (p->cursor != 0)
    {
      p->cursor = 0;
      m4aSongNumStart(120);
    }
  }
  else
    if (k->pressed & 1)
  {
    if (p->cursor == 0)
    {
      p->menuState = 2;
      m4aSongNumStart(121);
      return;
    }
    p->menuState = 4;
    m4aSongNumStart(0x26F);
    return;
  }
  else
    if (k->pressed & 2)
  {
    p->cursor = 1;
    p->menuState = 4;
    m4aSongNumStart(0x26F);
    return;
  }
  if (p->contextCount != 0 && p->cursor == 0)
  {
    v = k->repeat & 0x20;
    if (v != 0)
    {
      if (p->scriptVarB != 0)
        p->scriptVarB--;
      else
        p->scriptVarB = p->contextCount - 1;
      m4aSongNumStart(800);
    }
    else
      if (k->repeat & 0x10)
    {
      p->scriptVarB++;
      if (p->scriptVarB >= ((u16) p->contextCount))
        p->scriptVarB = 0;
      m4aSongNumStart(800);
    }
  }
}

void TextMenu_Update(struct CutsceneContext *arg0)
{
  if (arg0->menuState == 1)
  {
    TextMenu_HandleInput(arg0);
  }
}

void TextMenu_DrawCursor(struct CutsceneContext *p, struct StoryText *q)
{
  s32 t;
  s32 x;
  s32 y;
  switch (p->menuState)
  {
    case 0:

    case 3:

    case 4:
      break;

    default:
      t = q->frameCounter >> 2 & 15;
      if (t > 7)
      t = 16 - t;
      t >>= 1;
      x = t + 17;
      if (t > 2)
      t = 2;
    else
      if (t > 1)
      t = 1;
    else
      t = 0;
      y = p->cursor * 16 + 110;
      t = y - t;
      Oam_AddPriority(0x2C0, 12, x, t, 0, 0);
      break;

  }

}

s32 SceneSelect_GetExtraData(void)
{
  return 0;
}

void SceneSelect_Reset(void)
{
  SceneSelect_Clear();
}

void SceneSelect_ResetAll(void)
{
  s32 temp_r0;
  SceneSelect_Clear();
  temp_r0 = SceneSelect_GetExtraData();
  if (temp_r0 != 0)
  {
    memset(temp_r0, 0, 0x88U);
  }
}

s32 SceneViewed_Access(s32 arg0, u32 arg1, u32 arg2, s32 arg3)
{
  if (arg0 < 1 || arg0 > 17 || arg1 > 7 || arg2 > 7)
  {
    return -1;
  }
  if (arg0 >= 9 && arg0 <= 10)
  {
    return -1;
  }
  if (arg3 == 0)
  {
    if (((s32 (*)(s32)) CutsceneFlags_CheckSeen)(arg0) >= 0)
    {
      return 1;
    }
  }
  else
  {
    ((s32 (*)(s32)) CutsceneFlags_SetSeen)(arg0);
  }
  return 0;
}

s32 SceneViewed_IsSet(s32 arg0, s32 arg1, s32 arg2)
{
  s32 var_r0;
  var_r0 = SceneViewed_Access(arg0, arg1, arg2, 0);
  if (var_r0 < 0)
  {
    var_r0 = 0;
  }
  return var_r0;
}

void SceneViewed_Set(s32 arg0, s32 arg1, s32 arg2)
{
  SceneViewed_Access(arg0, arg1, arg2, 1);
}

s32 SceneViewed_GetStageMask(s32 arg0, s32 arg1)
{
  s32 temp_r0;
  s32 var_r6;
  s32 var_r4;
  if ((temp_r0 = StoryScript_GetSceneCount(arg0, arg1)) == 0)
  {
    return 0;
  }
  var_r6 = 0;
  var_r4 = 0;
  while (var_r4 < temp_r0)
  {
    if (SceneViewed_Access(arg0, arg1, var_r4, 0) > 0)
    {
      var_r6 |= 1 << var_r4;
    }
    var_r4 += 1;
  }

  return var_r6;
}

s32 CutsceneSound_GetSongId(u16 arg0)
{
  s32 sp0[52];
  u16 var_r4;
  var_r4 = arg0;
  memcpy(sp0, gCutsceneSoundSongs, 0xD0U);
  if (((u32) var_r4) > 0x67U)
  {
    var_r4 = 0;
  }
  return M2C_FIELD(var_r4 * 2 + ((u8 *) sp0), u16 *, 0);
}

s32 CutsceneMusic_GetSongId(u16 arg0)
{
  s32 sp0[15];
  u16 var_r4;
  var_r4 = arg0;
  memcpy(sp0, gCutsceneMusicSongs, 0x3AU);
  if (((u32) var_r4) > 0x1CU)
  {
    var_r4 = 0;
  }
  return M2C_FIELD(var_r4 * 2 + ((u8 *) sp0), u16 *, 0);
}

s32 CutsceneLoopSound_GetSongId(u16 arg0)
{
  s32 sp0[9];
  u16 var_r4;
  var_r4 = arg0;
  memcpy(sp0, gCutsceneLoopSoundSongs, 0x22U);
  if (((u32) var_r4) > 0x10U)
  {
    var_r4 = 0;
  }
  return M2C_FIELD(var_r4 * 2 + ((u8 *) sp0), u16 *, 0);
}

void CutsceneSound_Play(u16 arg0)
{
  m4aSongNumStart((u16) CutsceneSound_GetSongId(arg0));
}

void CutsceneMusic_Play(u16 arg0)
{
  m4aSongNumStart((u16) CutsceneMusic_GetSongId(arg0));
}

void CutsceneMusic_Stop(u16 arg0)
{
  Sound_StopSongIfCurrent((u16) CutsceneMusic_GetSongId(arg0));
}

void CutsceneMusic_FadeOut(s32 arg0)
{
  u32 var_r1;
  var_r1 = ((u32) (arg0 << 0x10)) >> 0x14;
  if (var_r1 == 0)
  {
    var_r1 = 1;
  }
  m4aMPlayFadeOut((s32) gMPlayInfoBgm, (u16) var_r1);
}

void CutsceneMusic_FadeOutAlt(s32 arg0)
{
  u32 var_r1;
  var_r1 = ((u32) (arg0 << 0x10)) >> 0x14;
  if (var_r1 == 0)
  {
    var_r1 = 1;
  }
  m4aMPlayFadeOut((s32) gCutsceneMusicPlayerAlt, (u16) var_r1);
}

void CutsceneMusic_StartSpecial(void)
{
  Sound_RequestMode1();
}

void CutsceneMusic_StopSpecial(void)
{
  Sound_RequestMode2();
}

void CutsceneMusic_SetVolume(s32 arg0)
{
  s32 var_r2;
  arg0 = arg0 << 0x10;
  var_r2 = ((u32) (0x03FE0000 & arg0)) >> 0x10;
  if (var_r2 == 0)
  {
    var_r2 = 2;
  }
  m4aMPlayVolumeControl(gMPlayInfoBgm, 0xFFFFU, var_r2);
}

void CutsceneLoopSound_Play(u16 arg0)
{
  m4aSongNumStart((u16) CutsceneLoopSound_GetSongId(arg0));
}

void CutsceneLoopSound_Stop(u16 arg0)
{
  Sound_StopSongIfCurrent((u16) CutsceneLoopSound_GetSongId(arg0));
}

typedef struct { u8 p0[16]; s32 f10, f14, f18, f1C; } Hd_0341F4;

void CutsceneMode_Init(void)
{
  struct Vec3 a;
  s32 b;
  s32 c;
  struct FileData *h;
  gUnk_03000058 = 0;
  gUnk_0300005A = 0;
  gCutsceneModeState = 0;
  gUnk_0300005E = 0;
  gUnk_03000066 = 0;
  gUnk_03000060 = 0;
  gUnk_03000062 = 0;
  gUnk_03000064 = 0;
  gUnk_03000068 = 0;
  gCutsceneWorkSize = 0;
  gUnk_03000070 = 1;
  gUnk_03000071 = 0;
  gUnk_03000072 = 0;
  h = gDecompressionBuffer;
  gCutsceneWorkSize = Story_InitWork(h);
  *((Hd_0341F4 **) (&gCutsceneWork)) = h;
  h = gCutsceneWorkSize + ((u8 *) h);
  gCutsceneWorkSize = Story_AllocBuffers(h);
  Story_InitVideo(1, 1);
  StoryBg_Load(0, 1, ((struct StoryBuffers *) (*((Hd_0341F4 **) (&gCutsceneWork))))->bgTileBuffer, ((struct StoryBuffers *) (*((Hd_0341F4 **) (&gCutsceneWork))))->bgMapBuffer, ((struct StoryBuffers *) (*((Hd_0341F4 **) (&gCutsceneWork))))->decompressBuffer, &b, &c, &a, 0);
}

void CutsceneMode_StateNop(void)
{
}

void CutsceneMode_RunScene(void)
{
  if (Story_UpdateScene() != 0)
  {
    gCutsceneModeState = 0;
    return;
  }
  Story_DrawScene(0);
}

void CutsceneMode_RunTextMenu(void)
{
  if (StoryPrompt_UpdateScene() != 0)
  {
    gCutsceneModeState = 0;
    return;
  }
  StoryPrompt_DrawScene(0);
}

void CutsceneMode_StateNop2(void)
{
}

void CutsceneMode_RunSceneSelect(void)
{
  u8 *temp_r4;
  temp_r4 = ((struct CutsceneModeWork *) gDecompressionBuffer)->scene;
  if (StorySelect_UpdateScene() != 0)
  {
    gCutsceneModeState = 0;
    return;
  }
  StorySelect_DrawScene(0);
  DebugText_DrawValue8(M2C_FIELD(temp_r4, u16 *, 0x310), 0x20, 0x78);
  DebugText_DrawValue8(M2C_FIELD(temp_r4, u16 *, 0x312), 0x20, 0x82);
  DebugText_DrawValue8(M2C_FIELD(temp_r4, u16 *, 0x31A), 0x20, 0x8C);
}

void CutsceneMode_RunText(void)
{
  s32 temp_r0;
  temp_r0 = StoryText_GetStatus(((struct CutsceneModeWork *) gDecompressionBuffer)->textRenderer);
  if (temp_r0 < 0)
  {
    gCutsceneModeState = 0;
    return;
  }
  if (temp_r0 > 0)
  {
    StoryText_Resume(((struct CutsceneModeWork *) gDecompressionBuffer)->textRenderer);
  }
  StoryText_Update(((struct CutsceneModeWork *) gDecompressionBuffer)->textRenderer);
  StoryText_Draw(((struct CutsceneModeWork *) gDecompressionBuffer)->textRenderer);
}

void CutsceneMode_Update(void)
{
  gCutsceneModeFuncs[gCutsceneModeState]();
}
