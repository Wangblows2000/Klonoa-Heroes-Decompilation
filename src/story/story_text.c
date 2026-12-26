#include "global.h"

u32 StoryText_DrawBox(T7_02E7B4 *a, s32 arg1, s32 arg2, s32 arg3)
{
  s32 x = arg2;
  s32 y = arg3;
  s16 nl = 0;
  u32 cnt = 0;
  s16 done = 0;
  s32 i;
  s32 k = 0;
  u16 *p = a->p;
  s32 pal;
  u32 tile;
  if (a->b59 == 0) { pal = 14; tile = 0x218; }
  else { pal = 9; tile = 0x18; }
  for (i = 0; i < a->n; i++) {
    u16 v = *p;
    s32 r = v & 0x8000;
    u16 c = v;
    if (r == 0) {
      if (nl) {
        if (!(a->fl & 0x80000) && a->b58 != 0) x += 40;
        nl = 0;
      }
      if (c != 0xA0) {
        Oam_AddPriority(tile, pal, x, y, 0x8000, 0);
        cnt++;
      }
      x += 8;
      tile += 2;
      if (tile > 0x3FF) break;
      p++;
    } else {
      switch (*(volatile u16 *)p) {
      case 0xFFF3:
        p += 2;
        if (*p == 0xFFF0) p += 2;
        break;
      case 0xFFF4: case 0xFFF5: case 0xFFF9: case 0xFFFA:
        p += 2;
        break;
      case 0xFFFD:
        x = arg2;
        y += 16;
        nl = nl + 1;
        p++;
        break;
      case 0xFFF8:
        p++;
        if (*p != 0) x += *p;
        else x += 40;
        p++;
        break;
      case 0xFFFC:
        p++;
        if (a->b59 == 0) Oam_AddPriority(k * 8 + 0x200, 13, x, y, 0x80004000, 0);
        else Oam_AddPriority(k * 8, 8, x, y, 0x80004000, 0);
        k++;
        cnt++;
        x += 32;
        if (a->b59 == 0) Oam_AddPriority(0x2F2, pal, x, y, 0x8000, 0);
        else Oam_AddPriority(0xC2, pal, x, y, 0x8000, 0);
        cnt++;
        x += 8;
        nl = 0;
        p++;
        break;
      case 0xFFFF:
        done = done + 1;
        break;
      default:
        p++;
        break;
      }
      if (done) break;
    }
  }
  return cnt;
}

s32 StoryText_Draw(u8 *arg0)
{
  s32 r;
  s32 k;
  s32 x;
  s32 y;
  s32 t;
  if ((M2C_FIELD(arg0, s32 *, 0x28) != 0) || (M2C_FIELD(arg0, s32 *, 0x18) & 0x400000))
  {
    return 0;
  }
  r = 0;
  if (M2C_FIELD(arg0, s32 *, 4) != 0)
  {
    switch (M2C_FIELD(arg0, s32 *, 0x1C))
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
  if (M2C_FIELD(arg0, s32 *, 0x38) != 0)
  {
    StoryText_FlushGlyphs(arg0);
  }
  if (M2C_FIELD(arg0, u16 *, 0x44) != 0)
  {
    ((void (*)(u8 *)) StoryText_UploadNames)(arg0);
  }
  if (M2C_FIELD(arg0, s32 *, 0x18) & 0x100000)
  {
    M2C_FIELD(arg0, s32 *, 0x18) &= ~0x100000;
    if (M2C_FIELD(arg0, u8 **, 0x50) != 0)
    {
      u8 *p = M2C_FIELD(arg0, u8 **, 0x50) + (M2C_FIELD(arg0, s16 *, 0x56) * 32);
      if (M2C_FIELD(arg0, s8 *, 0x59) == 0)
      {
        Palette_LoadSlot(14, 1, (u16 *) p);
      }
      else
      {
        Palette_LoadSlot(9, 1, (u16 *) p);
      }
    }
  }
  if (k != 0)
  {
    if (M2C_FIELD(arg0, s32 *, 0x18) & 0x80000)
    {
      x = M2C_FIELD(arg0, s16 *, 0x34);
      y = M2C_FIELD(arg0, s16 *, 0x36);
    }
    else
    {
      x = 0x68;
      y = 8;
    }
    r = StoryText_DrawBox(arg0, k, y, x);
  }
  if ((M2C_FIELD(arg0, s32 *, 0x1C) == 4) && (!(M2C_FIELD(arg0, s32 *, 0x18) & 0x80000)))
  {
    t = (M2C_FIELD(arg0, s32 *, 0x20) >> 2) & 15;
    if (t > 7)
    {
      t = 16 - t;
    }
    t >>= 1;
    t += 0x8C;
    if (M2C_FIELD(arg0, s8 *, 0x59) == 0)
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

struct EA_02EAE8 { u16 a; u16 b; s32 c; u8 d[16]; s32 f; u8 g[28]; s32 h; s32 i; s32 j; u16 k, l; u8 m[16]; u8 n; s8 o; };

void StoryText_ResetPage(void *arg0)
{
  struct EA_02EAE8 *p = arg0;
  p->a = 1;
  p->c = 0;
  p->f &= ~0x20;
  p->h = 0;
  if (p->o == 0)
  {
    p->j = 0x14300;
  }
  else
  {
    p->j = 0x10300;
  }
  p->k = 0;
  p->l = 0;
  p->n = 0;
}

void StoryText_ResetPageWrapper(s32 arg0)
{
  StoryText_ResetPage((void *) arg0);
}

void StoryText_SetSkipDelayLong(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x30) = 0x3C;
}

void StoryText_SetSkipDelayShort(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x30) = 0x17;
}

void StoryText_Init(u8 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
  M2C_FIELD(arg0, s16 *, 2) = 5;
  M2C_FIELD(arg0, s32 *, 0xC) = 0;
  M2C_FIELD(arg0, s32 *, 8) = 0;
  M2C_FIELD(arg0, s32 *, 0x28) = 0;
  M2C_FIELD(arg0, s32 *, 0x20) = 0;
  M2C_FIELD(arg0, s32 *, 0x18) = 0;
  M2C_FIELD(arg0, s32 *, 0x1C) = 0;
  M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
  StoryText_ResetPage(arg0);
  M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 0x40000);
  M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) + 1);
  StoryText_SetSkipDelayLong(arg0);
  M2C_FIELD(arg0, s16 *, 0x34) = 0x40;
  M2C_FIELD(arg0, s16 *, 0x36) = 0x10;
  M2C_FIELD(arg0, s32 *, 0x50) = arg2;
  M2C_FIELD(arg0, s16 *, 0x54) = (s16) arg3;
  M2C_FIELD(arg0, s16 *, 0x56) = 0;
}

void StoryText_Hide(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x28) = 1;
}

void StoryText_SetString(u8 *arg0, s32 arg1)
{
  StoryText_ResetPage(arg0);
  M2C_FIELD(arg0, s32 *, 0x14) = arg1;
  M2C_FIELD(arg0, s32 *, 0x10) = arg1;
  M2C_FIELD(arg0, s32 *, 0xC) = arg1;
  M2C_FIELD(arg0, s32 *, 8) = arg1;
  M2C_FIELD(arg0, s32 *, 0x1C) = 1;
}

void StoryText_Resume(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x1C) = 3;
  M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) & (~0x80));
}

void StoryText_RequestAdvance(u8 *arg0)
{
  s32 temp_r1;
  temp_r1 = M2C_FIELD(arg0, s32 *, 0x18);
  if (0x40 & temp_r1)
  {
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (temp_r1 | 0x100);
  }
}

void StoryText_SetHidden(u8 *arg0, s32 arg1)
{
  M2C_FIELD(arg0, s32 *, 0x28) = arg1;
}

void StoryText_SetSkipEnabled(u8 *arg0, s32 arg1)
{
  if ((arg1 << 0x10) == 0)
  {
    M2C_FIELD(arg0, s32 *, 0x18) = M2C_FIELD(arg0, s32 *, 0x18) | 0x20000;
  }
  else
  {
    M2C_FIELD(arg0, s32 *, 0x18) = M2C_FIELD(arg0, s32 *, 0x18) & (-0x20001);
  }
}

void StoryText_SetFixedPosition(u8 *arg0, s32 arg1)
{
  if ((arg1 << 0x10) == 0)
  {
    M2C_FIELD(arg0, s32 *, 0x18) = M2C_FIELD(arg0, s32 *, 0x18) | 0x80000;
  }
  else
  {
    M2C_FIELD(arg0, s32 *, 0x18) = M2C_FIELD(arg0, s32 *, 0x18) & 0xFFF7FFFF;
  }
}

