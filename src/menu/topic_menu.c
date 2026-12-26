#include "global.h"

s32 TopicMenu_GetProgress(void)
{
  return Progress_Get();
}

s32 TopicMenu_CompareProgress(u32 arg0, u32 arg1)
{
  s32 var_r0;
  var_r0 = (arg0 >> 0x18) - (arg1 >> 0x18);
  if (var_r0 == 0)
  {
    var_r0 = (0xFF0000 & arg0) - (arg1 & 0xFF0000);
  }
  return var_r0;
}

s32 TopicMenu_ReturnZero(void)
{
  return 0;
}

s32 TopicMenu_CheckNewTopics(void)
{
  s32 t = ((s16 (*)(s32, s32)) TopicMenu_BuildUnlockedBits)(0, 0);
  if (t != ((s32 (*)(s32)) GlobalVars_GetHigh)(1))
  {
    GlobalVars_SetHigh(1, t);
    return 1;
  }
  return 0;
}

s32 TopicMenu_BuildUnlockedBits(s32 arg0, u8 *arg1)
{
  s32 *p;
  s32 n;
  s32 i;
  s32 c;
  u32 v;
  p = Archive_GetFile(Archive_GetFile(gMenuPack, 8), 5);
  n = p[0];
  c = 0;
  for (i = 0; i < n; i++)
  {
    s32 b;
    s32 s;
    v = p[i + 1];
    b = i >> 3;
    s = i & 7;
    if (CutsceneFlags_CheckSeen((v >> 24) & 0xFF, (v >> 16) & 0xFF, v & 0xFFFF) >= 0)
    {
      if (arg1)
      {
        arg1[b] |= 1 << s;
      }
      c++;
    }
    else
    {
      if (arg1)
      {
        arg1[b] &= ~(1 << s);
      }
    }
  }

  if (c <= 0)
  {
    c = 1;
  }
  return c;
}

void TopicMenu_LoadPalettes(s32 arg0)
{
  u8 *temp_r6;
  temp_r6 = ((s32 *) 0x0828FD20)[16] + ((u8 *) 0x0828FD20);
  ((s32 (*)(void *a, s32 b, s32 c, s32 d)) Ct_LoadPalettes)(temp_r6, 0, 0, 0);
  ((s32 (*)(void *a, s32 b, s32 c, s32 d)) Ct_LoadPalettes)(temp_r6, 0, 1, 0);
  temp_r6 = Archive_GetFile((void *) arg0, 0);
  ((s32 (*)(void *a, s32 b, s32 c, u32 d, s32 e, s32 f)) Ct_LoadPaletteRange)(temp_r6, 1, 0, 2U, 0, 0);
  ((s32 (*)(void *a, s32 b, s32 c, u32 d, s32 e, s32 f)) Ct_LoadPaletteRange)(temp_r6, 1, 0, 2U, 1, 0);
  temp_r6 = Archive_GetFile((void *) arg0, 3);
  ((s32 (*)(void *a, s32 b, s32 c, u32 d, s32 e, s32 f)) Ct_LoadPaletteRange)(temp_r6, 5, 0, 2U, 0, 0);
  Palette_SetColor(0, 0x3FBE);
}

s32 TopicMenu_LoadBackground(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
  return Bg_LoadGraphic(Archive_GetFile(gMenuPack, 7), arg4, 0, 0, arg3, arg0, arg1, (arg2 << 0xB) + 0x06000000, 0);
}

void TopicMenu_BuildCursorFrame(u8 *arg0)
{
  s32 i;
  s32 j;
  s32 w;
  s32 m;
  s32 n;
  s32 k;
  u8 *a;
  u8 *b;
  u16 *s;
  u16 *d;
  volatile u32 *r;
  s32 c = M2C_FIELD(arg0, s8 *, 0x11);
  m = 0;
  for (i = 0; i < c; i++)
  {
    k = Text_GetLineLength(Archive_GetFile(Archive_GetFile(M2C_FIELD(arg0, u8 **, 0x4), i), 0));
    if (k > m)
    {
      m = k;
    }
  }

  M2C_FIELD(arg0, s8 *, 0x10) = m;
  a = Archive_GetFile(M2C_FIELD(arg0, u8 **, 0x0), 3);
  b = arg0 + 0x1060;
  r = (volatile u32 *) 0x040000D4;
  {
    volatile u32 *r_ = (volatile u32 *) 0x040000D4;
    r_[0] = (u32) a;
    r_[1] = (u32) b;
    r_[2] = 0x84000008;
    r_[2];
  }
  ;
  {
    volatile u32 *r_ = (volatile u32 *) 0x040000D4;
    r_[0] = (u32) (a + M2C_FIELD(a, s32 *, 0x8));
    r_[1] = (u32) (b + M2C_FIELD(b, s32 *, 0x8));
    r_[2] = (M2C_FIELD(a, u8 *, 0x7) << 3) | 0x84000000;
    r_[2];
  }
  ;
  {
    volatile u32 *r_ = (volatile u32 *) 0x040000D4;
    r_[0] = (u32) (a + M2C_FIELD(a, s32 *, 0x14));
    r_[1] = (u32) (b + M2C_FIELD(b, s32 *, 0x14));
    r_[2] = (M2C_FIELD(a, s32 *, 0x10) / 4) | 0x84000000;
    r_[2];
  }
  ;
  w = 2 + m;
  n = M2C_FIELD(a, s16 *, 0x2) / 8;
  M2C_FIELD(b, s16 *, 0x2) = w * 8;
  M2C_FIELD(b, s16 *, 0x4) = 0x10;
  M2C_FIELD(b, s32 *, 0x18) = M2C_FIELD(b, s16 *, 0x2) << 5;
  s = (u16 *) (a + M2C_FIELD(a, s32 *, 0x1C));
  d = (u16 *) (b + M2C_FIELD(b, s32 *, 0x1C));
  d[0] = s[0];
  d[w] = s[n];
  for (j = 0; j < m; j++)
  {
    d[j + 1] = s[1];
    d[(w + j) + 1] = s[n + 1];
  }

  d[w - 1] = s[n - 1];
  d[(w * 2) - 1] = s[(n * 2) - 1];
}

static inline s32 tst_0232B8(u8 *b, s32 i) { s32 k = i >> 3; s32 s = i & 7; return b[k] >> s & 1; }

s32 TopicMenu_DrawListFrames(struct M2B8_0232B8 *p, s32 arg1, s32 arg2)
{
  s32 k, y, n, row, i, c, j, x;
  u8 *b;
  { s32 z = p->f38; n = 6; if (z < 6) n = z; } x = p->f38;
  if (arg2 < n - 1 || arg2 > x - 1)
    arg2 = x - 1;
  if (arg1 > arg2)
    arg2 = arg1;
  else
  {
    s32 e = arg2 + 1;
    if (arg1 < e - n)
      arg2 = arg1 + n - 1;
  }
  { s32 e = arg2 + 1; row = e - n; }
  for (i = 0, c = -1; i < 64 && !(tst_0232B8(p->bits, i) && ++c == row); i++);
  for (j = 0; j < n && row <= arg2; j++, row++)
  {
    c = 0;
    for (; i < 64; i++)
    {
      if (tst_0232B8(p->bits, i))
      {
        c = i++;
        break;
      }
    }
    b = Archive_GetFile(Archive_GetFile(p->f4, c), 0);
    k = j + 1;
    y = (n - k) * 2 + 1;
    if (arg1 != row)
      Bg_LoadGraphic(p->f1060, p->f1860, 1, y, 5, 6, p->f3C, (s32) p->f40, (s32) p->f1860);
    else
    {
      Bg_LoadGraphic(p->f1060, p->f1860, 1, y, 6, 6, p->f3C, (s32) p->f40, (s32) p->f1860);
      p->f14 = c;
      p->fD = 0;
      p->fF = 0xFF;
      p->fE = Text_CountLines(Archive_GetFile(Archive_GetFile(p->f4, c), 1));
    }
  }
  VramQueue_AddVram((s32) p->f80, 0x300, 0xB840);
  return arg2;
}

