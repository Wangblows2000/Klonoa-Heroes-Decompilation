#include "global.h"

u32 StoryText_DrawBox(struct StoryText *a, s32 arg1, s32 arg2, s32 arg3)
{
  s32 x = arg2;
  s32 y = arg3;
  s16 nl = 0;
  u32 cnt = 0;
  s16 done = 0;
  s32 i;
  s32 k = 0;
  u16 *p = ((T7_02E7B4 *) a)->p;
  s32 pal;
  u32 tile;
  if (((T7_02E7B4 *) a)->b59 == 0)
  {
    pal = 14;
    tile = 0x218;
  }
  else
  {
    pal = 9;
    tile = 0x18;
  }
  for (i = 0; i < ((T7_02E7B4 *) a)->n; i++)
  {
    u16 v = *p;
    s32 r = v & 0x8000;
    u16 c = v;
    if (r == 0)
    {
      if (nl)
      {
        if (!(((T7_02E7B4 *) a)->fl & 0x80000) && ((T7_02E7B4 *) a)->b58 != 0)
          x += 40;
        nl = 0;
      }
      if (c != 0xA0)
      {
        Oam_AddPriority(tile, pal, x, y, 0x8000, 0);
        cnt++;
      }
      x += 8;
      tile += 2;
      if (tile > 0x3FF)
        break;
      p++;
    }
    else
    {
      switch (*((volatile u16 *) p))
      {
        case 0xFFF3:
          p += 2;
          if (*p == 0xFFF0)
          p += 2;
          break;

        case 0xFFF4:

        case 0xFFF5:

        case 0xFFF9:

        case 0xFFFA:
          p += 2;
          break;

        case 0xFFFD:
          x = arg2;
          y += 16;
          nl += 1;
          p++;
          break;

        case 0xFFF8:
          p++;
          if (*p != 0)
          x += *p;
        else
          x += 40;
          p++;
          break;

        case 0xFFFC:
          p++;
          if (((T7_02E7B4 *) a)->b59 == 0)
          Oam_AddPriority(k * 8 + 0x200, 13, x, y, 0x80004000, 0);
        else
          Oam_AddPriority(k * 8, 8, x, y, 0x80004000, 0);
          k++;
          cnt++;
          x += 32;
          if (((T7_02E7B4 *) a)->b59 == 0)
          Oam_AddPriority(0x2F2, pal, x, y, 0x8000, 0);
        else
          Oam_AddPriority(0xC2, pal, x, y, 0x8000, 0);
          cnt++;
          x += 8;
          nl = 0;
          p++;
          break;

        case 0xFFFF:
          done += 1;
          break;

        default:
          p++;
          break;

      }

      if (done)
        break;
    }
  }

  return cnt;
}

s32 StoryText_Draw(struct StoryText *arg0)
{
  s32 r;
  s32 k;
  s32 x;
  s32 y;
  s32 t;
  if (arg0->hidden != 0 || arg0->flags & 0x400000)
  {
    return 0;
  }
  r = 0;
  if (arg0->typedCount != 0)
  {
    switch (arg0->state)
    {
      case 2:

      case 3:
        k = 1;
        break;

      case 4:
        k = 2;
        break;

      default:
        k = 0;
        break;

    }

  }
  else
  {
    k = 0;
  }
  if (arg0->pendingSize != 0)
  {
    StoryText_FlushGlyphs(arg0);
  }
  if (arg0->dirtyNames != 0)
  {
    ((void (*)(u8 *)) StoryText_UploadNames)(arg0);
  }
  if (arg0->flags & 0x100000)
  {
    arg0->flags &= ~0x100000;
    if (arg0->palettes != 0)
    {
      struct FileData *p = ((u8 *) arg0->palettes) + arg0->paletteIndex * 32;
      if (arg0->objMode == 0)
      {
        Palette_LoadSlot(14, 1, p);
      }
      else
      {
        Palette_LoadSlot(9, 1, p);
      }
    }
  }
  if (k != 0)
  {
    if (arg0->flags & 0x80000)
    {
      x = arg0->posY;
      y = arg0->posX;
    }
    else
    {
      x = 0x68;
      y = 8;
    }
    r = StoryText_DrawBox(arg0, k, y, x);
  }
  if (arg0->state == 4 && !(arg0->flags & 0x80000))
  {
    t = arg0->frameCounter >> 2 & 15;
    if (t > 7)
    {
      t = 16 - t;
    }
    t >>= 1;
    t += 0x8C;
    if (arg0->objMode == 0)
    {
      Oam_AddPriority(0x2C0, 12, 0xDE, t, 0, 0);
    }
    else
    {
      Oam_AddPriority(0xC0, 10, 0xDE, t, 0, 0);
    }
  }
  return r;
}

void StoryText_ResetPage(struct StoryText *arg0)
{
  struct StoryText *p = arg0;
  p->charTimer = 1;
  p->typedCount = 0;
  p->flags &= ~0x20;
  p->pendingSize = 0;
  if (p->objMode == 0)
  {
    p->vramAddress = 0x14300;
  }
  else
  {
    p->vramAddress = 0x10300;
  }
  p->dirtyNames = 0;
  p->nameCount = 0;
  p->hasName = 0;
}

void StoryText_ResetPageWrapper(struct StoryText *arg0)
{
  StoryText_ResetPage(arg0);
}

void StoryText_SetSkipDelayLong(struct StoryText *arg0)
{
  arg0->skipDelay = 0x3C;
}

void StoryText_SetSkipDelayShort(struct StoryText *arg0)
{
  arg0->skipDelay = 0x17;
}

void StoryText_Init(struct StoryText *arg0, s32 arg1, struct FileData *arg2, s32 arg3)
{
  arg0->charDelay = 5;
  arg0->pageStart = 0;
  arg0->textStart = 0;
  arg0->hidden = 0;
  arg0->frameCounter = 0;
  arg0->flags = 0;
  arg0->state = 0;
  arg0->glyphBuffer = arg1;
  StoryText_ResetPage(arg0);
  arg0->flags |= 0x40000;
  arg0->hidden += 1;
  StoryText_SetSkipDelayLong(arg0);
  arg0->posY = 0x40;
  arg0->posX = 0x10;
  arg0->palettes = arg2;
  arg0->paletteCount = arg3;
  arg0->paletteIndex = 0;
}

void StoryText_Hide(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x28) = 1;
}

void StoryText_SetString(struct StoryText *arg0, struct FileData *arg1)
{
  StoryText_ResetPage(arg0);
  arg0->nextPage = arg1;
  arg0->cursor = arg1;
  arg0->pageStart = arg1;
  arg0->textStart = arg1;
  arg0->state = 1;
}

void StoryText_Resume(struct StoryText *arg0)
{
  arg0->state = 3;
  arg0->flags = arg0->flags & ~0x80;
}

void StoryText_RequestAdvance(u8 *arg0)
{
  s32 temp_r1;
  temp_r1 = M2C_FIELD(arg0, s32 *, 0x18);
  if (0x40 & temp_r1)
  {
    M2C_FIELD(arg0, s32 *, 0x18) = temp_r1 | 0x100;
  }
}

void StoryText_SetHidden(struct StoryText *arg0, s32 arg1)
{
  arg0->hidden = arg1;
}

void StoryText_SetSkipEnabled(struct StoryText *arg0, s32 arg1)
{
  if (arg1 << 0x10 == 0)
  {
    arg0->flags |= 0x20000;
  }
  else
  {
    arg0->flags = arg0->flags & -0x20001;
  }
}

void StoryText_SetFixedPosition(struct StoryText *arg0, s32 arg1)
{
  if (arg1 << 0x10 == 0)
  {
    arg0->flags |= 0x80000;
  }
  else
  {
    arg0->flags &= 0xFFF7FFFF;
  }
}

void StoryText_SetY(struct StoryText *arg0, s32 arg1)
{
  arg0->posY = arg1;
}

void StoryText_SetX(struct StoryText *arg0, s32 arg1)
{
  arg0->posX = arg1;
}