void StoryText_SetY(u8 *arg0, s32 arg1)
{
  M2C_FIELD(arg0, s16 *, 0x34) = (s16) arg1;
}

void StoryText_SetX(u8 *arg0, s32 arg1)
{
  M2C_FIELD(arg0, s16 *, 0x36) = (s16) arg1;
}

void StoryText_SetPalette(u8 *arg0, u16 arg1)
{
  s16 temp_r1;
  temp_r1 = (s16) arg1;
  if ((temp_r1 != M2C_FIELD(arg0, s16 *, 0x56)) && (((s32) temp_r1) < ((s32) M2C_FIELD(arg0, s16 *, 0x54))))
  {
    M2C_FIELD(arg0, s16 *, 0x56) = (s16) arg1;
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 0x100000);
  }
}

void StoryText_ShowAll(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 0x200000);
}

s32 StoryText_GetStatus(u8 *arg0)
{
  s32 temp_r1;
  temp_r1 = M2C_FIELD(arg0, s32 *, 0x18);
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

void StoryText_ReadInput(u8 *arg0)
{
  volatile u16 *k = (volatile u16 *) gUnk_03005F68;
  s32 temp_r1;
  s32 temp_r2;
  temp_r2 = M2C_FIELD(arg0, s32 *, 0x18) & (-0x2004);
  M2C_FIELD(arg0, s32 *, 0x18) = temp_r2;
  if (0x40 & temp_r2)
  {
    if (temp_r2 & 0x100)
    {
      {
        temp_r2 ^= 0x100;
        temp_r2 |= 1;
        M2C_FIELD(arg0, s32 *, 0x18) = temp_r2;
      }
    }
  }
  else
  {
    if (3 & k[1])
    {
      M2C_FIELD(arg0, s32 *, 0x18) = (s32) (temp_r2 | 1);
    }
    if ((M2C_FIELD(arg0, s32 *, 0x30) == 0) && (2 & k[1]))
    {
      temp_r1 = M2C_FIELD(arg0, s32 *, 0x18);
      if (!(0x20000 & temp_r1))
      {
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) (temp_r1 | 0x2000);
        StoryText_SetSkipDelayShort(arg0);
      }
    }
    if (3 & k[0])
    {
      M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 2);
    }
  }
}

void StoryText_SetDone(u8 *arg0)
{
  M2C_FIELD(arg0, s16 *, 0) = 1;
  M2C_FIELD(arg0, s32 *, 0x1C) = 2;
}

void StoryText_BeginWait(u8 *arg0, s32 arg1)
{
  if (arg1 == 0x80)
  {
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | arg1);
    StoryText_SetDone(arg0);
  }
  else
  {
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | arg1);
    M2C_FIELD(arg0, s32 *, 0x1C) = 4;
  }
  M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) & 0xFFDFFFFF);
  M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) + 2);
}

void StoryText_BeginNewBox(u8 *arg0)
{
  s32 temp_r1;
  M2C_FIELD(arg0, s32 *, 0x1C) = 5;
  temp_r1 = M2C_FIELD(arg0, s32 *, 0x10) + 2;
  M2C_FIELD(arg0, s32 *, 0x10) = temp_r1;
  M2C_FIELD(arg0, s32 *, 0x14) = temp_r1;
  M2C_FIELD(arg0, s16 *, 0) = 1;
}

s32 StoryText_ProcessCharacter(Tx_02ED98 *a)
{
  s32 r;
  a->n++;
  r = 0;
  if (!(*a->p & 0x8000)) {
    StoryText_AppendGlyph((u8 *)a, *a->p);
    a->p++;
    if (a->fl & 0x202000) r = 1;
    else if (!(a->fl & 0x80000)) m4aSongNumStart(0x320);
  } else {
    switch (*a->p) {
    case 0xFFFF: StoryText_BeginWait((u8 *)a, 16); break;
    case 0xFFF7: StoryText_BeginWait((u8 *)a, 4); break;
    case 0xFFF6: StoryText_BeginWait((u8 *)a, 128); break;
    case 0xFFFE: StoryText_BeginNewBox((u8 *)a); break;
    case 0xFFF9: a->p += 2; r++; break;
    case 0xFFFC:
      a->p++;
      if (a->h46 < 3) {
        a->h44 |= 1 << a->h46;
        a->ids[a->h46] = *a->p;
        a->h46++;
      }
      a->p++;
      a->b58 = 1;
      if (a->fl & 0x202000) r++;
      break;
    case 0xFFF8: a->p += 2; r++; break;
    case 0xFFF5:
      a->p++;
      if (a->fl & 0x202000) r++;
      else a->h0 += *a->p;
    case 0xFFFA:
      a->p++;
      break;
    case 0xFFF4:
      a->h0 = a->p[1];
      a->h2 = a->p[1];
      a->p += 2;
      r++;
      break;
    case 0xFFF2:
      a->h0 = 5;
      a->h2 = 5;
      a->p++;
      r++;
      break;
    case 0xFFF3:
      a->p += 2;
      if (*a->p == 0xFFF0) a->p += 2;
      r++;
      break;
    case 0xFFF1: case 0xFFFB: case 0xFFFD:
      a->p++;
      r++;
      break;
    }
  }
  return r;
}

void StoryText_StateTyping(u8 *arg0)
{
  s32 temp_r1;
  s32 temp_r1_2;
  StoryText_ReadInput(arg0);
  if (((s16) M2C_FIELD(arg0, u16 *, 0)) != 0)
  {
    M2C_FIELD(arg0, u16 *, 0) = (u16) (M2C_FIELD(arg0, u16 *, 0) - 1);
  }
  temp_r1 = M2C_FIELD(arg0, s32 *, 0x18);
  if (0x202000 & temp_r1)
  {
    M2C_FIELD(arg0, u16 *, 0) = 0U;
    if (0xC000 & temp_r1)
    {
      M2C_FIELD(arg0, s32 *, 0x18) = (s32) ((temp_r1 & 0xFFFF3FFF) | 0x10000);
    }
  }
  if (((s16) M2C_FIELD(arg0, u16 *, 0)) == 0)
  {
    M2C_FIELD(arg0, u16 *, 0) = (u16) M2C_FIELD(arg0, u16 *, 2);
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x18);
    if (0x8000 & temp_r1_2)
    {
      M2C_FIELD(arg0, s32 *, 0x18) = (s32) (temp_r1_2 & 0xFFFF3FFF);
    }
    do
    {
    }
    while (StoryText_ProcessCharacter(arg0) != 0);
  }
}

void StoryText_StateWaitKey(u8 *arg0)
{
  s32 temp_r1;
  s32 temp_r2;
  StoryText_ReadInput(arg0);
  temp_r2 = M2C_FIELD(arg0, s32 *, 0x18);
  if (temp_r2 & 1)
  {
    temp_r1 = (1 ^ temp_r2) | 0x80;
    M2C_FIELD(arg0, s32 *, 0x18) = temp_r1;
    if (temp_r1 & 0x10)
    {
      M2C_FIELD(arg0, s32 *, 0x18) = (s32) ((temp_r1 ^ 0x10) | 0x20);
      M2C_FIELD(arg0, s32 *, 0x1C) = 0;
      M2C_FIELD(arg0, s8 *, 0x58) = 0;
      return;
    }
    if (temp_r1 & 4)
    {
      M2C_FIELD(arg0, s32 *, 0x18) = (s32) (temp_r1 ^ 4);
      StoryText_SetDone(arg0);
      return;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (temp_r1 & (~8));
    M2C_FIELD(arg0, s32 *, 0x1C) = 5;
  }
}

void StoryText_StateClearBox(u8 *arg0)
{
  s32 temp_r0;
  StoryText_ResetPage(arg0);
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x14);
  M2C_FIELD(arg0, s32 *, 0x10) = temp_r0;
  M2C_FIELD(arg0, s32 *, 0xC) = temp_r0;
  M2C_FIELD(arg0, s32 *, 0x1C) = 3;
  M2C_FIELD(arg0, s8 *, 0x58) = 0;
}

extern void (*const gStoryTextStates_02F024[])(void *) __asm__("gStoryTextStates");

