#include "global.h"

void *Cutscene_ResolveTextPointer(s32 arg0, s32 arg1)
{
  u8 *temp_r0;
  temp_r0 = arg0 + (arg1 << 0x10 >> 0xE);
  return temp_r0 + M2C_FIELD(temp_r0, s32 *, 0) * 4;
}

void Cutscene_ApplyDeferredFlags(struct CutsceneContext *arg0, struct CutsceneCommand *arg1)
{
  if (arg1->param1 == 0)
  {
    arg0->sceneFlags = arg0->sceneFlags | arg1->param4;
    return;
  }
  arg0->sceneFlags = arg0->sceneFlags & ~arg1->param4;
}

s32 FixedToIntRound(s32 arg0)
{
  s32 var_r2;
  var_r2 = arg0 >> 8;
  if (0x80 & arg0)
  {
    var_r2 += 1;
  }
  return var_r2;
}

struct X_031D5C { u8 a[176]; s32 b0, b4, b8; s16 bc, be; u16 c0; s16 c2; s32 c4, c8; u8 e[8]; s16 d4; u8 f[14]; };

void CutsceneContext_Init(struct CutsceneContext *arg0)
{
  struct CutsceneContext *p = arg0;
  memset(p, 0, 228);
  Motion2D_Clear(p);
  Motion2D_Clear(&p->scaleX);
  p->scaleX = 0x100;
  p->scaleY = 0x100;
  Motion1D_Clear(((struct X_031D5C *) p)->a + 128);
  p->actorFlags = 0;
  p->script = (p->returnScript = 0);
  p->contentIndex = 0xFFFF;
  p->graphicId = -1;
  p->actorId = -1;
  p->waitTimer = 0;
  p->moveDuration = 0;
  p->unk_C8 = 0;
  p->tileNumber = -1;
}

struct E228_031DCC { u8 a[176]; s32 f; u8 b[48]; };

struct FileData *Cutscene_AllocContext(struct StoryScene *arg0, struct FileData *arg1)
{
  s32 i;
  struct E228_031DCC *q;
  if (arg1 == ((s32) arg0))
  {
    i = 0;
  }
  else
  {
    i = (((s32) arg1) - arg0->contexts) / 228 + 1;
  }
  for (q = ((struct E228_031DCC *) arg0->contexts) + i; i < 16; i++, q++)
  {
    if (((struct CutsceneContext *) q)->actorFlags == 0)
    {
      CutsceneContext_Init(q);
      arg0->contextCount++;
      return q;
    }
  }

  return 0;
}

void *Cutscene_FindContextById(struct StoryScene *arg0, s16 arg1)
{
  s32 var_r4;
  u8 *var_r3;
  var_r4 = 0;
  var_r3 = arg0->contexts;
  while (var_r4 <= 0xF)
  {
    if (M2C_FIELD(var_r3, u32 *, 0xB0) != 0 && M2C_FIELD(var_r3 + 0xbc, s16 *, 0x0) == arg1)
    {
      return var_r3;
    }
    else
    {
      var_r4 += 1;
      var_r3 += 0xE4;
    }
  }

  return 0;
}

struct E228_031E64 { u8 a[176]; s32 f; u8 b[48]; };

void *Cutscene_FindContextByFlags(void *arg0, s32 arg1)
{
  struct E228_031E64 *p;
  s32 i;
  for (i = 0, p = M2C_FIELD(arg0, struct E228_031E64 **, 0x100); i < 16; i++, p++)
  {
    if (p->f & arg1)
    {
      return p;
    }
  }

  return 0;
}

void Cutscene_ResetContexts(struct CutsceneContext *arg0, s32 arg1)
{
  s32 var_r4_2;
  struct FileData *temp_r0;
  u8 *var_r5;
  arg0->contextCount = 0;
  if (arg0->contexts != 0)
  {
    if (arg1 != 0)
    {
      var_r4_2 = 0xF;
      do
      {
        var_r4_2 -= 1;
      }
      while (var_r4_2 >= 0);
    }
    var_r5 = arg0->contexts;
    var_r4_2 = 0xF;
    do
    {
      temp_r0 = var_r5;
      var_r5 += 0xE4;
      CutsceneContext_Init(temp_r0);
      var_r4_2 -= 1;
    }
    while (0 <= var_r4_2);
  }
}

void Cutscene_InitLcdRegs(u8 *a)
{
  u8 *arg0 = a;
  u16 v;
  s32 m;
  LcdShadow_SetReg(arg0, 4, 0);
  LcdShadow_SetReg(arg0, 8, 0);
  LcdShadow_SetReg(arg0, 5, 0);
  LcdShadow_SetReg(arg0, 9, 0);
  LcdShadow_SetReg(arg0, 6, 0);
  LcdShadow_SetReg(arg0, 10, 0);
  LcdShadow_SetReg(arg0, 7, 0);
  LcdShadow_SetReg(arg0, 11, 0);
  LcdShadow_SetReg(arg0, 12, m = 0x3F00);
  LcdShadow_SetReg(arg0, 13, 0);
  v = ((s32 (*)(s32)) IoRegs_Get)(0x04000000);
  v &= 0xE0FF;
  v |= 0x1900;
  LcdShadow_SetReg(arg0, 0, v);
  LcdShadow_SetReg(arg0, 1, 0x3F3F);
  do
  {
    m &= ((s32 (*)(s32)) IoRegs_Get)(0x0400004A);
  }
  while (0);
  m |= 0x3E;
  LcdShadow_SetReg(arg0, 2, m);
  LcdShadow_Flush(arg0);
}