void StoryText_SetPalette(struct StoryText *arg0, u16 arg1)
{
  s16 temp_r1;
  temp_r1 = arg1;
  if (temp_r1 != arg0->paletteIndex && ((s32) temp_r1) < ((s32) arg0->paletteCount))
  {
    arg0->paletteIndex = arg1;
    arg0->flags |= 0x100000;
  }
}

void StoryText_ShowAll(struct StoryText *arg0)
{
  arg0->flags |= 0x200000;
}

s32 StoryText_GetStatus(struct StoryText *arg0)
{
  s32 temp_r1;
  temp_r1 = arg0->flags;
  if (0x20 & temp_r1)
  {
    return -1;
  }
  if (temp_r1 & 0x80)
  {
    return 1;
  }
  return 0;
}

void StoryText_ReadInput(struct StoryText *arg0)
{
  struct KeyState *k = &gUnk_03005F68;
  s32 temp_r1;
  s32 temp_r2;
  temp_r2 = arg0->flags & -0x2004;
  arg0->flags = temp_r2;
  if (0x40 & temp_r2)
  {
    if (temp_r2 & 0x100)
    {
      {
        temp_r2 ^= 0x100;
        temp_r2 |= 1;
        arg0->flags = temp_r2;
      }
    }
  }
  else
  {
    if (3 & k->pressed)
    {
      arg0->flags = temp_r2 | 1;
    }
    if (arg0->skipDelay == 0 && 2 & k->pressed)
    {
      temp_r1 = arg0->flags;
      if (!(0x20000 & temp_r1))
      {
        arg0->flags = temp_r1 | 0x2000;
        StoryText_SetSkipDelayShort(arg0);
      }
    }
    if (3 & k->held)
    {
      arg0->flags |= 2;
    }
  }
}

void StoryText_SetDone(struct StoryText *arg0)
{
  arg0->charTimer = 1;
  arg0->state = 2;
}

void StoryText_BeginWait(struct StoryText *arg0, s32 arg1)
{
  if (arg1 == 0x80)
  {
    arg0->flags = arg0->flags | arg1;
    StoryText_SetDone(arg0);
  }
  else
  {
    arg0->flags = arg0->flags | arg1;
    arg0->state = 4;
  }
  arg0->flags &= 0xFFDFFFFF;
  arg0->cursor = ((s32) arg0->cursor) + 2;
}

void StoryText_BeginNewBox(struct StoryText *arg0)
{
  s32 temp_r1;
  arg0->state = 5;
  temp_r1 = ((s32) arg0->cursor) + 2;
  arg0->cursor = temp_r1;
  arg0->nextPage = temp_r1;
  arg0->charTimer = 1;
}

s32 StoryText_ProcessCharacter(struct StoryText *a)
{
  s32 r;
  a->typedCount++;
  r = 0;
  if (!(a->cursor->unk_00 & 0x8000))
  {
    StoryText_AppendGlyph(a, a->cursor->unk_00);
    (*((u16 **) (&a->cursor)))++;
    if (a->flags & 0x202000)
      r = 1;
    else
      if (!(a->flags & 0x80000))
      m4aSongNumStart(0x320);
  }
  else
  {
    switch (a->cursor->unk_00)
    {
      case 0xFFFF:
        StoryText_BeginWait(a, 16);
        break;

      case 0xFFF7:
        StoryText_BeginWait(a, 4);
        break;

      case 0xFFF6:
        StoryText_BeginWait(a, 128);
        break;

      case 0xFFFE:
        StoryText_BeginNewBox(a);
        break;

      case 0xFFF9:
        *((u16 **) (&a->cursor)) += 2;
        r++;
        break;

      case 0xFFFC:
        (*((u16 **) (&a->cursor)))++;
        if (a->nameCount < 3)
      {
        a->dirtyNames |= 1 << a->nameCount;
        a->nameIds[a->nameCount] = a->cursor->unk_00;
        a->nameCount++;
      }
        (*((u16 **) (&a->cursor)))++;
        a->hasName = 1;
        if (a->flags & 0x202000)
        r++;
        break;

      case 0xFFF8:
        *((u16 **) (&a->cursor)) += 2;
        r++;
        break;

      case 0xFFF5:
        (*((u16 **) (&a->cursor)))++;
        if (a->flags & 0x202000)
        r++;
      else
        a->charTimer += a->cursor->unk_00;

      case 0xFFFA:
        (*((u16 **) (&a->cursor)))++;
        break;

      case 0xFFF4:
        a->charTimer = a->cursor->unk_02;
        a->charDelay = a->cursor->unk_02;
        *((u16 **) (&a->cursor)) += 2;
        r++;
        break;

      case 0xFFF2:
        a->charTimer = 5;
        a->charDelay = 5;
        (*((u16 **) (&a->cursor)))++;
        r++;
        break;

      case 0xFFF3:
        *((u16 **) (&a->cursor)) += 2;
        if (a->cursor->unk_00 == 0xFFF0)
        *((u16 **) (&a->cursor)) += 2;
        r++;
        break;

      case 0xFFF1:

      case 0xFFFB:

      case 0xFFFD:
        (*((u16 **) (&a->cursor)))++;
        r++;
        break;

    }

  }
  return r;
}

void StoryText_StateTyping(struct StoryText *arg0)
{
  s32 temp_r1;
  s32 temp_r1_2;
  StoryText_ReadInput(arg0);
  if (((s16) arg0->charTimer) != 0)
  {
    arg0->charTimer -= 1;
  }
  temp_r1 = arg0->flags;
  if (0x202000 & temp_r1)
  {
    arg0->charTimer = 0U;
    if (0xC000 & temp_r1)
    {
      arg0->flags = temp_r1 & 0xFFFF3FFF | 0x10000;
    }
  }
  if (((s16) arg0->charTimer) == 0)
  {
    arg0->charTimer = arg0->charDelay;
    temp_r1_2 = arg0->flags;
    if (0x8000 & temp_r1_2)
    {
      arg0->flags = temp_r1_2 & 0xFFFF3FFF;
    }
    do
    {
    }
    while (StoryText_ProcessCharacter(arg0) != 0);
  }
}

void StoryText_StateWaitKey(struct StoryText *arg0)
{
  s32 temp_r1;
  s32 temp_r2;
  StoryText_ReadInput(arg0);
  temp_r2 = arg0->flags;
  if (temp_r2 & 1)
  {
    temp_r1 = 1 ^ temp_r2 | 0x80;
    arg0->flags = temp_r1;
    if (temp_r1 & 0x10)
    {
      arg0->flags = temp_r1 ^ 0x10 | 0x20;
      arg0->state = 0;
      arg0->hasName = 0;
      return;
    }
    if (temp_r1 & 4)
    {
      arg0->flags = temp_r1 ^ 4;
      StoryText_SetDone(arg0);
      return;
    }
    arg0->flags = temp_r1 & ~8;
    arg0->state = 5;
  }
}

void StoryText_StateClearBox(struct StoryText *arg0)
{
  s32 temp_r0;
  StoryText_ResetPage(arg0);
  temp_r0 = arg0->nextPage;
  arg0->cursor = temp_r0;
  arg0->pageStart = temp_r0;
  arg0->state = 3;
  arg0->hasName = 0;
}

extern void (*const gStoryTextStates_02F024[])(void *) __asm__("gStoryTextStates");

void StoryText_Update(struct StoryText *arg0)
{
  s32 n;
  if (arg0->skipDelay)
  {
    arg0->skipDelay--;
  }
  if (!(arg0->flags & 0x400000) && arg0->hidden == 0)
  {
    arg0->frameCounter++;
    n = arg0->state;
    if (n > 2)
    {
      gStoryTextStates_02F024[n -= 3](arg0);
    }
  }
}

void PaletteFade_Clear(s32 arg0)
{
  memset(arg0, 0, 0x34U);
}