void StoryText_Update(void *arg0)
{
  s32 n;
  if (M2C_FIELD(arg0, s32 *, 0x30))
  {
    M2C_FIELD(arg0, s32 *, 0x30)--;
  }
  if ((!(M2C_FIELD(arg0, s32 *, 0x18) & 0x400000)) && (M2C_FIELD(arg0, s32 *, 0x28) == 0))
  {
    M2C_FIELD(arg0, s32 *, 0x20)++;
    n = M2C_FIELD(arg0, s32 *, 0x1C);
    if (n > 2)
    {
      gStoryTextStates_02F024[n -= 3](arg0);
    }
  }
}

void PaletteFade_Clear(s32 arg0)
{
  memset((void *) arg0, 0, 0x34U);
}

void PaletteFade_StartFromColor(u8 *arg0, s32 arg1, u16 arg2, u16 arg3, u8 arg4)
{
  s32 var_r2;
  u8 *var_r1;
  if (arg2 == 0)
  {
    return;
  }
  M2C_FIELD(arg0, u16 *, 0x24) = arg2;
  M2C_FIELD(arg0, u16 *, 0x26) = arg2;
  M2C_FIELD(arg0, s8 *, 0x2C) = (s8) (0x1F & ((u8) arg4));
  M2C_FIELD(arg0, u16 *, 0x28) = arg3;
  M2C_FIELD(arg0, s16 *, 0x2A) = 1;
  M2C_FIELD(arg0, s32 *, 0x20) = arg1;
  var_r1 = arg0;
  var_r2 = 0xF;
  do
  {
    M2C_FIELD(var_r1, u16 *, 0) = M2C_FIELD(arg0, u16 *, 0x28);
    var_r1 += 2;
    var_r2 -= 1;
  }
  while (var_r2 >= 0);
}

void PaletteFade_StartToColor(u16 *arg0, u16 *arg1, u16 arg2, u16 arg3, u8 arg4)
{
  s32 i;
  if (arg2)
  {
    arg0[18] = arg2;
    arg0[19] = arg2;
    M2C_FIELD(arg0, u8 *, 44) = arg4 & 0x1F;
    arg0[20] = arg3;
    arg0[21] = 2;
    M2C_FIELD(arg0, u16 **, 32) = arg1;
    for (i = 0; i < 16; i++)
    {
      arg0[i] = *(arg1++);
    }

  }
}

typedef struct { u16 a[16]; u16 *src; u16 h24, h26, h28, h2A; u8 b2C, b2D, b2E, b2F; u8 b30, b31, b32; } Fd_02F104;

void PaletteFade_StartScale(u8 *a0, u16 *arg1, u16 arg2, u8 arg3, u8 arg4, u8 arg5, u8 arg6)
{
  Fd_02F104 *p = (Fd_02F104 *)a0;
  s32 i;
  u16 *d;
  if (arg2 != 0) {
    p->h24 = arg2;
    p->h26 = arg2;
    p->b2C = arg3 & 0x1F;
    p->h28 = 0;
    p->h2A = 8;
    p->b30 = arg4;
    p->b31 = arg5;
    p->b32 = arg6;
    p->src = arg1;
    d = p->a;
    for (i = 0; i < 16; i++) *d++ = *arg1++;
  }
}

struct F178_02F178 { u8 a[32]; s32 b; u16 c, d; u8 e[2]; u16 f; u8 g; u8 h[3]; u8 i, j, k; };

void PaletteFade_SetChannelMix(void *arg0, s32 arg1, u8 arg2, s32 arg3, s32 arg4, s32 arg5)
{
  struct F178_02F178 *p = arg0;
  p->g = arg2 & 0x1F;
  p->f = 16;
  p->i = arg3;
  p->j = arg4;
  p->k = arg5;
  p->b = arg1;
  p->c = 0;
  p->d = 0;
}

u16 PaletteFade_GetMode(u8 *arg0)
{
  return M2C_FIELD(arg0, u16 *, 0x2A);
}

u16 LerpColorChannel(s32 a, s32 b, s32 c, s32 d)
{
  b -= a;
  if (b == 0)
  {
    return a;
  }
  b = a + ((b * c) / d);
  return b & 0x1F;
}

void PaletteFade_ApplyScale(u8 *arg0, u16 arg1)
{
  u16 a;
  u16 b;
  u16 c;
  s32 i;
  a = arg0[0x30];
  if (a == 0xFF)
  {
    a = 0x100;
  }
  b = arg0[0x31];
  if (b == 0xFF)
  {
    b = 0x100;
  }
  c = arg0[0x32];
  if (c == 0xFF)
  {
    c = 0x100;
  }
  if (arg1 < M2C_FIELD(arg0, u16 *, 0x24))
  {
    a = (a * arg1) / M2C_FIELD(arg0, u16 *, 0x24);
    b = (b * arg1) / M2C_FIELD(arg0, u16 *, 0x24);
    c = (c * arg1) / M2C_FIELD(arg0, u16 *, 0x24);
  }
  for (i = 0; i < 16; i++)
  {
    u16 v = (*((u16 * volatile *) (arg0 + 0x20)))[i];
    u32 r;
    u32 x;
    u32 y;
    u32 z;
    r = v;
    r &= 0x1F;
    x = ((u32) (a * r)) >> 8;
    y = ((u32) (b * ((v & 0x3E0) >> 5))) >> 8;
    z = ((u32) (((v & 0x7C00) >> 10) * c)) >> 8;
    ((u16 *) arg0)[i] = ((x & 0x1F) | ((y << 5) & 0x3E0)) | ((z << 10) & 0x7C00);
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

void PaletteFade_ApplyChannelMix(u8 *arg0)
{
  s32 i;
  u16 *d;
  i = 0;
  d = (u16 *) arg0;
  for (; i < 16; i++)
  {
    u16 c = M2C_FIELD(arg0, u16 **, 0x20)[i];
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
    x = ((s32 (*)(u8, u16, u16, u16)) SelectColorChannel)(M2C_FIELD(arg0, u8 *, 0x30), r, g, c);
    y = ((s32 (*)(u8, u16, u16, u16)) SelectColorChannel)(M2C_FIELD(arg0, u8 *, 0x31), r, g, c);
    z = ((s32 (*)(u8, u16, u16, u16)) SelectColorChannel)(M2C_FIELD(arg0, u8 *, 0x32), r, g, c);
    *(d++) = ((x & 0x1F) | ((y << 5) & 0x3E0)) | ((z << 10) & 0x7C00);
  }

}

typedef struct { u16 a[16]; u16 *src; u16 h24, h26, h28, h2A; } Fd_02F3AC;

void PaletteFade_Update(u8 *a)
{
  Fd_02F3AC *p = (Fd_02F3AC *)a;
  s32 r, g, b, i, w;
  u16 *d, *s;
  u16 c, x, y, z;
  if (p->h2A == 0) return;
  if (p->h26 != 0 && --p->h26 != 0) {
    if (p->h2A & 1) w = p->h26;
    else w = p->h24 - p->h26;
    if (p->h2A & 3) {
      r = p->h28 & 0x1F;
      g = (p->h28 & 0x3E0) >> 5;
      b = (p->h28 & 0x7C00) >> 10;
      for (i = 0; i < 16; i++) {
        c = p->src[i];
        x = ((s32 (*)(s32, s32, s32, s32)) LerpColorChannel)(c & 0x1F, r, w, p->h24);
        y = ((s32 (*)(s32, s32, s32, s32)) LerpColorChannel)((c & 0x3E0) >> 5, g, w, p->h24);
        z = ((s32 (*)(s32, s32, s32, s32)) LerpColorChannel)((c & 0x7C00) >> 10, b, w, p->h24);
        p->a[i] = (x & 0x1F) | ((y << 5) & 0x3E0) | ((z << 10) & 0x7C00);
      }
    } else if (p->h2A & 0x10) {
      ((void (*)(void *)) PaletteFade_ApplyChannelMix)(p);
    } else {
      ((void (*)(void *, u16)) PaletteFade_ApplyScale)(p, w);
    }
  } else {
    d = p->a;
    if (p->h2A & 1) {
      s = p->src;
      for (i = 0; i < 16; i++) *d++ = *s++;
    } else if (p->h2A & 2) {
      for (i = 0; i < 16; i++) *d++ = p->h28;
    } else if (p->h2A & 0x10) {
      ((void (*)(void *)) PaletteFade_ApplyChannelMix)(p);
    } else {
      ((void (*)(void *, u16)) PaletteFade_ApplyScale)(p, p->h24);
    }
    p->h2A |= 4;
  }
}

void PaletteFade_Load(u8 *arg0)
{
  s32 v0;
  s32 v1;
  if (M2C_FIELD(arg0, u16 *, 0x2A) != 0)
  {
    v1 = ((u32) (0 - (0x10 & M2C_FIELD(arg0, u8 *, 0x2C)))) >> 0x1F;
    v0 = 0xF & M2C_FIELD(arg0, u8 *, 0x2C);
    Palette_LoadSlot(v0, v1, (u16 *) arg0);
    if (4 & M2C_FIELD(arg0, u16 *, 0x2A))
    {
      M2C_FIELD(arg0, u16 *, 0x2A) = 0U;
    }
  }
}

s32 StoryActor_IsObjType(u8 *arg0)
{
  s32 v1;
  u8 *v0;
  s16 temp_r0;
  v0 = arg0;
  v1 = 5;
  if ((8 >= (temp_r0 = M2C_FIELD(v0, u16 *, 0xD0))) && (temp_r0 >= v1))
  {
    return 1;
  }
  return 0;
}

s32 StoryCmd_StartActor(u8 *arg0, s32 arg1)
{
  u8 *temp_r0;
  gCutsceneCmdS16 = M2C_FIELD(arg0, void **, 0xB4);
  temp_r0 = Cutscene_AllocContext((void *) arg1, (s32) arg0);
  if (temp_r0 != 0)
  {
    M2C_FIELD(temp_r0, s32 *, 0xB0) = 1;
    M2C_FIELD(temp_r0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + (M2C_FIELD(gCutsceneCmdS16, s16 *, 2) * 4));
  }
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 4);
  return 1;
}

s32 StoryCmd_Halt(void)
{
  return 0;
}

s32 StoryCmd_End(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0xB0) = (s32) (M2C_FIELD(arg0, s32 *, 0xB0) | 2);
  return 0;
}