void Cutscene_Init(struct CutsceneContext *arg0, s32 arg1, s32 arg2, s32 arg3)
{
  s32 var_r2;
  u8 *var_r1;
  struct FileData *temp_r4;
  struct FileData *temp_r4_2;
  struct FileData *temp_r5;
  struct FileData *temp_r5_2;
  memset(arg0, 0, 0xA1CU);
  if (arg1 != 0)
  {
    arg0->textRenderer = arg3;
    arg0->contexts = arg1;
    Cutscene_ResetContexts(arg0, 0);
    CutsceneContext_Init(arg0);
    arg0->script = arg2;
    temp_r4 = arg0->windowMotions;
    Motion2D_Clear(temp_r4);
    temp_r5 = ((u8 *) arg0) + 0x218;
    Motion2D_Clear(temp_r5);
    *((s32 *) (&temp_r4->unk_00)) = 0;
    temp_r4->unk_04 = 0;
    *((s32 *) (&temp_r5->unk_00)) = 0xF000;
    temp_r5->unk_04 = 0xA000;
    temp_r5_2 = ((u8 *) arg0) + 0x258;
    Motion2D_Clear(temp_r5_2);
    temp_r4_2 = ((u8 *) arg0) + 0x298;
    Motion2D_Clear(temp_r4_2);
    *((s32 *) (&temp_r5_2->unk_00)) = 0;
    temp_r5_2->unk_04 = 0;
    *((s32 *) (&temp_r4_2->unk_00)) = 0xF000;
    temp_r4_2->unk_04 = 0xA000;
    arg0->windowPalette = 6;
    Cutscene_InitLcdRegs(arg0->lcdShadow);
    for (var_r2 = 0; var_r2 < 2; var_r2++)
    {
      ((struct CutsceneContext *) (((u8 *) arg0) + var_r2 * 2))->pictureIds |= 0xFFFF;
    }

  }
}

void CutsceneMover_TickTimer(struct FileData *arg0)
{
  s32 temp_r0;
  s32 temp_r0_2;
  s32 temp_r1;
  s32 temp_r1_2;
  temp_r0 = arg0->motionTimerOrObjBuffer;
  if (temp_r0 != 0)
  {
    temp_r0_2 = temp_r0 - 1;
    arg0->motionTimerOrObjBuffer = temp_r0_2;
    if (temp_r0_2 == 0)
    {
      Motion2D_Stop(arg0);
      temp_r1 = arg0->unk_20;
      if (temp_r1 & 2)
      {
        *((s32 *) (&arg0->unk_00)) = arg0->unk_18;
        arg0->unk_20 = temp_r1 ^ 2;
      }
      temp_r1_2 = arg0->unk_20;
      if (temp_r1_2 & 4)
      {
        arg0->unk_04 = arg0->unk_1C;
        arg0->unk_20 = temp_r1_2 ^ 4;
      }
    }
  }
}

s32 CutsceneRotation_TickTimer(struct Motion1D *arg0)
{
  s32 temp_r0;
  s32 temp_r0_2;
  temp_r0 = arg0->timer;
  if (temp_r0 != 0)
  {
    temp_r0_2 = temp_r0 - 1;
    arg0->timer = temp_r0_2;
    if (temp_r0_2 == 0)
    {
      arg0->value = arg0->target;
      Motion1D_Stop(arg0);
      return 1;
    }
  }
  return 0;
}

extern s32 (**const gCutsceneCommandTables_0320D8[])(void *arg0, s32 arg1) __asm__("gCutsceneCommandTables");

s32 CutsceneContext_ExecCommand(struct CutsceneContext *arg0, struct FileData *arg1)
{
  u16 v = arg0->script->opcode;
  s32 lo = 0xFF;
  s32 hi = v >> 8;
  s32 (**t)(void *, s32) = gCutsceneCommandTables_0320D8[hi];
  lo &= v;
  return t[lo](arg0, arg1);
}

void CutsceneContext_RunScript(struct CutsceneContext *arg0, struct FileData *arg1)
{
  if (((s16) arg0->waitTimer) != 0)
  {
    arg0->waitTimer -= 1;
  }
  CutsceneMover_TickTimer(arg0);
  CutsceneMover_TickTimer(&arg0->scaleX);
  CutsceneRotation_TickTimer(((u8 *) arg0) + 0x80);
  if (((s16) arg0->waitTimer) == 0)
  {
    do
    {
    }
    while (CutsceneContext_ExecCommand(arg0, arg1) != 0);
  }
}

void Cutscene_ClampScale(struct CutsceneContext *arg0)
{
  s32 max = 0x200;
  if (*((s32 *) (&arg0->posXOrStoryText)) > max)
  {
    *((s32 *) (&arg0->posXOrStoryText)) = max;
  }
  else
  {
    if (*((s32 *) (&arg0->posXOrStoryText)) < 0)
    {
      *((s32 *) (&arg0->posXOrStoryText)) = 0;
    }
  }
  if (arg0->posYOrGlyphBuffer > max)
  {
    arg0->posYOrGlyphBuffer = max;
  }
  else
  {
    if (arg0->posYOrGlyphBuffer < 0)
    {
      arg0->posYOrGlyphBuffer = 0;
    }
  }
}

void CutsceneContext_UpdateMotion(struct CutsceneContext *arg0, struct FileData *arg1)
{
  struct FileData *temp_r5;
  Motion2D_Update(arg0);
  temp_r5 = &arg0->scaleX;
  Motion2D_Update(temp_r5);
  Cutscene_ClampScale(temp_r5);
  Motion1D_Update(((s32) arg0) + 0x80);
}