static inline s32 tst_023448(u8 *b, s32 i) { s32 k = i >> 3; s32 s = i & 7; return b[k] >> s & 1; }

void TopicMenu_DrawListTitles(struct M448_023448 *p, s32 arg1, s32 arg2)
{
  s32 k, y, n, row, i, c, j, x;
  u8 *b;
  p->f840 = 0x104;
  x = p->f38; n = 6; if (x < 6) n = x;
  { s32 e = arg2 + 1; row = e - n; }
  for (i = 0, c = -1; i < 64 && !(tst_023448(p->bits, i) && ++c == row); i++);
  for (j = 0; j < n && row <= arg2; j++, row++)
  {
    c = 0;
    b = p->f4;
    for (; i < 64; i++)
    {
      if (tst_023448(p->bits, i))
      {
        c = i++;
        break;
      }
    }
    b = Archive_GetFile(Archive_GetFile(p->f4, c), 0);
    k = j + 1;
    y = (n - k) * 2 + 1;
    if (arg1 != row)
      p->f840 += Text_DrawSprites((u16 *) b, 0x10, y * 8, p->f840, 1, 3);
    else
      p->f840 += Text_DrawSprites((u16 *) b, 0x10, y * 8, p->f840, 2, 3);
  }
}

void TopicMenu_DrawDetailNoop(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
}

void TopicMenu_DrawDetailText(u8 *arg0, s32 arg1)
{
  volatile u32 tmp;
  volatile u32 *r;
  s32 i;
  s32 x;
  s32 z;
  s32 k;
  s32 *h;
  u8 *b;
  u8 *g;
  u16 *t;
  {
    volatile u32 *r_;
    tmp = 0;
    r_ = (volatile u32 *) 0x040000D4;
    r_[0] = (u32) (&tmp);
    r_[1] = (u32) (arg0 + 0x848);
    r_[2] = 0x8500000B;
    r_[2];
  }
  ;
  {
    volatile u32 *r_;
    tmp = 0;
    r_ = (volatile u32 *) 0x040000D4;
    r_[0] = (u32) (&tmp);
    r_[1] = (u32) (arg0 + 0x888);
    r_[2] = 0x8500000B;
    r_[2];
  }
  ;
  for (i = 0; i < 12; i++)
  {
    volatile u32 *r_;
    tmp = 0;
    r_ = (volatile u32 *) 0x040000D4;
    r_[0] = (u32) (&tmp);
    r_[1] = (u32) (&arg0[0x948 + (i * 0x40)]);
    r_[2] = 0x8500000B;
    r_[2];
  }

  ;
  z = 0;
  h = (s32 *) (arg0 + 0x844);
  *h = 32;
  t = Archive_GetFile(Archive_GetFile(M2C_FIELD(arg0, u8 **, 0x4), arg1), 0);
  x = Text_GetLineLength(t);
  x = (20 - x) / 2;
  b = arg0 + 0x848;
  *h += ((s32 (*)(s32 a, s32 b, u16 *c, void *d, s32 e, s32 f, s32 g)) Text_DrawToBg)(x, 0, t, b, z, *h, k = 17);
  *h += ((s32 (*)(s32 a, s32 b, void *c, void *d, s32 e, s32 f, s32 g, s32 h, s32 i)) Text_DrawLinesToBg)(0, 4, Archive_GetFile(Archive_GetFile(M2C_FIELD(arg0, u8 **, 0x4), arg1), 1), b, z, *h, k, M2C_FIELD(arg0, s8 *, 0xD), 6);
  ((u16 (*)(void *a, s32 b, s32 c)) VramQueue_AddVram)(b, 0x400, 0x3800);
}

void TopicMenu_SetFadeLevel(s32 arg0)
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

void TopicMenu_UpdateCursorSprite(void *arg0)
{
  s32 v[3];
  s32 w[3];
  s32 *p;
  s32 *q;
  v[0] = M2C_FIELD(arg0, s32 *, 32) + 0xB400;
  v[2] = M2C_FIELD(arg0, s32 *, 36) + 0x1400;
  w[0] = (v[0] - M2C_FIELD(arg0, s32 *, 0x104C)) >> 4;
  w[2] = (v[2] - M2C_FIELD(arg0, s32 *, 0x1054)) >> 4;
  VecXZ_ClampLength(w, 0x100);
  M2C_FIELD(arg0, s32 *, 0x104C) += w[0];
  M2C_FIELD(arg0, s32 *, 0x1054) += w[2];
  Sprite_DrawBlend(M2C_FIELD(arg0, void **, 0x1048), &M2C_FIELD(arg0, s32 *, 0x104C), M2C_FIELD(arg0, s32 *, 0x1058));
}

void TopicMenu_DrawListScrollArrows(u8 *arg0)
{
  s32 temp_r1;
  temp_r1 = M2C_FIELD(arg0, s32 *, 0x38);
  if (temp_r1 > 5)
  {
    if ((temp_r1 - 1) != M2C_FIELD(arg0, s8 *, 0xA))
    {
      ((void (*)(s16, u16, s16, u16, s32, s32, s32)) ScrollArrow_Draw)(((M2C_FIELD(arg0, s8 *, 0x10) << 0x12) + 0x100000) >> 0x10, 6U, 2, (u16) M2C_FIELD(arg0, u8 *, 0x105C), 0, 0x100, 0xE);
    }
    if (M2C_FIELD(arg0, s8 *, 0xA) != 5)
    {
      ((void (*)(s16, u16, s16, u16, s32, s32, s32)) ScrollArrow_Draw)(((M2C_FIELD(arg0, s8 *, 0x10) << 0x12) + 0x100000) >> 0x10, 0x6BU, 0, (u16) M2C_FIELD(arg0, u8 *, 0x105C), 0, 0x100, 0xE);
    }
    M2C_FIELD(arg0, u8 *, 0x105C) = M2C_FIELD(arg0, u8 *, 0x105C) + 1;
    if (((u32) M2C_FIELD(arg0, u8 *, 0x105C)) > 0x18U)
    {
      M2C_FIELD(arg0, u8 *, 0x105C) = 0U;
    }
  }
}

void TopicMenu_DrawDetailScrollArrows(u8 *arg0, s32 arg1, s32 arg2)
{
  if (M2C_FIELD(arg0, s8 *, 0xE) > 6)
  {
    if (M2C_FIELD(arg0, s8 *, 0xD) != 0)
    {
      ((void (*)(s16, s16, s16, u16, s32, s32, s32)) ScrollArrow_Draw)((s16) (0x60 + arg1), (s16) (arg2 + 0x25), 2, (u16) M2C_FIELD(arg0, u8 *, 0x105C), 0, 0x100, 0xE);
    }
    if ((M2C_FIELD(arg0, s8 *, 0xE) - 6) != M2C_FIELD(arg0, s8 *, 0xD))
    {
      ((void (*)(s16, s16, s16, u16, s32, s32, s32)) ScrollArrow_Draw)((s16) (arg1 + 0x60), (s16) (arg2 + 0x8B), 0, (u16) M2C_FIELD(arg0, u8 *, 0x105C), 0, 0x100, 0xE);
    }
    M2C_FIELD(arg0, u8 *, 0x105C) = M2C_FIELD(arg0, u8 *, 0x105C) + 1;
    if (((u32) M2C_FIELD(arg0, u8 *, 0x105C)) > 0x18U)
    {
      M2C_FIELD(arg0, u8 *, 0x105C) = 0U;
    }
  }
}

void TopicMenu_SetBgControl(void)
{
  IoRegs_Set(0x04000008, 0x702U);
  IoRegs_Set(0x0400000A, 0xF06U);
  IoRegs_Set(0x0400000C, 0x170BU);
  IoRegs_Set(0x0400000E, 0x1F0FU);
}