s32 StoryCmd_Wait(u8 *arg0)
{
  gCutsceneCmdS16 = (s32) M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg0, u16 *, 0xC2) = (u16) M2C_FIELD((s32) M2C_FIELD(arg0, void **, 0xB4), u16 *, 2);
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (4 + M2C_FIELD(arg0, void **, 0xB4));
  return 0;
}

struct F6_02F600 { u8 a[180]; s16 *pc; s16 *b8; };

s32 StoryCmd_Call(void *arg0)
{
  struct F6_02F600 *p = arg0;
  if (p->b8 == 0)
  {
    p->b8 = p->pc + 2;
    *((s16 **) (&gCutsceneCmdS16)) = p->pc;
    p->pc += p->pc[1] * 2;
  }
  else
  {
    p->pc += 2;
  }
  return 1;
}

s32 StoryCmd_Return(u8 *arg0)
{
  s32 temp_r1;
  temp_r1 = M2C_FIELD(arg0, s32 *, 0xB8);
  if (temp_r1 != 0)
  {
    M2C_FIELD(arg0, s32 *, 0xB4) = temp_r1;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
  }
  return 1;
}

s32 StoryCmd_SetContextFlag2(u8 *arg0)
{
  s32 var_r1;
  gCutsceneCmdS16 = M2C_FIELD(arg0, void **, 0xB4);
  if (!M2C_FIELD(M2C_FIELD(arg0 + 0x44, void **, 0x70), s16 *, 2))
  {
    var_r1 = M2C_FIELD(arg0, s32 *, 0xB0) & (~2);
    M2C_FIELD(arg0 + 0xB0, s32 *, 0) = var_r1;
  }
  else
  {
    var_r1 = M2C_FIELD(arg0, s32 *, 0xB0) | 2;
    M2C_FIELD(arg0 + 0xB0, s32 *, 0) = var_r1;
  }
  M2C_FIELD(arg0, void **, 0xB4) = 4 + M2C_FIELD(arg0, void **, 0xB4);
  return 1;
}

s32 StoryCmd_Jump(u8 *arg0)
{
  gCutsceneCmdS16 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + (M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 2) * 4));
  return 1;
}

s32 StoryCmd_ChangeFlags(struct F6_02F6BC *p, struct F6_02F6BC *q)
{
  gUnk_03000048 = p->pc;
  if (p != q)
  {
    if (q->n < 4)
    {
      q->l[q->n] = gUnk_03000048;
      q->n++;
    }
  }
  else
  {
    Cutscene_ApplyDeferredFlags((void *) p, gUnk_03000048);
  }
  p->pc += 6;
  return 1;
}

s32 StoryCmd_JumpIfFlags(u8 *arg0, u8 *arg1)
{
  u8 *priv0;
  void *v0;
  s32 temp_r1;
  s32 temp_r1_2;
  s32 var_r0;
  priv0 = arg1 + 0x44;
  gUnk_03000048 = M2C_FIELD(arg0, void **, 0xB4);
  if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 4) == 1)
  {
    var_r0 = 0;
  }
  else
  {
    temp_r1 = M2C_FIELD(priv0, s32 *, 0xa0) & M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s32 *, 8);
    v0 = M2C_FIELD(arg0, void **, 0xB4);
    var_r0 = ((u32) ((0 - (M2C_FIELD(priv0, u32 *, 0xa0) & M2C_FIELD(v0, s32 *, 8))) | temp_r1)) >> 0x1F;
  }
  if ((temp_r1_2 = M2C_FIELD(gUnk_03000048, u16 *, 2)) == 1)
  {
    var_r0 ^= temp_r1_2;
  }
  if (var_r0 != 0)
  {
    M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + (M2C_FIELD(gUnk_03000048, s16 *, 6) * 4));
  }
  else
  {
    M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 0xC);
  }
  return 1;
}

s32 StoryCmd_StartText(u8 *arg0, u8 *arg1)
{
  u8 *temp_r5;
  gCutsceneCmdS16 = M2C_FIELD(arg0, void **, 0xB4);
  temp_r5 = M2C_FIELD(arg1, void **, 0x194);
  StoryText_SetString(temp_r5, (s32) CutsceneContext_GetTextPointer(arg0, (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 2)));
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (4 + M2C_FIELD(arg0, void **, 0xB4));
  return 1;
}

s32 StoryCmd_WaitText(u8 *arg0, u8 *arg1)
{
  *((s32 *) (&gCutsceneCmdS16)) = M2C_FIELD(arg0, s32 *, 0xB4);
  M2C_FIELD(arg1, s32 *, 0xE4) = (s32) ((M2C_FIELD(arg1, s32 *, 0xE4) | 8) & 0xFFFBFFFF);
  M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (M2C_FIELD(arg0, s32 *, 0xB4) + 4);
  return 1;
}

void Story_ReloadWindowGraphic(u8 *arg0)
{
  s32 temp_r1;
  u16 var_r1;
  u8 var_r2;
  temp_r1 = M2C_FIELD(arg0, s32 *, 0xE4);
  if ((0x400 & temp_r1) || (M2C_FIELD(arg0, u8 *, 0x1AD) != 0))
  {
    if (M2C_FIELD(arg0, u8 *, 0x1AD) != 0)
    {
      var_r2 = 6;
      M2C_FIELD(arg0, u8 *, 0x1AD) = 0U;
      var_r1 = 1;
    }
    else
    {
      M2C_FIELD(arg0, s32 *, 0xE4) = (s32) (temp_r1 & 0xFFFFFBFF);
      var_r1 = 0x100 & LcdShadow_GetReg((s32) (arg0 + 0x334), 0);
      var_r2 = 0xF;
      if (var_r1 == 0)
      {
        var_r2 = 6;
      }
    }
    M2C_FIELD(arg0, u8 *, 0x1AC) = var_r2;
    Story_LoadWindowGraphic(var_r1, var_r2);
  }
}

s32 StoryCmd_FadeInWindow(void *arg0, void *arg1)
{
  u16 w;
  *((s16 **) (&gCutsceneCmdS16)) = M2C_FIELD(arg0, s16 **, 0xB4);
  M2C_FIELD(arg1, s16 *, 0x1A2) = (*((s16 **) (&gCutsceneCmdS16)))[1];
  M2C_FIELD(arg1, s16 *, 0x1A0) = 0;
  M2C_FIELD(arg1, s32 *, 0x198) |= 8;
  M2C_FIELD(arg1, s32 *, 0x198) &= ~0x10;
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

s32 StoryCmd_FadeOutWindow(u8 *arg0, u8 *arg1)
{
  gCutsceneCmdS16 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, u16 *, 0x1A2) = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2);
  M2C_FIELD(arg1, s16 *, 0x1A0) = 0;
  M2C_FIELD(arg1, s32 *, 0x198) = (M2C_FIELD(arg1, s32 *, 0x198) | 0x10) & (~8);
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 4);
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