void Cutscene_Update(struct CutsceneContext *arg0)
{
  s32 i;
  s32 n;
  Slot_0321A4 *s;
  u8 *p;
  if (arg0->textRenderer->flags & 0x80)
  {
    arg0->sceneFlags |= 0x40000;
  }
  else
  {
    arg0->sceneFlags &= ~0x40000;
  }
  CutsceneMover_TickTimer(arg0->windowMotions[0]);
  CutsceneMover_TickTimer(arg0->windowMotions[1]);
  CutsceneMover_TickTimer(arg0->windowMotions[2]);
  CutsceneMover_TickTimer(arg0->windowMotions[3]);
  arg0->sceneFlags |= 1;
  arg0->currentContextIndex = 0;
  CutsceneContext_RunScript(arg0, arg0);
  CutsceneContext_UpdateMotion(arg0, arg0);
  arg0->sceneFlags ^= 1;
  if (arg0->contexts != 0)
  {
    n = 0;
    for (i = 0, s = arg0->contexts; i < 16; i++, s++)
    {
      if (((struct CutsceneContext *) s)->actorFlags != 0)
      {
        arg0->currentContextIndex = i;
        CutsceneContext_RunScript(s, arg0);
        n++;
        if (n >= arg0->contextCount)
          break;
      }
    }

    n = 0;
    for (i = 0, s = arg0->contexts; i < 16; i++, s++)
    {
      if (((struct CutsceneContext *) s)->actorFlags != 0)
      {
        arg0->currentContextIndex = i;
        CutsceneContext_UpdateMotion(s, arg0);
        n++;
        if (n >= arg0->contextCount)
          break;
      }
    }

  }
  if (arg0->screenFlags != 0)
  {
    if (arg0->screenFlags & 3)
    {
      if (arg0->letterboxTimer < arg0->letterboxDuration)
        arg0->letterboxTimer++;
    }
    if (arg0->screenFlags & 0x18)
    {
      if (arg0->textWindowTimer < arg0->textWindowDuration)
        arg0->textWindowTimer++;
    }
    if (arg0->screenFlags & 0x20)
      Fader_Tick(arg0->faders[0]);
    if (arg0->screenFlags & 0x40)
      Fader_Tick(arg0->faders[1]);
    if (arg0->screenFlags & 0x80)
      Fader_Tick(arg0->faders[2]);
    if (arg0->screenFlags & 0x1000)
      Fader_Tick(arg0->faders[3]);
    if (arg0->screenFlags & 0x600)
    {
      if (arg0->bannerTimer < arg0->bannerDuration)
        arg0->bannerTimer++;
    }
  }
  Motion2D_Update(arg0->windowMotions[0]);
  Motion2D_Update(arg0->windowMotions[1]);
  Motion2D_Update(arg0->windowMotions[2]);
  Motion2D_Update(arg0->windowMotions[3]);
  p = arg0->paletteFades[0];
  for (i = 0; i < 32; i++, p += 0x34)
  {
    if (((s32 (*)(u8 *)) PaletteFade_GetMode)(p) != 0)
    {
      PaletteFade_Update(p);
    }
  }

  if (arg0->sceneFlags & 8)
  {
    StoryText_Resume(arg0->textRenderer);
    arg0->sceneFlags ^= 8;
  }
  while (arg0->deferredFlagCount != 0)
  {
    arg0->deferredFlagCount--;
    Cutscene_ApplyDeferredFlags(arg0, arg0->deferredFlagCmds[arg0->deferredFlagCount]);
  }

}

s32 Cutscene_CompareFirstWord(u8 *arg0, u8 *arg1)
{
  s32 v1;
  s32 v0;
  v1 = M2C_FIELD(arg0, s32 *, 0);
  if (v1 <= (v0 = M2C_FIELD((u32) arg1, s32 *, 0)))
  {
    v0 = 1;
    return -v0;
  }
  arg1 = 1;
  return arg1;
}

s32 CutsceneSprite_GetScreenPos(struct CutsceneSprite *arg0, struct Vec2 *arg1)
{
  s32 x;
  s32 y;
  s32 m = 0x80;
  x = arg0->posX >> 8;
  if (arg0->posX & m)
  {
    x++;
  }
  y = arg0->posY >> 8;
  if (arg0->posY & m)
  {
    y++;
  }
  x -= 32;
  y -= 32;
  arg1->x = x;
  arg1->y = y;
  if (((u32) (x + 64)) > 303 || ((u32) (y + 64)) > 223)
  {
    return 0;
  }
  if (y < 0)
  {
    y += 256;
  }
  if (x < 0)
  {
    x += 512;
  }
  arg1->x = x;
  arg1->y = y;
  return 1;
}

void Cutscene_RotateOffset(s32 *ox, s32 *oy, s32 x, s32 y, s32 w, s32 h, s32 sc, s32 an, u8 f)
{
  s32 v1;
  s32 dx;
  s32 dy;
  s32 s;
  s32 c;
  s32 b;
  s32 a;
  s32 t;
  s = 256;
  if (f & 3)
  {
    dx = w * sc / s;
    if (f & 2)
    {
      dx = -dx;
    }
  }
  else
  {
    dx = 0;
  }
  if (f & 12)
  {
    v1 = h * sc / s;
    if (f & 8)
    {
      v1 = -v1;
    }
  }
  else
  {
    v1 = 0;
  }
  if (an == 0)
  {
    s = 0;
    c = 0x1000;
  }
  else
  {
    s = gSineTable[an & 0xFF];
    c = gSineTable[(an & 0xFF) + 64];
  }
  a = c * dx - s * v1;
  b = s * dx + c * v1;
  s = a;
  a >>= 12;
  if (s & 0x800)
  {
    a++;
  }
  s = b;
  b >>= 12;
  if (s & 0x800)
  {
    b++;
  }
  *ox = x + a - dx;
  *oy = y + b - v1;
}

typedef struct { s32 x, y; } V2_032580;
typedef struct { s32 x, y; u8 p8[0x38]; V2_032580 sz; u8 p48[0x38]; u32 f80; u8 p84[0x58]; u8 fDC; } Bg_032580;

