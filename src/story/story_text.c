#include "global.h"

u32 StoryText_DrawBox(struct StoryTextInfo *a, s32 arg1, s32 arg2, s32 arg3)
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

s32 StoryText_Draw(struct StoryTextInfo *arg0)
{
  s32 r;
  s32 k;
  s32 x;
  s32 y;
  s32 t;
  if (arg0->unk_28 != 0 || arg0->unk_18 & 0x400000)
  {
    return 0;
  }
  r = 0;
  if (arg0->unk_04 != 0)
  {
    switch (arg0->unk_1C)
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
  if (arg0->unk_38 != 0)
  {
    StoryText_FlushGlyphs(arg0);
  }
  if (arg0->unk_44 != 0)
  {
    ((void (*)(u8 *)) StoryText_UploadNames)(arg0);
  }
  if (arg0->unk_18 & 0x100000)
  {
    arg0->unk_18 &= ~0x100000;
    if (arg0->unk_50 != 0)
    {
      struct LogoWork *p = ((u8 *) arg0->unk_50) + arg0->unk_56 * 32;
      if (arg0->unk_59 == 0)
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
    if (arg0->unk_18 & 0x80000)
    {
      x = arg0->unk_34;
      y = arg0->unk_36;
    }
    else
    {
      x = 0x68;
      y = 8;
    }
    r = StoryText_DrawBox(arg0, k, y, x);
  }
  if (arg0->unk_1C == 4 && !(arg0->unk_18 & 0x80000))
  {
    t = arg0->unk_20 >> 2 & 15;
    if (t > 7)
    {
      t = 16 - t;
    }
    t >>= 1;
    t += 0x8C;
    if (arg0->unk_59 == 0)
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

void StoryText_ResetPage(struct StoryTextInfo *arg0)
{
  struct StoryTextInfo *p = arg0;
  p->unk_00 = 1;
  p->unk_04 = 0;
  p->unk_18 &= ~0x20;
  p->unk_38 = 0;
  if (p->unk_59 == 0)
  {
    p->unk_40 = 0x14300;
  }
  else
  {
    p->unk_40 = 0x10300;
  }
  p->unk_44 = 0;
  p->unk_46 = 0;
  p->unk_58 = 0;
}

void StoryText_ResetPageWrapper(struct StoryTextInfo *arg0)
{
  StoryText_ResetPage(arg0);
}

void StoryText_SetSkipDelayLong(struct StoryTextInfo *arg0)
{
  arg0->unk_30 = 0x3C;
}

void StoryText_SetSkipDelayShort(struct StoryTextInfo *arg0)
{
  arg0->unk_30 = 0x17;
}

void StoryText_Init(struct StoryTextInfo *arg0, s32 arg1, struct LogoWork *arg2, s32 arg3)
{
  arg0->unk_02 = 5;
  arg0->unk_0C = 0;
  arg0->unk_08 = 0;
  arg0->unk_28 = 0;
  arg0->unk_20 = 0;
  arg0->unk_18 = 0;
  arg0->unk_1C = 0;
  arg0->unk_3C = arg1;
  StoryText_ResetPage(arg0);
  arg0->unk_18 |= 0x40000;
  arg0->unk_28 += 1;
  StoryText_SetSkipDelayLong(arg0);
  arg0->unk_34 = 0x40;
  arg0->unk_36 = 0x10;
  arg0->unk_50 = arg2;
  arg0->unk_54 = arg3;
  arg0->unk_56 = 0;
}

void StoryText_Hide(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x28) = 1;
}

void StoryText_SetString(struct StoryTextInfo *arg0, struct LogoWork *arg1)
{
  StoryText_ResetPage(arg0);
  arg0->unk_14 = arg1;
  arg0->unk_10 = arg1;
  arg0->unk_0C = arg1;
  arg0->unk_08 = arg1;
  arg0->unk_1C = 1;
}

void StoryText_Resume(struct StoryTextInfo *arg0)
{
  arg0->unk_1C = 3;
  arg0->unk_18 = arg0->unk_18 & ~0x80;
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

void StoryText_SetHidden(struct StoryTextInfo *arg0, s32 arg1)
{
  arg0->unk_28 = arg1;
}

void StoryText_SetSkipEnabled(struct StoryTextInfo *arg0, s32 arg1)
{
  if (arg1 << 0x10 == 0)
  {
    arg0->unk_18 |= 0x20000;
  }
  else
  {
    arg0->unk_18 = arg0->unk_18 & -0x20001;
  }
}

void StoryText_SetFixedPosition(struct StoryTextInfo *arg0, s32 arg1)
{
  if (arg1 << 0x10 == 0)
  {
    arg0->unk_18 |= 0x80000;
  }
  else
  {
    arg0->unk_18 &= 0xFFF7FFFF;
  }
}

void StoryText_SetY(struct StoryTextInfo *arg0, s32 arg1)
{
  arg0->unk_34 = arg1;
}

void StoryText_SetX(struct StoryTextInfo *arg0, s32 arg1)
{
  arg0->unk_36 = arg1;
}

void StoryText_SetPalette(struct StoryTextInfo *arg0, u16 arg1)
{
  s16 temp_r1;
  temp_r1 = arg1;
  if (temp_r1 != arg0->unk_56 && ((s32) temp_r1) < ((s32) arg0->unk_54))
  {
    arg0->unk_56 = arg1;
    arg0->unk_18 |= 0x100000;
  }
}

void StoryText_ShowAll(struct StoryTextInfo *arg0)
{
  arg0->unk_18 |= 0x200000;
}

s32 StoryText_GetStatus(struct StoryTextInfo *arg0)
{
  s32 temp_r1;
  temp_r1 = arg0->unk_18;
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

void StoryText_ReadInput(struct StoryTextInfo *arg0)
{
  struct SceneSelectInfo *k = &gUnk_03005F68;
  s32 temp_r1;
  s32 temp_r2;
  temp_r2 = arg0->unk_18 & -0x2004;
  arg0->unk_18 = temp_r2;
  if (0x40 & temp_r2)
  {
    if (temp_r2 & 0x100)
    {
      {
        temp_r2 ^= 0x100;
        temp_r2 |= 1;
        arg0->unk_18 = temp_r2;
      }
    }
  }
  else
  {
    if (3 & k->unk_02)
    {
      arg0->unk_18 = temp_r2 | 1;
    }
    if (arg0->unk_30 == 0 && 2 & k->unk_02)
    {
      temp_r1 = arg0->unk_18;
      if (!(0x20000 & temp_r1))
      {
        arg0->unk_18 = temp_r1 | 0x2000;
        StoryText_SetSkipDelayShort(arg0);
      }
    }
    if (3 & k->unk_00)
    {
      arg0->unk_18 |= 2;
    }
  }
}

void StoryText_SetDone(struct StoryTextInfo *arg0)
{
  arg0->unk_00 = 1;
  arg0->unk_1C = 2;
}

void StoryText_BeginWait(struct StoryTextInfo *arg0, s32 arg1)
{
  if (arg1 == 0x80)
  {
    arg0->unk_18 = arg0->unk_18 | arg1;
    StoryText_SetDone(arg0);
  }
  else
  {
    arg0->unk_18 = arg0->unk_18 | arg1;
    arg0->unk_1C = 4;
  }
  arg0->unk_18 &= 0xFFDFFFFF;
  arg0->unk_10 = ((s32) arg0->unk_10) + 2;
}

void StoryText_BeginNewBox(struct StoryTextInfo *arg0)
{
  s32 temp_r1;
  arg0->unk_1C = 5;
  temp_r1 = ((s32) arg0->unk_10) + 2;
  arg0->unk_10 = temp_r1;
  arg0->unk_14 = temp_r1;
  arg0->unk_00 = 1;
}

s32 StoryText_ProcessCharacter(struct StoryTextInfo *a)
{
  s32 r;
  a->unk_04++;
  r = 0;
  if (!(a->unk_10->unk_00 & 0x8000))
  {
    StoryText_AppendGlyph(a, a->unk_10->unk_00);
    M2C_FIELD(a, u16 **, 0x10)++;
    if (a->unk_18 & 0x202000)
      r = 1;
    else
      if (!(a->unk_18 & 0x80000))
      m4aSongNumStart(0x320);
  }
  else
  {
    switch (a->unk_10->unk_00)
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
        M2C_FIELD(a, u16 **, 0x10) += 2;
        r++;
        break;

      case 0xFFFC:
        M2C_FIELD(a, u16 **, 0x10)++;
        if (a->unk_46 < 3)
      {
        a->unk_44 |= 1 << a->unk_46;
        a->unk_48[a->unk_46] = a->unk_10->unk_00;
        a->unk_46++;
      }
        M2C_FIELD(a, u16 **, 0x10)++;
        a->unk_58 = 1;
        if (a->unk_18 & 0x202000)
        r++;
        break;

      case 0xFFF8:
        M2C_FIELD(a, u16 **, 0x10) += 2;
        r++;
        break;

      case 0xFFF5:
        M2C_FIELD(a, u16 **, 0x10)++;
        if (a->unk_18 & 0x202000)
        r++;
      else
        a->unk_00 += a->unk_10->unk_00;

      case 0xFFFA:
        M2C_FIELD(a, u16 **, 0x10)++;
        break;

      case 0xFFF4:
        a->unk_00 = a->unk_10->unk_02;
        a->unk_02 = a->unk_10->unk_02;
        M2C_FIELD(a, u16 **, 0x10) += 2;
        r++;
        break;

      case 0xFFF2:
        a->unk_00 = 5;
        a->unk_02 = 5;
        M2C_FIELD(a, u16 **, 0x10)++;
        r++;
        break;

      case 0xFFF3:
        M2C_FIELD(a, u16 **, 0x10) += 2;
        if (a->unk_10->unk_00 == 0xFFF0)
        M2C_FIELD(a, u16 **, 0x10) += 2;
        r++;
        break;

      case 0xFFF1:

      case 0xFFFB:

      case 0xFFFD:
        M2C_FIELD(a, u16 **, 0x10)++;
        r++;
        break;

    }

  }
  return r;
}

void StoryText_StateTyping(struct StoryTextInfo *arg0)
{
  s32 temp_r1;
  s32 temp_r1_2;
  StoryText_ReadInput(arg0);
  if (((s16) arg0->unk_00) != 0)
  {
    arg0->unk_00 -= 1;
  }
  temp_r1 = arg0->unk_18;
  if (0x202000 & temp_r1)
  {
    arg0->unk_00 = 0U;
    if (0xC000 & temp_r1)
    {
      arg0->unk_18 = temp_r1 & 0xFFFF3FFF | 0x10000;
    }
  }
  if (((s16) arg0->unk_00) == 0)
  {
    arg0->unk_00 = arg0->unk_02;
    temp_r1_2 = arg0->unk_18;
    if (0x8000 & temp_r1_2)
    {
      arg0->unk_18 = temp_r1_2 & 0xFFFF3FFF;
    }
    do
    {
    }
    while (StoryText_ProcessCharacter(arg0) != 0);
  }
}

void StoryText_StateWaitKey(struct StoryTextInfo *arg0)
{
  s32 temp_r1;
  s32 temp_r2;
  StoryText_ReadInput(arg0);
  temp_r2 = arg0->unk_18;
  if (temp_r2 & 1)
  {
    temp_r1 = 1 ^ temp_r2 | 0x80;
    arg0->unk_18 = temp_r1;
    if (temp_r1 & 0x10)
    {
      arg0->unk_18 = temp_r1 ^ 0x10 | 0x20;
      arg0->unk_1C = 0;
      arg0->unk_58 = 0;
      return;
    }
    if (temp_r1 & 4)
    {
      arg0->unk_18 = temp_r1 ^ 4;
      StoryText_SetDone(arg0);
      return;
    }
    arg0->unk_18 = temp_r1 & ~8;
    arg0->unk_1C = 5;
  }
}

void StoryText_StateClearBox(struct StoryTextInfo *arg0)
{
  s32 temp_r0;
  StoryText_ResetPage(arg0);
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x14);
  arg0->unk_10 = temp_r0;
  arg0->unk_0C = temp_r0;
  arg0->unk_1C = 3;
  arg0->unk_58 = 0;
}

extern void (*const gStoryTextStates_02F024[])(void *) __asm__("gStoryTextStates");

void StoryText_Update(struct StoryTextInfo *arg0)
{
  s32 n;
  if (arg0->unk_30)
  {
    arg0->unk_30--;
  }
  if (!(arg0->unk_18 & 0x400000) && arg0->unk_28 == 0)
  {
    arg0->unk_20++;
    n = arg0->unk_1C;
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

void PaletteFade_StartFromColor(struct PaletteFadeInfo2 *arg0, s32 arg1, u16 arg2, u16 arg3, u8 arg4)
{
  s32 var_r2;
  u8 *var_r1;
  if (arg2 == 0)
  {
    return;
  }
  arg0->unk_24 = arg2;
  arg0->unk_26 = arg2;
  arg0->unk_2C = 0x1F & arg4;
  arg0->unk_28 = arg3;
  arg0->unk_2A = 1;
  arg0->unk_20 = arg1;
  var_r1 = arg0;
  var_r2 = 0xF;
  do
  {
    ((struct PaletteFadeInfo2 *) var_r1)->unk_00 = arg0->unk_28;
    var_r1 += 2;
    var_r2 -= 1;
  }
  while (var_r2 >= 0);
}

void PaletteFade_StartToColor(struct PaletteFadeInfo3 *arg0, u16 *arg1, u16 arg2, u16 arg3, u8 arg4)
{
  s32 i;
  if (arg2)
  {
    arg0->unk_24 = arg2;
    arg0->unk_26 = arg2;
    arg0->unk_2C = arg4 & 0x1F;
    arg0->unk_28 = arg3;
    arg0->unk_2A = 2;
    arg0->unk_20 = arg1;
    for (i = 0; i < 16; i++)
    {
      ((u16 *) arg0)[i] = *(arg1++);
    }

  }
}

void PaletteFade_StartScale(struct CutsceneCmdInfo2 *a0, u16 *arg1, u16 arg2, u8 arg3, u8 arg4, u8 arg5, u8 arg6)
{
  struct CutsceneCmdInfo2 *p = a0;
  s32 i;
  u16 *d;
  if (arg2 != 0)
  {
    p->unk_24 = arg2;
    p->unk_26 = arg2;
    p->unk_2C = arg3 & 0x1F;
    p->unk_28 = 0;
    p->unk_2A = 8;
    p->unk_30 = arg4;
    p->unk_31 = arg5;
    p->unk_32 = arg6;
    p->unk_20 = arg1;
    d = p->unk_00;
    for (i = 0; i < 16; i++)
      *(d++) = *(arg1++);

  }
}

void PaletteFade_SetChannelMix(struct CutsceneCmdInfo2 *arg0, s32 arg1, u8 arg2, s32 arg3, s32 arg4, s32 arg5)
{
  struct CutsceneCmdInfo2 *p = arg0;
  p->unk_2C = arg2 & 0x1F;
  p->unk_2A = 16;
  p->unk_30 = arg3;
  p->unk_31 = arg4;
  p->unk_32 = arg5;
  p->unk_20 = arg1;
  p->unk_24 = 0;
  p->unk_26 = 0;
}

u16 PaletteFade_GetMode(struct PaletteFadeInfo *arg0)
{
  return arg0->unk_2A;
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

void PaletteFade_ApplyScale(struct PaletteFadeInfo *arg0, u16 arg1)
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
  if (arg1 < M2C_FIELD(arg0, u16 *, 0x24))
  {
    a = a * arg1 / M2C_FIELD(arg0, u16 *, 0x24);
    b = b * arg1 / M2C_FIELD(arg0, u16 *, 0x24);
    c = c * arg1 / M2C_FIELD(arg0, u16 *, 0x24);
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

void PaletteFade_ApplyChannelMix(struct PaletteFadeInfo *arg0)
{
  s32 i;
  u16 *d;
  i = 0;
  d = arg0;
  for (; i < 16; i++)
  {
    u16 c = arg0->unk_20[i];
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
    x = ((s32 (*)(u8, u16, u16, u16)) SelectColorChannel)(arg0->unk_30, r, g, c);
    y = ((s32 (*)(u8, u16, u16, u16)) SelectColorChannel)(arg0->unk_31, r, g, c);
    z = ((s32 (*)(u8, u16, u16, u16)) SelectColorChannel)(arg0->unk_32, r, g, c);
    *(d++) = x & 0x1F | y << 5 & 0x3E0 | z << 10 & 0x7C00;
  }

}

void PaletteFade_Update(struct PaletteFadeInfo *a)
{
  struct PaletteFadeInfo *p = a;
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
  if (p->unk_2A == 0)
    return;
  if (p->unk_26 != 0 && --p->unk_26 != 0)
  {
    if (p->unk_2A & 1)
      w = p->unk_26;
    else
      w = p->unk_24 - p->unk_26;
    if (p->unk_2A & 3)
    {
      r = p->unk_28 & 0x1F;
      g = (p->unk_28 & 0x3E0) >> 5;
      b = (p->unk_28 & 0x7C00) >> 10;
      for (i = 0; i < 16; i++)
      {
        c = p->unk_20[i];
        x = ((s32 (*)(s32, s32, s32, s32)) LerpColorChannel)(c & 0x1F, r, w, p->unk_24);
        y = ((s32 (*)(s32, s32, s32, s32)) LerpColorChannel)((c & 0x3E0) >> 5, g, w, p->unk_24);
        z = ((s32 (*)(s32, s32, s32, s32)) LerpColorChannel)((c & 0x7C00) >> 10, b, w, p->unk_24);
        p->unk_00[i] = x & 0x1F | y << 5 & 0x3E0 | z << 10 & 0x7C00;
      }

    }
    else
      if (p->unk_2A & 0x10)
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
    d = p->unk_00;
    if (p->unk_2A & 1)
    {
      s = p->unk_20;
      for (i = 0; i < 16; i++)
        *(d++) = *(s++);

    }
    else
      if (p->unk_2A & 2)
    {
      for (i = 0; i < 16; i++)
        *(d++) = p->unk_28;

    }
    else
      if (p->unk_2A & 0x10)
    {
      ((void (*)(void *)) PaletteFade_ApplyChannelMix)(p);
    }
    else
    {
      ((void (*)(void *, u16)) PaletteFade_ApplyScale)(p, p->unk_24);
    }
    p->unk_2A |= 4;
  }
}

void PaletteFade_Load(struct PaletteFadeInfo *arg0)
{
  s32 v0;
  s32 v1;
  if (arg0->unk_2A != 0)
  {
    v1 = ((u32) (0 - (0x10 & arg0->unk_2C))) >> 0x1F;
    v0 = 0xF & arg0->unk_2C;
    Palette_LoadSlot(v0, v1, arg0);
    if (4 & arg0->unk_2A)
    {
      arg0->unk_2A = 0U;
    }
  }
}

s32 StoryActor_IsObjType(struct LogoWork *arg0)
{
  s32 v1;
  struct LogoWork *v0;
  s16 temp_r0;
  v0 = arg0;
  v1 = 5;
  if (8 >= (temp_r0 = M2C_FIELD(v0, u16 *, 0xD0)) && temp_r0 >= v1)
  {
    return 1;
  }
  return 0;
}

s32 StoryCmd_StartActor(struct LogoWork *arg0, struct StoryCmdInfo *arg1)
{
  struct LogoWork *temp_r0;
  gCutsceneCmdS16 = arg0->unk_B4;
  temp_r0 = Cutscene_AllocContext(arg1, arg0);
  if (temp_r0 != 0)
  {
    temp_r0->unk_B0 = 1;
    temp_r0->unk_B4 = ((void *) arg0->unk_B4) + ((s16) gCutsceneCmdS16->unk_02) * 4;
  }
  arg0->unk_B4 = &arg0->unk_B4->unk_04;
  return 1;
}

s32 StoryCmd_Halt(void)
{
  return 0;
}

s32 StoryCmd_End(struct LogoWork *arg0)
{
  arg0->unk_B0 |= 2;
  return 0;
}

s32 StoryCmd_Wait(struct LogoWork *arg0)
{
  gCutsceneCmdS16 = arg0->unk_B4;
  arg0->unk_C2 = arg0->unk_B4->unk_02;
  arg0->unk_B4 = &arg0->unk_B4->unk_04;
  return 0;
}

s32 StoryCmd_Call(struct LogoWork *arg0)
{
  struct LogoWork *p = arg0;
  if (p->unk_B8 == 0)
  {
    p->unk_B8 = &p->unk_B4->unk_04;
    *((s16 **) (&gCutsceneCmdS16)) = p->unk_B4;
    M2C_FIELD(p, s16 **, 0xB4) += ((s16) p->unk_B4->unk_02) * 2;
  }
  else
  {
    M2C_FIELD(p, s16 **, 0xB4) += 2;
  }
  return 1;
}

s32 StoryCmd_Return(struct LogoWork *arg0)
{
  s32 temp_r1;
  temp_r1 = M2C_FIELD(arg0, s32 *, 0xB8);
  if (temp_r1 != 0)
  {
    arg0->unk_B4 = temp_r1;
    arg0->unk_B8 = 0;
  }
  return 1;
}

s32 StoryCmd_SetContextFlag2(struct LogoWork *arg0)
{
  s32 var_r1;
  gCutsceneCmdS16 = arg0->unk_B4;
  if (!(*((s16 *) (&arg0->unk_B4->unk_02))))
  {
    var_r1 = arg0->unk_B0 & ~2;
    arg0->unk_B0 = var_r1;
  }
  else
  {
    var_r1 = arg0->unk_B0 | 2;
    arg0->unk_B0 = var_r1;
  }
  arg0->unk_B4 = &arg0->unk_B4->unk_04;
  return 1;
}

s32 StoryCmd_Jump(struct LogoWork *arg0)
{
  gCutsceneCmdS16 = arg0->unk_B4;
  arg0->unk_B4 = ((void *) arg0->unk_B4) + ((s16) arg0->unk_B4->unk_02) * 4;
  return 1;
}

s32 StoryCmd_ChangeFlags(struct LogoWork *p, struct StoryCmdInfo *q)
{
  gUnk_03000048 = p->unk_B4;
  if (p != q)
  {
    if (q->unk_E8 < 4)
    {
      q->unk_EC[q->unk_E8] = gUnk_03000048;
      q->unk_E8++;
    }
  }
  else
  {
    Cutscene_ApplyDeferredFlags(p, gUnk_03000048);
  }
  M2C_FIELD(p, s16 **, 0xB4) += 6;
  return 1;
}

s32 StoryCmd_JumpIfFlags(struct LogoWork *arg0, struct StoryCmdInfo *arg1)
{
  u8 *priv0;
  struct CutsceneCmdInfo *v0;
  s32 temp_r1;
  s32 temp_r1_2;
  s32 var_r0;
  priv0 = ((u8 *) arg1) + 0x44;
  gUnk_03000048 = arg0->unk_B4;
  if (arg0->unk_B4->unk_04 == 1)
  {
    var_r0 = 0;
  }
  else
  {
    temp_r1 = M2C_FIELD(priv0, s32 *, 0xa0) & arg0->unk_B4->unk_08;
    v0 = arg0->unk_B4;
    var_r0 = (0 - (M2C_FIELD(priv0, u32 *, 0xa0) & v0->unk_08) | temp_r1) >> 0x1F;
  }
  if ((temp_r1_2 = gUnk_03000048->unk_02) == 1)
  {
    var_r0 ^= temp_r1_2;
  }
  if (var_r0 != 0)
  {
    arg0->unk_B4 = ((void *) arg0->unk_B4) + gUnk_03000048->unk_06 * 4;
  }
  else
  {
    arg0->unk_B4 = ((void *) arg0->unk_B4) + 0xC;
  }
  return 1;
}

s32 StoryCmd_StartText(struct LogoWork *arg0, struct StoryCmdInfo *arg1)
{
  struct StoryTextInfo *temp_r5;
  gCutsceneCmdS16 = arg0->unk_B4;
  temp_r5 = arg1->unk_194;
  StoryText_SetString(temp_r5, CutsceneContext_GetTextPointer(arg0, (s16) arg0->unk_B4->unk_02));
  arg0->unk_B4 = &arg0->unk_B4->unk_04;
  return 1;
}

s32 StoryCmd_WaitText(struct LogoWork *arg0, struct StoryCmdInfo *arg1)
{
  *((s32 *) (&gCutsceneCmdS16)) = M2C_FIELD(arg0, s32 *, 0xB4);
  arg1->unk_E4 = (arg1->unk_E4 | 8) & 0xFFFBFFFF;
  arg0->unk_B4 = ((s32) arg0->unk_B4) + 4;
  return 1;
}

void Story_ReloadWindowGraphic(struct StoryCmdInfo *arg0)
{
  s32 temp_r1;
  u16 var_r1;
  u8 var_r2;
  temp_r1 = arg0->unk_E4;
  if (0x400 & temp_r1 || arg0->unk_1AD != 0)
  {
    if (arg0->unk_1AD != 0)
    {
      var_r2 = 6;
      arg0->unk_1AD = 0U;
      var_r1 = 1;
    }
    else
    {
      arg0->unk_E4 = temp_r1 & 0xFFFFFBFF;
      var_r1 = 0x100 & LcdShadow_GetReg(((u8 *) arg0) + 0x334, 0);
      var_r2 = 0xF;
      if (var_r1 == 0)
      {
        var_r2 = 6;
      }
    }
    arg0->unk_1AC = var_r2;
    Story_LoadWindowGraphic(var_r1, var_r2);
  }
}

s32 StoryCmd_FadeInWindow(struct LogoWork *arg0, struct StoryCmdInfo *arg1)
{
  u16 w;
  *((s16 **) (&gCutsceneCmdS16)) = arg0->unk_B4;
  arg1->unk_1A2 = M2C_FIELD((struct CutsceneCmdInfo *) (*((s16 **) (&gCutsceneCmdS16))), s16 *, 2);
  arg1->unk_1A0 = 0;
  arg1->unk_198 |= 8;
  arg1->unk_198 &= ~0x10;
  w = LcdShadow_GetReg(((s32) arg1) + 0x334, 0);
  if (!(w & 0x800))
  {
    w |= 0x800;
    LcdShadow_SetReg(((u8 *) arg1) + 0x334, 0, w);
  }
  Story_ReloadWindowGraphic(arg1);
  M2C_FIELD(arg0, s32 *, 0xB4) += 4;
  return 1;
}

s32 StoryCmd_FadeOutWindow(struct LogoWork *arg0, struct StoryCmdInfo *arg1)
{
  gCutsceneCmdS16 = arg0->unk_B4;
  arg1->unk_1A2 = arg0->unk_B4->unk_02;
  arg1->unk_1A0 = 0;
  arg1->unk_198 = (arg1->unk_198 | 0x10) & ~8;
  arg0->unk_B4 = &arg0->unk_B4->unk_04;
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

s32 StoryCmd_SetWindowVisible(struct LogoWork *arg0, struct StoryCmdInfo *arg1)
{
  u16 v;
  u16 w;
  *((s16 **) (&gCutsceneCmdS16)) = arg0->unk_B4;
  w = (v = LcdShadow_GetReg(((s32) arg1) + 0x334, 0));
  if (((s16) ((struct CutsceneCmdInfo *) (*((s16 **) (&gCutsceneCmdS16))))->unk_02) == 0)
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
  M2C_FIELD(arg0, s32 *, 0xB4) += 4;
  return 1;
}

s32 StoryCmd_SetTextSkip(struct LogoWork *arg0, struct StoryCmdInfo *arg1)
{
  gCutsceneCmdS16 = arg0->unk_B4;
  StoryText_SetSkipEnabled(arg1->unk_194, M2C_FIELD(arg0->unk_B4, s16 *, 2));
  M2C_FIELD(arg0, void **, 0xB4) += 4;
  return 1;
}

s32 StoryCmd_SetTextFixedPosition(struct LogoWork *arg0, struct StoryCmdInfo *arg1)
{
  gCutsceneCmdS16 = arg0->unk_B4;
  StoryText_SetFixedPosition(arg1->unk_194, M2C_FIELD(arg0->unk_B4, s16 *, 2));
  M2C_FIELD(arg0, void **, 0xB4) += 4;
  return 1;
}

s32 StoryCmd_SetTextY(struct LogoWork *arg0, struct StoryCmdInfo *arg1)
{
  gCutsceneCmdS16 = arg0->unk_B4;
  StoryText_SetY(arg1->unk_194, M2C_FIELD(arg0->unk_B4, s16 *, 2));
  arg0->unk_B4 = &arg0->unk_B4->unk_04;
  return 1;
}

s32 StoryCmd_SetTextX(struct LogoWork *arg0, struct StoryCmdInfo *arg1)
{
  s16 v0;
  gCutsceneCmdS16 = arg0->unk_B4;
  v0 = M2C_FIELD(arg0->unk_B4, s16 *, 2);
  StoryText_SetX(arg1->unk_194, v0);
  arg0->unk_B4 = &arg0->unk_B4->unk_04;
  return 1;
}

s32 StoryCmd_SetTextHidden(struct LogoWork *arg0, struct StoryCmdInfo *arg1)
{
  gCutsceneCmdS16 = arg0->unk_B4;
  StoryText_SetHidden(arg1->unk_194, (s16) arg0->unk_B4->unk_02);
  arg0->unk_B4 = &arg0->unk_B4->unk_04;
  return 1;
}

s32 StoryCmd_SetTextPalette(struct LogoWork *arg0, struct StoryCmdInfo *arg1)
{
  s16 v;
  *((s16 **) (&gCutsceneCmdS16)) = arg0->unk_B4;
  v = M2C_FIELD((struct CutsceneCmdInfo *) (*((s16 **) (&gCutsceneCmdS16))), s16 *, 2);
  if (v == 9)
  {
    v = 3;
  }
  ((void (*)(u8 *, s16)) StoryText_SetPalette)(arg1->unk_194, v);
  M2C_FIELD(arg0, s32 *, 0xB4) += 4;
  return 1;
}

s32 StoryCmd_SetDuration(struct LogoWork *arg0)
{
  struct LogoWork *p = arg0;
  *((s16 **) (&gCutsceneCmdS16x2)) = p->unk_B4;
  if (((s16) ((struct CutsceneCmdInfo *) (*((s16 **) (&gCutsceneCmdS16x2))))->unk_02) == 3)
  {
    p->unk_C4 = M2C_FIELD((struct CutsceneCmdInfo *) (*((s16 **) (&gCutsceneCmdS16x2))), s16 *, 4);
  }
  else
  {
    p->unk_C4 = 0;
  }
  M2C_FIELD(p, s16 **, 0xB4) += 4;
  return 1;
}

s32 StoryCmd_EndScene(struct LogoWork *arg0, struct StoryCmdInfo *arg1)
{
  gCutsceneCmdS16 = arg0->unk_B4;
  if (!(arg1->unk_E4 & 0x80))
  {
    Cutscene_SetEndFlag(arg1, M2C_FIELD(arg0->unk_B4, s16 *, 2));
  }
  return 0;
}

s32 StoryCmd_Loop(struct LogoWork *arg0)
{
  struct LogoWork *p = arg0;
  struct CutsceneCmdInfo *q = *((s16 **) (&gCutsceneCmdS16x2)) = p->unk_B4;
  if (((s16) q->unk_02) < 2)
  {
    if (p->unk_CC[(s16) q->unk_02] == 0)
    {
      p->unk_CC[(s16) q->unk_02] = M2C_FIELD(q, s16 *, 4);
      M2C_FIELD(p, s16 **, 0xB4) += q->unk_06 * 2;
    }
    else
    {
      p->unk_CC[(s16) q->unk_02]--;
      if (p->unk_CC[(s16) q->unk_02] == 0)
      {
        M2C_FIELD(p, s16 **, 0xB4) += 4;
      }
      else
      {
        M2C_FIELD(p, s16 **, 0xB4) += q->unk_06 * 2;
      }
    }
  }
  else
  {
    M2C_FIELD(p, s16 **, 0xB4) += 4;
  }
  return 1;
}

s32 StoryCmd_ResetScene(struct LogoWork *arg0, struct StoryCmdInfo *arg1)
{
  if (arg0 == arg1)
  {
    if (arg0->unk_194->unk_18 & 0x400000)
    {
      arg0->unk_194->unk_18 &= ~0x400000;
      StoryText_ResetPageWrapper(M2C_FIELD(arg0, s32 *, 0x194));
    }
    Cutscene_ResetContexts(arg0, 1);
    arg0->unk_E4 &= 0xFFFF;
  }
  M2C_FIELD(arg0, s32 *, 0xB4) += 4;
  return 1;
}

s32 StoryCmd_SetGraphic(struct LogoWork *arg0)
{
  gCutsceneCmdS16 = arg0->unk_B4;
  arg0->unk_BE = arg0->unk_B4->unk_02;
  M2C_FIELD(arg0, void **, 0xB4) += 4;
  return 1;
}

void Vec2_SetFixed(struct LogoWork *arg0, s16 arg1, s16 arg2, s32 arg3)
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
  M2C_FIELD(arg0, s32 *, 0) = v;
  arg0->unk_04 = w;
}

void SetFixed(struct Motion1DInfo *arg0, s16 arg1, s32 arg2)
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
  arg0->unk_00 = v;
}

void StoryCmd_ReadVec2(struct LogoWork *arg0, struct LogoWork *arg1, s32 arg2)
{
  gCutsceneCmdS16x2 = arg0->unk_B4;
  Vec2_SetFixed(arg1, M2C_FIELD(arg0->unk_B4, s16 *, 2), M2C_FIELD(arg0->unk_B4, s16 *, 4), arg2);
  M2C_FIELD(arg0, void **, 0xB4) += 8;
}

void StoryCmd_ReadScalar(struct LogoWork *arg0, struct Motion1DInfo *arg1, s32 arg2)
{
  struct CutsceneCmdInfo *v0;
  gCutsceneCmdS16 = arg0->unk_B4;
  SetFixed(arg1, M2C_FIELD(arg0->unk_B4, s16 *, 2), arg2);
  v0 = arg0->unk_B4;
  arg0->unk_B4 = &v0->unk_04;
}

s32 StoryCmd_SetPosition(struct LogoWork *arg0)
{
  StoryCmd_ReadVec2(arg0, arg0, 4);
  return 1;
}

s32 Vec2_IsZero(struct LogoWork *arg0)
{
  if (M2C_FIELD(arg0, s32 *, 0) == 0 && arg0->unk_04 == 0)
  {
    return 1;
  }
  return 0;
}

void Motion2D_Start(struct LogoWork *arg0)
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

s32 StoryCmd_SetVelocity(struct LogoWork *arg0)
{
  StoryCmd_ReadVec2(arg0, &arg0->unk_08, 8);
  Motion2D_Start(arg0);
  return 1;
}

s32 StoryCmd_SetAcceleration(struct LogoWork *arg0)
{
  StoryCmd_ReadVec2(arg0, &arg0->unk_10, 8);
  arg0->unk_20 |= 1;
  return 1;
}

void StoryCmd_ReadEasedVec2(struct LogoWork *arg0, struct LogoWork *arg1)
{
  gCutsceneCmdBytes = arg0->unk_B4;
  Vec2_SetFixed(arg1, M2C_FIELD(arg0->unk_B4, s16 *, 4), arg0->unk_B4->unk_06, 4);
  M2C_FIELD(arg0, void **, 0xB4) += 8;
}

void StoryCmd_ReadEasedVec2Axis(struct LogoWork *arg0, struct LogoWork *arg1)
{
  gUnk_0300004C = arg0->unk_B4;
  Vec2_SetFixed(arg1, M2C_FIELD(arg0->unk_B4, s16 *, 4), arg0->unk_B4->unk_06, 4);
  M2C_FIELD(arg0, void **, 0xB4) += 0xC;
  gCutsceneCmdBytes = gUnk_0300004C;
}

void Motion2D_SetTarget(struct LogoWork *arg0, s32 arg1)
{
  if (arg0->unk_08 != 0)
  {
    arg0->unk_20 |= 2;
  }
  if (arg0->unk_0C != 0)
  {
    arg0->unk_20 |= 4;
  }
  arg0->unk_24 = arg1;
  arg0->unk_20 |= 1;
}

void Ease_Init(struct EaseInfo *p, struct LogoWork *arg1, struct LogoWork *q, s32 arg3, u8 arg4, u8 arg5)
{
  ((struct FE_02FE3C *) p)->a = *((struct V2_02FE3C *) arg1);
  p->unk_10 = arg3;
  p->unk_0C = arg5 - arg4;
  p->unk_0E = arg4;
  p->unk_14 = arg5 * arg5 - arg4 * arg4;
  if (M2C_FIELD(q, s32 *, 0))
  {
    p->unk_0A = 1;
  }
  else
  {
    p->unk_0A = 0;
  }
  if (q->unk_04 != 0)
  {
    p->unk_0A |= 2;
  }
}

s32 Vec2_ClampScale(struct LogoWork *arg0)
{
  struct LogoWork *p = arg0;
  s32 m = 0x200;
  s32 n = 0;
  if (M2C_FIELD(p, s32 *, 0) < 0)
  {
    M2C_FIELD(p, s32 *, 0) = 0;
    n = 1;
  }
  else
  {
    if (M2C_FIELD(p, s32 *, 0) > m)
    {
      M2C_FIELD(p, s32 *, 0) = m;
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

void Motion2D_SetLinearAxis(struct LogoWork *arg0, struct LogoWork *arg1, s32 arg2)
{
  s16 temp_r5;
  s16 var_r0;
  temp_r5 = M2C_FIELD(gUnk_0300004C, s16 *, 8);
  if (temp_r5 == 0)
  {
    arg1->unk_0C = arg0->unk_04 / arg2;
    arg1->unk_14 = temp_r5;
    var_r0 = 1;
  }
  else
  {
    arg1->unk_08 = M2C_FIELD(arg0, s32 *, 0) / arg2;
    arg1->unk_10 = 0;
    var_r0 = 2;
  }
  arg1->unk_32 = var_r0;
}

typedef struct { s32 x, y; } Pt_02FF00;

void Motion2D_StartMoveBy(struct LogoWork *arg0, struct LogoWork *arg1, s32 arg2, s32 arg3)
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
  if (arg0->unk_C4 == 0)
  {
    Motion2D_Stop(arg1);
    return;
  }
  arg1->unk_18 = M2C_FIELD(arg1, s32 *, 0) + ((s32) arg1->unk_08);
  arg1->unk_1C = arg1->unk_04 + arg1->unk_0C;
  if (arg2 != 0 && Vec2_ClampScale(&arg1->unk_18) != 0)
  {
    arg1->unk_08 = arg1->unk_18 - M2C_FIELD(arg1, s32 *, 0);
    arg1->unk_0C = ((s32) arg1->unk_1C) - arg1->unk_04;
  }
  sp8 = M2C_FIELD(arg1, Pt_02FF00 *, 8);
  Motion2D_SetTarget(arg1, arg0->unk_C4);
  Ease_Init(&arg1->unk_28, arg1, &arg1->unk_08, arg0->unk_C4, M2C_FIELD(gCutsceneCmdBytes, u8 *, 2), M2C_FIELD(gCutsceneCmdBytes, u8 *, 3));
  if (arg3 != 0)
  {
    Motion2D_SetLinearAxis((struct LogoWork *) (&sp8), arg1, arg0->unk_C4);
  }
}

typedef struct { s32 x, y; } Pt_02FFBC;

void Motion2D_StartMoveTo(struct LogoWork *arg0, struct LogoWork *arg1, s32 arg2, s32 arg3)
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
  temp_r2 = arg0->unk_C4;
  if (temp_r2 == 0)
  {
    Motion2D_Stop(arg1);
    return;
  }
  arg1->unk_08 = arg1->unk_18 - M2C_FIELD(arg1, s32 *, 0);
  arg1->unk_0C = ((s32) arg1->unk_1C) - arg1->unk_04;
  spC = M2C_FIELD(arg1, Pt_02FFBC *, 8);
  Motion2D_SetTarget(arg1, temp_r2);
  Ease_Init(&arg1->unk_28, arg1, &arg1->unk_08, arg0->unk_C4, M2C_FIELD(gCutsceneCmdBytes, u8 *, 2), M2C_FIELD(gCutsceneCmdBytes, u8 *, 3));
  if (arg3 != 0)
  {
    Motion2D_SetLinearAxis((struct LogoWork *) (&spC), arg1, arg0->unk_C4);
  }
}

struct V2_030060 { s32 x, y; };

void Motion1D_InitEase(struct LogoWork *arg0, struct Motion1DInfo *arg1)
{
  struct V2_030060 a;
  struct V2_030060 b;
  struct Motion1DInfo *p = arg1;
  s32 t = p->unk_14 = arg0->unk_C4;
  p->unk_10 |= 1;
  M2C_FIELD((struct LogoWork *) (&a), s32 *, 0) = p->unk_04;
  ((struct LogoWork *) (&a))->unk_04 = M2C_FIELD((struct LogoWork *) (&a), s32 *, 0);
  M2C_FIELD((struct LogoWork *) (&b), s32 *, 0) = p->unk_00;
  ((struct LogoWork *) (&b))->unk_04 = M2C_FIELD((struct LogoWork *) (&b), s32 *, 0);
  Ease_Init(((s32 *) p) + 6, (struct LogoWork *) (&b), (struct LogoWork *) (&a), t, M2C_FIELD(gCutsceneCmdBytes, u8 *, 2), M2C_FIELD(gCutsceneCmdBytes, u8 *, 3));
}

void Motion1D_StartMoveBy(struct LogoWork *arg0, struct Motion1DInfo *arg1)
{
  gCutsceneCmdBytes = arg0->unk_B4;
  SetFixed(&arg1->unk_04, M2C_FIELD(arg0->unk_B4, s16 *, 4), 4);
  arg0->unk_B4 = &arg0->unk_B4->unk_08;
  if (arg0->unk_C4 == 0)
  {
    Motion1D_Stop(arg1);
    return;
  }
  arg1->unk_0C = arg1->unk_00 + arg1->unk_04;
  Motion1D_InitEase(arg0, arg1);
}

void Motion1D_StartMoveTo(struct LogoWork *arg0, struct Motion1DInfo *arg1)
{
  gCutsceneCmdBytes = arg0->unk_B4;
  SetFixed(&arg1->unk_0C, M2C_FIELD(arg0->unk_B4, s16 *, 4), 4);
  arg0->unk_B4 = &arg0->unk_B4->unk_08;
  if (arg0->unk_C4 == 0)
  {
    Motion1D_Stop(arg1);
    return;
  }
  arg1->unk_04 = arg1->unk_0C - arg1->unk_00;
  Motion1D_InitEase(arg0, arg1);
}

s32 StoryCmd_MoveBy(struct LogoWork *arg0)
{
  Motion2D_StartMoveBy(arg0, arg0, 0, 0);
  return 1;
}

s32 StoryCmd_MoveTo(struct LogoWork *arg0)
{
  Motion2D_StartMoveTo(arg0, arg0, 0, 0);
  return 1;
}

struct V2_030170 { s32 x, y; };

s32 StoryCmd_SetPositionFromActor(struct LogoWork *arg0, struct StoryCmdInfo *arg1)
{
  struct V2_030170 v;
  struct V2_030170 *r;
  *((s16 **) (&gCutsceneCmdS16x2)) = arg0->unk_B4;
  *((struct V2_030170 **) (&gUnk_03003088)) = arg0;
  Motion2D_Clear(*((struct V2_030170 **) (&gUnk_03003088)));
  r = Cutscene_FindContextById(arg1, M2C_FIELD((struct CutsceneCmdInfo *) (*((s16 **) (&gCutsceneCmdS16x2))), s16 *, 2));
  if (r)
  {
    *(*((struct V2_030170 **) (&gUnk_03003088))) = *r;
    Vec2_SetFixed((struct LogoWork *) (&v), M2C_FIELD((struct CutsceneCmdInfo *) (*((s16 **) (&gCutsceneCmdS16x2))), s16 *, 4), ((struct CutsceneCmdInfo *) (*((s16 **) (&gCutsceneCmdS16x2))))->unk_06, 4);
    M2C_FIELD((struct LogoWork *) (*((struct V2_030170 **) (&gUnk_03003088))), s32 *, 0) += M2C_FIELD((struct LogoWork *) (&v), s32 *, 0);
    ((struct LogoWork *) (*((struct V2_030170 **) (&gUnk_03003088))))->unk_04 += ((struct LogoWork *) (&v))->unk_04;
  }
  M2C_FIELD(arg0, s32 *, 0xB4) += 8;
  return 1;
}

s32 StoryCmd_MoveByAxis(struct LogoWork *arg0)
{
  Motion2D_StartMoveBy(arg0, arg0, 0, 1);
  return 1;
}

s32 StoryCmd_MoveToAxis(struct LogoWork *arg0)
{
  Motion2D_StartMoveTo(arg0, arg0, 0, 1);
  return 1;
}

s32 StoryCmd_SetScale(struct LogoWork *arg0)
{
  struct LogoWork *temp_r4;
  temp_r4 = &arg0->unk_40;
  StoryCmd_ReadVec2(arg0, temp_r4, 4);
  Vec2_ClampScale(temp_r4);
  return 1;
}

s32 StoryCmd_SetScaleVelocity(struct LogoWork *arg0)
{
  StoryCmd_ReadVec2(arg0, ((s32) arg0) + 0x48, 8);
  Motion2D_Start(&arg0->unk_40);
  return 1;
}

s32 StoryCmd_SetScaleAcceleration(struct LogoWork *arg0)
{
  StoryCmd_ReadVec2(arg0, ((u8 *) arg0) + 0x50, 8);
  arg0->unk_60 |= 1;
  return 1;
}

s32 StoryCmd_ScaleBy(struct LogoWork *arg0)
{
  Motion2D_StartMoveBy(arg0, &arg0->unk_40, 1, 0);
  return 1;
}

s32 StoryCmd_ScaleTo(struct LogoWork *arg0)
{
  Motion2D_StartMoveTo(arg0, &arg0->unk_40, 1, 0);
  return 1;
}

struct V2_03028C { s32 x, y; };

s32 StoryCmd_SetScaleFromActor(struct LogoWork *arg0, struct StoryCmdInfo *arg1)
{
  struct V2_03028C v;
  struct V2_03028C *r;
  *((s16 **) (&gCutsceneCmdS16x2)) = arg0->unk_B4;
  *((struct V2_03028C **) (&gUnk_03003088)) = &arg0->unk_40;
  Motion2D_Clear(*((struct V2_03028C **) (&gUnk_03003088)));
  r = Cutscene_FindContextById(arg1, M2C_FIELD((struct CutsceneCmdInfo *) (*((s16 **) (&gCutsceneCmdS16x2))), s16 *, 2));
  if (r)
  {
    *(*((struct V2_03028C **) (&gUnk_03003088))) = r[8];
    Vec2_SetFixed((struct LogoWork *) (&v), M2C_FIELD((struct CutsceneCmdInfo *) (*((s16 **) (&gCutsceneCmdS16x2))), s16 *, 4), ((struct CutsceneCmdInfo *) (*((s16 **) (&gCutsceneCmdS16x2))))->unk_06, 4);
    M2C_FIELD((struct LogoWork *) (*((struct V2_03028C **) (&gUnk_03003088))), s32 *, 0) += M2C_FIELD((struct LogoWork *) (&v), s32 *, 0);
    ((struct LogoWork *) (*((struct V2_03028C **) (&gUnk_03003088))))->unk_04 += ((struct LogoWork *) (&v))->unk_04;
    Vec2_ClampScale(*((struct V2_03028C **) (&gUnk_03003088)));
  }
  M2C_FIELD(arg0, s32 *, 0xB4) += 8;
  return 1;
}

s32 StoryCmd_ScaleByAxis(struct LogoWork *arg0)
{
  Motion2D_StartMoveBy(arg0, &arg0->unk_40, 1, 1);
  return 1;
}

s32 StoryCmd_ScaleToAxis(struct LogoWork *arg0)
{
  Motion2D_StartMoveTo(arg0, &arg0->unk_40, 1, 1);
  return 1;
}

s32 StoryCmd_SetRotation(struct LogoWork *arg0)
{
  StoryCmd_ReadScalar(arg0, ((s32) arg0) + 0x80, 4);
  return 1;
}

s32 StoryCmd_SetRotationVelocity(struct LogoWork *arg0)
{
  gUnk_03000050 = ((s32) arg0) + 0x80;
  StoryCmd_ReadScalar(arg0, ((s32) arg0) + 0x80 + 4, 8);
  if (gUnk_03000050->unk_04 == 0)
  {
    Motion1D_Stop(gUnk_03000050);
  }
  else
  {
    gUnk_03000050->unk_10 |= 1;
    gUnk_03000050->unk_08 = 0;
  }
  return 1;
}

s32 StoryCmd_SetRotationAcceleration(struct LogoWork *arg0)
{
  gUnk_03000050 = ((s32) arg0) + 0x80;
  StoryCmd_ReadScalar(arg0, ((s32) arg0) + 0x80 + 8, 8);
  gUnk_03000050->unk_10 |= 1;
  return 1;
}

s32 StoryCmd_RotateBy(struct LogoWork *arg0)
{
  Motion1D_StartMoveBy(arg0, ((s32) arg0) + 0x80);
  return 1;
}

s32 StoryCmd_RotateTo(struct LogoWork *arg0)
{
  Motion1D_StartMoveTo(arg0, ((s32) arg0) + 0x80);
  return 1;
}

s32 StoryCmd_SetRotationFromActor(struct LogoWork *arg0, struct StoryCmdInfo *arg1)
{
  s32 sp0;
  u8 *temp_r0_2;
  gCutsceneCmdS16x2 = arg0->unk_B4;
  *((s32 **) (&gUnk_03000050)) = ((u8 *) arg0) + 0x80;
  Motion1D_Clear(((u8 *) arg0) + 0x80);
  temp_r0_2 = Cutscene_FindContextById(arg1, M2C_FIELD(gCutsceneCmdS16x2, s16 *, 2));
  if (temp_r0_2 != 0)
  {
    ((struct Motion1DInfo *) (*((s32 **) (&gUnk_03000050))))->unk_00 = M2C_FIELD(temp_r0_2, s32 *, 0x80);
    SetFixed(&sp0, M2C_FIELD(gCutsceneCmdS16x2, s16 *, 4), 4);
    ((struct Motion1DInfo *) (*((s32 **) (&gUnk_03000050))))->unk_00 += sp0;
  }
  arg0->unk_B4 = &arg0->unk_B4->unk_08;
  return 1U;
}

s32 StoryCmd_SetDebugC(struct LogoWork *arg0)
{
  gCutsceneCmdU16 = arg0->unk_B4;
  arg0->unk_DC = arg0->unk_B4->unk_02;
  arg0->unk_B4 = &arg0->unk_B4->unk_04;
  return 1;
}

s32 StoryCmd_ShowAllText(struct LogoWork *arg0, struct StoryCmdInfo *arg1)
{
  StoryText_ShowAll(arg1->unk_194);
  arg0->unk_B4 = ((s32) arg0->unk_B4) + 4;
  return 1;
}

s32 StoryCmd_SetVarA(struct LogoWork *arg0, struct StoryCmdInfo *arg1)
{
  gCutsceneCmdU16 = arg0->unk_B4;
  arg1->unk_310 = arg0->unk_B4->unk_02;
  if (arg1->unk_310 == 1)
  {
    StoryText_SetHidden(arg1->unk_194, 0);
  }
  M2C_FIELD(arg0, void **, 0xB4) += 4;
  return 1;
}

s32 StoryCmd_SetVarB(struct LogoWork *arg0, struct StoryCmdInfo *arg1)
{
  gCutsceneCmdU16 = arg0->unk_B4;
  arg1->unk_312 = arg0->unk_B4->unk_02;
  arg0->unk_B4 = &arg0->unk_B4->unk_04;
  return 1;
}

s32 StoryCmd_JumpIfVarA(struct LogoWork *arg0, struct StoryCmdInfo *arg1)
{
  s32 v;
  u32 t;
  *((s16 **) (&gCutsceneCmdS16x2)) = arg0->unk_B4;
  t = arg1->unk_310;
  v = 0;
  if (t == ((u16) ((s16) ((struct CutsceneCmdInfo *) (*((s16 **) (&gCutsceneCmdS16x2))))->unk_04)))
  {
    v = 1;
  }
  if (((s16) ((struct CutsceneCmdInfo *) (*((s16 **) (&gCutsceneCmdS16x2))))->unk_02) == 1)
  {
    v ^= 1;
  }
  if (v)
  {
    arg0->unk_B4 = *((s16 **) (&gCutsceneCmdS16x2)) + ((struct CutsceneCmdInfo *) (*((s16 **) (&gCutsceneCmdS16x2))))->unk_06 * 2;
  }
  else
  {
    arg0->unk_B4 = &((struct CutsceneCmdInfo *) (*((s16 **) (&gCutsceneCmdS16x2))))->unk_08;
  }
  return 1;
}

s32 StoryCmd_JumpIfVarB(struct LogoWork *arg0, struct StoryCmdInfo *arg1)
{
  s16 temp_r0;
  s32 var_r1;
  gCutsceneCmdS16x2 = arg0->unk_B4;
  if (arg1->unk_312 == arg0->unk_B4->unk_04)
  {
    var_r1 = 1;
  }
  else
  {
    var_r1 = 0;
  }
  temp_r0 = M2C_FIELD(arg0->unk_B4, s16 *, 2);
  if (temp_r0 == 1)
  {
    var_r1 ^= temp_r0;
  }
  if (var_r1 != 0)
  {
    arg0->unk_B4 = ((void *) arg0->unk_B4) + arg0->unk_B4->unk_06 * 4;
  }
  else
  {
    arg0->unk_B4 = &arg0->unk_B4->unk_08;
  }
  return 1;
}

s32 StoryCmd_SetMainJumpTarget(struct LogoWork *arg0, struct StoryCmdInfo *arg1)
{
  gCutsceneCmdS16 = arg0->unk_B4;
  arg1->unk_314 = ((u32) (((s16) arg0->unk_B4->unk_02) * 4)) + ((void *) arg0->unk_B4);
  arg1->unk_312 = 0;
  arg0->unk_B4 = &arg0->unk_B4->unk_04;
  return 1;
}

s32 StoryCmd_JumpMainToTarget(struct LogoWork *arg0, struct StoryCmdInfo *arg1)
{
  s32 temp_r2;
  temp_r2 = M2C_FIELD(arg1, s32 *, 0x314);
  if (temp_r2 != 0)
  {
    arg1->unk_B4 = temp_r2;
    if (arg1->unk_B8 != 0)
    {
      arg1->unk_B8 = 0;
    }
    StoryText_SetHidden(arg1->unk_194, 1);
  }
  arg0->unk_B4 = ((s32) arg0->unk_B4) + 4;
  return 1;
}

s32 StoryCmd_ChangeEventFlag(struct LogoWork *arg0)
{
  gCutsceneCmdS16x2 = arg0->unk_B4;
  if (((s16) arg0->unk_B4->unk_02) == 0)
  {
    StoryFlag_Set(arg0->unk_B4->unk_04);
  }
  else
  {
    Cutscene_Nop(arg0->unk_B4->unk_04);
  }
  arg0->unk_B4 = &arg0->unk_B4->unk_08;
  return 1;
}

s32 StoryCmd_JumpIfEventFlag(struct LogoWork *arg0)
{
  u32 temp_r1;
  s32 var_r0;
  gCutsceneCmdS16x2 = arg0->unk_B4;
  var_r0 = StoryCondition_Check(arg0->unk_B4->unk_04);
  temp_r1 = M2C_FIELD(gCutsceneCmdS16x2, s16 *, 2);
  if (temp_r1 == 1)
  {
    var_r0 ^= temp_r1;
  }
  if (var_r0 != 0)
  {
    arg0->unk_B4 = ((void *) arg0->unk_B4) + gCutsceneCmdS16x2->unk_06 * 4;
  }
  else
  {
    arg0->unk_B4 = &arg0->unk_B4->unk_08;
  }
  return 1;
}

s32 StoryCmd_SetActorLayer(struct LogoWork *arg0)
{
  gCutsceneCmdS16 = arg0->unk_B4;
  switch ((s16) gCutsceneCmdS16->unk_02)
  {
    case 0:

    case 1:

    case 2:

    case 3:
      arg0->unk_D0 = ((s16) gCutsceneCmdS16->unk_02) + 1;
      break;

    case 6:
      arg0->unk_D0 = 3;
      break;

    case 7:
      arg0->unk_D0 = 4;
      break;

    case 4:
      arg0->unk_D0 = 1;
      break;

    case 5:
      arg0->unk_D0 = 2;
      break;

  }

  M2C_FIELD(arg0, u8 **, 0xB4) += 4;
  return 1;
}

s32 StoryCmd_SetActorObj(struct LogoWork *arg0)
{
  struct LogoWork *v0;
  struct CutsceneCmdInfo *temp_r2;
  v0 = arg0;
  gCutsceneCmdS16 = v0->unk_B4;
  temp_r2 = v0->unk_B4;
  v0->unk_D0 = 5;
  v0->unk_BC = temp_r2->unk_02;
  v0->unk_D2 = 1;
  v0->unk_D3 = 0;
  M2C_FIELD(v0, void **, 0xB4) += 4;
  return 1;
}

s32 StoryCmd_SetActorByteD2(struct LogoWork *arg0)
{
  struct CutsceneCmdInfo *v0;
  gCutsceneCmdS16 = arg0->unk_B4;
  v0 = arg0->unk_B4;
  arg0->unk_D2 = v0->unk_02;
  M2C_FIELD(arg0, void **, 0xB4) += 4;
  return 1;
}

s32 StoryCmd_SetActorSlot(struct LogoWork *arg0)
{
  s32 v0;
  gCutsceneCmdS16 = arg0->unk_B4;
  arg0->unk_D3 = arg0->unk_B4->unk_02;
  v0 = 4;
  M2C_FIELD(arg0, void **, 0xB4) += v0;
  return 1;
}

s32 StoryCmd_NoopA(struct LogoWork *arg0)
{
  *((s32 *) (&gCutsceneCmdU16)) = M2C_FIELD(arg0, s32 *, 0xB4);
  arg0->unk_B4 = ((s32) arg0->unk_B4) + 4;
  return 1;
}

s32 StoryCmd_NoopB(struct LogoWork *arg0)
{
  arg0->unk_B4 = ((s32) arg0->unk_B4) + 4;
  return 1;
}

s32 StoryCmd_NoopC(struct LogoWork *arg0)
{
  arg0->unk_B4 = ((s32) arg0->unk_B4) + 4;
  return 1;
}

s32 StoryCmd_SetVisibleLayers(struct LogoWork *arg0, s32 arg1)
{
  u16 v;
  *((u16 **) (&gCutsceneCmdU16)) = arg0->unk_B4;
  v = LcdShadow_GetReg(arg1 + 0x334, 0);
  v &= 0xE0FF;
  v |= Story_ConvertLayerMask(((struct CutsceneCmdInfo *) (*((u16 **) (&gCutsceneCmdU16))))->unk_02) << 8;
  LcdShadow_SetReg(arg1 + 0x334, 0, v);
  M2C_FIELD(arg0, s32 *, 0xB4) += 4;
  return 1;
}