void TopicMenu_SetDetailWindowPos(void *arg0, s32 arg1, s32 arg2)
{
  Bg_SetPosition(0, arg1 + 16, arg2 + 8);
  Bg_SetPosition(1, arg1, arg2);
  Window_SetRect(1, arg2, arg2 + 144, arg1, arg1 + 192);
  if (arg1 < 240)
  {
    TopicMenu_DrawDetailNoop((s32) arg0, M2C_FIELD(arg0, s32 *, 20), arg1, arg2);
  }
  if (arg1 == 24)
  {
    TopicMenu_DrawDetailScrollArrows(arg0, 24, arg2);
  }
}

void TopicMenu_StateNone(void)
{
}

void TopicMenu_StateInit(M908_023908 *p)
{
  s32 n;
  s32 h;
  u8 *b;
  p->f0 = Archive_GetFile(gMenuPack, 8);
  p->f4 = gDecompressionBuffer;
  BytePair_Decompress(Archive_GetFile(p->f0, 6), (s32) p->f4);
  p->f11 = *(s32 *) Archive_GetFile(p->f0, 5);
  p->f38 = TopicMenu_BuildUnlockedBits(0, p->bits);
  TopicMenu_LoadPalettes((s32) p->f0);
  ((s32 (*)(s32, s32, s32, s32, u8 *)) TopicMenu_LoadBackground)(3, 0x20, 0x1F, 7, p->f1860);
  n = 0x20;
  n = Bg_LoadGraphic(Archive_GetFile(p->f0, 2), p->f1860, 0, 0, 3, 1, n, 0x06007800, 0);
  n += 0x20;
  Bg_LoadGraphic(Archive_GetFile(p->f0, 1), p->f1860, 0x10, 10, 4, 1, n, 0x06007800, 0);
  Bg_LoadGraphic(Archive_GetFile(p->f0, 4), p->f1860, 10, 0x13, 8, 2, 0x300, 0x0600B800, 0);
  p->f20 = 0xF000;
  p->f24 = 0x800;
  h = 0xF0;
  TopicMenu_SetDetailWindowPos(p, 0xF0, 8);
  TopicMenu_BuildCursorFrame(p);
  p->f3C = 0x20;
  Bg_LoadGraphic(p->f1060, p->f1860, 1, 1, 5, 2, 0x20, (s32) p->f40, (s32) p->f1860);
  TopicMenu_SetBgControl();
  Window_SetRect(0, 0, 0xA0, 0, h);
  IoRegs_Set(0x04000048, 0x3F3F);
  IoRegs_Set(0x0400004A, 0x3F3C);
  p->fB = 0x10;
  ((void (*)(void)) TopicMenu_SetFadeLevel)();
  IoRegs_Set(0x04000000, 0x5F60);
  p->fC = p->fA = p->f9 = p->f38 - 1;
  p->fA = TopicMenu_DrawListFrames(p, p->f9, p->fA);
  TopicMenu_DrawListTitles(p, p->f9, p->fA);
  ((M908b_023908 *) p)->f1048 = Sprite_Alloc();
  Sprite_InitEnemy((s32) ((M908b_023908 *) p)->f1048, 0x8F);
  Sprite_SetAnim((s32) ((M908b_023908 *) p)->f1048, 0, 1);
  ((M908b_023908 *) p)->f104C = 0x10400;
  ((M908b_023908 *) p)->f1050 = 0;
  ((M908b_023908 *) p)->f1054 = 0x1C00;
  ((M908b_023908 *) p)->f1058 = 0;
  ScrollArrow_LoadGraphics(0x100, 14);
  ((M908b_023908 *) p)->f105C = 0;
  ((M908b_023908 *) p)->f105D = 0;
  p->f8++;
}

void TopicMenu_StateFadeIn(u8 *arg0)
{
  if (((s32) ((s8) M2C_FIELD(arg0, u8 *, 0xB))) >= 0)
  {
    M2C_FIELD(arg0, u8 *, 0xB) = (u8) (M2C_FIELD(arg0, u8 *, 0xB) - 1);
    TopicMenu_SetFadeLevel((s32) ((s8) M2C_FIELD(arg0, u8 *, 0xB)));
  }
  else
  {
    M2C_FIELD(arg0, u8 *, 8) = (u8) (M2C_FIELD(arg0, u8 *, 8) + 1);
  }
  TopicMenu_DrawListTitles(arg0, (s32) M2C_FIELD(arg0, s8 *, 9), (s32) M2C_FIELD(arg0, s8 *, 0xA));
  TopicMenu_UpdateCursorSprite(arg0);
}

void TopicMenu_StateList(u8 *arg0)
{
  u32 var_r0;
  if (0x40 & gInput.unk_0C)
  {
    var_r0 = M2C_FIELD(arg0, u8 *, 9) + 1;
    goto block_8;
  }
  if (0x80 & gInput.unk_0C)
  {
    var_r0 = M2C_FIELD(arg0, u8 *, 9) - 1;
    goto block_8;
  }
  if (0x20 & gInput.unk_0C)
  {
    var_r0 = M2C_FIELD(arg0, u8 *, 9) - 6;
    goto block_8;
  }
  if (0x10 & gInput.unk_0C)
  {
    var_r0 = M2C_FIELD(arg0, u8 *, 9) + 6;
    block_8:
    M2C_FIELD(arg0, u8 *, 9) = var_r0;

  }
  if (0xA & gInput.unk_0A)
  {
    M2C_FIELD(arg0, u8 *, 8) = M2C_FIELD(arg0, u8 *, 8) + 4;
    m4aSongNumStart(0x26F);
  }
  else
  {
    if (1 & gInput.unk_0A)
    {
      M2C_FIELD(arg0, u8 *, 8) = (u8) (M2C_FIELD(arg0, u8 *, 8) + 1);
      m4aSongNumStart(0x79);
    }
  }
  if (((s32) ((s8) M2C_FIELD(arg0, u8 *, 9))) >= M2C_FIELD(arg0, s32 *, 0x38))
  {
    M2C_FIELD(arg0, u8 *, 9) = (u8) (M2C_FIELD(arg0, s32 *, 0x38) - 1);
  }
  if (((s32) ((s8) M2C_FIELD(arg0, u8 *, 9))) < 0)
  {
    M2C_FIELD(arg0, u8 *, 9) = 0U;
  }
  if (M2C_FIELD(arg0, s8 *, 0xC) != ((s8) M2C_FIELD(arg0, u8 *, 9)))
  {
    m4aSongNumStart(0x78);
  }
  M2C_FIELD(arg0, s8 *, 0xA) = (s8) TopicMenu_DrawListFrames(arg0, (s32) ((s8) M2C_FIELD(arg0, u8 *, 9)), (s32) M2C_FIELD(arg0, s8 *, 0xA));
  TopicMenu_DrawListTitles(arg0, (s32) ((s8) M2C_FIELD(arg0, u8 *, 9)), (s32) M2C_FIELD(arg0, s8 *, 0xA));
  TopicMenu_SetDetailWindowPos(arg0, 0xF0, 8);
  TopicMenu_UpdateCursorSprite(arg0);
  TopicMenu_DrawListScrollArrows(arg0);
  M2C_FIELD(arg0, s8 *, 0xC) = (s8) M2C_FIELD(arg0, u8 *, 9);
}

void TopicMenu_StateOpenDetail(u8 *arg0)
{
  s32 t = M2C_FIELD(arg0, s32 *, 0x20);
  s32 v = 0x1800 - t;
  v = v / 8;
  if (v < (-0x1000))
  {
    v = -0x1000;
  }
  if (v > (-0x80))
  {
    v = -0x80;
  }
  t += v;
  v = t;
  M2C_FIELD(arg0, s32 *, 0x20) = v;
  if (v <= 0x1800)
  {
    M2C_FIELD(arg0, s32 *, 0x20) = 0x1800;
    M2C_FIELD(arg0, u8 *, 8) += 1;
  }
  if (M2C_FIELD(arg0, s8 *, 0xF) != M2C_FIELD(arg0, s8 *, 0xD))
  {
    TopicMenu_DrawDetailText(arg0, M2C_FIELD(arg0, s32 *, 0x14));
  }
  M2C_FIELD(arg0, s8 *, 0xF) = M2C_FIELD(arg0, u8 *, 0xD);
  TopicMenu_SetDetailWindowPos(arg0, M2C_FIELD(arg0, s32 *, 0x20) >> 8, M2C_FIELD(arg0, s32 *, 0x24) >> 8);
  TopicMenu_DrawListTitles(arg0, M2C_FIELD(arg0, s8 *, 9), M2C_FIELD(arg0, s8 *, 0xA));
  TopicMenu_UpdateCursorSprite(arg0);
}