s32 CutsceneSprite_GetAffineScreenPos(struct CutsceneSprite *a, struct Vec2 *b, u32 *c)
{
  s32 n;
  s32 x;
  s32 y;
  s32 m;
  s32 r;
  s32 h;
  struct CutsceneSpriteTransform *z;
  s32 w;
  u32 s;
  u32 t;
  struct CutsceneSpriteTransform *p;
  Bg_032580 *q;
  s32 k;
  do
  {
    if ((Bg_032580 *) a)
      p = (Bg_032580 *) a;
    else
      p = (Bg_032580 *) a;
    k = 0x80;
  }
  while (0);
  n = p->posX;
  x = n >> 8;
  if (n & k)
    x++;
  y = p->posYOrScaleY >> 8;
  if (p->posYOrScaleY & k)
    y++;
  do
  {
    s = p->rotation;
    if (s != 0)
    {
      r = s >> 8;
      if (s & k)
        r++;
      s = r & 0xFF;
    }
  }
  while (0);
  *c = s;
  p = &a->scaleX;
  m = p->posYOrScaleY;
  z = p;
  w = a->scaleX;
  if (w >= m)
    m = w;
  r = 0;
  if (m > 256 || s != 0 && m > 179)
    r = 1;
  h = m / 8;
  if (s != 0)
    h = h * 14142 / 10000;
  if (y + h <= 0 || y - h > 159 || x + h <= 0 || x - h > 239)
    return 0;
  if (a->pivotFlags != 0)
    Cutscene_RotateOffset(&x, &y, x, y, w, z->posYOrScaleY, 32, s, a->pivotFlags);
  if (r != 0)
  {
    x -= 64;
    y -= 64;
    r = 3;
  }
  else
  {
    x -= 32;
    y -= 32;
    r = 1;
  }
  if (y < 0)
    y += 256;
  if (x < 0)
    x += 512;
  b->x = x;
  b->y = y;
  p = 0;
  return r;
}

s32 CutsceneSprite_NeedsAffine(struct CutsceneSprite *arg0)
{
  s32 v0;
  v0 = 0x40;
  if (0x100 != ((struct Vec2 *) (((u8 *) arg0) + v0))->x || ((struct Vec2 *) (((u8 *) arg0) + v0))->y != ((struct Vec2 *) (((u8 *) arg0) + v0))->x)
  {
    return 1;
  }
  if (arg0->rotation != 0)
  {
    return 2;
  }
  return 0;
}

void CutsceneSprite_DrawPortrait(struct CutsceneSprite *a, struct CutsceneContext *b, s32 c)
{
  struct Vec2 xy;
  s32 g;
  s32 k;
  s32 m;
  s32 r;
  s32 h;
  s32 sx;
  s32 sy;
  s32 z;
  u32 fl;
  if (a->actorFlags & 4)
  {
    a->actorFlags &= ~4;
    if (a->graphicId <= 99)
    {
      a->tileNumber = StorySprite_Load(b->portraitLoadCount, a->graphicId, a->contentIndex, a->paletteSlot, c);
    }
    else
    {
      if (a->graphicId == 110)
      {
        k = 7;
        m = 3;
      }
      else
      {
        k = (b->world) ? (b->world) : (1);
        m = a->graphicId - 100;
      }
      a->tileNumber = StoryWorldSprite_Load(b->portraitLoadCount, k, m, a->paletteSlot, c);
    }
    b->portraitLoadCount++;
  }
  if (a->tileNumber < 0)
    return;
  if (CutsceneSprite_NeedsAffine(a) == 0)
  {
    if (CutsceneSprite_GetScreenPos(a, &xy) == 0)
      return;
    fl = a->flip << 28 | 0xC0000000;
    if (a->blend != 0)
      fl |= 0x400;
    Oam_AddPriority(a->tileNumber, a->paletteSlot, xy.x, xy.y, fl, a->drawPriority);
  }
  else
  {
    h = CutsceneSprite_GetAffineScreenPos(a, &xy, &g);
    if (h == 0)
      return;
    sx = a->scaleX;
    sy = a->scaleY;
    if (a->flip != 0)
    {
      fl = a->flip << 28;
      if (fl & 0x10000000)
        sx = -sx;
      if (fl & 0x20000000)
        sy = -sy;
    }
    fl = 0xC0000000;
    if (a->blend != 0)
      fl |= 0x400;
    z = Oam_AllocAffineScaleRotate(sx, sy, g);
    Oam_AddAffinePriority(a->tileNumber, a->paletteSlot, xy.x, xy.y, fl, a->drawPriority, z, h);
  }
}

s32 CutsceneSprite_DrawText(struct CutsceneSprite *a, struct CutsceneContext *b, u32 c)
{
  s32 v1;
  s32 v0;
  s32 n = 0;
  s32 x;
  s32 y;
  u16 t;
  if (a->actorFlags & 8)
  {
    a->actorFlags &= ~8;
    if (a->text != 0)
    {
      a->tileNumber = StoryText_BufferString(b->textRenderer, a->text, a->palette, a->paletteSlot);
      n = 1;
    }
    else
    {
      if (b->stageTextFile != 0)
      {
        a->text = StoryArchive_GetFile(b->stageTextFile, a->contentIndex);
        if (5 == a->actorId)
        {
          t = SceneViewed_GetStageMask(b->world, b->stage);
          if ((t >> a->contentIndex & 1) == 0)
          {
            a->text = &b->hiddenText0;
          }
        }
        if (a->text != 0)
        {
          a->tileNumber = StoryText_BufferString(b->textRenderer, a->text, a->palette, a->paletteSlot);
          n++;
        }
      }
    }
  }
  if (0 <= a->tileNumber && a->text != 0)
  {
    x = FixedToIntRound(a->posX);
    y = FixedToIntRound(a->posY);
    t = a->blend != 0;
    StoryText_DrawString(a->text, a->tileNumber, x, y, a->paletteSlot, a->drawPriority, t);
  }
  return n;
}