s32 StoryCmd_SetWindowVisible(void *arg0, s32 arg1)
{
  u16 v;
  u16 w;
  *((s16 **) (&gCutsceneCmdS16)) = M2C_FIELD(arg0, s16 **, 0xB4);
  w = (v = LcdShadow_GetReg(arg1 + 0x334, 0));
  if ((*((s16 **) (&gCutsceneCmdS16)))[1] == 0)
  {
    v |= 0x800;
    Story_ReloadWindowGraphic((u8 *) arg1);
  }
  else
  {
    v &= ~0x800;
  }
  if (w != v)
  {
    LcdShadow_SetReg((u8 *) (arg1 + 0x334), 0, v);
  }
  M2C_FIELD(arg0, s32 *, 0xB4) += 4;
  return 1;
}

s32 StoryCmd_SetTextSkip(u8 *arg0, u8 *arg1)
{
  gCutsceneCmdS16 = M2C_FIELD(arg0, void **, 0xB4);
  StoryText_SetSkipEnabled(M2C_FIELD(arg1, void **, 0x194), M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 2));
  M2C_FIELD(arg0, void **, 0xB4) += 4;
  return 1;
}

s32 StoryCmd_SetTextFixedPosition(u8 *arg0, u8 *arg1)
{
  gCutsceneCmdS16 = M2C_FIELD(arg0, void **, 0xB4);
  StoryText_SetFixedPosition(M2C_FIELD(arg1, void **, 0x194), M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 2));
  M2C_FIELD(arg0, void **, 0xB4) += 4;
  return 1;
}

s32 StoryCmd_SetTextY(u8 *arg0, u8 *arg1)
{
  gCutsceneCmdS16 = M2C_FIELD(arg0, void **, 0xB4);
  StoryText_SetY(M2C_FIELD(arg1, void **, 0x194), M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 2));
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 4);
  return 1;
}

s32 StoryCmd_SetTextX(u8 *arg0, u8 *arg1)
{
  s16 v0;
  gCutsceneCmdS16 = M2C_FIELD(arg0, void **, 0xB4);
  v0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 2);
  StoryText_SetX(M2C_FIELD(arg1, void **, 0x194), v0);
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 4);
  return 1;
}

s32 StoryCmd_SetTextHidden(u8 *arg0, u8 *arg1)
{
  gCutsceneCmdS16 = M2C_FIELD(arg0, void **, 0xB4);
  StoryText_SetHidden(M2C_FIELD(arg1, void **, 0x194), (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 2));
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (4 + M2C_FIELD(arg0, void **, 0xB4));
  return 1;
}

s32 StoryCmd_SetTextPalette(void *arg0, void *arg1)
{
  s16 v;
  *((s16 **) (&gCutsceneCmdS16)) = M2C_FIELD(arg0, s16 **, 0xB4);
  v = (*((s16 **) (&gCutsceneCmdS16)))[1];
  if (v == 9)
  {
    v = 3;
  }
  ((void (*)(u8 *, s16)) StoryText_SetPalette)(M2C_FIELD(arg1, void **, 0x194), v);
  M2C_FIELD(arg0, s32 *, 0xB4) += 4;
  return 1;
}

struct F6_02FB1C { u8 a[180]; s16 *pc; s16 *b8; s32 bc, c0, c4; };

s32 StoryCmd_SetDuration(void *arg0)
{
  struct F6_02FB1C *p = arg0;
  *((s16 **) (&gCutsceneCmdS16x2)) = p->pc;
  if ((*((s16 **) (&gCutsceneCmdS16x2)))[1] == 3)
  {
    p->c4 = (*((s16 **) (&gCutsceneCmdS16x2)))[2];
  }
  else
  {
    p->c4 = 0;
  }
  p->pc += 4;
  return 1;
}

s32 StoryCmd_EndScene(u8 *arg0, u8 *arg1)
{
  gCutsceneCmdS16 = M2C_FIELD(arg0, void **, 0xB4);
  if (!(M2C_FIELD(arg1, s32 *, 0xE4) & 0x80))
  {
    Cutscene_SetEndFlag(arg1, M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 2));
  }
  return 0;
}

struct F6_02FB8C { u8 a[180]; s16 *pc; u8 b[20]; s16 n[2]; };

s32 StoryCmd_Loop(void *arg0)
{
  struct F6_02FB8C *p = arg0;
  s16 *q = *((s16 **) (&gCutsceneCmdS16x2)) = p->pc;
  if (q[1] < 2)
  {
    if (p->n[q[1]] == 0)
    {
      p->n[q[1]] = q[2];
      p->pc += q[3] * 2;
    }
    else
    {
      p->n[q[1]]--;
      if (p->n[q[1]] == 0)
      {
        p->pc += 4;
      }
      else
      {
        p->pc += q[3] * 2;
      }
    }
  }
  else
  {
    p->pc += 4;
  }
  return 1;
}

s32 StoryCmd_ResetScene(void *arg0, void *arg1)
{
  if (arg0 == arg1)
  {
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x194), s32 *, 0x18) & 0x400000)
    {
      M2C_FIELD(M2C_FIELD(arg0, void **, 0x194), s32 *, 0x18) &= ~0x400000;
      StoryText_ResetPageWrapper(M2C_FIELD(arg0, s32 *, 0x194));
    }
    Cutscene_ResetContexts(arg0, 1);
    M2C_FIELD(arg0, s32 *, 0xE4) &= 0xFFFF;
  }
  M2C_FIELD(arg0, s32 *, 0xB4) += 4;
  return 1;
}

s32 StoryCmd_SetGraphic(u8 *arg0)
{
  gCutsceneCmdS16 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg0, u16 *, 0xBE) = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2);
  M2C_FIELD(arg0, void **, 0xB4) += 4;
  return 1;
}

void Vec2_SetFixed(void *arg0, s16 arg1, s16 arg2, s32 arg3)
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
  ((s32 *) arg0)[0] = v;
  ((s32 *) arg0)[1] = w;
}

void SetFixed(s32 *arg0, s16 arg1, s32 arg2)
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
  *arg0 = v;
}

void StoryCmd_ReadVec2(u8 *arg0, s32 arg1, s32 arg2)
{
  gCutsceneCmdS16x2 = M2C_FIELD(arg0, void **, 0xB4);
  Vec2_SetFixed((void *) arg1, M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 2), M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 4), arg2);
  M2C_FIELD(arg0, void **, 0xB4) += 8;
}

void StoryCmd_ReadScalar(u8 *arg0, s32 arg1, s32 arg2)
{
  void *v0;
  gCutsceneCmdS16 = M2C_FIELD(arg0, void **, 0xB4);
  SetFixed((s32 *) arg1, M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 2), arg2);
  v0 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg0, void **, 0xB4) = v0 + 4;
}

s32 StoryCmd_SetPosition(s32 arg0)
{
  StoryCmd_ReadVec2((void *) arg0, arg0, 4);
  return 1;
}

s32 Vec2_IsZero(u8 *arg0)
{
  if ((M2C_FIELD(arg0, s32 *, 0) == 0) && (M2C_FIELD(arg0, s32 *, 4) == 0))
  {
    return 1;
  }
  return 0;
}

void Motion2D_Start(u8 *arg0)
{
  s32 temp_r0;
  temp_r0 = Vec2_IsZero(arg0 + 8);
  if (temp_r0 != 0)
  {
    Motion2D_Stop(arg0);
    return;
  }
  M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) | 1);
  M2C_FIELD(arg0, s32 *, 0x10) = temp_r0;
  M2C_FIELD(arg0, s32 *, 0x14) = temp_r0;
}

s32 StoryCmd_SetVelocity(s32 arg0)
{
  StoryCmd_ReadVec2((void *) arg0, arg0 + 8, 8);
  Motion2D_Start((void *) arg0);
  return 1;
}

s32 StoryCmd_SetAcceleration(u8 *arg0)
{
  StoryCmd_ReadVec2(arg0, (s32) (arg0 + 0x10), 8);
  M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) | 1);
  return 1;
}