void TopicMenu_StateDetail(u8 *arg0)
{
  u32 var_r0;
  if (0x40 & gInput.unk_0C)
  {
    var_r0 = M2C_FIELD(arg0, u8 *, 0xD) - 1;
    goto block_4;
  }
  if (0x80 & gInput.unk_0C)
  {
    var_r0 = M2C_FIELD(arg0, u8 *, 0xD) + 1;
    block_4:
    M2C_FIELD(arg0, u8 *, 0xD) = var_r0;

  }
  if (2 & gInput.unk_0A)
  {
    M2C_FIELD(arg0, u8 *, 8) = (u8) (M2C_FIELD(arg0, u8 *, 8) + 1);
    m4aSongNumStart(0x26F);
  }
  else
  {
    if (8 & gInput.unk_0A)
    {
      M2C_FIELD(arg0, u8 *, 8) = (u8) (M2C_FIELD(arg0, u8 *, 8) + 2);
      m4aSongNumStart(0x26F);
    }
  }
  if (((s32) ((s8) M2C_FIELD(arg0, u8 *, 0xD))) >= ((s32) (M2C_FIELD(arg0, s8 *, 0xE) - 6)))
  {
    M2C_FIELD(arg0, u8 *, 0xD) = (u8) (((u8) M2C_FIELD(arg0, s8 *, 0xE)) - 6);
  }
  if (((s32) ((s8) M2C_FIELD(arg0, u8 *, 0xD))) < 0)
  {
    M2C_FIELD(arg0, u8 *, 0xD) = 0U;
  }
  if (M2C_FIELD(arg0, s8 *, 0xF) != ((s8) M2C_FIELD(arg0, u8 *, 0xD)))
  {
    TopicMenu_DrawDetailText(arg0, M2C_FIELD(arg0, s32 *, 0x14));
  }
  M2C_FIELD(arg0, s8 *, 0xF) = (s8) M2C_FIELD(arg0, u8 *, 0xD);
  TopicMenu_SetDetailWindowPos(arg0, 0x18, 8);
  TopicMenu_DrawListTitles(arg0, (s32) M2C_FIELD(arg0, s8 *, 9), (s32) M2C_FIELD(arg0, s8 *, 0xA));
  TopicMenu_UpdateCursorSprite(arg0);
  M2C_FIELD(arg0, u8 *, 0xC) = (u8) M2C_FIELD(arg0, s8 *, 9);
}

void TopicMenu_StateCloseDetail(u8 *arg0)
{
  s32 temp_r1;
  s32 temp_r2;
  s32 var_r0;
  s32 var_r1;
  temp_r2 = M2C_FIELD(arg0, s32 *, 0x20);
  temp_r1 = 0x11800 - temp_r2;
  var_r0 = temp_r1;
  if (temp_r1 < 0)
  {
    var_r0 = temp_r1 + 7;
  }
  var_r1 = var_r0 >> 3;
  if (var_r1 > 0x1000)
  {
    var_r1 = 0x1000;
  }
  if (var_r1 <= 0x3FF)
  {
    var_r1 = 0x400;
  }
  temp_r1 = temp_r2 + var_r1;
  M2C_FIELD(arg0, s32 *, 0x20) = temp_r1;
  if (temp_r1 > 0xEFFF)
  {
    M2C_FIELD(arg0, s32 *, 0x20) = 0xF000;
    M2C_FIELD(arg0, u8 *, 8) = (u8) (M2C_FIELD(arg0, u8 *, 8) - 3);
    M2C_FIELD(arg0, s8 *, 0xD) = 0;
  }
  if (M2C_FIELD(arg0, s8 *, 0xF) != M2C_FIELD(arg0, s8 *, 0xD))
  {
    TopicMenu_DrawDetailText(arg0, M2C_FIELD(arg0, s32 *, 0x14));
  }
  M2C_FIELD(arg0, s8 *, 0xF) = (s8) ((u8) M2C_FIELD(arg0, s8 *, 0xD));
  TopicMenu_SetDetailWindowPos(arg0, ((s32) M2C_FIELD(arg0, s32 *, 0x20)) >> 8, ((s32) M2C_FIELD(arg0, s32 *, 0x24)) >> 8);
  TopicMenu_DrawListTitles(arg0, (s32) M2C_FIELD(arg0, s8 *, 9), (s32) M2C_FIELD(arg0, s8 *, 0xA));
  TopicMenu_UpdateCursorSprite(arg0);
}

void TopicMenu_StateFadeOut(u8 *arg0)
{
  if (((s32) ((s8) M2C_FIELD(arg0, u8 *, 0xB))) <= 0x10)
  {
    M2C_FIELD(arg0, u8 *, 0xB) = (u8) (M2C_FIELD(arg0, u8 *, 0xB) + 1);
    TopicMenu_SetFadeLevel((s32) ((s8) M2C_FIELD(arg0, u8 *, 0xB)));
  }
  else
  {
    M2C_FIELD(arg0, s8 *, 8) = 0;
  }
  TopicMenu_DrawListTitles(arg0, (s32) M2C_FIELD(arg0, s8 *, 9), (s32) M2C_FIELD(arg0, s8 *, 0xA));
  TopicMenu_UpdateCursorSprite(arg0);
}

void TopicMenu_Init(void)
{
  s32 sp0;
  sp0 = 0;
  {
    volatile u32 *d = (volatile u32 *) 0x040000D4;
    d[0] = (u32) (&sp0);
    d[1] = (u32) ((u8 *) (&gSharedWork));
    d[2] = -0x7afff9e7;
    d[2];
  }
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
  gSharedWork.unk_18 = (u16) ((u16) gGameState.unk_E4);
  gSharedWork.unk_1A = (u16) ((u16) gGameState.unk_E6);
  gGameState.unk_E4 = 0xF0U;
  gGameState.unk_E6 = 0xA0U;
  EnemyPalette_Reset();
  Stage_LoadCommonObjPalettes();
  TopicMenu_SetBgControl();
  IoRegs_Set(0x04000000, 0x60U);
  gSharedWork.unk_08 = 1;
}

void TopicMenu_Update(void)
{
  u8 *v0;
  v0 = (u8 *) (&gSharedWork);
  gTopicMenuStates[M2C_FIELD(v0, u8 *, 8)](v0);
  if (((u8) gSharedWork.unk_08) == 0)
  {
    Game_EndCutscene();
    return;
  }
  gSharedWork.unk_1C = (u16) (gSharedWork.unk_1C - 1);
  gSharedWork.unk_1E = (u16) (gSharedWork.unk_1E + 1);
  Bg_SetPosition(3, ((s16) gSharedWork.unk_1C) / 2, ((s16) gSharedWork.unk_1E) / 2);
}

void BossKill_ClearPending(void)
{
  gBossState.unk_02 = 0;
}

void BossKill_CommitPending(void)
{
  if (gBossState.unk_02 != 0)
  {
    KillCount_AddEnemy((s32) gBossState.unk_02);
    gBossState.unk_02 = 0U;
  }
}

void BossKill_SetPending(s32 arg0)
{
  gBossState.unk_02 = (s8) arg0;
}

void TimeScale_SetNormal(void)
{
  gTimeScale = 0x100;
  gTimeScaleFriction = 0x100;
}