void CutsceneSprite_DrawPicture(struct CutsceneSprite *p)
{
  s32 x = FixedToIntRound(p->posX);
  s32 y = FixedToIntRound(p->posY);
  s32 t;
  s32 pal;
  s32 i;
  u32 at;
  if (p->pictureSlot == 0)
  {
    t = 0x2F4;
    pal = 9;
  }
  else
  {
    t = 0x334;
    pal = 10;
  }
  switch (p->contentIndex)
  {
    case 0:
      at = p->flip << 28 | 0x80004000;
      if (p->blend != 0)
      at |= 0x400;
      for (i = 0; i < 3; i++)
    {
      Oam_AddPriority(t, pal, x, y, at, p->drawPriority);
      t += 8;
      x += 32;
    }

      break;

    case 1:
      at = 0x40000000;
      if (p->blend != 0)
      at |= 0x400;
      if (p->pictureFrame != 0)
      t += p->pictureFrame * 4;
      Oam_AddPriority(t, pal, x - 8, y - 8, at, p->drawPriority);
      break;

  }

}

s32 EaseQuadratic(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
  s32 temp_r0;
  temp_r0 = arg0 - arg3;
  arg3 = temp_r0 * temp_r0 * arg1 / arg2;
  temp_r0 = arg4 + arg3;
  return temp_r0;
}

void Cutscene_UpdateWindowRegs(struct CutsceneContext *a, s32 b, s32 c, struct FileData *d, struct FileData *e, u16 f, u16 g, u16 h)
{
  u16 v;
  u16 x1;
  u16 x0;
  u16 y1;
  u16 wx;
  u16 wy;
  s32 t;
  if (a->windowFlags & f)
  {
    a->windowFlags &= ~f;
    v = LcdShadow_GetReg(b, 0);
    if (g & a->windowFlags)
    {
      if (!(v & h))
      {
        v |= h;
        LcdShadow_SetReg(b, 0, v);
      }
    }
    else
    {
      if (v & h)
      {
        v &= ~h;
        LcdShadow_SetReg(b, 0, v);
      }
    }
  }
  t = *((s32 *) (&d->unk_00)) >> 8;
  if (t < 0)
  {
    t = 0;
  }
  else
  {
    if (t > 240)
    {
      t = 240;
    }
  }
  x0 = t;
  t = *((s32 *) (&e->unk_00)) >> 8;
  if (t < 0)
  {
    t = 0;
  }
  else
  {
    if (t > 240)
    {
      t = 240;
    }
  }
  x1 = t;
  wx = x0 << 8 | x1;
  t = d->unk_04 >> 8;
  if (t < 0)
  {
    t = 0;
  }
  else
  {
    if (t > 160)
    {
      t = 160;
    }
  }
  x0 = t;
  t = e->unk_04 >> 8;
  if (t < 0)
  {
    t = 0;
  }
  else
  {
    if (t > 160)
    {
      t = 160;
    }
  }
  y1 = t;
  wy = y1 | x0 << 8;
  if (c == 0)
  {
    LcdShadow_SetReg(b, 17, wx);
    LcdShadow_SetReg(b, 16, wy);
  }
  else
  {
    LcdShadow_SetReg(b, 15, wx);
    LcdShadow_SetReg(b, 3, wy);
  }
}

s32 Cutscene_GetBrightnessTargets(struct CutsceneContext *arg0)
{
  s32 var_r1;
  u16 temp_r0;
  temp_r0 = arg0->brightnessTargets;
  if (temp_r0 == 0)
  {
    var_r1 = 0x3F3F;
  }
  else
  {
    var_r1 = 0x3F & temp_r0 | 0x3F20;
  }
  return var_r1;
}

