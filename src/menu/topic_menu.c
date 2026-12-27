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
  struct LogoWork *p;
  s32 n;
  s32 i;
  s32 c;
  u32 v;
  p = Archive_GetFile(Archive_GetFile(gMenuPack, 8), 5);
  n = M2C_FIELD(p, s32 *, 0);
  c = 0;
  for (i = 0; i < n; i++)
  {
    s32 b;
    s32 s;
    v = ((s32 *) p)[i + 1];
    b = i >> 3;
    s = i & 7;
    if (CutsceneFlags_CheckSeen(v >> 24 & 0xFF, v >> 16 & 0xFF, v & 0xFFFF) >= 0)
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
  struct LogoWork *temp_r6;
  temp_r6 = ((s32 *) 0x0828FD20)[16] + ((u8 *) 0x0828FD20);
  ((s32 (*)(void *a, s32 b, s32 c, s32 d)) Ct_LoadPalettes)(temp_r6, 0, 0, 0);
  ((s32 (*)(void *a, s32 b, s32 c, s32 d)) Ct_LoadPalettes)(temp_r6, 0, 1, 0);
  temp_r6 = Archive_GetFile(arg0, 0);
  ((s32 (*)(void *a, s32 b, s32 c, u32 d, s32 e, s32 f)) Ct_LoadPaletteRange)(temp_r6, 1, 0, 2U, 0, 0);
  ((s32 (*)(void *a, s32 b, s32 c, u32 d, s32 e, s32 f)) Ct_LoadPaletteRange)(temp_r6, 1, 0, 2U, 1, 0);
  temp_r6 = Archive_GetFile(arg0, 3);
  ((s32 (*)(void *a, s32 b, s32 c, u32 d, s32 e, s32 f)) Ct_LoadPaletteRange)(temp_r6, 5, 0, 2U, 0, 0);
  Palette_SetColor(0, 0x3FBE);
}

s32 TopicMenu_LoadBackground(s32 arg0, s32 arg1, s32 arg2, s32 arg3, struct LogoWork *arg4)
{
  return Bg_LoadGraphic(Archive_GetFile(gMenuPack, 7), arg4, 0, 0, arg3, arg0, arg1, (arg2 << 0xB) + 0x06000000, 0);
}

void TopicMenu_BuildCursorFrame(struct TopicMenuWork *arg0)
{
  s32 i;
  s32 j;
  s32 w;
  s32 m;
  s32 n;
  s32 k;
  struct LogoWork *a;
  struct TopicMenuInfo *b;
  struct LogoWork *s;
  struct TopicMenuInfo *d;
  volatile u32 *r;
  s32 c = arg0->unk_11;
  m = 0;
  for (i = 0; i < c; i++)
  {
    k = Text_GetLineLength(Archive_GetFile(Archive_GetFile(arg0->unk_04, i), 0));
    if (k > m)
    {
      m = k;
    }
  }

  arg0->unk_10 = m;
  a = Archive_GetFile(arg0->unk_00, 3);
  b = arg0->unk_1060;
  r = 0x040000D4;
  {
    struct TopicMenuInfo2 *r_ = 0x040000D4;
    r_->unk_00 = a;
    r_->unk_04 = b;
    r_->unk_08 = 0x84000008;
    r_->unk_08;
  }
  ;
  {
    struct TopicMenuInfo2 *r_ = 0x040000D4;
    r_->unk_00 = ((u8 *) a) + ((s32) a->unk_08);
    r_->unk_04 = ((u8 *) b) + b->unk_08;
    r_->unk_08 = M2C_FIELD(a, u8 *, 7) << 3 | 0x84000000;
    r_->unk_08;
  }
  ;
  {
    struct TopicMenuInfo2 *r_ = 0x040000D4;
    r_->unk_00 = ((u8 *) a) + a->unk_14;
    r_->unk_04 = ((u8 *) b) + b->unk_14;
    r_->unk_08 = a->unk_10 / 4 | 0x84000000;
    r_->unk_08;
  }
  ;
  w = 2 + m;
  n = ((s16) a->unk_02) / 8;
  b->unk_02 = w * 8;
  b->unk_04 = 0x10;
  b->unk_18 = b->unk_02 << 5;
  s = ((u8 *) a) + ((s32) a->unk_1C);
  d = ((u8 *) b) + b->unk_1C;
  d->unk_00 = s->unk_00;
  ((u16 *) d)[w] = ((u16 *) s)[n];
  for (j = 0; j < m; j++)
  {
    ((u16 *) d)[j + 1] = s->unk_02;
    ((u16 *) d)[w + j + 1] = ((u16 *) s)[n + 1];
  }

  ((u16 *) d)[w - 1] = ((u16 *) s)[n - 1];
  ((u16 *) d)[w * 2 - 1] = ((u16 *) s)[n * 2 - 1];
}

static inline s32 tst_0232B8(u8 *b, s32 i) { s32 k = i >> 3; s32 s = i & 7; return b[k] >> s & 1; }

s32 TopicMenu_DrawListFrames(struct TopicMenuWork *p, s32 arg1, s32 arg2)
{
  s32 k;
  s32 y;
  s32 n;
  s32 row;
  s32 i;
  s32 c;
  s32 j;
  s32 x;
  struct LogoWork *b;
  {
    s32 z = p->unk_38;
    n = 6;
    if (z < 6)
      n = z;
  }
  x = p->unk_38;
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
  {
    s32 e = arg2 + 1;
    row = e - n;
  }
  for (i = 0, c = -1; i < 64 && !(tst_0232B8(p->unk_28, i) && ++c == row); i++)
    ;

  for (j = 0; j < n && row <= arg2; j++, row++)
  {
    c = 0;
    for (; i < 64; i++)
    {
      if (tst_0232B8(p->unk_28, i))
      {
        c = i++;
        break;
      }
    }

    b = Archive_GetFile(Archive_GetFile(p->unk_04, c), 0);
    k = j + 1;
    y = (n - k) * 2 + 1;
    if (arg1 != row)
      Bg_LoadGraphic(p->unk_1060, p->unk_1860, 1, y, 5, 6, p->unk_3C, (s32) p->unk_40, (s32) p->unk_1860);
    else
    {
      Bg_LoadGraphic(p->unk_1060, p->unk_1860, 1, y, 6, 6, p->unk_3C, (s32) p->unk_40, (s32) p->unk_1860);
      p->unk_14 = c;
      p->unk_0D = 0;
      p->unk_0F = 0xFF;
      p->unk_0E = Text_CountLines(Archive_GetFile(Archive_GetFile(p->unk_04, c), 1));
    }
  }

  VramQueue_AddVram((s32) ((struct M2B8_0232B8 *) p)->f80, 0x300, 0xB840);
  return arg2;
}