void PaletteFade_StartFromColor(struct PaletteFadeFromColor *arg0, s32 arg1, u16 arg2, u16 arg3, u8 arg4)
{
  s32 var_r2;
  u8 *var_r1;
  if (arg2 == 0)
  {
    return;
  }
  arg0->duration = arg2;
  arg0->timer = arg2;
  arg0->slot = 0x1F & arg4;
  arg0->color = arg3;
  arg0->mode = 1;
  arg0->sourceColors = arg1;
  var_r1 = arg0;
  var_r2 = 0xF;
  do
  {
    ((struct PaletteFadeFromColor *) var_r1)->colors = arg0->color;
    var_r1 += 2;
    var_r2 -= 1;
  }
  while (var_r2 >= 0);
}

void PaletteFade_StartToColor(struct PaletteFadeToColor *arg0, u16 *arg1, u16 arg2, u16 arg3, u8 arg4)
{
  s32 i;
  if (arg2)
  {
    arg0->duration = arg2;
    arg0->timer = arg2;
    arg0->slot = arg4 & 0x1F;
    arg0->color = arg3;
    arg0->mode = 2;
    arg0->sourceColors = arg1;
    for (i = 0; i < 16; i++)
    {
      ((u16 *) arg0)[i] = *(arg1++);
    }

  }
}

void PaletteFade_StartScale(struct CutsceneScreen *a0, u16 *arg1, u16 arg2, u8 arg3, u8 arg4, u8 arg5, u8 arg6)
{
  struct CutsceneScreen *p = a0;
  s32 i;
  u16 *d;
  if (arg2 != 0)
  {
    p->duration = arg2;
    p->timer = arg2;
    p->slot = arg3 & 0x1F;
    p->color = 0;
    p->mode = 8;
    p->redParam = arg4;
    p->greenParam = arg5;
    p->blueParam = arg6;
    p->sourceColors = arg1;
    d = p->colors;
    for (i = 0; i < 16; i++)
      *(d++) = *(arg1++);

  }
}

void PaletteFade_SetChannelMix(struct CutsceneScreen *arg0, s32 arg1, u8 arg2, s32 arg3, s32 arg4, s32 arg5)
{
  struct CutsceneScreen *p = arg0;
  p->slot = arg2 & 0x1F;
  p->mode = 16;
  p->redParam = arg3;
  p->greenParam = arg4;
  p->blueParam = arg5;
  p->sourceColors = arg1;
  p->duration = 0;
  p->timer = 0;
}

u16 PaletteFade_GetMode(struct PaletteFade *arg0)
{
  return arg0->mode;
}

u16 LerpColorChannel(s32 a, s32 b, s32 c, s32 d)
{
  b -= a;
  if (b == 0)
  {
    return a;
  }
  b = a + b * c / d;
  return b & 0x1F;
}

void PaletteFade_ApplyScale(struct PaletteFade *arg0, u16 arg1)
{
  u16 a;
  u16 b;
  u16 c;
  s32 i;
  a = ((u8 *) arg0)[0x30];
  if (a == 0xFF)
  {
    a = 0x100;
  }
  b = ((u8 *) arg0)[0x31];
  if (b == 0xFF)
  {
    b = 0x100;
  }
  c = ((u8 *) arg0)[0x32];
  if (c == 0xFF)
  {
    c = 0x100;
  }
  if (arg1 < arg0->duration)
  {
    a = a * arg1 / arg0->duration;
    b = b * arg1 / arg0->duration;
    c = c * arg1 / arg0->duration;
  }
  for (i = 0; i < 16; i++)
  {
    u16 v = (*((u16 * volatile *) (((u8 *) arg0) + 0x20)))[i];
    u32 r;
    u32 x;
    u32 y;
    u32 z;
    r = v;
    r &= 0x1F;
    x = a * r >> 8;
    y = ((u32) (b * ((v & 0x3E0) >> 5))) >> 8;
    z = ((u32) (((v & 0x7C00) >> 10) * c)) >> 8;
    ((u16 *) arg0)[i] = x & 0x1F | y << 5 & 0x3E0 | z << 10 & 0x7C00;
  }

}

u16 SelectColorChannel(u8 arg0, u16 arg1, u16 arg2, u16 arg3)
{
  s32 m = arg0 & 3;
  u16 v;
  if (m == 0)
  {
    v = arg1;
  }
  else
  {
    if (m == 1)
    {
      v = arg2;
    }
    else
    {
      if (m == 2)
      {
        v = arg3;
      }
      else
      {
        v = 0;
      }
    }
  }
  arg0 >>= 2;
  if (m)
  {
    v >>= arg0;
  }
  return v;
}

void PaletteFade_ApplyChannelMix(struct PaletteFade *arg0)
{
  s32 i;
  u16 *d;
  i = 0;
  d = arg0;
  for (; i < 16; i++)
  {
    u16 c = arg0->sourceColors[i];
    u16 r;
    u16 g;
    u16 b2;
    u16 x;
    u16 y;
    u16 z;
    r = c;
    r &= 0x1F;
    g = c;
    g &= 0x3E0;
    g >>= 5;
    c &= 0x7C00;
    c >>= 10;
    x = ((s32 (*)(u8, u16, u16, u16)) SelectColorChannel)(arg0->redParam, r, g, c);
    y = ((s32 (*)(u8, u16, u16, u16)) SelectColorChannel)(arg0->greenParam, r, g, c);
    z = ((s32 (*)(u8, u16, u16, u16)) SelectColorChannel)(arg0->blueParam, r, g, c);
    *(d++) = x & 0x1F | y << 5 & 0x3E0 | z << 10 & 0x7C00;
  }

}

void PaletteFade_Update(struct PaletteFade *a)
{
  struct PaletteFade *p = a;
  s32 r;
  s32 g;
  s32 b;
  s32 i;
  s32 w;
  u16 *d;
  u16 *s;
  u16 c;
  u16 x;
  u16 y;
  u16 z;
  if (p->mode == 0)
    return;
  if (p->timer != 0 && --p->timer != 0)
  {
    if (p->mode & 1)
      w = p->timer;
    else
      w = p->duration - p->timer;
    if (p->mode & 3)
    {
      r = p->color & 0x1F;
      g = (p->color & 0x3E0) >> 5;
      b = (p->color & 0x7C00) >> 10;
      for (i = 0; i < 16; i++)
      {
        c = p->sourceColors[i];
        x = ((s32 (*)(s32, s32, s32, s32)) LerpColorChannel)(c & 0x1F, r, w, p->duration);
        y = ((s32 (*)(s32, s32, s32, s32)) LerpColorChannel)((c & 0x3E0) >> 5, g, w, p->duration);
        z = ((s32 (*)(s32, s32, s32, s32)) LerpColorChannel)((c & 0x7C00) >> 10, b, w, p->duration);
        p->colors[i] = x & 0x1F | y << 5 & 0x3E0 | z << 10 & 0x7C00;
      }

    }
    else
      if (p->mode & 0x10)
    {
      ((void (*)(void *)) PaletteFade_ApplyChannelMix)(p);
    }
    else
    {
      ((void (*)(void *, u16)) PaletteFade_ApplyScale)(p, w);
    }
  }
  else
  {
    d = p->colors;
    if (p->mode & 1)
    {
      s = p->sourceColors;
      for (i = 0; i < 16; i++)
        *(d++) = *(s++);

    }
    else
      if (p->mode & 2)
    {
      for (i = 0; i < 16; i++)
        *(d++) = p->color;

    }
    else
      if (p->mode & 0x10)
    {
      ((void (*)(void *)) PaletteFade_ApplyChannelMix)(p);
    }
    else
    {
      ((void (*)(void *, u16)) PaletteFade_ApplyScale)(p, p->duration);
    }
    p->mode |= 4;
  }
}

void PaletteFade_Load(struct PaletteFade *arg0)
{
  s32 v0;
  s32 v1;
  if (arg0->mode != 0)
  {
    v1 = ((u32) (0 - (0x10 & arg0->slot))) >> 0x1F;
    v0 = 0xF & arg0->slot;
    Palette_LoadSlot(v0, v1, arg0);
    if (4 & arg0->mode)
    {
      arg0->mode = 0U;
    }
  }
}