void Cutscene_UpdateLcdRegs(struct CutsceneContext *arg0)
{
  u8 *p = arg0->lcdShadow;
  struct Fader *q;
  u16 fl;
  u16 v;
  u16 a;
  u8 *o;
  if (arg0->screenFlags & 1)
  {
    if (arg0->screenFlags & 4)
    {
      arg0->screenFlags &= ~4;
      v = LcdShadow_GetReg(p, 0);
      if (!(v & 0x2000))
      {
        v |= 0x2000;
        LcdShadow_SetReg(p, 0, v);
      }
    }
    if (arg0->letterboxTimer >= arg0->letterboxDuration)
    {
      v = 0x2078;
    }
    else
    {
      a = arg0->letterboxTimer * 32 / arg0->letterboxDuration;
      v = arg0->letterboxTimer * 40 / arg0->letterboxDuration;
      v = a << 8 | 0xA0 - v;
    }
    LcdShadow_SetReg(p, 16, v);
  }
  else
    if (arg0->screenFlags & 2)
  {
    if (arg0->letterboxTimer >= arg0->letterboxDuration)
    {
      arg0->screenFlags &= ~6;
      arg0->letterboxDuration = 0;
      arg0->letterboxTimer = 0;
      LcdShadow_SetReg(p, 16, 0xA0);
      v = LcdShadow_GetReg(p, 0);
      v &= 0xDFFF;
      LcdShadow_SetReg(p, 0, v);
    }
    else
    {
      u16 d = arg0->letterboxDuration - arg0->letterboxTimer;
      a = d * 32 / arg0->letterboxDuration;
      v = d * 40 / arg0->letterboxDuration;
      v = a << 8 | 0xA0 - v;
      LcdShadow_SetReg(p, 16, v);
    }
  }
  if (arg0->screenFlags & 0x18)
  {
    if (arg0->screenFlags & 8)
    {
      a = arg0->textWindowTimer;
    }
    else
    {
      a = arg0->textWindowDuration - arg0->textWindowTimer;
    }
    v = EaseQuadratic(a, -64, arg0->textWindowDuration * arg0->textWindowDuration, arg0->textWindowDuration, 64);
    LcdShadow_SetReg(p, 11, v);
  }
  fl = 0;
  if (arg0->screenFlags & 0x20)
  {
    q = arg0->faders[0];
    fl |= 3;
    if (Fader_JustStarted(q))
    {
      Fader_ClearStarted(q);
      v = Cutscene_GetBrightnessTargets(arg0);
      if (!(arg0->screenFlags & 0x2000))
      {
        v |= 0xC0;
      }
      else
      {
        v |= 0x80;
      }
      LcdShadow_SetReg(p, 12, v);
    }
    v = Fader_GetLevel(q, 16);
    LcdShadow_SetReg(p, 13, v);
    if (Fader_IsDone(q))
    {
      if (Fader_IsIn(q))
        LcdShadow_SetReg(p, 12, 0x3F00);
      arg0->screenFlags &= ~0x2020;
      Fader_Clear(q);
    }
  }
  if (arg0->screenFlags & 0x4000)
  {
    arg0->screenFlags &= ~0x4000;
    v = LcdShadow_GetReg(p, 12);
    v &= 0xC0C0;
    v |= Cutscene_GetBrightnessTargets(arg0);
    LcdShadow_SetReg(p, 12, v);
  }
  if (arg0->screenFlags & 0x40 && !(fl & 5))
  {
    q = arg0->faders[1];
    fl |= 5;
    if (Fader_JustStarted(q))
    {
      Fader_ClearStarted(q);
      LcdShadow_SetReg(p, 12, (arg0->blendTargets | 0x3F40) & 0xFFDF);
    }
    v = Fader_GetLevel(q, 16);
    v = v << 8 | 16 - v;
    LcdShadow_SetReg(p, 14, v);
    if (Fader_IsDone(q))
    {
      LcdShadow_SetReg(p, 12, 0x3F00);
      if (Fader_IsOut(q))
      {
        v = arg0->blendTargets << 8 & 0xF00;
        v = LcdShadow_GetReg(p, 0) & ~v;
        LcdShadow_SetReg(p, 0, v);
      }
      arg0->screenFlags &= ~0x40;
      Fader_Clear(q);
    }
  }
  if (arg0->screenFlags & 0x1000 && !(fl & 4))
  {
    q = arg0->faders[3];
    if (Fader_JustStarted(q))
      Fader_ClearStarted(q);
    v = Fader_GetLevel(q, 16);
    v = v << 8 | 16 - v;
    LcdShadow_SetReg(p, 14, v);
    if (Fader_IsDone(q))
    {
      arg0->screenFlags &= ~0x1000;
      Fader_Clear(q);
    }
  }
  if (arg0->screenFlags & 0x100)
    if (!(arg0->screenFlags & 0x40))
  {
    arg0->screenFlags &= ~0x100;
    v = 16 - arg0->blendAlpha << 8 | arg0->blendAlpha;
    LcdShadow_SetReg(p, 14, v);
  }
  if (arg0->windowFlags & 0x202)
  {
    Cutscene_UpdateWindowRegs(arg0, p, 1, arg0->windowMotions[2], (s32) arg0->windowMotions[3], 0x200, 2, 0x4000);
  }
  if (arg0->windowFlags & 0x101)
  {
    Cutscene_UpdateWindowRegs(arg0, p, 0, arg0->windowMotions[0], (s32) arg0->windowMotions[1], 0x100, 1, 0x2000);
  }
  LcdShadow_Flush(p);
  for (a = 0, o = arg0->paletteFades[0]; a < 32; a++, o += 0x34)
  {
    if (((s32 (*)(u8 *)) PaletteFade_GetMode)(o) != 0)
    {
      PaletteFade_Load(o);
    }
  }

}

void CutsceneContext_UpdateBgScroll(struct CutsceneSprite *arg0, s32 arg1)
{
  u16 a = FixedToIntRound(arg0->posX);
  u16 b = FixedToIntRound(arg0->posY);
  s32 i;
  a &= 0x1FF;
  b &= 0x1FF;
  i = arg0->actorType;
  if (LcdShadow_GetReg(arg1, i + 3) != a)
    LcdShadow_SetReg(arg1, i + 3, a);
  if (LcdShadow_GetReg(arg1, i + 7) != b)
    LcdShadow_SetReg(arg1, i + 7, b);
}

void Cutscene_UpdateBg0ColorMode(struct CutsceneContext *arg0, struct FileData *arg1)
{
  if (((s32 (*)(u8 *)) Ct_GetBpp)(arg1) == 8)
  {
    if (arg0->bg0Is4bpp != 0)
    {
      Story_SetBg0Cnt8bpp();
      arg0->bg0Is4bpp = 0;
    }
  }
  else
  {
    if (arg0->bg0Is4bpp == 0)
    {
      Story_SetBg0Cnt4bpp();
      arg0->bg0Is4bpp++;
    }
  }
}

typedef struct { s16 fD0; s8 fD2; u8 pD3[0x11]; } Tk_033168;
typedef struct { u8 p[0xB0]; s32 fB0; u8 pB4[0x1C]; Tk_033168 t; } Slot_033168;
typedef struct { s32 key; Slot_033168 *s; } Srt_033168;
typedef struct { u8 p[0xE4]; s32 fE4; s32 fE8; u8 *fEC[4]; s32 fFC; Slot_033168 *f100; s32 f104; s32 f108; s32 f10C; Srt_033168 f110[16]; u8 p190[4]; u8 *f194; s32 f198; u16 f19C, f19E, f1A0, f1A2, f1A4, f1A6, f1A8, f1AA; u8 f1AC, f1AD; u8 p1AE[0xA]; u8 f1B8[4][8]; u8 f1D8[4][0x40]; u16 f2D8, f2DA, f2DC, f2DE, f2E0, f2E2; s32 f2E4, f2E8, f2EC, f2F0, f2F4, f2F8, f2FC, f300, f304, f308, f30C; u8 p310[0x24]; u8 f334[0x68]; u8 f39C[32][0x34]; } Big_033168;