static inline s32 tst_023448(u8 *b, s32 i) { s32 k = i >> 3; s32 s = i & 7; return b[k] >> s & 1; }

void TopicMenu_DrawListTitles(struct TopicMenuWork *p, s32 arg1, s32 arg2)
{
  s32 k;
  s32 y;
  s32 n;
  s32 row;
  s32 i;
  s32 c;
  s32 j;
  s32 x;
  struct LogoWork *b;
  p->unk_840 = 0x104;
  x = p->unk_38;
  n = 6;
  if (x < 6)
    n = x;
  {
    s32 e = arg2 + 1;
    row = e - n;
  }
  for (i = 0, c = -1; i < 64 && !(tst_023448(p->unk_28, i) && ++c == row); i++)
    ;

  for (j = 0; j < n && row <= arg2; j++, row++)
  {
    c = 0;
    b = p->unk_04;
    for (; i < 64; i++)
    {
      if (tst_023448(p->unk_28, i))
      {
        c = i++;
        break;
      }
    }

    b = Archive_GetFile(Archive_GetFile(p->unk_04, c), 0);
    k = j + 1;
    y = (n - k) * 2 + 1;
    if (arg1 != row)
      p->unk_840 += Text_DrawSprites(b, 0x10, y * 8, p->unk_840, 1, 3);
    else
      p->unk_840 += Text_DrawSprites(b, 0x10, y * 8, p->unk_840, 2, 3);
  }

}

void TopicMenu_DrawDetailNoop(struct TopicMenuWork *arg0, s32 arg1, s32 arg2, s32 arg3)
{
}

void TopicMenu_DrawDetailText(struct TopicMenuWork *arg0, s32 arg1)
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
  struct LogoWork *t;
  {
    struct TopicMenuInfo3 *r_;
    tmp = 0;
    r_ = 0x040000D4;
    r_->unk_00 = &tmp;
    r_->unk_04 = ((u8 *) arg0) + 0x848;
    r_->unk_08 = 0x8500000B;
    r_->unk_08;
  }
  ;
  {
    struct TopicMenuInfo3 *r_;
    tmp = 0;
    r_ = 0x040000D4;
    r_->unk_00 = &tmp;
    r_->unk_04 = ((u8 *) arg0) + 0x888;
    r_->unk_08 = 0x8500000B;
    r_->unk_08;
  }
  ;
  for (i = 0; i < 12; i++)
  {
    struct TopicMenuInfo3 *r_;
    tmp = 0;
    r_ = 0x040000D4;
    r_->unk_00 = &tmp;
    r_->unk_04 = &((u8 *) arg0)[0x948 + i * 0x40];
    r_->unk_08 = 0x8500000B;
    r_->unk_08;
  }

  ;
  z = 0;
  h = ((u8 *) arg0) + 0x844;
  *h = 32;
  t = Archive_GetFile(Archive_GetFile(arg0->unk_04, arg1), 0);
  x = Text_GetLineLength(t);
  x = (20 - x) / 2;
  b = ((u8 *) arg0) + 0x848;
  *h += ((s32 (*)(s32 a, s32 b, u16 *c, void *d, s32 e, s32 f, s32 g)) Text_DrawToBg)(x, 0, t, b, z, *h, k = 17);
  *h += ((s32 (*)(s32 a, s32 b, void *c, void *d, s32 e, s32 f, s32 g, s32 h, s32 i)) Text_DrawLinesToBg)(0, 4, Archive_GetFile(Archive_GetFile(arg0->unk_04, arg1), 1), b, z, *h, k, M2C_FIELD(arg0, s8 *, 0xD), 6);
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

void TopicMenu_UpdateCursorSprite(struct TopicMenuWork *arg0)
{
  struct Vec3 v;
  s32 w[3];
  s32 *p;
  s32 *q;
  v.x = arg0->unk_20 + 0xB400;
  v.z = arg0->unk_24 + 0x1400;
  M2C_FIELD((struct Entity *) w, s32 *, 0) = v.x - arg0->unk_104C >> 4;
  ((struct Entity *) w)->posY = v.z - arg0->unk_1054 >> 4;
  VecXZ_ClampLength(w, 0x100);
  arg0->unk_104C += M2C_FIELD((struct Entity *) w, s32 *, 0);
  arg0->unk_1054 += ((struct Entity *) w)->posY;
  Sprite_DrawBlend(arg0->unk_1048, &arg0->unk_104C, arg0->unk_1058);
}

void TopicMenu_DrawListScrollArrows(struct TopicMenuWork *arg0)
{
  s32 temp_r1;
  temp_r1 = arg0->unk_38;
  if (temp_r1 > 5)
  {
    if (temp_r1 - 1 != arg0->unk_0A)
    {
      ((void (*)(s16, u16, s16, u16, s32, s32, s32)) ScrollArrow_Draw)((arg0->unk_10 << 0x12) + 0x100000 >> 0x10, 6U, 2, (u16) arg0->unk_105C, 0, 0x100, 0xE);
    }
    if (arg0->unk_0A != 5)
    {
      ((void (*)(s16, u16, s16, u16, s32, s32, s32)) ScrollArrow_Draw)((arg0->unk_10 << 0x12) + 0x100000 >> 0x10, 0x6BU, 0, (u16) arg0->unk_105C, 0, 0x100, 0xE);
    }
    arg0->unk_105C += 1;
    if (((u32) arg0->unk_105C) > 0x18U)
    {
      arg0->unk_105C = 0U;
    }
  }
}