s32 StoryActor_IsObjType(struct FileData *arg0)
{
  s32 v1;
  struct CutsceneContext *v0;
  s16 temp_r0;
  v0 = arg0;
  v1 = 5;
  if (8 >= (temp_r0 = v0->actorType) && temp_r0 >= v1)
  {
    return 1;
  }
  return 0;
}

s32 StoryCmd_StartActor(struct CutsceneContext *arg0, struct StoryScene *arg1)
{
  struct CutsceneContext *temp_r0;
  gCutsceneCmdS16 = arg0->script;
  temp_r0 = Cutscene_AllocContext(arg1, arg0);
  if (temp_r0 != 0)
  {
    temp_r0->actorFlags = 1;
    temp_r0->script = ((void *) arg0->script) + ((s16) gCutsceneCmdS16->param1) * 4;
  }
  arg0->script = &arg0->script->param2;
  return 1;
}

s32 StoryCmd_Halt(void)
{
  return 0;
}

s32 StoryCmd_End(struct CutsceneContext *arg0)
{
  arg0->actorFlags |= 2;
  return 0;
}

s32 StoryCmd_Wait(struct CutsceneContext *arg0)
{
  gCutsceneCmdS16 = arg0->script;
  arg0->waitTimer = arg0->script->param1;
  arg0->script = &arg0->script->param2;
  return 0;
}

s32 StoryCmd_Call(struct CutsceneContext *arg0)
{
  struct CutsceneContext *p = arg0;
  if (p->returnScript == 0)
  {
    p->returnScript = &p->script->param2;
    *((s16 **) &gCutsceneCmdS16) = p->script;
    *((s16 **) (&p->script)) += ((s16) p->script->param1) * 2;
  }
  else
  {
    *((s16 **) (&p->script)) += 2;
  }
  return 1;
}

s32 StoryCmd_Return(struct CutsceneContext *arg0)
{
  s32 temp_r1;
  temp_r1 = arg0->returnScript;
  if (temp_r1 != 0)
  {
    arg0->script = temp_r1;
    arg0->returnScript = 0;
  }
  return 1;
}

s32 StoryCmd_SetContextFlag2(struct CutsceneContext *arg0)
{
  s32 var_r1;
  gCutsceneCmdS16 = arg0->script;
  if (!(*((s16 *) (&arg0->script->param1))))
  {
    var_r1 = arg0->actorFlags & ~2;
    arg0->actorFlags = var_r1;
  }
  else
  {
    var_r1 = arg0->actorFlags | 2;
    arg0->actorFlags = var_r1;
  }
  arg0->script = &arg0->script->param2;
  return 1;
}

s32 StoryCmd_Jump(struct CutsceneContext *arg0)
{
  gCutsceneCmdS16 = arg0->script;
  arg0->script = ((void *) arg0->script) + ((s16) arg0->script->param1) * 4;
  return 1;
}

s32 StoryCmd_ChangeFlags(struct CutsceneContext *p, struct StoryScene *q)
{
  gUnk_03000048 = p->script;
  if (p != q)
  {
    if (q->deferredFlagCount < 4)
    {
      q->deferredFlagCmds[q->deferredFlagCount] = gUnk_03000048;
      q->deferredFlagCount++;
    }
  }
  else
  {
    Cutscene_ApplyDeferredFlags(p, gUnk_03000048);
  }
  *((s16 **) (&p->script)) += 6;
  return 1;
}

s32 StoryCmd_JumpIfFlags(struct CutsceneContext *arg0, struct StoryScene *arg1)
{
  u8 *priv0;
  struct CutsceneCommand *v0;
  s32 temp_r1;
  s32 temp_r1_2;
  s32 var_r0;
  priv0 = ((u8 *) arg1) + 0x44;
  gUnk_03000048 = arg0->script;
  if (arg0->script->param2 == 1)
  {
    var_r0 = 0;
  }
  else
  {
    temp_r1 = M2C_FIELD(priv0, s32 *, 0xa0) & arg0->script->param4;
    v0 = arg0->script;
    var_r0 = (0 - (M2C_FIELD(priv0, u32 *, 0xa0) & v0->param4) | temp_r1) >> 0x1F;
  }
  if ((temp_r1_2 = gUnk_03000048->param1) == 1)
  {
    var_r0 ^= temp_r1_2;
  }
  if (var_r0 != 0)
  {
    arg0->script = ((void *) arg0->script) + gUnk_03000048->param3 * 4;
  }
  else
  {
    arg0->script = ((void *) arg0->script) + 0xC;
  }
  return 1;
}

s32 StoryCmd_StartText(struct CutsceneContext *arg0, struct StoryScene *arg1)
{
  struct StoryText *temp_r5;
  gCutsceneCmdS16 = arg0->script;
  temp_r5 = arg1->textRenderer;
  StoryText_SetString(temp_r5, CutsceneContext_GetTextPointer(arg0, (s16) arg0->script->param1));
  arg0->script = &arg0->script->param2;
  return 1;
}

s32 StoryCmd_WaitText(struct CutsceneContext *arg0, struct StoryScene *arg1)
{
  *((s32 *) &gCutsceneCmdS16) = arg0->script;
  arg1->sceneFlags = (arg1->sceneFlags | 8) & 0xFFFBFFFF;
  arg0->script = ((s32) arg0->script) + 4;
  return 1;
}

void Story_ReloadWindowGraphic(struct StoryScene *arg0)
{
  s32 temp_r1;
  u16 var_r1;
  u8 var_r2;
  temp_r1 = arg0->sceneFlags;
  if (0x400 & temp_r1 || arg0->windowReloadPending != 0)
  {
    if (arg0->windowReloadPending != 0)
    {
      var_r2 = 6;
      arg0->windowReloadPending = 0U;
      var_r1 = 1;
    }
    else
    {
      arg0->sceneFlags = temp_r1 & 0xFFFFFBFF;
      var_r1 = 0x100 & LcdShadow_GetReg(((u8 *) arg0) + 0x334, 0);
      var_r2 = 0xF;
      if (var_r1 == 0)
      {
        var_r2 = 6;
      }
    }
    arg0->windowPalette = var_r2;
    Story_LoadWindowGraphic(var_r1, var_r2);
  }
}

s32 StoryCmd_FadeInWindow(struct CutsceneContext *arg0, struct StoryScene *arg1)
{
  u16 w;
  *((s16 **) &gCutsceneCmdS16) = arg0->script;
  arg1->textWindowDuration = ((struct CutsceneCommand *) (*((s16 **) &gCutsceneCmdS16)))->param1;
  arg1->textWindowTimer = 0;
  arg1->screenFlags |= 8;
  arg1->screenFlags &= ~0x10;
  w = LcdShadow_GetReg(((s32) arg1) + 0x334, 0);
  if (!(w & 0x800))
  {
    w |= 0x800;
    LcdShadow_SetReg(((u8 *) arg1) + 0x334, 0, w);
  }
  Story_ReloadWindowGraphic(arg1);
  *((s32 *) (&arg0->script)) += 4;
  return 1;
}

s32 StoryCmd_FadeOutWindow(struct CutsceneContext *arg0, struct StoryScene *arg1)
{
  gCutsceneCmdS16 = arg0->script;
  arg1->textWindowDuration = arg0->script->param1;
  arg1->textWindowTimer = 0;
  arg1->screenFlags = (arg1->screenFlags | 0x10) & ~8;
  arg0->script = &arg0->script->param2;
  return 1;
}

u16 Story_ConvertLayerMask(u16 arg0)
{
  u16 r;
  s32 i;
  if (arg0 == 0)
  {
    return 0;
  }
  r = 0;
  for (i = 0; i < 10; i++)
  {
    if (arg0 & 1)
    {
      switch (i)
      {
        case 0:

        case 1:

        case 2:

        case 3:

        case 4:
          r |= 1 << i;
          break;

        case 5:
          r |= 1;
          break;

        case 8:
          r |= 8;
          break;

        case 7:
          r |= 4;
          break;

        case 6:
          r |= 2;
          break;

      }

    }
    arg0 >>= 1;
    if (arg0 == 0)
    {
      break;
    }
  }

  return r;
}