void Cutscene_Draw(struct CutsceneContext *arg0, s32 arg1, s32 arg2)
{
  s32 n;
  struct FileData *sum;
  s32 i;
  Slot_033168 *s;
  Tk_033168 *tk;
  struct FileData *s0;
  u8 *p0;
  Slot_033168 *s2;
  Srt_033168 *p;
  if (arg0->sceneFlags & 2)
  {
    arg0->sceneFlags &= ~2;
    StoryBg_Load(arg0->backgroundId, arg2, arg0->bgTileBuffer, arg0->bgMapBuffer, arg0->decompressBuffer, &arg0->bgPart1TileSize, &arg0->bgPart2TileSize, &arg0->bgPart0Size, arg0->paletteBuffer);
    StoryObj_Load(arg0->objGraphicId, arg2, arg0->objBuffer);
  }
  else
    if (arg0->sceneFlags & 4)
  {
    arg0->sceneFlags &= ~4;
    StoryBg_QueueParts12(arg0->backgroundId, arg0->bgTileBuffer, arg0->bgPart1TileSize, arg0->bgPart2TileSize);
  }
  else
    if (arg0->sceneFlags & 0x10)
  {
    switch (arg0->loadStep)
    {
      case 0:
        StoryBg_DecompressPart0(arg0->backgroundId, arg0->decompressBuffer, &arg0->bgPart0Size);
        break;

      case 1:
        sum = ((s32) arg0->decompressBuffer) + arg0->bgPart0Size;
        StoryBg_DecompressParts12(arg0->backgroundId, sum, &arg0->bgPart1TileSize, &arg0->bgPart2TileSize, &arg0->bgPart0Size);
        break;

      case 2:
        StoryBg_UploadPart0(arg0->backgroundId, arg0->bgTileBuffer, arg0->decompressBuffer);
        break;

      case 3:
        sum = ((s32) arg0->decompressBuffer) + arg0->bgPart0Size;
        StoryBg_UploadParts12(arg0->backgroundId, arg0->bgTileBuffer, sum, &arg0->bgPart0Size);
        break;

      case 4:
        StoryBg_BuildMap(arg0->backgroundId, arg0->bgMapBuffer, arg0->decompressBuffer, &arg0->bgPart0Size, arg0->paletteBuffer);
        Cutscene_UpdateBg0ColorMode((Big_033168 *) arg0, arg0->decompressBuffer);
        StoryObj_Load(arg0->objGraphicId, arg2, arg0->objBuffer);
        if (((u8) arg0->windowPalette) != 6)
        arg0->windowReloadPending = 1;
        break;

    }

    arg0->loadStep++;
    if (arg0->loadStep == 5)
    {
      arg0->loadStep = 0;
      arg0->sceneFlags &= ~0x10;
    }
  }
  else
    if (arg0->sceneFlags & 0x100)
  {
    switch (arg0->loadStep)
    {
      case 0:
        StoryPicture2_Load(arg0->backgroundId, arg0->decompressBuffer);
        break;

      case 2:
        StoryPicture2_QueueSlice(arg0->backgroundId, arg0->bgTileBuffer, 0, 2, arg0->decompressBuffer);
        break;

      case 3:
        StoryPicture2_QueueSlice(arg0->backgroundId, arg0->bgTileBuffer, 1, 2, arg0->decompressBuffer);
        break;

      case 4:
        StoryPicture2_ShowMap(arg0->backgroundId, arg0->bgMapBuffer, arg0->decompressBuffer);
        Cutscene_UpdateBg0ColorMode((Big_033168 *) arg0, arg0->decompressBuffer);
        break;

    }

    arg0->loadStep++;
    if (arg0->loadStep == 1)
      arg0->loadStep = 2;
    if (arg0->loadStep == 5)
    {
      arg0->loadStep = 0;
      arg0->sceneFlags &= ~0x100;
      if (arg0->backgroundId != 11)
        arg0->sceneFlags |= 0x400;
    }
  }
  s0 = arg0->contexts;
  if (s0 != 0)
  {
    n = 0;
    arg0->drawListCount = 0;
    p = ((Big_033168 *) arg0)->f110;
    for (i = 0, s = s0; i < 16; i++, s++)
    {
      u32 f = ((struct CutsceneSprite *) s)->actorFlags;
      tk = &((struct CutsceneSprite *) s)->actorType;
      if (f != 0 && !(f & 2))
      {
        switch (((struct CutsceneSprite *) s)->actorType)
        {
          case 5:

          case 6:

          case 7:

          case 8:
          {
            s32 *c = &arg0->drawListCount;
            p->key = tk->fD2;
            p->s = s;
            (*c)++;
            p++;
          }
            break;

          case 1:

          case 2:

          case 3:

          case 4:
            CutsceneContext_UpdateBgScroll(s, (s32) arg0->lcdShadow);
            break;

        }

        n++;
        if (n >= arg0->contextCount)
          break;
      }
    }

    n = 0;
    if (arg0->drawListCount != 0)
    {
      qsort(((Big_033168 *) arg0)->f110, arg0->drawListCount, 8, Cutscene_CompareFirstWord);
      p = ((Big_033168 *) arg0)->f110;
      for (i = 0; i < arg0->drawListCount; i++, p++)
      {
        s = p->s;
        if (((struct CutsceneSprite *) s)->actorType == 6)
        {
          CutsceneSprite_DrawPortrait(s, (Big_033168 *) arg0, arg2);
        }
        else
          if (((struct CutsceneSprite *) s)->actorType == 7)
        {
          n += CutsceneSprite_DrawText(s, arg0, arg2);
        }
        else
          if (((struct CutsceneSprite *) s)->actorType == 8)
        {
          ((void (*)(u8 *a, u8 *b, s32 c)) CutsceneSprite_DrawPicture)(s, (Big_033168 *) arg0, arg2);
        }
      }

      if (n != 0)
        StoryText_FlushGlyphsIfPending(arg0->textRenderer);
    }
    Cutscene_UpdateLcdRegs(arg0);
  }
}