void TimeScale_SetSlow(void)
{
  gTimeScale = 0xA0;
  gTimeScaleFriction = 0x60;
}

void BossTimer_Save(void)
{
  u32 v0;
  v0 = gBossState.unk_0C;
  gGlobalVars.unk_178 = (s16) v0;
  gGlobalVars.unk_17A = (s16) (((u32) gBossState.unk_0C) >> 0x10);
}

void BossTimer_Load(void)
{
  s32 v0;
  v0 = gGlobalVars.unk_178 + (gGlobalVars.unk_17A << 0x10);
  M2C_FIELD((u8 *) (&gBossState), s32 *, 0xC) = (s32) v0;
}

void BossTimer_Reset(void)
{
  gBossState.unk_08 = 0;
  M2C_FIELD((u8 *) (&gBossState), s32 *, 0xC) = 0;
  BossTimer_Save();
}

void BossTimer_Resume(void)
{
  gBossState.unk_08 = 0;
  BossTimer_Load();
}

void BossTimer_Stop(void)
{
  u32 temp_r0;
  temp_r0 = gBossState.unk_0C + (((s32) gGameState.unk_16C) - gBossState.unk_08);
  gBossState.unk_0C = temp_r0;
  if (temp_r0 > 0x57E3FU)
  {
    gBossState.unk_0C = 0x57E40U;
  }
  BossTimer_Save();
}

void Entity_ApplyPlacement(u8 *arg0, struct Entity *arg1)
{
  s16 temp_r1;
  u8 *temp_r2;
  if (arg1 != 0)
  {
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg1, s16 *, 4) << 8);
    M2C_FIELD(arg0, s32 *, 8) = (s32) (((s8) arg1->substate) << 8);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg1, s16 *, 6) << 8);
    temp_r2 = EnemyStats_GetEntry(0, (s32) M2C_FIELD(arg1, s16 *, 0));
    if (arg1->posY == 0x64)
    {
      arg1->posY = (s32) M2C_FIELD(temp_r2, s16 *, 0x20);
    }
    if (arg1->posZ == 0x64)
    {
      arg1->posZ = (s32) M2C_FIELD(temp_r2, s16 *, 0x22);
    }
    if (arg1->velX == 0x64)
    {
      arg1->velX = (s32) M2C_FIELD(temp_r2, s16 *, 0x24);
    }
    temp_r1 = M2C_FIELD(arg1, s16 *, 0x1E);
    if ((temp_r1 == 0) || (((s32) temp_r1) < (-1)))
    {
      M2C_FIELD(arg1, s16 *, 0x1E) = (s16) M2C_FIELD(temp_r2, u16 *, 0);
    }
    if (((s32) M2C_FIELD(arg1, s16 *, 0x1C)) < 0)
    {
      M2C_FIELD(arg1, s16 *, 0x1C) = 0;
    }
  }
}

void Entity_InitStats(struct Entity *self, struct Entity *arg1, s32 arg2)
{
  struct Stats *temp_r6;
  temp_r6 = self->stats;
  EnemyStats_CopyToEntity(self, arg2);
  temp_r6->unk_20 = arg1;
  temp_r6->unk_04 = (void *) ((EntityType_GetAttackIndex((u8) arg2) * 0x24) + gEntityAttackTable);
}

s32 ScalePercentClamped(s32 arg0, s32 arg1)
{
  s32 var_r0;
  var_r0 = ((s32) (arg0 * arg1)) / 100;
  if (var_r0 > 0x7FFF)
  {
    var_r0 = 0x7FFF;
  }
  return var_r0;
}

void Entity_ScaleStatsPercent(struct Entity *self, s32 arg1)
{
  struct Stats *temp_r4;
  temp_r4 = self->stats;
  temp_r4->unk_00 = (s16) ScalePercentClamped((s32) temp_r4->unk_00, arg1);
  temp_r4->unk_02 = (s16) ScalePercentClamped((s32) temp_r4->unk_02, arg1);
  temp_r4->unk_14 = (s16) ScalePercentClamped((s32) temp_r4->unk_14, arg1);
  temp_r4->unk_16 = (s16) ScalePercentClamped((s32) temp_r4->unk_16, arg1);
  temp_r4->unk_18 = (s16) ScalePercentClamped((s32) temp_r4->unk_18, arg1);
  temp_r4->unk_1A = (s16) ScalePercentClamped((s32) temp_r4->unk_1A, arg1);
}

void Entity_SetAttackRecord(struct Entity *self, s32 arg1)
{
  M2C_FIELD(self->stats, void **, 4) = (void *) ((arg1 * 0x24) + gEntityAttackTable);
}

void Entity_ResetAttackRecord(struct Entity *self)
{
  struct Stats *temp_r4;
  temp_r4 = self->stats;
  temp_r4->unk_04 = (void *) ((EntityType_GetAttackIndex(self->type) * 0x24) + gEntityAttackTable);
}

void Entity_AddAttack(u8 *arg0, s32 arg1)
{
  u8 *temp_r2;
  temp_r2 = M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD(temp_r2, u16 *, 0x14) = (u16) (M2C_FIELD(temp_r2, u16 *, 0x14) + arg1);
  M2C_FIELD(temp_r2, u16 *, 0x16) = (u16) (M2C_FIELD(temp_r2, u16 *, 0x16) + arg1);
}

void Entity_ReloadStatsKeepHp(u8 *arg0)
{
  u8 *temp_r4;
  s32 temp_r5;
  temp_r4 = M2C_FIELD(arg0, s16 **, 0x38);
  temp_r5 = M2C_FIELD(temp_r4, s16 *, 0);
  EnemyStats_CopyToEntity(arg0, M2C_FIELD(arg0, u8 *, 1));
  M2C_FIELD(temp_r4, s16 *, 0) = temp_r5;
}

void *Entity_CheckPlayerContact(struct Entity *self, s32 arg1, s32 *arg2)
{
  s32 v[3];
  s32 d;
  void *r = 0;
  void *p = Entity_FindTargetablePlayerInRadius(self, M2C_FIELD(self, s16 *, 40));
  if (p)
  {
    s32 a = self->posY >> 8;
    s32 b = M2C_FIELD(p, s32 *, 8) >> 8;
    if (((a + M2C_FIELD(self, s16 *, 42)) < b) || (a > (b + M2C_FIELD(p, s16 *, 42))))
    {
      return 0;
    }
    d = Vec3_GetDirection8(((u8 *) self) + 4, ((u8 *) p) + 4, v);
    if (arg2)
    {
      *arg2 = d;
    }
    if (arg1)
    {
      s32 o = self->direction;
      self->direction = d;
      Battle_AttackNearest(self, M2C_FIELD(self, s8 *, 0x2D), 1, 0);
      self->direction = o;
    }
    r = p;
  }
  return r;
}

s32 Entity_GetDirectionToHome(struct Entity *self)
{
  s32 v[3];
  s32 w[3];
  s16 *p = M2C_FIELD(self->stats, void **, 0x20);
  v[0] = p[2] << 8;
  v[1] = 0;
  v[2] = p[3] << 8;
  return Vec3_GetDirection8(((u8 *) self) + 4, v, w);
}

s32 Entity_GetDirectionToHome4(struct Entity *self)
{
  s32 v[3];
  s32 w[3];
  s16 *p = M2C_FIELD(self->stats, void **, 0x20);
  v[0] = p[2] << 8;
  v[1] = 0;
  v[2] = p[3] << 8;
  return Vec3_GetDirection4(((u8 *) self) + 4, v, w);
}

s32 Entity_GetAngleToHome(struct Entity *self)
{
  s32 v[3];
  s16 *p = M2C_FIELD(self->stats, void **, 0x20);
  v[0] = p[2] << 8;
  v[1] = 0;
  v[2] = p[3] << 8;
  return Position_GetAngle(((u8 *) self) + 4, v);
}