void StoryCmd_ReadEasedVec2(u8 *arg0, s32 arg1)
{
  gCutsceneCmdBytes = M2C_FIELD(arg0, void **, 0xB4);
  Vec2_SetFixed((void *) arg1, M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 4), M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 6), 4);
  M2C_FIELD(arg0, void **, 0xB4) += 8;
}

void StoryCmd_ReadEasedVec2Axis(u8 *arg0, s32 arg1)
{
  gUnk_0300004C = M2C_FIELD(arg0, void **, 0xB4);
  Vec2_SetFixed((void *) arg1, M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 4), M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 6), 4);
  M2C_FIELD(arg0, void **, 0xB4) += 0xC;
  gCutsceneCmdBytes = gUnk_0300004C;
}

void Motion2D_SetTarget(u8 *arg0, s32 arg1)
{
  if (M2C_FIELD(arg0, s32 *, 8) != 0)
  {
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) | 2);
  }
  if (M2C_FIELD(arg0, s32 *, 0xC) != 0)
  {
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) | 4);
  }
  M2C_FIELD(arg0, s32 *, 0x24) = arg1;
  M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) | 1);
}

void Ease_Init(struct FE_02FE3C *p, struct V2_02FE3C *arg1, struct V2_02FE3C *q, s32 arg3, u8 arg4, u8 arg5)
{
  p->a = *arg1;
  p->g = arg3;
  p->d = arg5 - arg4;
  p->e = arg4;
  p->h = (arg5 * arg5) - (arg4 * arg4);
  if (q->x)
  {
    p->f = 1;
  }
  else
  {
    p->f = 0;
  }
  if (q->y != 0)
  {
    p->f |= 2;
  }
}

s32 Vec2_ClampScale(void *arg0)
{
  s32 *p = arg0;
  s32 m = 0x200;
  s32 n = 0;
  if (p[0] < 0)
  {
    p[0] = 0;
    n = 1;
  }
  else
  {
    if (p[0] > m)
    {
      p[0] = m;
      n = 1;
    }
  }
  if (p[1] < 0)
  {
    p[1] = 0;
    n++;
  }
  else
  {
    if (p[1] > m)
    {
      p[1] = m;
      n++;
    }
  }
  return n;
}

void Motion2D_SetLinearAxis(u8 *arg0, u8 *arg1, s32 arg2)
{
  s16 temp_r5;
  s16 var_r0;
  temp_r5 = M2C_FIELD(gUnk_0300004C, s16 *, 8);
  if (temp_r5 == 0)
  {
    M2C_FIELD(arg1, s32 *, 0xC) = (s32) (((s32) M2C_FIELD(arg0, s32 *, 4)) / arg2);
    M2C_FIELD(arg1, s32 *, 0x14) = (s32) temp_r5;
    var_r0 = 1;
  }
  else
  {
    M2C_FIELD(arg1, s32 *, 8) = (s32) (((s32) M2C_FIELD(arg0, s32 *, 0)) / arg2);
    M2C_FIELD(arg1, s32 *, 0x10) = 0;
    var_r0 = 2;
  }
  M2C_FIELD(arg1, s16 *, 0x32) = var_r0;
}

typedef struct { s32 x, y; } Pt_02FF00;

void Motion2D_StartMoveBy(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3)
{
  Pt_02FF00 sp8;
  if (arg3 == 0)
  {
    StoryCmd_ReadEasedVec2(arg0, (s32) arg1 + 8);
  }
  else
  {
    StoryCmd_ReadEasedVec2Axis(arg0, (s32) arg1 + 8);
  }
  if (M2C_FIELD(arg0, s32 *, 0xC4) == 0)
  {
    Motion2D_Stop(arg1);
    return;
  }
  M2C_FIELD(arg1, s32 *, 0x18) = (s32) (M2C_FIELD(arg1, s32 *, 0) + M2C_FIELD(arg1, s32 *, 8));
  M2C_FIELD(arg1, s32 *, 0x1C) = (s32) (M2C_FIELD(arg1, s32 *, 4) + M2C_FIELD(arg1, s32 *, 0xC));
  if ((arg2 != 0) && (Vec2_ClampScale(arg1 + 0x18) != 0))
  {
    M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 0x18) - M2C_FIELD(arg1, s32 *, 0));
    M2C_FIELD(arg1, s32 *, 0xC) = (s32) (M2C_FIELD(arg1, s32 *, 0x1C) - M2C_FIELD(arg1, s32 *, 4));
  }
  sp8 = M2C_FIELD(arg1, Pt_02FF00 *, 8);
  Motion2D_SetTarget(arg1, M2C_FIELD(arg0, s32 *, 0xC4));
  Ease_Init(arg1 + 0x28, (s32) arg1, arg1 + 8, M2C_FIELD(arg0, s32 *, 0xC4), (s32) M2C_FIELD(gCutsceneCmdBytes, u8 *, 2), (s32) M2C_FIELD(gCutsceneCmdBytes, u8 *, 3));
  if (arg3 != 0)
  {
    Motion2D_SetLinearAxis(&sp8, arg1, M2C_FIELD(arg0, s32 *, 0xC4));
  }
}

typedef struct { s32 x, y; } Pt_02FFBC;

void Motion2D_StartMoveTo(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3)
{
  Pt_02FFBC spC;
  s32 temp_r2;
  if (arg3 == 0)
  {
    StoryCmd_ReadEasedVec2(arg0, (s32) arg1 + 0x18);
  }
  else
  {
    StoryCmd_ReadEasedVec2Axis(arg0, (s32) arg1 + 0x18);
  }
  if (arg2 != 0)
  {
    Vec2_ClampScale(arg1 + 0x18);
  }
  temp_r2 = M2C_FIELD(arg0, s32 *, 0xC4);
  if (temp_r2 == 0)
  {
    Motion2D_Stop(arg1);
    return;
  }
  M2C_FIELD(arg1, u32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 0x18) - M2C_FIELD(arg1, s32 *, 0));
  M2C_FIELD(arg1, s32 *, 0xC) = (s32) (M2C_FIELD(arg1, s32 *, 0x1C) - M2C_FIELD(arg1, s32 *, 4));
  spC = M2C_FIELD(arg1, Pt_02FFBC *, 8);
  Motion2D_SetTarget(arg1, temp_r2);
  Ease_Init(arg1 + 0x28, (s32) arg1, arg1 + 8, M2C_FIELD(arg0, s32 *, 0xC4), (s32) M2C_FIELD(gCutsceneCmdBytes, u8 *, 2), (s32) M2C_FIELD(gCutsceneCmdBytes, u8 *, 3));
  if (arg3 != 0)
  {
    Motion2D_SetLinearAxis(&spC, arg1, M2C_FIELD(arg0, s32 *, 0xC4));
  }
}

struct V2_030060 { s32 x, y; };

void Motion1D_InitEase(void *arg0, void *arg1)
{
  struct V2_030060 a;
  struct V2_030060 b;
  s32 *p = arg1;
  s32 t = p[5] = M2C_FIELD(arg0, s32 *, 0xC4);
  p[4] |= 1;
  a.x = p[1];
  a.y = a.x;
  b.x = p[0];
  b.y = b.x;
  Ease_Init(p + 6, (s32) (&b), &a, t, M2C_FIELD(gCutsceneCmdBytes, u8 *, 2), M2C_FIELD(gCutsceneCmdBytes, u8 *, 3));
}

void Motion1D_StartMoveBy(u8 *arg0, u8 *arg1)
{
  gCutsceneCmdBytes = M2C_FIELD(arg0, void **, 0xB4);
  SetFixed(arg1 + 4, M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 4), 4);
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 8);
  if (M2C_FIELD(arg0, s32 *, 0xC4) == 0)
  {
    Motion1D_Stop(arg1);
    return;
  }
  M2C_FIELD(arg1, s32 *, 0xC) = (s32) (M2C_FIELD(arg1, s32 *, 0) + M2C_FIELD(arg1, s32 *, 4));
  Motion1D_InitEase(arg0, arg1);
}

void Motion1D_StartMoveTo(u8 *arg0, u8 *arg1)
{
  gCutsceneCmdBytes = M2C_FIELD(arg0, void **, 0xB4);
  SetFixed(arg1 + 0xC, M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 4), 4);
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 8);
  if (M2C_FIELD(arg0, s32 *, 0xC4) == 0)
  {
    Motion1D_Stop(arg1);
    return;
  }
  M2C_FIELD(arg1, s32 *, 4) = M2C_FIELD(arg1, s32 *, 0xC) - M2C_FIELD(arg1, s32 *, 0);
  Motion1D_InitEase(arg0, arg1);
}