void TopicMenu_DrawDetailScrollArrows(struct TopicMenuWork *arg0, s32 arg1, s32 arg2)
{
  if (arg0->unk_0E > 6)
  {
    if (((s8) arg0->unk_0D) != 0)
    {
      ((void (*)(s16, s16, s16, u16, s32, s32, s32)) ScrollArrow_Draw)((s16) (0x60 + arg1), (s16) (arg2 + 0x25), 2, (u16) arg0->unk_105C, 0, 0x100, 0xE);
    }
    if (arg0->unk_0E - 6 != ((s8) arg0->unk_0D))
    {
      ((void (*)(s16, s16, s16, u16, s32, s32, s32)) ScrollArrow_Draw)((s16) (arg1 + 0x60), (s16) (arg2 + 0x8B), 0, (u16) arg0->unk_105C, 0, 0x100, 0xE);
    }
    arg0->unk_105C += 1;
    if (((u32) arg0->unk_105C) > 0x18U)
    {
      arg0->unk_105C = 0U;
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

void TopicMenu_SetDetailWindowPos(struct TopicMenuWork *arg0, s32 arg1, s32 arg2)
{
  Bg_SetPosition(0, arg1 + 16, arg2 + 8);
  Bg_SetPosition(1, arg1, arg2);
  Window_SetRect(1, arg2, arg2 + 144, arg1, arg1 + 192);
  if (arg1 < 240)
  {
    TopicMenu_DrawDetailNoop(arg0, arg0->unk_14, arg1, arg2);
  }
  if (arg1 == 24)
  {
    TopicMenu_DrawDetailScrollArrows(arg0, 24, arg2);
  }
}

void TopicMenu_StateNone(void)
{
}

void TopicMenu_StateInit(struct TopicMenuWork *p)
{
  s32 n;
  s32 h;
  u8 *b;
  ((M908_023908 *) p)->f0 = Archive_GetFile(gMenuPack, 8);
  ((M908_023908 *) p)->f4 = gDecompressionBuffer;
  BytePair_Decompress(Archive_GetFile(((M908_023908 *) p)->f0, 6), ((M908_023908 *) p)->f4);
  ((M908_023908 *) p)->f11 = *((s32 *) Archive_GetFile(((M908_023908 *) p)->f0, 5));
  ((M908_023908 *) p)->f38 = TopicMenu_BuildUnlockedBits(0, ((M908_023908 *) p)->bits);
  TopicMenu_LoadPalettes(((M908_023908 *) p)->f0);
  ((s32 (*)(s32, s32, s32, s32, u8 *)) TopicMenu_LoadBackground)(3, 0x20, 0x1F, 7, ((M908_023908 *) p)->f1860);
  n = 0x20;
  n = Bg_LoadGraphic(Archive_GetFile(((M908_023908 *) p)->f0, 2), ((M908_023908 *) p)->f1860, 0, 0, 3, 1, n, 0x06007800, 0);
  n += 0x20;
  Bg_LoadGraphic(Archive_GetFile(((M908_023908 *) p)->f0, 1), ((M908_023908 *) p)->f1860, 0x10, 10, 4, 1, n, 0x06007800, 0);
  Bg_LoadGraphic(Archive_GetFile(((M908_023908 *) p)->f0, 4), ((M908_023908 *) p)->f1860, 10, 0x13, 8, 2, 0x300, 0x0600B800, 0);
  ((M908_023908 *) p)->f20 = 0xF000;
  ((M908_023908 *) p)->f24 = 0x800;
  h = 0xF0;
  TopicMenu_SetDetailWindowPos(p, 0xF0, 8);
  TopicMenu_BuildCursorFrame(p);
  ((M908_023908 *) p)->f3C = 0x20;
  Bg_LoadGraphic(((M908_023908 *) p)->f1060, ((M908_023908 *) p)->f1860, 1, 1, 5, 2, 0x20, (s32) ((M908_023908 *) p)->f40, (s32) ((M908_023908 *) p)->f1860);
  TopicMenu_SetBgControl();
  Window_SetRect(0, 0, 0xA0, 0, h);
  IoRegs_Set(0x04000048, 0x3F3F);
  IoRegs_Set(0x0400004A, 0x3F3C);
  ((M908_023908 *) p)->fB = 0x10;
  ((void (*)(void)) TopicMenu_SetFadeLevel)();
  IoRegs_Set(0x04000000, 0x5F60);
  ((M908_023908 *) p)->fC = (((M908_023908 *) p)->fA = (((M908_023908 *) p)->f9 = ((M908_023908 *) p)->f38 - 1));
  ((M908_023908 *) p)->fA = TopicMenu_DrawListFrames(p, ((M908_023908 *) p)->f9, ((M908_023908 *) p)->fA);
  TopicMenu_DrawListTitles(p, ((M908_023908 *) p)->f9, ((M908_023908 *) p)->fA);
  ((M908b_023908 *) p)->f1048 = Sprite_Alloc();
  Sprite_InitEnemy(((M908b_023908 *) p)->f1048, 0x8F);
  Sprite_SetAnim(((M908b_023908 *) p)->f1048, 0, 1);
  ((M908b_023908 *) p)->f104C = 0x10400;
  ((M908b_023908 *) p)->f1050 = 0;
  ((M908b_023908 *) p)->f1054 = 0x1C00;
  ((M908b_023908 *) p)->f1058 = 0;
  ScrollArrow_LoadGraphics(0x100, 14);
  ((M908b_023908 *) p)->f105C = 0;
  ((M908b_023908 *) p)->f105D = 0;
  ((M908_023908 *) p)->f8++;
}

void TopicMenu_StateFadeIn(struct TopicMenuWork *arg0)
{
  if (((s32) ((s8) arg0->unk_0B)) >= 0)
  {
    arg0->unk_0B -= 1;
    TopicMenu_SetFadeLevel((s8) arg0->unk_0B);
  }
  else
  {
    arg0->unk_08 += 1;
  }
  TopicMenu_DrawListTitles(arg0, (s8) arg0->unk_09, arg0->unk_0A);
  TopicMenu_UpdateCursorSprite(arg0);
}

void TopicMenu_StateList(struct TopicMenuWork *arg0)
{
  u32 var_r0;
  if (0x40 & ((struct Input *) (&gInput))->unk_0C)
  {
    var_r0 = arg0->unk_09 + 1;
    goto block_8;
  }
  if (0x80 & ((struct Input *) (&gInput))->unk_0C)
  {
    var_r0 = arg0->unk_09 - 1;
    goto block_8;
  }
  if (0x20 & ((struct Input *) (&gInput))->unk_0C)
  {
    var_r0 = arg0->unk_09 - 6;
    goto block_8;
  }
  if (0x10 & ((struct Input *) (&gInput))->unk_0C)
  {
    var_r0 = arg0->unk_09 + 6;
    block_8:
    arg0->unk_09 = var_r0;

  }
  if (0xA & ((struct Input *) (&gInput))->unk_0A)
  {
    arg0->unk_08 += 4;
    m4aSongNumStart(0x26F);
  }
  else
  {
    if (1 & ((struct Input *) (&gInput))->unk_0A)
    {
      arg0->unk_08 += 1;
      m4aSongNumStart(0x79);
    }
  }
  if (((s32) ((s8) arg0->unk_09)) >= arg0->unk_38)
  {
    arg0->unk_09 = arg0->unk_38 - 1;
  }
  if (((s32) ((s8) arg0->unk_09)) < 0)
  {
    arg0->unk_09 = 0U;
  }
  if (arg0->unk_0C != ((s8) arg0->unk_09))
  {
    m4aSongNumStart(0x78);
  }
  arg0->unk_0A = TopicMenu_DrawListFrames(arg0, (s8) arg0->unk_09, arg0->unk_0A);
  TopicMenu_DrawListTitles(arg0, (s8) arg0->unk_09, arg0->unk_0A);
  TopicMenu_SetDetailWindowPos(arg0, 0xF0, 8);
  TopicMenu_UpdateCursorSprite(arg0);
  TopicMenu_DrawListScrollArrows(arg0);
  arg0->unk_0C = arg0->unk_09;
}

void TopicMenu_StateOpenDetail(struct TopicMenuWork *arg0)
{
  s32 t = arg0->unk_20;
  s32 v = 0x1800 - t;
  v = v / 8;
  if (v < -0x1000)
  {
    v = -0x1000;
  }
  if (v > -0x80)
  {
    v = -0x80;
  }
  t += v;
  v = t;
  arg0->unk_20 = v;
  if (v <= 0x1800)
  {
    arg0->unk_20 = 0x1800;
    arg0->unk_08 += 1;
  }
  if (arg0->unk_0F != ((s8) arg0->unk_0D))
  {
    TopicMenu_DrawDetailText(arg0, arg0->unk_14);
  }
  arg0->unk_0F = arg0->unk_0D;
  TopicMenu_SetDetailWindowPos(arg0, arg0->unk_20 >> 8, arg0->unk_24 >> 8);
  TopicMenu_DrawListTitles(arg0, M2C_FIELD(arg0, s8 *, 9), arg0->unk_0A);
  TopicMenu_UpdateCursorSprite(arg0);
}

void TopicMenu_StateDetail(struct TopicMenuWork *arg0)
{
  u32 var_r0;
  if (0x40 & ((struct Input *) (&gInput))->unk_0C)
  {
    var_r0 = arg0->unk_0D - 1;
    goto block_4;
  }
  if (0x80 & ((struct Input *) (&gInput))->unk_0C)
  {
    var_r0 = arg0->unk_0D + 1;
    block_4:
    arg0->unk_0D = var_r0;

  }
  if (2 & ((struct Input *) (&gInput))->unk_0A)
  {
    arg0->unk_08 += 1;
    m4aSongNumStart(0x26F);
  }
  else
  {
    if (8 & ((struct Input *) (&gInput))->unk_0A)
    {
      arg0->unk_08 += 2;
      m4aSongNumStart(0x26F);
    }
  }
  if (((s32) ((s8) arg0->unk_0D)) >= arg0->unk_0E - 6)
  {
    arg0->unk_0D = ((u8) arg0->unk_0E) - 6;
  }
  if (((s32) ((s8) arg0->unk_0D)) < 0)
  {
    arg0->unk_0D = 0U;
  }
  if (arg0->unk_0F != ((s8) arg0->unk_0D))
  {
    TopicMenu_DrawDetailText(arg0, arg0->unk_14);
  }
  arg0->unk_0F = arg0->unk_0D;
  TopicMenu_SetDetailWindowPos(arg0, 0x18, 8);
  TopicMenu_DrawListTitles(arg0, (s8) arg0->unk_09, arg0->unk_0A);
  TopicMenu_UpdateCursorSprite(arg0);
  arg0->unk_0C = (s8) arg0->unk_09;
}

void TopicMenu_StateCloseDetail(struct TopicMenuWork *arg0)
{
  s32 temp_r1;
  s32 temp_r2;
  s32 var_r0;
  s32 var_r1;
  temp_r2 = arg0->unk_20;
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
  arg0->unk_20 = temp_r1;
  if (temp_r1 > 0xEFFF)
  {
    arg0->unk_20 = 0xF000;
    arg0->unk_08 -= 3;
    arg0->unk_0D = 0;
  }
  if (arg0->unk_0F != ((s8) arg0->unk_0D))
  {
    TopicMenu_DrawDetailText(arg0, arg0->unk_14);
  }
  arg0->unk_0F = (u8) ((s8) arg0->unk_0D);
  TopicMenu_SetDetailWindowPos(arg0, arg0->unk_20 >> 8, arg0->unk_24 >> 8);
  TopicMenu_DrawListTitles(arg0, (s8) arg0->unk_09, arg0->unk_0A);
  TopicMenu_UpdateCursorSprite(arg0);
}

void TopicMenu_StateFadeOut(struct TopicMenuWork *arg0)
{
  if (((s32) ((s8) arg0->unk_0B)) <= 0x10)
  {
    arg0->unk_0B += 1;
    TopicMenu_SetFadeLevel((s8) arg0->unk_0B);
  }
  else
  {
    arg0->unk_08 = 0;
  }
  TopicMenu_DrawListTitles(arg0, (s8) arg0->unk_09, arg0->unk_0A);
  TopicMenu_UpdateCursorSprite(arg0);
}

void TopicMenu_Init(void)
{
  s32 sp0;
  sp0 = 0;
  {
    volatile u32 *d = 0x040000D4;
    d[0] = &sp0;
    d[1] = (u8 *) ((struct TopicMenuWork *) gSharedWork);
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
  ((struct Input *) (&gInput))->unk_62 = 0;
  ((struct Input *) (&gInput))->unk_64 = 0;
  ((struct TopicMenuWork *) gSharedWork)->unk_18 = ((struct GameState *) (&gGameState))->unk_E4;
  ((struct TopicMenuWork *) gSharedWork)->unk_1A = ((struct GameState *) (&gGameState))->unk_E6;
  ((struct GameState *) (&gGameState))->unk_E4 = 0xF0U;
  ((struct GameState *) (&gGameState))->unk_E6 = 0xA0U;
  EnemyPalette_Reset();
  Stage_LoadCommonObjPalettes();
  TopicMenu_SetBgControl();
  IoRegs_Set(0x04000000, 0x60U);
  ((struct TopicMenuWork *) gSharedWork)->unk_08 = 1;
}

void TopicMenu_Update(void)
{
  struct TopicMenuWork *v0;
  v0 = (struct TopicMenuWork *) gSharedWork;
  gTopicMenuStates[v0->unk_08](v0);
  if (((u8) ((s8) ((struct TopicMenuWork *) gSharedWork)->unk_08)) == 0)
  {
    Game_EndCutscene();
    return;
  }
  ((struct TopicMenuWork *) gSharedWork)->unk_1C -= 1;
  ((struct TopicMenuWork *) gSharedWork)->unk_1E += 1;
  Bg_SetPosition(3, ((s16) ((struct TopicMenuWork *) gSharedWork)->unk_1C) / 2, ((s16) ((struct TopicMenuWork *) gSharedWork)->unk_1E) / 2);
}

void BossKill_ClearPending(void)
{
  gBossState.unk_02 = 0;
}

void BossKill_CommitPending(void)
{
  if (gBossState.unk_02 != 0)
  {
    KillCount_AddEnemy(gBossState.unk_02);
    gBossState.unk_02 = 0U;
  }
}

void BossKill_SetPending(s32 arg0)
{
  gBossState.unk_02 = arg0;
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
  ((struct MapFlags *) (&gGlobalVars))->unk_178 = v0;
  ((struct MapFlags *) (&gGlobalVars))->unk_17A = gBossState.unk_0C >> 0x10;
}

void BossTimer_Load(void)
{
  s32 v0;
  v0 = ((struct MapFlags *) (&gGlobalVars))->unk_178 + (((struct MapFlags *) (&gGlobalVars))->unk_17A << 0x10);
  gBossState.unk_0C = v0;
}

void BossTimer_Reset(void)
{
  gBossState.unk_08 = 0;
  gBossState.unk_0C = 0;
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
  temp_r0 = gBossState.unk_0C + (((s32) ((struct GameState *) (&gGameState))->unk_16C) - gBossState.unk_08);
  gBossState.unk_0C = temp_r0;
  if (temp_r0 > 0x57E3FU)
  {
    gBossState.unk_0C = 0x57E40U;
  }
  BossTimer_Save();
}

void Entity_ApplyPlacement(struct Entity *arg0, struct Entity *arg1)
{
  s16 temp_r1;
  struct EnemyStatsInfo *temp_r2;
  if (arg1 != 0)
  {
    arg0->posX = M2C_FIELD(arg1, s16 *, 4) << 8;
    arg0->posY = ((s8) arg1->substate) << 8;
    arg0->posZ = M2C_FIELD(arg1, s16 *, 6) << 8;
    temp_r2 = EnemyStats_GetEntry(0, M2C_FIELD(arg1, s16 *, 0));
    if (arg1->posY == 0x64)
    {
      arg1->posY = temp_r2->unk_20;
    }
    if (arg1->posZ == 0x64)
    {
      arg1->posZ = temp_r2->unk_22;
    }
    if (arg1->velX == 0x64)
    {
      arg1->velX = temp_r2->unk_24;
    }
    temp_r1 = M2C_FIELD(arg1, s16 *, 0x1E);
    if (temp_r1 == 0 || ((s32) temp_r1) < -1)
    {
      M2C_FIELD(arg1, s16 *, 0x1E) = temp_r2->unk_00;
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
  temp_r6->unk_04 = EntityType_GetAttackIndex((u8) arg2) * 0x24 + gEntityAttackTable;
}

s32 ScalePercentClamped(s32 arg0, s32 arg1)
{
  s32 var_r0;
  var_r0 = arg0 * arg1 / 100;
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
  temp_r4->unk_00 = ScalePercentClamped(temp_r4->unk_00, arg1);
  temp_r4->unk_02 = ScalePercentClamped(temp_r4->unk_02, arg1);
  temp_r4->unk_14 = ScalePercentClamped((s16) temp_r4->unk_14, arg1);
  temp_r4->unk_16 = ScalePercentClamped((s16) temp_r4->unk_16, arg1);
  temp_r4->unk_18 = ScalePercentClamped(temp_r4->unk_18, arg1);
  M2C_FIELD(temp_r4, s16 *, 0x1A) = ScalePercentClamped(M2C_FIELD(temp_r4, s16 *, 0x1A), arg1);
}

void Entity_SetAttackRecord(struct Entity *self, s32 arg1)
{
  self->stats->unk_04 = arg1 * 0x24 + gEntityAttackTable;
}

void Entity_ResetAttackRecord(struct Entity *self)
{
  struct Stats *temp_r4;
  temp_r4 = self->stats;
  temp_r4->unk_04 = EntityType_GetAttackIndex(self->type) * 0x24 + gEntityAttackTable;
}

void Entity_AddAttack(struct Entity *arg0, s32 arg1)
{
  struct Stats *temp_r2;
  temp_r2 = arg0->stats;
  temp_r2->unk_14 = temp_r2->unk_14 + arg1;
  temp_r2->unk_16 = temp_r2->unk_16 + arg1;
}

void Entity_ReloadStatsKeepHp(struct Entity *arg0)
{
  struct Stats *temp_r4;
  s32 temp_r5;
  temp_r4 = arg0->stats;
  temp_r5 = temp_r4->unk_00;
  EnemyStats_CopyToEntity(arg0, arg0->type);
  temp_r4->unk_00 = temp_r5;
}

struct Entity *Entity_CheckPlayerContact(struct Entity *self, s32 arg1, s32 *arg2)
{
  s32 v[3];
  s32 d;
  struct Entity *r = 0;
  struct Entity *p = Entity_FindTargetablePlayerInRadius(self, M2C_FIELD(self, s16 *, 0x28));
  if (p)
  {
    s32 a = self->posY >> 8;
    s32 b = p->posY >> 8;
    if (a + M2C_FIELD(self, s16 *, 0x2A) < b || a > b + M2C_FIELD(p, s16 *, 0x2A))
    {
      return 0;
    }
    d = Vec3_GetDirection8(&self->posX, &p->posX, v);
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
  struct Entity *p = self->stats->unk_20;
  M2C_FIELD((struct Entity *) v, s32 *, 0) = M2C_FIELD(p, s16 *, 4) << 8;
  ((struct Entity *) v)->posX = 0;
  ((struct Entity *) v)->posY = M2C_FIELD(p, s16 *, 6) << 8;
  return Vec3_GetDirection8(&self->posX, v, w);
}

s32 Entity_GetDirectionToHome4(struct Entity *self)
{
  s32 v[3];
  s32 w[3];
  struct Entity *p = self->stats->unk_20;
  M2C_FIELD((struct Entity *) v, s32 *, 0) = M2C_FIELD(p, s16 *, 4) << 8;
  ((struct Entity *) v)->posX = 0;
  ((struct Entity *) v)->posY = M2C_FIELD(p, s16 *, 6) << 8;
  return Vec3_GetDirection4(&self->posX, v, w);
}

s32 Entity_GetAngleToHome(struct Entity *self)
{
  s32 v[3];
  struct Entity *p = self->stats->unk_20;
  M2C_FIELD((struct Entity *) v, s32 *, 0) = M2C_FIELD(p, s16 *, 4) << 8;
  ((struct Entity *) v)->posX = 0;
  ((struct Entity *) v)->posY = M2C_FIELD(p, s16 *, 6) << 8;
  return Position_GetAngle(&self->posX, v);
}

s32 Entity_PickOpenDirection8(s32 arg0, s32 arg1, struct Entity *arg2)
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
    d = arg1 + p[i] & 7;
    if (CollisionMap_IsAheadOutside(arg2, d) == 0)
    {
      Vec3_FromDirection(d, v, 8, 1);
      M2C_FIELD((struct Entity *) v, s32 *, 0) += M2C_FIELD(arg2, s32 *, 0);
      ((struct Entity *) v)->posX += arg2->posX;
      ((struct Entity *) v)->posY += arg2->posY;
      if (MapCollision_TestDir((s32) v, d) == 0)
      {
        return d;
      }
    }
  }

  return arg1;
}

s32 Entity_PickOpenDirection4(s32 arg0, s32 arg1, struct Entity *arg2)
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
    d = arg1 + p[i] & 6;
    if (CollisionMap_IsAheadOutside(arg2, d) == 0)
    {
      Vec3_FromDirection(d, v, 8, 1);
      M2C_FIELD((struct Entity *) v, s32 *, 0) += M2C_FIELD(arg2, s32 *, 0);
      ((struct Entity *) v)->posX += arg2->posX;
      ((struct Entity *) v)->posY += arg2->posY;
      if (MapCollision_TestDir((s32) v, d) == 0)
      {
        return d;
      }
    }
  }

  return arg1;
}

s32 IsPointInDirection4(struct Entity *arg0, struct Entity *arg1, s32 arg2)
{
  struct Entity *a = arg0;
  struct Entity *b = arg1;
  switch (arg2)
  {
    case 0:
      if (b->posY - a->posY < 0)
    {
      return 1;
    }
      break;

    case 2:
      if (M2C_FIELD(b, s32 *, 0) - M2C_FIELD(a, s32 *, 0) > 0)
    {
      return 1;
    }
      break;

    case 4:
      if (b->posY - a->posY > 0)
    {
      return 1;
    }
      break;

    case 6:
      if (M2C_FIELD(b, s32 *, 0) - M2C_FIELD(a, s32 *, 0) < 0)
    {
      return 1;
    }
      break;

  }

  return 0;
}

s32 Entity_IsPlayerInDirection(struct Entity *self, s32 arg1)
{
  struct Entity *temp_r0;
  temp_r0 = Entity_FindTargetablePlayerInRadius(self, 0xB504);
  if (temp_r0 != 0)
  {
    return IsPointInDirection4(&self->posX, &temp_r0->posX, arg1);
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
  priv0 = &self->stats;
  temp_r4 = M2C_FIELD(M2C_FIELD(priv0, void **, 0x0), void **, 0x20);
  v0 = M2C_FIELD(temp_r4, s16 *, 6);
  temp_r3 = (self->posX >> 8) - M2C_FIELD(temp_r4, s16 *, 4);
  temp_r0 = (self->posZ >> 8) - v0;
  v1 = temp_r3 * temp_r3 + temp_r0 * temp_r0;
  temp_r0_2 = M2C_FIELD(temp_r4, s32 *, 8);
  temp_r0_2 = temp_r0_2 * temp_r0_2;
  if (arg1)
  {
    temp_r0_2 = temp_r0_2 >> 2;
  }
  if (v1 - temp_r0_2 >= 0x1)
  {
    return 1;
  }
  return 0;
}

s32 Entity_IsPointOutsideHomeRange(struct Entity *self, struct Entity *arg1)
{
  s32 temp_r0;
  s32 temp_r2;
  struct Entity *temp_r3;
  temp_r3 = self->stats->unk_20;
  temp_r2 = (M2C_FIELD(arg1, s32 *, 0) >> 8) - M2C_FIELD(temp_r3, s16 *, 4);
  temp_r0 = (arg1->posY >> 8) - M2C_FIELD(temp_r3, s16 *, 6);
  if (temp_r2 * temp_r2 + temp_r0 * temp_r0 - temp_r3->posY * temp_r3->posY > 0)
  {
    return 1;
  }
  return 0;
}

s32 Entity_HitTestFiltered(struct Entity *arg0, s32 arg1, s32 arg2, s32 (*arg3)(void *))
{
  s32 z = 0;
  s32 r = 0;
  s32 f = ((u16) arg2) | 0x200000;
  struct Entity *p;
  do
  {
    loop:
    p = Collision_NextByCategory(arg0, &arg0->posX, &f, arg1, &z);

    if (p != 0)
    {
      if (arg3 == 0 || arg3(p) == 0)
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

s32 GetPlayerIndex(struct Entity *arg0)
{
  s32 i;
  if (arg0 == 0)
  {
    return -1;
  }
  for (i = 0; i < 3; i++)
  {
    if (arg0 == ((struct PlayerInfo4 *) (((u8 *) ((struct GameState *) (&gGameState))) + i * 4))->unk_134)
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
  return gBossState.unk_00 & 1 << v0;
}

void PlayerMask_Set(s32 arg0, s32 arg1, s32 arg2)
{
  if (arg0 >= 0)
  {
    if (arg2 != 0)
    {
      gBossState.unk_00 |= 1 << arg0;
      return;
    }
    gBossState.unk_00 &= ~(1 << arg0);
  }
}

void PlayerMask_Clear(void)
{
  gBossState.unk_00 = 0;
}

struct Entity *Entity_CreateEnemy(s32 arg0, struct Entity *arg1)
{
  return Entity_CreateEnemyEx(arg0, arg1, 1);
}

struct Entity *Entity_CreateEnemyEx(s32 arg0, struct Entity *arg1, s32 arg2)
{
  struct Entity *e;
  struct Stats *s;
  u8 f;
  if (arg1 != 0 && M2C_FIELD(arg1, s16 *, 0x1E) == -1)
  {
    return 0;
  }
  e = Entity_Alloc();
  if (e == 0)
  {
    return 0;
  }
  Entity_Clear(e);
  s = StatsPool_Alloc();
  e->stats = s;
  if (s == 0)
  {
    return 0;
  }
  {
    volatile u32 tmp;
    volatile u32 *d;
    tmp = 0;
    d = 0x040000D4;
    d[0] = &tmp;
    d[1] = s;
    d[2] = 0x85000012;
    d[2];
  }
  if ((e->sprite = Sprite_Alloc()) == 0)
  {
    StatsPool_Free(e->stats);
    return 0;
  }
  e->active = 3;
  e->type = arg0;
  e->callback = Entity_DrawWithHpBar;
  e->onHit = Entity_OnHitNone;
  Entity_ApplyPlacement(e, arg1);
  Entity_InitStats(e, arg1, e->type);
  f = EntityType_GetFlags(e->type);
  e->flags |= 0x800000;
  if (f & 1)
  {
    e->flags |= 0x800;
  }
  if (f & 2)
  {
    e->flags |= 0x400;
  }
  if (f & 4)
  {
    e->flags |= 0x200;
  }
  if (arg1 != 0)
  {
    s->unk_00 = M2C_FIELD(arg1, u16 *, 0x1E);
  }
  Sprite_SetPaletteOffsets(e->sprite, (u8) EntityType_GetDirection(e->type), e->type);
  Sprite_InitEnemyMinPalettes(e->sprite, EntityType_GetAnimFile(e->type), arg2);
  return e;
}

struct Entity *Entity_CreateEnemyFixedAnim(s32 arg0, struct Entity *arg1)
{
  struct Entity *p;
  struct Entity *new_var;
  struct LogoWork *new_var4;
  int new_var2;
  struct Stats *new_var3;
  struct Stats *q;
  u8 f;
  if (arg1 != 0 && M2C_FIELD(arg1, s16 *, 0x1E) == -1)
  {
    return 0;
  }
  p = Entity_Alloc();
  if (p == 0)
  {
    return 0;
  }
  Entity_Clear(p);
  p->stats = (q = StatsPool_Alloc());
  if (q == 0)
  {
    return 0;
  }
  {
    volatile u32 tmp;
    volatile u32 *r_;
    tmp = 0;
    r_ = 0x040000D4;
    r_[0] = &tmp;
    r_[1] = q;
    r_[2] = 0x85000012;
    r_[2];
  }
  ;
  new_var3 = ((s8 *) q) + 0x0;
  p->sprite = Sprite_Alloc();
  if (p->sprite == 0)
  {
    StatsPool_Free(p->stats);
    return 0;
  }
  p->active = 3;
  new_var = p;
  p->type = arg0;
  p->callback = Entity_DrawWithHpBar;
  new_var->onHit = Entity_OnHitNone;
  Entity_ApplyPlacement(new_var, arg1);
  Entity_InitStats(new_var, arg1, p->type);
  f = EntityType_GetFlags(p->type);
  new_var->flags |= 0x800000;
  if (f & 1)
  {
    new_var->flags |= 0x800;
  }
  if (f & 2)
  {
    p->flags |= 0x400;
  }
  if (f & 4)
  {
    new_var->flags |= 0x200;
  }
  if (new_var2 = 0 != arg1)
  {
    new_var3->unk_00 = M2C_FIELD(arg1, u16 *, 0x1E);
  }
  new_var4 = EnemyAnimPack_GetFile(EntityType_GetAnimFile(arg0));
  Sprite_InitFile(new_var->sprite, new_var4);
  Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), new_var->direction, 0);
  Sprite_ClearShadow(p->sprite);
  return new_var;
}

struct Entity *Entity_CreateEffect(s32 arg0, s32 arg1)
{
  struct Entity *e;
  struct Sprite *s;
  e = Entity_Alloc();
  if (e == 0)
  {
    return 0;
  }
  Entity_Clear(e);
  s = Sprite_Alloc();
  e->sprite = s;
  if (s == 0)
  {
    return 0;
  }
  e->active = 3;
  e->type = arg0;
  e->callback = Entity_DrawSprite2;
  e->onHit = Entity_OnHitNone;
  Sprite_SetPaletteOffsets(s, (u8) EntityType_GetDirection(e->type), e->type);
  if (arg1 != 0)
  {
    Sprite_InitEnemy(e->sprite, arg1);
  }
  else
  {
    Sprite_InitEnemy(e->sprite, EntityType_GetAnimFile(e->type));
  }
  Sprite_SetAnim(e->sprite, e->direction, 0);
  Sprite_ClearShadow(e->sprite);
  e->flags |= 0x100000;
  e->flags |= 0x20000;
  e->flags |= 0x80000000;
  return e;
}

struct Entity *Entity_CreateEffectAnim(s32 arg0, s32 arg1)
{
  struct Entity *p = Entity_Alloc();
  if (p == 0)
  {
    return 0;
  }
  Entity_Clear(p);
  p->sprite = Sprite_Alloc();
  if (p->sprite == 0)
  {
    return 0;
  }
  p->active = 3;
  p->type = arg0;
  p->callback = Entity_DrawSprite2;
  p->onHit = Entity_OnHitNone;
  {
    struct LogoWork *v;
    if (arg1 != 0)
    {
      v = EnemyAnimPack_GetFile(arg1);
    }
    else
    {
      v = EnemyAnimPack_GetFile(EntityType_GetAnimFile(arg0));
    }
    Sprite_InitFile(p->sprite, v);
  }
  Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), p->direction, 0);
  Sprite_ClearShadow(p->sprite);
  p->flags |= 0x100000;
  p->flags |= 0x20000;
  p->flags |= 0x80000000;
  return p;
}

void Entity_DrawWithHpBar(struct Entity *arg0)
{
  s32 r = Sprite_Draw(arg0->sprite, &arg0->posX, arg0->direction);
  if (r < 0)
  {
    struct Stats *p = arg0->stats;
    if (M2C_FIELD(p, s16 *, 0x2C) != 0)
    {
      s32 x = r & 0x1FF;
      s32 y = ((u32) r) >> 16 & 0xFF;
      y -= arg0->posY >> 8;
      Sprite_DrawTenStepGauge(p->unk_00, p->unk_02, x, y - 30, M2C_FIELD(p, s8 *, 0x30));
    }
  }
}

void Entity_DrawWithHpBarHigh(struct Entity *arg0)
{
  s32 r = Sprite_Draw(arg0->sprite, &arg0->posX, arg0->direction);
  if (r < 0)
  {
    struct Stats *p = arg0->stats;
    if (M2C_FIELD(p, s16 *, 0x2C) != 0)
    {
      s32 x = r & 0x1FF;
      s32 y = ((u32) r) >> 16 & 0xFF;
      y -= arg0->posY >> 8;
      Sprite_DrawTenStepGauge(p->unk_00, p->unk_02, x, y - 32, M2C_FIELD(p, s8 *, 0x30));
    }
  }
}

void Entity_DrawSprite(struct Entity *arg0)
{
  Sprite_Draw(arg0->sprite, &arg0->posX, arg0->direction);
}

void Entity_DrawSprite2(struct Entity *arg0)
{
  Sprite_Draw(arg0->sprite, &arg0->posX, arg0->direction);
}

struct Entity *Entity_FindPlayerInRange1(struct Entity *self)
{
  struct Entity *temp_r0;
  temp_r0 = Entity_FindTargetablePlayerInRadius(self, self->stats->unk_20->posZ);
  if (temp_r0 != 0 && Entity_IsPointOutsideHomeRange(self, &temp_r0->posX) == 0)
  {
    return temp_r0;
  }
  return 0;
}

struct Entity *Entity_FindPlayerInRange2(struct Entity *self)
{
  struct Entity *temp_r0;
  temp_r0 = Entity_FindTargetablePlayerInRadius(self, self->stats->unk_20->velX);
  if (temp_r0 != 0 && Entity_IsPointOutsideHomeRange(self, &temp_r0->posX) == 0)
  {
    return temp_r0;
  }
  return 0;
}

void Entity_PlaySoundIfOnScreen(struct Entity *self, s32 arg1)
{
  s32 temp_r1;
  s32 temp_r1_2;
  temp_r1 = (self->posX >> 8) - ((struct Input *) (&gInput))->unk_62;
  if (temp_r1 >= -0x20 && temp_r1 <= ((struct GameState *) (&gGameState))->unk_E4 + 0x20)
  {
    temp_r1_2 = (self->posZ >> 8) - (self->posY >> 8) - ((struct Input *) (&gInput))->unk_64;
    if (temp_r1_2 >= -0x20 && temp_r1_2 <= ((struct GameState *) (&gGameState))->unk_E6 + 0x20)
    {
      m4aSongNumStart((u16) arg1);
    }
  }
}

void Entity6F_UpdatePosition(struct Entity *arg0, struct Entity6FData *arg1)
{
  s32 temp_r0;
  s32 temp_r0_3;
  s32 temp_r5;
  s32 temp_r6;
  s8 temp_r0_2;
  s8 temp_r0_4;
  struct Entity *temp_r0_5;
  struct Entity *temp_r1;
  M2C_FIELD(arg1, s8 *, 8) = 0;
  arg0->direction = 0;
  temp_r1 = arg1->unk_00;
  if (temp_r1->active != 3 || temp_r1->type != arg1->unk_04[5] || ENTITY_DATA(arg0, Entity6FData)->unk_0C != 0)
  {
    Sprite_Free(M2C_FIELD(arg0, u32 *, 0x34));
    Entity_Clear(arg0);
    return;
  }
  temp_r5 = temp_r1->posX >> 8;
  temp_r6 = temp_r1->posZ - temp_r1->posY >> 8;
  if (temp_r5 < ((struct Input *) (&gInput))->unk_62 - M2C_FIELD(arg1, s8 *, 7) || temp_r5 > ((struct Input *) (&gInput))->unk_62 + ((struct GameState *) (&gGameState))->unk_E4 + M2C_FIELD(arg1, s8 *, 6) || temp_r6 < ((struct Input *) (&gInput))->unk_64 - M2C_FIELD(arg1, s8 *, 5) || temp_r6 > ((struct Input *) (&gInput))->unk_64 + ((struct GameState *) (&gGameState))->unk_E6 + M2C_FIELD(arg1, s8 *, 4))
  {
    M2C_FIELD(arg1, s8 *, 8) = 1;
  }
  if (M2C_FIELD(arg1, s8 *, 8) != 0)
  {
    if (temp_r5 < ((s32) ((struct Input *) (&gInput))->unk_62))
    {
      arg0->posX = ((struct Input *) (&gInput))->unk_62 + 8 << 8;
      arg0->direction = 2;
    }
    else
    {
      temp_r0 = ((struct Input *) (&gInput))->unk_62 + ((struct GameState *) (&gGameState))->unk_E4;
      if (temp_r5 > temp_r0)
      {
        arg0->posX = temp_r0 - 8 << 8;
        arg0->direction = 6;
      }
      else
      {
        arg0->posX = arg1->unk_00->posX;
      }
    }
    if (temp_r6 < ((s32) ((struct Input *) (&gInput))->unk_64))
    {
      arg0->posZ = ((struct Input *) (&gInput))->unk_64 + 8 << 8;
      temp_r0_2 = arg0->direction;
      if (temp_r0_2 == 2)
      {
        arg0->direction = 3;
        return;
      }
      if (temp_r0_2 == 6)
      {
        arg0->direction = 5;
        return;
      }
      arg0->direction = 4;
      return;
    }
    temp_r0_3 = ((struct Input *) (&gInput))->unk_64 + ((struct GameState *) (&gGameState))->unk_E6;
    if (temp_r6 > temp_r0_3)
    {
      arg0->posZ = temp_r0_3 - 8 << 8;
      temp_r0_4 = arg0->direction;
      if (temp_r0_4 == 2)
      {
        arg0->direction = 1;
        return;
      }
      if (temp_r0_4 == 6)
      {
        arg0->direction = 7;
        return;
      }
      arg0->direction = 0;
      return;
    }
    temp_r0_5 = arg1->unk_00;
    arg0->posZ = temp_r0_5->posZ - temp_r0_5->posY;
  }
}

void Entity6F_Draw(struct Entity *arg0)
{
  struct Entity6FData *temp_r5;
  temp_r5 = ENTITY_DATA(arg0, Entity6FData);
  Entity6F_UpdatePosition(arg0, temp_r5);
  if (arg0->active != 0 && M2C_FIELD(temp_r5, s8 *, 8) != 0)
  {
    Sprite_DrawBlend(arg0->sprite, &arg0->posX, (s8) ((u8) arg0->direction));
  }
}

struct Entity *Entity6F_SpawnOffscreenArrow(struct Entity *self, u8 arg1, u8 arg2, u8 arg3, u8 arg4)
{
  struct Entity *p = Entity_CreateEffectAnim(0x6F, 0x6F);
  struct Entity *r;
  if (p)
  {
    struct Entity6FData *q;
    p->callback = Entity6F_Draw;
    q = ENTITY_DATA(p, Entity6FData);
    ENTITY_DATA(p, Entity6FData)->unk_00 = self;
    q->unk_04[0] = arg1;
    q->unk_04[1] = arg2;
    q->unk_04[2] = arg3;
    q->unk_04[3] = arg4;
    q->unk_04[4] = 0;
    q->unk_04[5] = self->type;
    q->unk_0C = 0;
    r = p;
  }
  else
  {
    r = 0;
  }
  return r;
}