s32 StoryCmd_SetWindowVisible(struct CutsceneContext *arg0, struct StoryScene *arg1)
{
  u16 v;
  u16 w;
  *((s16 **) &gCutsceneCmdS16) = arg0->script;
  w = (v = LcdShadow_GetReg(((s32) arg1) + 0x334, 0));
  if (((s16) ((struct CutsceneCommand *) (*((s16 **) &gCutsceneCmdS16)))->param1) == 0)
  {
    v |= 0x800;
    Story_ReloadWindowGraphic(arg1);
  }
  else
  {
    v &= ~0x800;
  }
  if (w != v)
  {
    LcdShadow_SetReg(((s32) arg1) + 0x334, 0, v);
  }
  *((s32 *) (&arg0->script)) += 4;
  return 1;
}

s32 StoryCmd_SetTextSkip(struct CutsceneContext *arg0, struct StoryScene *arg1)
{
  gCutsceneCmdS16 = arg0->script;
  StoryText_SetSkipEnabled(arg1->textRenderer, (s16) arg0->script->param1);
  *((void **) (&arg0->script)) += 4;
  return 1;
}

s32 StoryCmd_SetTextFixedPosition(struct CutsceneContext *arg0, struct StoryScene *arg1)
{
  gCutsceneCmdS16 = arg0->script;
  StoryText_SetFixedPosition(arg1->textRenderer, (s16) arg0->script->param1);
  *((void **) (&arg0->script)) += 4;
  return 1;
}

s32 StoryCmd_SetTextY(struct CutsceneContext *arg0, struct StoryScene *arg1)
{
  gCutsceneCmdS16 = arg0->script;
  StoryText_SetY(arg1->textRenderer, (s16) arg0->script->param1);
  arg0->script = &arg0->script->param2;
  return 1;
}

s32 StoryCmd_SetTextX(struct CutsceneContext *arg0, struct StoryScene *arg1)
{
  s16 v0;
  gCutsceneCmdS16 = arg0->script;
  v0 = arg0->script->param1;
  StoryText_SetX(arg1->textRenderer, v0);
  arg0->script = &arg0->script->param2;
  return 1;
}

s32 StoryCmd_SetTextHidden(struct CutsceneContext *arg0, struct StoryScene *arg1)
{
  gCutsceneCmdS16 = arg0->script;
  StoryText_SetHidden(arg1->textRenderer, (s16) arg0->script->param1);
  arg0->script = &arg0->script->param2;
  return 1;
}

s32 StoryCmd_SetTextPalette(struct CutsceneContext *arg0, struct StoryScene *arg1)
{
  s16 v;
  *((s16 **) &gCutsceneCmdS16) = arg0->script;
  v = ((struct CutsceneCommand *) (*((s16 **) &gCutsceneCmdS16)))->param1;
  if (v == 9)
  {
    v = 3;
  }
  ((void (*)(u8 *, s16)) StoryText_SetPalette)(arg1->textRenderer, v);
  *((s32 *) (&arg0->script)) += 4;
  return 1;
}

s32 StoryCmd_SetDuration(struct CutsceneContext *arg0)
{
  struct CutsceneContext *p = arg0;
  *((s16 **) &gCutsceneCmdS16x2) = p->script;
  if (((s16) ((struct CutsceneCommand *) (*((s16 **) &gCutsceneCmdS16x2)))->param1) == 3)
  {
    p->moveDuration = (s16) ((struct CutsceneCommand *) (*((s16 **) &gCutsceneCmdS16x2)))->param2;
  }
  else
  {
    p->moveDuration = 0;
  }
  *((s16 **) (&p->script)) += 4;
  return 1;
}

s32 StoryCmd_EndScene(struct CutsceneContext *arg0, struct StoryScene *arg1)
{
  gCutsceneCmdS16 = arg0->script;
  if (!(arg1->sceneFlags & 0x80))
  {
    Cutscene_SetEndFlag(arg1, (s16) arg0->script->param1);
  }
  return 0;
}

s32 StoryCmd_Loop(struct CutsceneContext *arg0)
{
  struct CutsceneContext *p = arg0;
  struct CutsceneCommand *q = *((s16 **) &gCutsceneCmdS16x2) = p->script;
  if (((s16) q->param1) < 2)
  {
    if (p->loopCounters[(s16) q->param1] == 0)
    {
      p->loopCounters[(s16) q->param1] = q->param2;
      *((s16 **) (&p->script)) += q->param3 * 2;
    }
    else
    {
      p->loopCounters[(s16) q->param1]--;
      if (p->loopCounters[(s16) q->param1] == 0)
      {
        *((s16 **) (&p->script)) += 4;
      }
      else
      {
        *((s16 **) (&p->script)) += q->param3 * 2;
      }
    }
  }
  else
  {
    *((s16 **) (&p->script)) += 4;
  }
  return 1;
}

s32 StoryCmd_ResetScene(struct CutsceneContext *arg0, struct StoryScene *arg1)
{
  if (arg0 == arg1)
  {
    if (arg0->textRenderer->flags & 0x400000)
    {
      arg0->textRenderer->flags &= ~0x400000;
      StoryText_ResetPageWrapper(arg0->textRenderer);
    }
    Cutscene_ResetContexts(arg0, 1);
    arg0->sceneFlags &= 0xFFFF;
  }
  *((s32 *) (&arg0->script)) += 4;
  return 1;
}

s32 StoryCmd_SetGraphic(struct CutsceneContext *arg0)
{
  gCutsceneCmdS16 = arg0->script;
  arg0->graphicId = arg0->script->param1;
  *((void **) (&arg0->script)) += 4;
  return 1;
}

void Vec2_SetFixed(struct FileData *arg0, s16 arg1, s16 arg2, s32 arg3)
{
  s32 v = arg1;
  s32 w = arg2;
  if (arg3 < 8)
  {
    arg3 = 8 - arg3;
    v <<= arg3;
    w <<= arg3;
  }
  else
  {
    if (arg3 > 8)
    {
      arg3 -= 8;
      v >>= arg3;
      w >>= arg3;
    }
  }
  *((s32 *) (&arg0->unk_00)) = v;
  arg0->unk_04 = w;
}

void SetFixed(struct Motion1D *arg0, s16 arg1, s32 arg2)
{
  s32 v = arg1;
  if (arg2 < 8)
  {
    arg2 = 8 - arg2;
    v <<= arg2;
  }
  else
  {
    if (arg2 > 8)
    {
      arg2 -= 8;
      v >>= arg2;
    }
  }
  arg0->value = v;
}

void StoryCmd_ReadVec2(struct CutsceneContext *arg0, struct FileData *arg1, s32 arg2)
{
  gCutsceneCmdS16x2 = arg0->script;
  Vec2_SetFixed(arg1, arg0->script->param1, arg0->script->param2, arg2);
  *((void **) (&arg0->script)) += 8;
}

void StoryCmd_ReadScalar(struct CutsceneContext *arg0, struct Motion1D *arg1, s32 arg2)
{
  struct CutsceneCommand *v0;
  gCutsceneCmdS16 = arg0->script;
  SetFixed(arg1, arg0->script->param1, arg2);
  v0 = arg0->script;
  arg0->script = &v0->param2;
}

s32 StoryCmd_SetPosition(struct CutsceneContext *arg0)
{
  StoryCmd_ReadVec2(arg0, arg0, 4);
  return 1;
}

s32 Vec2_IsZero(struct FileData *arg0)
{
  if (*((s32 *) (&arg0->unk_00)) == 0 && arg0->unk_04 == 0)
  {
    return 1;
  }
  return 0;
}

void Motion2D_Start(struct FileData *arg0)
{
  s32 temp_r0;
  temp_r0 = Vec2_IsZero(&arg0->unk_08);
  if (temp_r0 != 0)
  {
    Motion2D_Stop(arg0);
    return;
  }
  arg0->unk_20 |= 1;
  arg0->unk_10 = temp_r0;
  arg0->unk_14 = temp_r0;
}