s32 StoryCmd_MoveBy(s32 arg0)
{
  Motion2D_StartMoveBy((void *) arg0, (void *) arg0, 0, 0);
  return 1;
}

s32 StoryCmd_MoveTo(s32 arg0)
{
  Motion2D_StartMoveTo((void *) arg0, (void *) arg0, 0, 0);
  return 1;
}

struct V2_030170 { s32 x, y; };

s32 StoryCmd_SetPositionFromActor(void *arg0, s32 arg1)
{
  struct V2_030170 v;
  struct V2_030170 *r;
  *((s16 **) (&gCutsceneCmdS16x2)) = M2C_FIELD(arg0, s16 **, 0xB4);
  *((struct V2_030170 **) (&gUnk_03003088)) = arg0;
  Motion2D_Clear(*((struct V2_030170 **) (&gUnk_03003088)));
  r = Cutscene_FindContextById((u8 *) arg1, (*((s16 **) (&gCutsceneCmdS16x2)))[1]);
  if (r)
  {
    *(*((struct V2_030170 **) (&gUnk_03003088))) = *r;
    Vec2_SetFixed(&v, (*((s16 **) (&gCutsceneCmdS16x2)))[2], (*((s16 **) (&gCutsceneCmdS16x2)))[3], 4);
    (*((struct V2_030170 **) (&gUnk_03003088)))->x += v.x;
    (*((struct V2_030170 **) (&gUnk_03003088)))->y += v.y;
  }
  M2C_FIELD(arg0, s32 *, 0xB4) += 8;
  return 1;
}

s32 StoryCmd_MoveByAxis(s32 arg0)
{
  Motion2D_StartMoveBy((void *) arg0, (void *) arg0, 0, 1);
  return 1;
}

s32 StoryCmd_MoveToAxis(s32 arg0)
{
  Motion2D_StartMoveTo((void *) arg0, (void *) arg0, 0, 1);
  return 1;
}

s32 StoryCmd_SetScale(s32 arg0)
{
  s32 temp_r4;
  temp_r4 = arg0 + 0x40;
  StoryCmd_ReadVec2((void *) arg0, temp_r4, 4);
  Vec2_ClampScale((void *) temp_r4);
  return 1;
}

s32 StoryCmd_SetScaleVelocity(s32 arg0)
{
  StoryCmd_ReadVec2((void *) arg0, arg0 + 0x48, 8);
  Motion2D_Start(arg0 + 0x40);
  return 1;
}

s32 StoryCmd_SetScaleAcceleration(u8 *arg0)
{
  StoryCmd_ReadVec2(arg0, (s32) (arg0 + 0x50), 8);
  M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 1);
  return 1;
}

s32 StoryCmd_ScaleBy(s32 arg0)
{
  Motion2D_StartMoveBy((void *) arg0, arg0 + 0x40, 1, 0);
  return 1;
}

s32 StoryCmd_ScaleTo(s32 arg0)
{
  Motion2D_StartMoveTo((void *) arg0, arg0 + 0x40, 1, 0);
  return 1;
}

struct V2_03028C { s32 x, y; };

s32 StoryCmd_SetScaleFromActor(void *arg0, s32 arg1)
{
  struct V2_03028C v;
  struct V2_03028C *r;
  *((s16 **) (&gCutsceneCmdS16x2)) = M2C_FIELD(arg0, s16 **, 0xB4);
  *((struct V2_03028C **) (&gUnk_03003088)) = (struct V2_03028C *) (((u8 *) arg0) + 64);
  Motion2D_Clear(*((struct V2_03028C **) (&gUnk_03003088)));
  r = Cutscene_FindContextById((u8 *) arg1, (*((s16 **) (&gCutsceneCmdS16x2)))[1]);
  if (r)
  {
    *(*((struct V2_03028C **) (&gUnk_03003088))) = r[8];
    Vec2_SetFixed(&v, (*((s16 **) (&gCutsceneCmdS16x2)))[2], (*((s16 **) (&gCutsceneCmdS16x2)))[3], 4);
    (*((struct V2_03028C **) (&gUnk_03003088)))->x += v.x;
    (*((struct V2_03028C **) (&gUnk_03003088)))->y += v.y;
    Vec2_ClampScale(*((struct V2_03028C **) (&gUnk_03003088)));
  }
  M2C_FIELD(arg0, s32 *, 0xB4) += 8;
  return 1;
}

s32 StoryCmd_ScaleByAxis(s32 arg0)
{
  Motion2D_StartMoveBy((void *) arg0, arg0 + 0x40, 1, 1);
  return 1;
}

s32 StoryCmd_ScaleToAxis(s32 arg0)
{
  Motion2D_StartMoveTo((void *) arg0, arg0 + 0x40, 1, 1);
  return 1;
}

s32 StoryCmd_SetRotation(s32 arg0)
{
  StoryCmd_ReadScalar((void *) arg0, arg0 + 0x80, 4);
  return 1;
}

s32 StoryCmd_SetRotationVelocity(s32 arg0)
{
  gUnk_03000050 = arg0 + 0x80;
  StoryCmd_ReadScalar((void *) arg0, (s32) ((arg0 + 0x80) + 4), 8);
  if (M2C_FIELD(gUnk_03000050, s32 *, 4) == 0)
  {
    Motion1D_Stop(gUnk_03000050);
  }
  else
  {
    M2C_FIELD(gUnk_03000050, s32 *, 0x10) = (s32) (M2C_FIELD(gUnk_03000050, s32 *, 0x10) | 1);
    M2C_FIELD(gUnk_03000050, s32 *, 8) = 0;
  }
  return 1;
}

s32 StoryCmd_SetRotationAcceleration(s32 arg0)
{
  gUnk_03000050 = arg0 + 0x80;
  StoryCmd_ReadScalar((void *) arg0, (s32) ((arg0 + 0x80) + 8), 8);
  M2C_FIELD(gUnk_03000050, s32 *, 0x10) = (s32) (M2C_FIELD(gUnk_03000050, s32 *, 0x10) | 1);
  return 1;
}

s32 StoryCmd_RotateBy(s32 arg0)
{
  Motion1D_StartMoveBy((void *) arg0, arg0 + 0x80);
  return 1;
}

s32 StoryCmd_RotateTo(s32 arg0)
{
  Motion1D_StartMoveTo((void *) arg0, arg0 + 0x80);
  return 1;
}

s32 StoryCmd_SetRotationFromActor(u8 *arg0, s32 arg1)
{
  s32 sp0;
  u8 *temp_r0_2;
  gCutsceneCmdS16x2 = M2C_FIELD(arg0, void **, 0xB4);
  *((s32 **) (&gUnk_03000050)) = arg0 + 0x80;
  Motion1D_Clear((s32) (arg0 + 0x80));
  temp_r0_2 = Cutscene_FindContextById((void *) arg1, M2C_FIELD(gCutsceneCmdS16x2, s16 *, 2));
  if (temp_r0_2 != 0)
  {
    M2C_FIELD(*((s32 **) (&gUnk_03000050)), s32 *, 0) = M2C_FIELD(temp_r0_2, s32 *, 0x80);
    SetFixed(&sp0, M2C_FIELD(gCutsceneCmdS16x2, s16 *, 4), 4);
    M2C_FIELD(*((s32 **) (&gUnk_03000050)), s32 *, 0) += sp0;
  }
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 8);
  return 1U;
}

s32 StoryCmd_SetDebugC(u8 *arg0)
{
  gCutsceneCmdU16 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg0, s8 *, 0xDC) = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2);
  M2C_FIELD(arg0, void **, 0xB4) = M2C_FIELD(arg0, void **, 0xB4) + 4;
  return 1;
}

s32 StoryCmd_ShowAllText(u8 *arg0, u8 *arg1)
{
  StoryText_ShowAll(M2C_FIELD(arg1, void **, 0x194));
  M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (M2C_FIELD(arg0, s32 *, 0xB4) + 4);
  return 1;
}

s32 StoryCmd_SetVarA(u8 *arg0, u8 *arg1)
{
  gCutsceneCmdU16 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, u16 *, 0x310) = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2);
  if (M2C_FIELD(arg1, u16 *, 0x310) == 1)
  {
    StoryText_SetHidden(M2C_FIELD(arg1, void **, 0x194), 0);
  }
  M2C_FIELD(arg0, void **, 0xB4) += 4;
  return 1;
}