void Cutscene_DrawBanner(struct CutsceneContext *p)
{
  s32 n;
  s32 r;
  s32 t;
  s32 z;
  if (p->screenFlags & 0x600)
  {
    if (p->bannerTimer == p->bannerDuration)
    {
      if (p->screenFlags & 0x400)
      {
        p->screenFlags &= ~0xC00;
        return;
      }
      p->screenFlags &= ~0x200;
      n = 0;
    }
    else
      if (p->screenFlags & 0x400)
      n = p->bannerTimer;
    else
      n = p->bannerDuration - p->bannerTimer;
    r = EaseQuadratic(n, -112, p->bannerDuration * p->bannerDuration, 0, 4);
  }
  else
  {
    r = 4;
  }
  t = 0x2C2;
  z = 0;
  for (n = 2; n >= 0; n--, r += 32)
  {
    if (r > -32)
    {
      Oam_AddPriority(t, 11, r, 2, 0x80004000, z);
      t += 8;
      Oam_AddPriority(t, 11, r, 18, 0x40004000, z);
      t += 4;
    }
    else
    {
      t += 12;
    }
  }

}

void Cutscene_SetEndFlag(struct StoryScene *arg0, s32 arg1)
{
  arg0->sceneFlags |= 0x80;
}

s32 Cutscene_Finish(struct CutsceneContext *arg0)
{
  LoopSoundSlots_StopAll(((s32) arg0) + 0x1B0);
  Story_InitVideo(1, 0);
  return 1;
}

void StoryFlag_Set(u16 arg0)
{
  u16 t = arg0 & 0xFF00;
  u16 a;
  u16 b;
  u16 c;
  if (t == 0)
  {
    EventFlags_Set(arg0);
  }
  else
  {
    if (t >= 0x7000)
    {
      a = arg0 >> 8 & 0xF;
      b = arg0 >> 4 & 0xF;
      c = arg0 & 0xF;
      if (a == 15)
      {
        b = 0;
        a = (c >> 1) + 11;
        c &= 1;
      }
      ((void (*)(u32, u32, u32)) SceneViewed_Set)(a, b, c);
    }
  }
}

void Cutscene_Nop(s32 arg0)
{
}

s32 GetMaxUnlockedCharacterValue(void)
{
  s32 m;
  s32 v;
  if (Party_IsMemberAvailable(0))
  {
    m = ((s32 (*)(s32)) Party_GetMemberRank)(0);
  }
  else
  {
    m = 0;
  }
  if (Party_IsMemberAvailable(1))
  {
    v = ((s32 (*)(s32)) Party_GetMemberRank)(1);
    if (v > m)
    {
      m = v;
    }
  }
  if (Party_IsMemberAvailable(2))
  {
    v = ((s32 (*)(s32)) Party_GetMemberRank)(2);
    if (v > m)
    {
      m = v;
    }
  }
  return m;
}

s32 StoryCondition_Check(u16 a)
{
  u32 lo = a;
  u32 t = a & 0xFF00;
  u32 hi = t;
  u32 k;
  u32 n;
  if (t == 0x100)
  {
    if (Progress_CheckStageCleared(a >> 4 & 15, a & 15) == 0)
    {
      goto ok;
    }
  }
  else
  {
    if (t == 0x200)
    {
      k = a & 0x60;
      n = a & 0x1F;
      if (k == 0)
      {
        k = 0;
      }
      else
      {
        if (k == 0x20)
        {
          k = 1;
        }
        else
        {
          if (k == 0x40)
          {
            k = 2;
          }
          else
          {
            k = 0xFF;
          }
        }
      }
      if (n == 0)
      {
        if (k == 0xFF)
        {
          goto ok;
        }
        if (Party_IsMemberAvailable(k) == 1)
        {
          goto ok;
        }
        return 0;
      }
      else
      {
        if (n <= 5)
        {
          if (n == 1)
          {
            n = 1;
          }
          else
          {
            if (n == 2)
            {
              n = 2;
            }
            else
            {
              if (n == 3)
              {
                n = 3;
              }
              else
              {
                if (n == 4)
                {
                  n = 4;
                }
                else
                {
                  n = 5;
                }
              }
            }
          }
          if (k != 0xFF)
          {
            if (Party_IsMemberAvailable(k) == 0)
            {
              return 0;
            }
            if (((s32 (*)(s32)) Party_GetMemberRank)(k) >= n)
            {
              goto ok;
            }
            return 0;
          }
          else
          {
            if (GetMaxUnlockedCharacterValue() >= n)
            {
              goto ok;
            }
            return 0;
          }
          return 0;
        }
      }
    }
    else
    {
      if (t == 0)
      {
        if (a == 30)
        {
          if (Progress_IsPostGame() == 1)
          {
            goto ok;
          }
          return 0;
        }
        else
        {
          if (((s32 (*)(u32)) EventFlags_Check)(a) >= 0)
          {
            goto ok;
          }
        }
      }
      else
      {
        if (hi > 0x6FFF)
        {
          if (SceneViewed_IsSet(a >> 8 & 15, a >> 4 & 15, lo & 15) != 0)
          {
            ok:
            return 1;

          }
        }
      }
    }
  }
  return 0;
}

void Fader_Clear(struct Fader *arg0)
{
  memset(arg0, 0, 8U);
}

void Fader_StartIn(struct FaderControl *arg0, u32 arg1)
{
  arg0->duration = arg1;
  arg0->timer = 0;
  arg0->flags |= 6;
  arg0->flags &= 0xFFFE;
}

void Fader_StartOut(struct FaderControl *arg0, s32 arg1)
{
  s32 v1;
  s32 v0;
  arg0->duration = arg1;
  arg0->timer = 0;
  v1 = 5 | arg0->flags;
  v0 = v1 & 0xFFFD;
  arg0->flags = v0;
}

void Fader_StartInPausedAt(struct FaderControl *arg0, u16 arg1, u16 arg2)
{
  Fader_StartIn(arg0, arg1);
  arg0->timer = arg2;
  arg0->flags = 8 | arg0->flags;
}

void Fader_StartOutPausedAt(struct FaderControl *arg0, u16 arg1, u16 arg2)
{
  Fader_StartOut(arg0, arg1);
  arg0->timer = arg2;
  arg0->flags = 8 | arg0->flags;
}

void Fader_Pause(struct FaderControl *arg0)
{
  arg0->flags = 8 | arg0->flags;
}