s32 StoryCmd_SetVelocity(struct CutsceneContext *arg0)
{
  StoryCmd_ReadVec2(arg0, &arg0->velXOrCutscene, 8);
  Motion2D_Start(arg0);
  return 1;
}

s32 StoryCmd_SetAcceleration(struct CutsceneContext *arg0)
{
  StoryCmd_ReadVec2(arg0, &arg0->accelXOrBgTileBuffer, 8);
  arg0->motionFlags |= 1;
  return 1;
}

void StoryCmd_ReadEasedVec2(struct CutsceneContext *arg0, struct FileData *arg1)
{
  gCutsceneCmdBytes = arg0->script;
  Vec2_SetFixed(arg1, arg0->script->param2, arg0->script->param3, 4);
  *((void **) (&arg0->script)) += 8;
}

void StoryCmd_ReadEasedVec2Axis(struct CutsceneContext *arg0, struct FileData *arg1)
{
  gUnk_0300004C = arg0->script;
  Vec2_SetFixed(arg1, arg0->script->param2, arg0->script->param3, 4);
  *((void **) (&arg0->script)) += 0xC;
  gCutsceneCmdBytes = gUnk_0300004C;
}

void Motion2D_SetTarget(struct FileData *arg0, s32 arg1)
{
  if (arg0->unk_08 != 0)
  {
    arg0->unk_20 |= 2;
  }
  if (arg0->unk_0C != 0)
  {
    arg0->unk_20 |= 4;
  }
  arg0->motionTimerOrObjBuffer = arg1;
  arg0->unk_20 |= 1;
}

void Ease_Init(struct EaseParams *p, struct FileData *arg1, struct FileData *q, s32 arg3, u8 arg4, u8 arg5)
{
  ((struct FE_02FE3C *) p)->a = *((struct V2_02FE3C *) arg1);
  p->duration = arg3;
  p->speedDelta = arg5 - arg4;
  p->startSpeed = arg4;
  p->speedSquareDelta = arg5 * arg5 - arg4 * arg4;
  if (*((s32 *) (&q->unk_00)))
  {
    p->axes = 1;
  }
  else
  {
    p->axes = 0;
  }
  if (q->unk_04 != 0)
  {
    p->axes |= 2;
  }
}

s32 Vec2_ClampScale(struct FileData *arg0)
{
  struct FileData *p = arg0;
  s32 m = 0x200;
  s32 n = 0;
  if (*((s32 *) (&p->unk_00)) < 0)
  {
    *((s32 *) (&p->unk_00)) = 0;
    n = 1;
  }
  else
  {
    if (*((s32 *) (&p->unk_00)) > m)
    {
      *((s32 *) (&p->unk_00)) = m;
      n = 1;
    }
  }
  if (p->unk_04 < 0)
  {
    p->unk_04 = 0;
    n++;
  }
  else
  {
    if (p->unk_04 > m)
    {
      p->unk_04 = m;
      n++;
    }
  }
  return n;
}

void Motion2D_SetLinearAxis(struct FileData *arg0, struct CutsceneContext *arg1, s32 arg2)
{
  s16 temp_r5;
  s16 var_r0;
  temp_r5 = *((s16 *) (&gUnk_0300004C->param4));
  if (temp_r5 == 0)
  {
    arg1->velYOrContexts = arg0->unk_04 / arg2;
    arg1->accelYOrBgMapBuffer = temp_r5;
    var_r0 = 1;
  }
  else
  {
    arg1->velXOrCutscene = *((s32 *) (&arg0->unk_00)) / arg2;
    arg1->accelXOrBgTileBuffer = 0;
    var_r0 = 2;
  }
  arg1->motionEaseAxes = var_r0;
}

typedef struct { s32 x, y; } Pt_02FF00;

void Motion2D_StartMoveBy(struct CutsceneContext *arg0, struct FileData *arg1, s32 arg2, s32 arg3)
{
  Pt_02FF00 sp8;
  if (arg3 == 0)
  {
    StoryCmd_ReadEasedVec2(arg0, &arg1->unk_08);
  }
  else
  {
    StoryCmd_ReadEasedVec2Axis(arg0, &arg1->unk_08);
  }
  if (arg0->moveDuration == 0)
  {
    Motion2D_Stop(arg1);
    return;
  }
  arg1->unk_18 = *((s32 *) (&arg1->unk_00)) + ((s32) arg1->unk_08);
  arg1->unk_1C = arg1->unk_04 + arg1->unk_0C;
  if (arg2 != 0 && Vec2_ClampScale(&arg1->unk_18) != 0)
  {
    arg1->unk_08 = arg1->unk_18 - *((s32 *) (&arg1->unk_00));
    arg1->unk_0C = ((s32) arg1->unk_1C) - arg1->unk_04;
  }
  sp8 = M2C_FIELD(arg1, Pt_02FF00 *, 8);
  Motion2D_SetTarget(arg1, arg0->moveDuration);
  Ease_Init(&arg1->motionEaseOrPaletteBuffer, arg1, &arg1->unk_08, arg0->moveDuration, *((u8 *) (&gCutsceneCmdBytes->param1)), M2C_FIELD(gCutsceneCmdBytes, u8 *, 3));
  if (arg3 != 0)
  {
    Motion2D_SetLinearAxis((struct FileData *) (&sp8), arg1, arg0->moveDuration);
  }
}

typedef struct { s32 x, y; } Pt_02FFBC;

void Motion2D_StartMoveTo(struct CutsceneContext *arg0, struct FileData *arg1, s32 arg2, s32 arg3)
{
  Pt_02FFBC spC;
  s32 temp_r2;
  if (arg3 == 0)
  {
    StoryCmd_ReadEasedVec2(arg0, &arg1->unk_18);
  }
  else
  {
    StoryCmd_ReadEasedVec2Axis(arg0, &arg1->unk_18);
  }
  if (arg2 != 0)
  {
    Vec2_ClampScale(&arg1->unk_18);
  }
  temp_r2 = arg0->moveDuration;
  if (temp_r2 == 0)
  {
    Motion2D_Stop(arg1);
    return;
  }
  arg1->unk_08 = arg1->unk_18 - *((s32 *) (&arg1->unk_00));
  arg1->unk_0C = ((s32) arg1->unk_1C) - arg1->unk_04;
  spC = M2C_FIELD(arg1, Pt_02FFBC *, 8);
  Motion2D_SetTarget(arg1, temp_r2);
  Ease_Init(&arg1->motionEaseOrPaletteBuffer, arg1, &arg1->unk_08, arg0->moveDuration, *((u8 *) (&gCutsceneCmdBytes->param1)), M2C_FIELD(gCutsceneCmdBytes, u8 *, 3));
  if (arg3 != 0)
  {
    Motion2D_SetLinearAxis((struct FileData *) (&spC), arg1, arg0->moveDuration);
  }
}

struct V2_030060 { s32 x, y; };

void Motion1D_InitEase(struct CutsceneContext *arg0, struct Motion1D *arg1)
{
  struct V2_030060 a;
  struct V2_030060 b;
  struct Motion1D *p = arg1;
  s32 t = p->timer = arg0->moveDuration;
  p->flags |= 1;
  a.x = p->velocity;
  ((struct FileData *) &a)->unk_04 = a.x;
  b.x = p->value;
  ((struct FileData *) &b)->unk_04 = b.x;
  Ease_Init(((s32 *) p) + 6, (struct FileData *) &b, (struct FileData *) &a, t, *((u8 *) (&gCutsceneCmdBytes->param1)), M2C_FIELD(gCutsceneCmdBytes, u8 *, 3));
}

void Motion1D_StartMoveBy(struct CutsceneContext *arg0, struct Motion1D *arg1)
{
  gCutsceneCmdBytes = arg0->script;
  SetFixed(&arg1->velocity, arg0->script->param2, 4);
  arg0->script = &arg0->script->param4;
  if (arg0->moveDuration == 0)
  {
    Motion1D_Stop(arg1);
    return;
  }
  arg1->target = arg1->value + arg1->velocity;
  Motion1D_InitEase(arg0, arg1);
}