s32 Entity_PickOpenDirection8(s32 arg0, s32 arg1, s32 *arg2)
{
  s8 t[16];
  s32 v[3];
  s8 *p;
  s32 i;
  s32 d;
  memcpy(t, gDirectionSearchOrder8, 16);
  if (Direction_GetTurnSign(arg1, arg0) > 0)
  {
    p = t;
  }
  else
  {
    p = t + 8;
  }
  for (i = 0; i <= 7; i++)
  {
    d = (arg1 + p[i]) & 7;
    if (CollisionMap_IsAheadOutside(arg2, d) == 0)
    {
      Vec3_FromDirection(d, v, 8, 1);
      v[0] += arg2[0];
      v[1] += arg2[1];
      v[2] += arg2[2];
      if (MapCollision_TestDir((s32) v, d) == 0)
      {
        return d;
      }
    }
  }

  return arg1;
}

s32 Entity_PickOpenDirection4(s32 arg0, s32 arg1, s32 *arg2)
{
  s8 t[8];
  s32 v[3];
  s8 *p;
  s32 i;
  s32 d;
  memcpy(t, gDirectionSearchOrder4, 8);
  if (Direction_GetTurnSign(arg1, arg0) > 0)
  {
    p = t;
  }
  else
  {
    p = t + 4;
  }
  for (i = 0; i <= 3; i++)
  {
    d = (arg1 + p[i]) & 6;
    if (CollisionMap_IsAheadOutside(arg2, d) == 0)
    {
      Vec3_FromDirection(d, v, 8, 1);
      v[0] += arg2[0];
      v[1] += arg2[1];
      v[2] += arg2[2];
      if (MapCollision_TestDir((s32) v, d) == 0)
      {
        return d;
      }
    }
  }

  return arg1;
}

s32 IsPointInDirection4(void *arg0, void *arg1, s32 arg2)
{
  s32 *a = arg0;
  s32 *b = arg1;
  switch (arg2)
  {
    case 0:
      if ((b[2] - a[2]) < 0)
    {
      return 1;
    }
      break;

    case 2:
      if ((b[0] - a[0]) > 0)
    {
      return 1;
    }
      break;

    case 4:
      if ((b[2] - a[2]) > 0)
    {
      return 1;
    }
      break;

    case 6:
      if ((b[0] - a[0]) < 0)
    {
      return 1;
    }
      break;

  }

  return 0;
}

s32 Entity_IsPlayerInDirection(struct Entity *self, s32 arg1)
{
  u8 *temp_r0;
  temp_r0 = Entity_FindTargetablePlayerInRadius((void *) self, 0xB504);
  if (temp_r0 != 0)
  {
    return IsPointInDirection4(((u8 *) self) + 4, temp_r0 + 4, arg1);
  }
  return 1;
}

s32 Entity_IsOutsideHomeRange(struct Entity *self, s32 arg1)
{
  u8 *priv0;
  s32 v1;
  s16 v0;
  s32 temp_r0;
  s32 temp_r0_2;
  s32 temp_r3;
  u8 *temp_r4;
  priv0 = ((u8 *) self) + 0x38;
  temp_r4 = M2C_FIELD(M2C_FIELD(priv0, void **, 0x0), void **, 0x20);
  v0 = M2C_FIELD(temp_r4, s16 *, 6);
  temp_r3 = (((s32) self->posX) >> 8) - M2C_FIELD(temp_r4, s16 *, 4);
  temp_r0 = (((s32) self->posZ) >> 8) - v0;
  v1 = (temp_r3 * temp_r3) + (temp_r0 * temp_r0);
  temp_r0_2 = M2C_FIELD(temp_r4, s32 *, 8);
  temp_r0_2 = temp_r0_2 * temp_r0_2;
  if (arg1)
  {
    temp_r0_2 = temp_r0_2 >> 2;
  }
  if ((v1 - temp_r0_2) >= 0x1)
  {
    return 1;
  }
  return 0;
}

s32 Entity_IsPointOutsideHomeRange(struct Entity *self, u8 *arg1)
{
  s32 temp_r0;
  s32 temp_r2;
  u8 *temp_r3;
  temp_r3 = M2C_FIELD(self->stats, void **, 0x20);
  temp_r2 = (((s32) M2C_FIELD(arg1, s32 *, 0)) >> 8) - M2C_FIELD(temp_r3, s16 *, 4);
  temp_r0 = (((s32) M2C_FIELD(arg1, s32 *, 8)) >> 8) - M2C_FIELD(temp_r3, s16 *, 6);
  if (((s32) (((temp_r2 * temp_r2) + (temp_r0 * temp_r0)) - (M2C_FIELD(temp_r3, s32 *, 8) * M2C_FIELD(temp_r3, s32 *, 8)))) > 0)
  {
    return 1;
  }
  return 0;
}

s32 Entity_HitTestFiltered(u8 *arg0, s32 arg1, s32 arg2, s32 (*arg3)(void *))
{
  s32 z = 0;
  s32 r = 0;
  s32 f = ((u16) arg2) | 0x200000;
  void *p;
  do
  {
    loop:
    p = Collision_NextByCategory((s32) arg0, &M2C_FIELD(arg0, s32 *, 4), (s32) (&f), arg1, (s32) (&z));

    if (p != 0)
    {
      if ((arg3 == 0) || (arg3(p) == 0))
      {
        return 1;
      }
      r = 1;
      goto loop;
    }
  }
  while (0);
  return r;
}

s32 GetPlayerIndex(s32 arg0)
{
  s32 i;
  if (arg0 == 0)
  {
    return -1;
  }
  for (i = 0; i < 3; i++)
  {
    if (arg0 == M2C_FIELD(((u8 *) (&gGameState)) + (i * 4), s32 *, 0x134))
    {
      return i;
    }
  }

  return -1;
}

s32 PlayerMask_Test(s32 arg0, s32 arg1)
{
  s32 v0;
  if (arg0 < 0)
  {
    return 1;
  }
  v0 = arg0;
  return (*((u8 *) ((u8 *) (&gBossState)))) & (1 << v0);
}

void PlayerMask_Set(s32 arg0, s32 arg1, s32 arg2)
{
  if (arg0 >= 0)
  {
    if (arg2 != 0)
    {
      *((u8 *) ((u8 *) (&gBossState))) |= 1 << arg0;
      return;
    }
    *((u8 *) ((u8 *) (&gBossState))) &= ~(1 << arg0);
  }
}

void PlayerMask_Clear(void)
{
  *((s8 *) ((u8 *) (&gBossState))) = 0;
}

s32 Entity_CreateEnemy(s32 arg0, struct Entity *arg1)
{
  return (s32) Entity_CreateEnemyEx(arg0, (void *) arg1, 1);
}

void *Entity_CreateEnemyEx(s32 arg0, struct Entity *arg1, s32 arg2)
{
  u8 *e;
  u8 *s;
  u8 f;
  if ((arg1 != 0) && (M2C_FIELD(arg1, s16 *, 0x1E) == (-1)))
  {
    return 0;
  }
  e = Entity_Alloc();
  if (e == 0)
  {
    return 0;
  }
  Entity_Clear((s32) e);
  s = StatsPool_Alloc();
  M2C_FIELD(e, u8 **, 0x38) = s;
  if (s == 0)
  {
    return 0;
  }
  {
    volatile u32 tmp;
    volatile u32 *d;
    tmp = 0;
    d = (volatile u32 *) 0x040000D4;
    d[0] = (u32) (&tmp);
    d[1] = (u32) s;
    d[2] = 0x85000012;
    d[2];
  }
  if ((M2C_FIELD(e, u8 **, 0x34) = Sprite_Alloc()) == 0)
  {
    StatsPool_Free(M2C_FIELD(e, u8 **, 0x38));
    return 0;
  }
  M2C_FIELD(e, u8 *, 0) = 3;
  M2C_FIELD(e, u8 *, 1) = arg0;
  M2C_FIELD(e, void (**)(void *), 0x3C) = Entity_DrawWithHpBar;
  M2C_FIELD(e, void (**)(), 0x40) = Entity_OnHitNone;
  Entity_ApplyPlacement(e, arg1);
  Entity_InitStats(e, (s32) arg1, M2C_FIELD(e, u8 *, 1));
  f = EntityType_GetFlags(M2C_FIELD(e, u8 *, 1));
  M2C_FIELD(e, s32 *, 0x30) |= 0x800000;
  if (f & 1)
  {
    M2C_FIELD(e, s32 *, 0x30) |= 0x800;
  }
  if (f & 2)
  {
    M2C_FIELD(e, s32 *, 0x30) |= 0x400;
  }
  if (f & 4)
  {
    M2C_FIELD(e, s32 *, 0x30) |= 0x200;
  }
  if (arg1 != 0)
  {
    M2C_FIELD(s, u16 *, 0) = M2C_FIELD(arg1, u16 *, 0x1E);
  }
  Sprite_SetPaletteOffsets(M2C_FIELD(e, u8 **, 0x34), (u8) EntityType_GetDirection(M2C_FIELD(e, u8 *, 1)), M2C_FIELD(e, u8 *, 1));
  Sprite_InitEnemyMinPalettes(M2C_FIELD(e, u8 **, 0x34), (u8) EntityType_GetAnimFile(M2C_FIELD(e, u8 *, 1)), arg2);
  return e;
}