s32 StoryCmd_SetVarB(u8 *arg0, u8 *arg1)
{
  gCutsceneCmdU16 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, u16 *, 0x312) = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2);
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 4);
  return 1;
}

s32 StoryCmd_JumpIfVarA(void *arg0, void *arg1)
{
  s32 v;
  u32 t;
  *((s16 **) (&gCutsceneCmdS16x2)) = M2C_FIELD(arg0, s16 **, 0xB4);
  t = M2C_FIELD(arg1, u16 *, 0x310);
  v = 0;
  if (t == ((u16) (*((s16 **) (&gCutsceneCmdS16x2)))[2]))
  {
    v = 1;
  }
  if ((*((s16 **) (&gCutsceneCmdS16x2)))[1] == 1)
  {
    v ^= 1;
  }
  if (v)
  {
    M2C_FIELD(arg0, s16 **, 0xB4) = (*((s16 **) (&gCutsceneCmdS16x2))) + ((*((s16 **) (&gCutsceneCmdS16x2)))[3] * 2);
  }
  else
  {
    M2C_FIELD(arg0, s16 **, 0xB4) = (*((s16 **) (&gCutsceneCmdS16x2))) + 4;
  }
  return 1;
}

s32 StoryCmd_JumpIfVarB(u8 *arg0, u8 *arg1)
{
  s16 temp_r0;
  s32 var_r1;
  gCutsceneCmdS16x2 = M2C_FIELD(arg0, void **, 0xB4);
  if (M2C_FIELD(arg1, u16 *, 0x312) == M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4) + 0x4, u16 *, 0x0))
  {
    var_r1 = 1;
  }
  else
  {
    var_r1 = 0;
  }
  temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 2);
  if (temp_r0 == 1)
  {
    var_r1 ^= temp_r0;
  }
  if (var_r1 != 0)
  {
    M2C_FIELD(arg0, void **, 0xB4) = M2C_FIELD(arg0, void **, 0xB4) + (M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 6) * 4);
  }
  else
  {
    M2C_FIELD(arg0, void **, 0xB4) = M2C_FIELD(arg0, void **, 0xB4) + 8;
  }
  return 1;
}

s32 StoryCmd_SetMainJumpTarget(u8 *arg0, u8 *arg1)
{
  gCutsceneCmdS16 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg1, void **, 0x314) = (void *) (((u32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 2) * 4)) + M2C_FIELD(arg0, void **, 0xB4));
  M2C_FIELD(arg1, s16 *, 0x312) = 0;
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 4);
  return 1;
}

s32 StoryCmd_JumpMainToTarget(u8 *arg0, u8 *arg1)
{
  s32 temp_r2;
  temp_r2 = M2C_FIELD(arg1, s32 *, 0x314);
  if (temp_r2 != 0)
  {
    M2C_FIELD(arg1, s32 *, 0xB4) = temp_r2;
    if (M2C_FIELD(arg1, s32 *, 0xB8) != 0)
    {
      M2C_FIELD(arg1, s32 *, 0xB8) = 0;
    }
    StoryText_SetHidden(M2C_FIELD(arg1, void **, 0x194), 1);
  }
  M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (M2C_FIELD(arg0, s32 *, 0xB4) + 4);
  return 1;
}

s32 StoryCmd_ChangeEventFlag(u8 *arg0)
{
  gCutsceneCmdS16x2 = M2C_FIELD(arg0, void **, 0xB4);
  if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), s16 *, 2) == 0)
  {
    StoryFlag_Set(M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 4));
  }
  else
  {
    Cutscene_Nop((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 4));
  }
  M2C_FIELD(arg0, void **, 0xB4) = (void *) (M2C_FIELD(arg0, void **, 0xB4) + 8);
  return 1;
}

s32 StoryCmd_JumpIfEventFlag(u8 *arg0)
{
  u32 temp_r1;
  s32 var_r0;
  gCutsceneCmdS16x2 = M2C_FIELD(arg0, void **, 0xB4);
  var_r0 = StoryCondition_Check(M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 4));
  temp_r1 = M2C_FIELD(gCutsceneCmdS16x2, s16 *, 2);
  if (temp_r1 == 1)
  {
    var_r0 ^= temp_r1;
  }
  if (var_r0 != 0)
  {
    M2C_FIELD(arg0, void **, 0xB4) = M2C_FIELD(arg0, void **, 0xB4) + (M2C_FIELD(gCutsceneCmdS16x2, s16 *, 6) * 4);
  }
  else
  {
    M2C_FIELD(arg0, void **, 0xB4) = M2C_FIELD(arg0, void **, 0xB4) + 8;
  }
  return 1;
}

s32 StoryCmd_SetActorLayer(u8 *arg0)
{
  gCutsceneCmdS16 = M2C_FIELD(arg0, void **, 0xB4);
  switch (M2C_FIELD(gCutsceneCmdS16, s16 *, 2))
  {
    case 0:

    case 1:

    case 2:

    case 3:
      M2C_FIELD(arg0, s16 *, 0xD0) = M2C_FIELD(gCutsceneCmdS16, s16 *, 2) + 1;
      break;

    case 6:
      M2C_FIELD(arg0, s16 *, 0xD0) = 3;
      break;

    case 7:
      M2C_FIELD(arg0, s16 *, 0xD0) = 4;
      break;

    case 4:
      M2C_FIELD(arg0, s16 *, 0xD0) = 1;
      break;

    case 5:
      M2C_FIELD(arg0, s16 *, 0xD0) = 2;
      break;

  }

  M2C_FIELD(arg0, u8 **, 0xB4) += 4;
  return 1;
}

s32 StoryCmd_SetActorObj(u8 *arg0)
{
  u8 *v0;
  u8 *temp_r2;
  v0 = arg0;
  gCutsceneCmdS16 = M2C_FIELD(v0, void **, 0xB4);
  temp_r2 = M2C_FIELD(v0, void **, 0xB4);
  M2C_FIELD(v0, s16 *, 0xD0) = 5;
  M2C_FIELD(v0, u16 *, 0xBC) = (u16) M2C_FIELD(temp_r2, u16 *, 2);
  M2C_FIELD(v0, u8 *, 0xD2) = 1;
  M2C_FIELD(v0, s8 *, 0xD3) = 0;
  M2C_FIELD(v0, void **, 0xB4) += 4;
  return 1;
}

s32 StoryCmd_SetActorByteD2(u8 *arg0)
{
  void *v0;
  gCutsceneCmdS16 = M2C_FIELD(arg0, void **, 0xB4);
  v0 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg0, u8 *, 0xD2) = (s8) M2C_FIELD(v0, u16 *, 2);
  M2C_FIELD(arg0, void **, 0xB4) += 4;
  return 1;
}

s32 StoryCmd_SetActorSlot(u8 *arg0)
{
  s32 v0;
  gCutsceneCmdS16 = M2C_FIELD(arg0, void **, 0xB4);
  M2C_FIELD(arg0, s8 *, 0xD3) = (s8) M2C_FIELD(M2C_FIELD(arg0, void **, 0xB4), u16 *, 2);
  v0 = 4;
  M2C_FIELD(arg0, void **, 0xB4) += v0;
  return 1;
}

s32 StoryCmd_NoopA(u8 *arg0)
{
  *((s32 *) (&gCutsceneCmdU16)) = M2C_FIELD(arg0, s32 *, 0xB4);
  M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (M2C_FIELD(arg0, s32 *, 0xB4) + 4);
  return 1;
}

s32 StoryCmd_NoopB(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (M2C_FIELD(arg0, s32 *, 0xB4) + 4);
  return 1;
}

s32 StoryCmd_NoopC(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0xB4) = (s32) (M2C_FIELD(arg0, s32 *, 0xB4) + 4);
  return 1;
}

s32 StoryCmd_SetVisibleLayers(void *arg0, s32 arg1)
{
  u16 v;
  *((u16 **) (&gCutsceneCmdU16)) = M2C_FIELD(arg0, u16 **, 0xB4);
  v = LcdShadow_GetReg(arg1 + 0x334, 0);
  v &= 0xE0FF;
  v |= Story_ConvertLayerMask((*((u16 **) (&gCutsceneCmdU16)))[1]) << 8;
  LcdShadow_SetReg((u8 *) (arg1 + 0x334), 0, v);
  M2C_FIELD(arg0, s32 *, 0xB4) += 4;
  return 1;
}