void Motion1D_StartMoveTo(struct CutsceneContext *arg0, struct Motion1D *arg1)
{
  gCutsceneCmdBytes = arg0->script;
  SetFixed(&arg1->target, arg0->script->param2, 4);
  arg0->script = &arg0->script->param4;
  if (arg0->moveDuration == 0)
  {
    Motion1D_Stop(arg1);
    return;
  }
  arg1->velocity = arg1->target - arg1->value;
  Motion1D_InitEase(arg0, arg1);
}

s32 StoryCmd_MoveBy(struct CutsceneContext *arg0)
{
  Motion2D_StartMoveBy(arg0, arg0, 0, 0);
  return 1;
}

s32 StoryCmd_MoveTo(struct CutsceneContext *arg0)
{
  Motion2D_StartMoveTo(arg0, arg0, 0, 0);
  return 1;
}

struct V2_030170 { s32 x, y; };

s32 StoryCmd_SetPositionFromActor(struct CutsceneContext *arg0, struct StoryScene *arg1)
{
  struct V2_030170 v;
  struct V2_030170 *r;
  *((s16 **) &gCutsceneCmdS16x2) = arg0->script;
  *((struct V2_030170 **) &gUnk_03003088) = arg0;
  Motion2D_Clear(*((struct V2_030170 **) &gUnk_03003088));
  r = Cutscene_FindContextById(arg1, ((struct CutsceneCommand *) (*((s16 **) &gCutsceneCmdS16x2)))->param1);
  if (r)
  {
    *(*((struct V2_030170 **) &gUnk_03003088)) = *r;
    Vec2_SetFixed((struct FileData *) &v, ((struct CutsceneCommand *) (*((s16 **) &gCutsceneCmdS16x2)))->param2, ((struct CutsceneCommand *) (*((s16 **) &gCutsceneCmdS16x2)))->param3, 4);
    (*((struct V2_030170 **) &gUnk_03003088))->x += v.x;
    ((struct FileData *) (*((struct V2_030170 **) &gUnk_03003088)))->unk_04 += ((struct FileData *) &v)->unk_04;
  }
  *((s32 *) (&arg0->script)) += 8;
  return 1;
}

s32 StoryCmd_MoveByAxis(struct CutsceneContext *arg0)
{
  Motion2D_StartMoveBy(arg0, arg0, 0, 1);
  return 1;
}

s32 StoryCmd_MoveToAxis(struct CutsceneContext *arg0)
{
  Motion2D_StartMoveTo(arg0, arg0, 0, 1);
  return 1;
}

s32 StoryCmd_SetScale(struct CutsceneContext *arg0)
{
  struct FileData *temp_r4;
  temp_r4 = &arg0->scaleX;
  StoryCmd_ReadVec2(arg0, temp_r4, 4);
  Vec2_ClampScale(temp_r4);
  return 1;
}

s32 StoryCmd_SetScaleVelocity(struct CutsceneContext *arg0)
{
  StoryCmd_ReadVec2(arg0, ((s32) arg0) + 0x48, 8);
  Motion2D_Start(&arg0->scaleX);
  return 1;
}

s32 StoryCmd_SetScaleAcceleration(struct CutsceneContext *arg0)
{
  StoryCmd_ReadVec2(arg0, ((u8 *) arg0) + 0x50, 8);
  arg0->scaleMotionFlags |= 1;
  return 1;
}

s32 StoryCmd_ScaleBy(struct CutsceneContext *arg0)
{
  Motion2D_StartMoveBy(arg0, &arg0->scaleX, 1, 0);
  return 1;
}

s32 StoryCmd_ScaleTo(struct CutsceneContext *arg0)
{
  Motion2D_StartMoveTo(arg0, &arg0->scaleX, 1, 0);
  return 1;
}

struct V2_03028C { s32 x, y; };

s32 StoryCmd_SetScaleFromActor(struct CutsceneContext *arg0, struct StoryScene *arg1)
{
  struct V2_03028C v;
  struct V2_03028C *r;
  *((s16 **) &gCutsceneCmdS16x2) = arg0->script;
  *((struct V2_03028C **) &gUnk_03003088) = &arg0->scaleX;
  Motion2D_Clear(*((struct V2_03028C **) &gUnk_03003088));
  r = Cutscene_FindContextById(arg1, ((struct CutsceneCommand *) (*((s16 **) &gCutsceneCmdS16x2)))->param1);
  if (r)
  {
    *(*((struct V2_03028C **) &gUnk_03003088)) = r[8];
    Vec2_SetFixed((struct FileData *) &v, ((struct CutsceneCommand *) (*((s16 **) &gCutsceneCmdS16x2)))->param2, ((struct CutsceneCommand *) (*((s16 **) &gCutsceneCmdS16x2)))->param3, 4);
    (*((struct V2_03028C **) &gUnk_03003088))->x += v.x;
    ((struct FileData *) (*((struct V2_03028C **) &gUnk_03003088)))->unk_04 += ((struct FileData *) &v)->unk_04;
    Vec2_ClampScale(*((struct V2_03028C **) &gUnk_03003088));
  }
  *((s32 *) (&arg0->script)) += 8;
  return 1;
}

s32 StoryCmd_ScaleByAxis(struct CutsceneContext *arg0)
{
  Motion2D_StartMoveBy(arg0, &arg0->scaleX, 1, 1);
  return 1;
}

s32 StoryCmd_ScaleToAxis(struct CutsceneContext *arg0)
{
  Motion2D_StartMoveTo(arg0, &arg0->scaleX, 1, 1);
  return 1;
}

s32 StoryCmd_SetRotation(struct CutsceneContext *arg0)
{
  StoryCmd_ReadScalar(arg0, ((s32) arg0) + 0x80, 4);
  return 1;
}

s32 StoryCmd_SetRotationVelocity(struct CutsceneContext *arg0)
{
  gUnk_03000050 = ((s32) arg0) + 0x80;
  StoryCmd_ReadScalar(arg0, ((s32) arg0) + 0x80 + 4, 8);
  if (gUnk_03000050->velocity == 0)
  {
    Motion1D_Stop(gUnk_03000050);
  }
  else
  {
    gUnk_03000050->flags |= 1;
    gUnk_03000050->acceleration = 0;
  }
  return 1;
}

s32 StoryCmd_SetRotationAcceleration(struct CutsceneContext *arg0)
{
  gUnk_03000050 = ((s32) arg0) + 0x80;
  StoryCmd_ReadScalar(arg0, ((s32) arg0) + 0x80 + 8, 8);
  gUnk_03000050->flags |= 1;
  return 1;
}

s32 StoryCmd_RotateBy(struct CutsceneContext *arg0)
{
  Motion1D_StartMoveBy(arg0, ((s32) arg0) + 0x80);
  return 1;
}

s32 StoryCmd_RotateTo(struct CutsceneContext *arg0)
{
  Motion1D_StartMoveTo(arg0, ((s32) arg0) + 0x80);
  return 1;
}

s32 StoryCmd_SetRotationFromActor(struct CutsceneContext *arg0, struct StoryScene *arg1)
{
  s32 sp0;
  u8 *temp_r0_2;
  gCutsceneCmdS16x2 = arg0->script;
  *((s32 **) &gUnk_03000050) = ((u8 *) arg0) + 0x80;
  Motion1D_Clear(((u8 *) arg0) + 0x80);
  temp_r0_2 = Cutscene_FindContextById(arg1, gCutsceneCmdS16x2->param1);
  if (temp_r0_2 != 0)
  {
    ((struct Motion1D *) (*((s32 **) &gUnk_03000050)))->value = M2C_FIELD(temp_r0_2, s32 *, 0x80);
    SetFixed(&sp0, gCutsceneCmdS16x2->param2, 4);
    ((struct Motion1D *) (*((s32 **) &gUnk_03000050)))->value += sp0;
  }
  arg0->script = &arg0->script->param4;
  return 1U;
}