void *Entity_CreateEnemyFixedAnim(s32 arg0, u8 *arg1)
{
  u8 *p;
  u8 *new_var;
  void *new_var4;
  int new_var2;
  u16 *new_var3;
  u8 *q;
  u8 f;
  if ((arg1 != 0) && (M2C_FIELD(arg1, s16 *, 0x1E) == (-1)))
  {
    return 0;
  }
  p = Entity_Alloc();
  if (p == 0)
  {
    return 0;
  }
  Entity_Clear((s32) p);
  M2C_FIELD(p, u8 **, 0x38) = (q = StatsPool_Alloc());
  if (q == 0)
  {
    return 0;
  }
  {
    volatile u32 tmp;
    volatile u32 *r_;
    tmp = 0;
    r_ = (volatile u32 *) 0x040000D4;
    r_[0] = (u32) (&tmp);
    r_[1] = (u32) q;
    r_[2] = 0x85000012;
    r_[2];
  }
  ;
  new_var3 = (u16 *) (((s8 *) q) + 0x0);
  M2C_FIELD(p, u8 **, 0x34) = Sprite_Alloc();
  if (M2C_FIELD(p, u8 **, 0x34) == 0)
  {
    StatsPool_Free(M2C_FIELD(p, u8 **, 0x38));
    return 0;
  }
  p[0] = 3;
  new_var = p;
  p[1] = arg0;
  M2C_FIELD(p, void (**)(void *), 0x3C) = Entity_DrawWithHpBar;
  M2C_FIELD(new_var, void (**)(void), 0x40) = Entity_OnHitNone;
  Entity_ApplyPlacement(new_var, arg1);
  Entity_InitStats(new_var, (s32) arg1, p[1]);
  f = EntityType_GetFlags(p[1]);
  M2C_FIELD(new_var, s32 *, 0x30) |= 0x800000;
  if (f & 1)
  {
    M2C_FIELD(new_var, s32 *, 0x30) |= 0x800;
  }
  if (f & 2)
  {
    M2C_FIELD(p, s32 *, 0x30) |= 0x400;
  }
  if (f & 4)
  {
    M2C_FIELD(new_var, s32 *, 0x30) |= 0x200;
  }
  if (new_var2 = 0 != arg1)
  {
    *new_var3 = M2C_FIELD(arg1, u16 *, 0x1E);
  }
  new_var4 = EnemyAnimPack_GetFile(EntityType_GetAnimFile(arg0));
  Sprite_InitFile(M2C_FIELD(new_var, u8 **, 0x34), (s32) new_var4);
  Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), M2C_FIELD(new_var, s8 *, 0x2F), 0);
  Sprite_ClearShadow(M2C_FIELD(p, u8 **, 0x34));
  return new_var;
}

void *Entity_CreateEffect(s32 arg0, s32 arg1)
{
  u8 *e;
  u8 *s;
  e = Entity_Alloc();
  if (e == 0)
  {
    return 0;
  }
  Entity_Clear((s32) e);
  s = Sprite_Alloc();
  M2C_FIELD(e, u8 **, 0x34) = s;
  if (s == 0)
  {
    return 0;
  }
  M2C_FIELD(e, u8 *, 0) = 3;
  M2C_FIELD(e, u8 *, 1) = arg0;
  M2C_FIELD(e, void (**)(void *), 0x3C) = Entity_DrawSprite2;
  M2C_FIELD(e, void (**)(), 0x40) = Entity_OnHitNone;
  Sprite_SetPaletteOffsets(s, (u8) EntityType_GetDirection(M2C_FIELD(e, u8 *, 1)), M2C_FIELD(e, u8 *, 1));
  if (arg1 != 0)
  {
    Sprite_InitEnemy((s32) M2C_FIELD(e, void **, 0x34), arg1);
  }
  else
  {
    Sprite_InitEnemy((s32) M2C_FIELD(e, void **, 0x34), (u8) EntityType_GetAnimFile(M2C_FIELD(e, u8 *, 1)));
  }
  Sprite_SetAnim((s32) M2C_FIELD(e, void **, 0x34), M2C_FIELD(e, s8 *, 0x2F), 0);
  Sprite_ClearShadow(M2C_FIELD(e, void **, 0x34));
  M2C_FIELD(e, s32 *, 0x30) |= 0x100000;
  M2C_FIELD(e, s32 *, 0x30) |= 0x20000;
  M2C_FIELD(e, s32 *, 0x30) |= 0x80000000;
  return e;
}

void *Entity_CreateEffectAnim(s32 arg0, s32 arg1)
{
  u8 *p = Entity_Alloc();
  if (p == 0)
  {
    return 0;
  }
  Entity_Clear((s32) p);
  M2C_FIELD(p, void **, 0x34) = Sprite_Alloc();
  if (M2C_FIELD(p, void **, 0x34) == 0)
  {
    return 0;
  }
  M2C_FIELD(p, u8 *, 0x0) = 3;
  M2C_FIELD(p, u8 *, 0x1) = arg0;
  M2C_FIELD(p, void (**)(u8 *), 0x3C) = Entity_DrawSprite2;
  M2C_FIELD(p, void (**)(void), 0x40) = Entity_OnHitNone;
  {
    s32 v;
    if (arg1 != 0)
    {
      v = (s32) EnemyAnimPack_GetFile(arg1);
    }
    else
    {
      v = (s32) EnemyAnimPack_GetFile(EntityType_GetAnimFile(arg0));
    }
    Sprite_InitFile(M2C_FIELD(p, u8 **, 0x34), v);
  }
  Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), M2C_FIELD(p, s8 *, 0x2F), 0);
  Sprite_ClearShadow(M2C_FIELD(p, u8 **, 0x34));
  M2C_FIELD(p, s32 *, 0x30) |= 0x100000;
  M2C_FIELD(p, s32 *, 0x30) |= 0x20000;
  M2C_FIELD(p, s32 *, 0x30) |= 0x80000000;
  return p;
}

void Entity_DrawWithHpBar(void *arg0)
{
  s32 r = Sprite_Draw(M2C_FIELD(arg0, void **, 0x34), ((u8 *) arg0) + 4, M2C_FIELD(arg0, s8 *, 0x2F));
  if (r < 0)
  {
    s16 *p = M2C_FIELD(arg0, s16 **, 0x38);
    if (p[22] != 0)
    {
      s32 x = r & 0x1FF;
      s32 y = (((u32) r) >> 16) & 0xFF;
      y -= M2C_FIELD(arg0, s32 *, 8) >> 8;
      Sprite_DrawTenStepGauge(p[0], p[1], x, y - 30, M2C_FIELD(p, s8 *, 0x30));
    }
  }
}