s32 StoryCmd_SetDebugC(struct CutsceneContext *arg0)
{
  gCutsceneCmdU16 = arg0->script;
  arg0->pivotFlags = arg0->script->param1;
  arg0->script = &arg0->script->param2;
  return 1;
}

s32 StoryCmd_ShowAllText(struct CutsceneContext *arg0, struct StoryScene *arg1)
{
  StoryText_ShowAll(arg1->textRenderer);
  arg0->script = ((s32) arg0->script) + 4;
  return 1;
}

s32 StoryCmd_SetVarA(struct CutsceneContext *arg0, struct StoryScene *arg1)
{
  gCutsceneCmdU16 = arg0->script;
  arg1->menuState = arg0->script->param1;
  if (arg1->menuState == 1)
  {
    StoryText_SetHidden(arg1->textRenderer, 0);
  }
  *((void **) (&arg0->script)) += 4;
  return 1;
}

s32 StoryCmd_SetVarB(struct CutsceneContext *arg0, struct StoryScene *arg1)
{
  gCutsceneCmdU16 = arg0->script;
  arg1->scriptVarB = arg0->script->param1;
  arg0->script = &arg0->script->param2;
  return 1;
}

s32 StoryCmd_JumpIfVarA(struct CutsceneContext *arg0, struct StoryScene *arg1)
{
  s32 v;
  u32 t;
  *((s16 **) &gCutsceneCmdS16x2) = arg0->script;
  t = arg1->menuState;
  v = 0;
  if (t == ((u16) ((s16) ((struct CutsceneCommand *) (*((s16 **) &gCutsceneCmdS16x2)))->param2)))
  {
    v = 1;
  }
  if (((s16) ((struct CutsceneCommand *) (*((s16 **) &gCutsceneCmdS16x2)))->param1) == 1)
  {
    v ^= 1;
  }
  if (v)
  {
    arg0->script = *((s16 **) &gCutsceneCmdS16x2) + ((struct CutsceneCommand *) (*((s16 **) &gCutsceneCmdS16x2)))->param3 * 2;
  }
  else
  {
    arg0->script = &((struct CutsceneCommand *) (*((s16 **) &gCutsceneCmdS16x2)))->param4;
  }
  return 1;
}

s32 StoryCmd_JumpIfVarB(struct CutsceneContext *arg0, struct StoryScene *arg1)
{
  s16 temp_r0;
  s32 var_r1;
  gCutsceneCmdS16x2 = arg0->script;
  if (arg1->scriptVarB == arg0->script->param2)
  {
    var_r1 = 1;
  }
  else
  {
    var_r1 = 0;
  }
  temp_r0 = arg0->script->param1;
  if (temp_r0 == 1)
  {
    var_r1 ^= temp_r0;
  }
  if (var_r1 != 0)
  {
    arg0->script = ((void *) arg0->script) + arg0->script->param3 * 4;
  }
  else
  {
    arg0->script = &arg0->script->param4;
  }
  return 1;
}

s32 StoryCmd_SetMainJumpTarget(struct CutsceneContext *arg0, struct StoryScene *arg1)
{
  gCutsceneCmdS16 = arg0->script;
  arg1->mainJumpTarget = ((u32) (((s16) arg0->script->param1) * 4)) + ((void *) arg0->script);
  arg1->scriptVarB = 0;
  arg0->script = &arg0->script->param2;
  return 1;
}

s32 StoryCmd_JumpMainToTarget(struct CutsceneContext *arg0, struct StoryScene *arg1)
{
  s32 temp_r2;
  temp_r2 = arg1->mainJumpTarget;
  if (temp_r2 != 0)
  {
    arg1->script = temp_r2;
    if (arg1->returnScript != 0)
    {
      arg1->returnScript = 0;
    }
    StoryText_SetHidden(arg1->textRenderer, 1);
  }
  arg0->script = ((s32) arg0->script) + 4;
  return 1;
}

s32 StoryCmd_ChangeEventFlag(struct CutsceneContext *arg0)
{
  gCutsceneCmdS16x2 = arg0->script;
  if (((s16) arg0->script->param1) == 0)
  {
    StoryFlag_Set(arg0->script->param2);
  }
  else
  {
    Cutscene_Nop(arg0->script->param2);
  }
  arg0->script = &arg0->script->param4;
  return 1;
}

s32 StoryCmd_JumpIfEventFlag(struct CutsceneContext *arg0)
{
  u32 temp_r1;
  s32 var_r0;
  gCutsceneCmdS16x2 = arg0->script;
  var_r0 = StoryCondition_Check(arg0->script->param2);
  temp_r1 = (s16) gCutsceneCmdS16x2->param1;
  if (temp_r1 == 1)
  {
    var_r0 ^= temp_r1;
  }
  if (var_r0 != 0)
  {
    arg0->script = ((void *) arg0->script) + gCutsceneCmdS16x2->param3 * 4;
  }
  else
  {
    arg0->script = &arg0->script->param4;
  }
  return 1;
}

s32 StoryCmd_SetActorLayer(struct CutsceneContext *arg0)
{
  gCutsceneCmdS16 = arg0->script;
  switch ((s16) gCutsceneCmdS16->param1)
  {
    case 0:

    case 1:

    case 2:

    case 3:
      arg0->actorType = ((s16) gCutsceneCmdS16->param1) + 1;
      break;

    case 6:
      arg0->actorType = 3;
      break;

    case 7:
      arg0->actorType = 4;
      break;

    case 4:
      arg0->actorType = 1;
      break;

    case 5:
      arg0->actorType = 2;
      break;

  }

  *((u8 **) (&arg0->script)) += 4;
  return 1;
}

s32 StoryCmd_SetActorObj(struct CutsceneContext *arg0)
{
  struct CutsceneContext *v0;
  struct CutsceneCommand *temp_r2;
  v0 = arg0;
  gCutsceneCmdS16 = v0->script;
  temp_r2 = v0->script;
  v0->actorType = 5;
  v0->actorId = temp_r2->param1;
  v0->drawPriority = 1;
  v0->paletteSlot = 0;
  *((void **) (&v0->script)) += 4;
  return 1;
}

s32 StoryCmd_SetActorByteD2(struct CutsceneContext *arg0)
{
  struct CutsceneCommand *v0;
  gCutsceneCmdS16 = arg0->script;
  v0 = arg0->script;
  arg0->drawPriority = v0->param1;
  *((void **) (&arg0->script)) += 4;
  return 1;
}

s32 StoryCmd_SetActorSlot(struct CutsceneContext *arg0)
{
  s32 v0;
  gCutsceneCmdS16 = arg0->script;
  arg0->paletteSlot = arg0->script->param1;
  v0 = 4;
  *((void **) (&arg0->script)) += v0;
  return 1;
}

s32 StoryCmd_NoopA(struct CutsceneContext *arg0)
{
  *((s32 *) &gCutsceneCmdU16) = arg0->script;
  arg0->script = ((s32) arg0->script) + 4;
  return 1;
}

s32 StoryCmd_NoopB(struct CutsceneContext *arg0)
{
  arg0->script = ((s32) arg0->script) + 4;
  return 1;
}

s32 StoryCmd_NoopC(struct CutsceneContext *arg0)
{
  arg0->script = ((s32) arg0->script) + 4;
  return 1;
}

s32 StoryCmd_SetVisibleLayers(struct CutsceneContext *arg0, s32 arg1)
{
  u16 v;
  *((u16 **) &gCutsceneCmdU16) = arg0->script;
  v = LcdShadow_GetReg(arg1 + 0x334, 0);
  v &= 0xE0FF;
  v |= Story_ConvertLayerMask(((struct CutsceneCommand *) (*((u16 **) &gCutsceneCmdU16)))->param1) << 8;
  LcdShadow_SetReg(arg1 + 0x334, 0, v);
  *((s32 *) (&arg0->script)) += 4;
  return 1;
}