void Entity_DrawWithHpBarHigh(void *arg0)
{
  s32 r = Sprite_Draw(M2C_FIELD(arg0, void **, 0x34), ((u8 *) arg0) + 4, M2C_FIELD(arg0, s8 *, 0x2F));
  if (r < 0)
  {
    s16 *p = M2C_FIELD(arg0, s16 **, 0x38);
    if (p[22] != 0)
    {
      s32 x = r & 0x1FF;
      s32 y = (((u32) r) >> 16) & 0xFF;
      y -= M2C_FIELD(arg0, s32 *, 8) >> 8;
      Sprite_DrawTenStepGauge(p[0], p[1], x, y - 32, M2C_FIELD(p, s8 *, 0x30));
    }
  }
}

void Entity_DrawSprite(u8 *arg0)
{
  Sprite_Draw(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
}

void Entity_DrawSprite2(u8 *arg0)
{
  Sprite_Draw(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
}

s32 Entity_FindPlayerInRange1(struct Entity *self)
{
  u8 *temp_r0;
  temp_r0 = Entity_FindTargetablePlayerInRadius(self, M2C_FIELD(M2C_FIELD(self->stats, void **, 0x20), s32 *, 0xC));
  if ((temp_r0 != 0) && (Entity_IsPointOutsideHomeRange(self, temp_r0 + 4) == 0))
  {
    return (s32) temp_r0;
  }
  return 0;
}

s32 Entity_FindPlayerInRange2(struct Entity *self)
{
  u8 *temp_r0;
  temp_r0 = Entity_FindTargetablePlayerInRadius(self, M2C_FIELD(M2C_FIELD(self->stats, void **, 0x20), s32 *, 0x10));
  if ((temp_r0 != 0) && (Entity_IsPointOutsideHomeRange(self, temp_r0 + 4) == 0))
  {
    return (s32) temp_r0;
  }
  return 0;
}

void Entity_PlaySoundIfOnScreen(struct Entity *self, s32 arg1)
{
  s32 temp_r1;
  s32 temp_r1_2;
  temp_r1 = (((s32) self->posX) >> 8) - gInput.unk_62;
  if ((temp_r1 >= (-0x20)) && (temp_r1 <= ((s32) (gGameState.unk_E4 + 0x20))))
  {
    temp_r1_2 = ((((s32) self->posZ) >> 8) - (((s32) self->posY) >> 8)) - gInput.unk_64;
    if ((temp_r1_2 >= (-0x20)) && (temp_r1_2 <= ((s32) (gGameState.unk_E6 + 0x20))))
    {
      m4aSongNumStart((s32) ((u16) arg1));
    }
  }
}

void Entity6F_UpdatePosition(u8 *arg0, u8 *arg1)
{
  s32 temp_r0;
  s32 temp_r0_3;
  s32 temp_r5;
  s32 temp_r6;
  s8 temp_r0_2;
  s8 temp_r0_4;
  u8 *temp_r0_5;
  u8 *temp_r1;
  M2C_FIELD(arg1, s8 *, 8) = 0;
  M2C_FIELD(arg0, s8 *, 0x2F) = 0;
  temp_r1 = M2C_FIELD(arg1, void **, 0);
  if (((M2C_FIELD(temp_r1, u8 *, 0) != 3) || (M2C_FIELD(temp_r1, u8 *, 1) != M2C_FIELD(arg1, u8 *, 9))) || (M2C_FIELD(arg0, s32 *, 0x50) != 0))
  {
    Sprite_Free(M2C_FIELD(arg0, u32 *, 0x34));
    Entity_Clear((s32) arg0);
    return;
  }
  temp_r5 = ((s32) M2C_FIELD(temp_r1, s32 *, 4)) >> 8;
  temp_r6 = ((s32) (M2C_FIELD(temp_r1, s32 *, 0xC) - M2C_FIELD(temp_r1, s32 *, 8))) >> 8;
  if ((((temp_r5 < ((s32) (gInput.unk_62 - M2C_FIELD(arg1, s8 *, 7)))) || (temp_r5 > ((s32) ((gInput.unk_62 + gGameState.unk_E4) + M2C_FIELD(arg1, s8 *, 6))))) || (temp_r6 < ((s32) (gInput.unk_64 - M2C_FIELD(arg1, s8 *, 5))))) || (temp_r6 > ((s32) ((gInput.unk_64 + gGameState.unk_E6) + M2C_FIELD(arg1, s8 *, 4)))))
  {
    M2C_FIELD(arg1, s8 *, 8) = 1;
  }
  if (M2C_FIELD(arg1, s8 *, 8) != 0)
  {
    if (temp_r5 < ((s32) gInput.unk_62))
    {
      M2C_FIELD(arg0, s32 *, 4) = (s32) ((gInput.unk_62 + 8) << 8);
      M2C_FIELD(arg0, s8 *, 0x2F) = 2;
    }
    else
    {
      temp_r0 = gInput.unk_62 + gGameState.unk_E4;
      if (temp_r5 > temp_r0)
      {
        M2C_FIELD(arg0, s32 *, 4) = (s32) ((temp_r0 - 8) << 8);
        M2C_FIELD(arg0, s8 *, 0x2F) = 6;
      }
      else
      {
        M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 4);
      }
    }
    if (temp_r6 < ((s32) gInput.unk_64))
    {
      M2C_FIELD(arg0, s32 *, 0xC) = (s32) ((gInput.unk_64 + 8) << 8);
      temp_r0_2 = M2C_FIELD(arg0, s8 *, 0x2F);
      if (temp_r0_2 == 2)
      {
        M2C_FIELD(arg0, s8 *, 0x2F) = 3;
        return;
      }
      if (temp_r0_2 == 6)
      {
        M2C_FIELD(arg0, s8 *, 0x2F) = 5;
        return;
      }
      M2C_FIELD(arg0, s8 *, 0x2F) = 4;
      return;
    }
    temp_r0_3 = gInput.unk_64 + gGameState.unk_E6;
    if (temp_r6 > temp_r0_3)
    {
      M2C_FIELD(arg0, s32 *, 0xC) = (s32) ((temp_r0_3 - 8) << 8);
      temp_r0_4 = M2C_FIELD(arg0, s8 *, 0x2F);
      if (temp_r0_4 == 2)
      {
        M2C_FIELD(arg0, s8 *, 0x2F) = 1;
        return;
      }
      if (temp_r0_4 == 6)
      {
        M2C_FIELD(arg0, s8 *, 0x2F) = 7;
        return;
      }
      M2C_FIELD(arg0, s8 *, 0x2F) = 0;
      return;
    }
    temp_r0_5 = M2C_FIELD(arg1, void **, 0);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r0_5, s32 *, 0xC) - M2C_FIELD(temp_r0_5, s32 *, 8));
  }
}

void Entity6F_Draw(u8 *arg0)
{
  u8 *temp_r5;
  temp_r5 = arg0 + 0x44;
  Entity6F_UpdatePosition(arg0, temp_r5);
  if ((M2C_FIELD(arg0, u8 *, 0) != 0) && (M2C_FIELD(temp_r5, s8 *, 8) != 0))
  {
    Sprite_DrawBlend(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)));
  }
}

void *Entity6F_SpawnOffscreenArrow(struct Entity *self, u8 arg1, u8 arg2, u8 arg3, u8 arg4)
{
  void *p = Entity_CreateEffectAnim(0x6F, 0x6F);
  void *r;
  if (p)
  {
    struct 
    {
      void *a;
      u8 b[6];
      s32 c;
    } *q;
    M2C_FIELD(p, void **, 0x3C) = Entity6F_Draw;
    q = (void *) (((u8 *) p) + 0x44);
    M2C_FIELD(p, void **, 0x44) = self;
    q->b[0] = arg1;
    q->b[1] = arg2;
    q->b[2] = arg3;
    q->b[3] = arg4;
    q->b[4] = 0;
    q->b[5] = self->type;
    q->c = 0;
    r = p;
  }
  else
  {
    r = 0;
  }
  return r;
}
