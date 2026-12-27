#include "global.h"

struct FileData *GetEntity26Animation(void)
{
  return EnemyAnimPack_GetFile(EntityType_GetAnimFile(0x26U));
}

s32 KillCount_Get(s32 arg0)
{
  struct MapFlags *v0;
  s32 v1;
  v1 = arg0;
  v0 = (struct MapFlags *) (&gGlobalVars);
  return 0x7FFF & M2C_FIELD(v1 * 2 + ((u8 *) v0), u16 *, 0);
}

void KillCount_Increment(u32 arg0)
{
  u32 v0;
  u8 *temp_r2_2;
  u8 *temp_r4;
  u16 temp_r5;
  v0 = arg0;
  if (v0 > 0xA9U)
  {
    return;
  }
  if (((u8 *) ((struct MapFlags *) &gGlobalVars)) && ((u8 *) ((struct MapFlags *) &gGlobalVars)) && ((u8 *) ((struct MapFlags *) &gGlobalVars)))
  {
  }
  temp_r4 = v0 * 2 + ((u8 *) ((struct MapFlags *) &gGlobalVars));
  temp_r5 = M2C_FIELD(temp_r4, s16 *, 0);
  if (((s32) M2C_FIELD(temp_r4, s16 *, 0)) <= 0x270E)
  {
    M2C_FIELD(temp_r4, s16 *, 0) = temp_r5 + 1;
  }
  else
  {
    M2C_FIELD(temp_r4, s16 *, 0) = 0x270F;
  }
  if (temp_r5 == 0)
  {
    temp_r2_2 = v0 * 2 + ((u8 *) ((struct MapFlags *) &gGlobalVars));
    M2C_FIELD(temp_r2_2, s16 *, 0) |= -0x8000;
  }
}

void KillCount_AddEnemy(s32 arg0)
{
  if (arg0 == 160 || arg0 == 58 || arg0 == 117)
  {
    return;
  }
  if (arg0 == 141)
  {
    KillCount_Increment(61);
    KillCount_Increment(141);
  }
  else
  {
    if (arg0 == 57)
    {
      KillCount_Increment(57);
      KillCount_Increment(160);
    }
    else
    {
      if (arg0 == 118)
      {
        KillCount_Increment(58);
        KillCount_Increment(117);
        KillCount_Increment(118);
      }
      else
      {
        if (arg0 == 164)
        {
          KillCount_Increment(64);
        }
        else
        {
          if (arg0 == 165)
          {
            KillCount_Increment(68);
          }
          else
          {
            if (arg0 == 166)
            {
              KillCount_Increment(23);
            }
            else
            {
              if (arg0 == 167)
              {
                KillCount_Increment(69);
              }
              else
              {
                if (arg0 == 168)
                {
                  KillCount_Increment(65);
                }
                else
                {
                  KillCount_Increment(arg0);
                }
              }
            }
          }
        }
      }
    }
  }
}

s32 KillCount_TakeNewFlags(void)
{
  s32 r = 0;
  s32 i;
  struct MapFlags *t;
  for (i = 0, t = (u8 *) ((struct MapFlags *) &gGlobalVars); i < 0xAA; i++)
  {
    if (i == 0x8D)
    {
      ((u16 *) t)[i] &= 0x7FFF;
    }
    else
    {
      if (((s16 *) t)[i] & 0x8000)
      {
        r = 1;
      }
      ((u16 *) t)[i] &= 0x7FFF;
    }
  }

  return r;
}

void Bestiary_LoadFontAndDigits(void)
{
  struct FileData *temp_r0;
  u8 *t;
  temp_r0 = ((s32 *) 0x0828FD20)[16] + ((u8 *) 0x0828FD20);
  ((s32 (*)(void *a, s32 b, s32 c, s32 d)) Ct_LoadPalettes)(temp_r0, 1, 0, 1);
  ((s32 (*)(void *a, s32 b, s32 c, s32 d)) Ct_LoadPalettes)(temp_r0, 1, 1, 1);
  t = gMenuPack;
  temp_r0 = Archive_GetFile(Archive_GetFile(t, 3), 0xA);
  ((s32 (*)(void *a, s32 b, s32 c, s32 d)) Ct_LoadPalettes)(temp_r0, 2, 0, 1);
  ((s32 (*)(void *a, s32 b, s32 c, s32 d)) Ct_LoadPalettes)(temp_r0, 2, 1, 1);
  Text_DrawToBg(0, 0, Archive_GetFile(t, 5), 0, 4, 0x7400, 0);
}

void Font_QueueTile(u8 *arg0, s32 arg1, s32 arg2)
{
  VramQueue_AddVram(arg0 + M2C_FIELD(arg0, s32 *, 0x14) + (arg2 << 5), 0x20, arg1);
}

s32 Text_DrawToBg(s32 arg0, s32 arg1, struct FileData *arg2, u8 *arg3, s32 arg4, s32 arg5, u16 arg6)
{
  s32 n;
  s32 pal;
  s32 x0;
  s32 dst;
  u16 *s;
  u8 *font;
  s32 off;
  u16 t;
  u16 c;
  x0 = arg0;
  dst = (arg4 << 14) + arg5;
  pal = arg6 & 15;
  s = arg2;
  n = 0;
  if (!(arg6 & 0x200))
  {
    if (!(arg6 & 0x10))
      font = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[17];
    else
      font = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[16];
  }
  else
    font = ((u8 *) 0x0828FD20) + ((s32 *) 0x0828FD20)[18];
  if (!(arg6 & 0x10))
  {
    while (((struct FileData *) s)->unk_00 != 0xFFFF)
    {
      if (((struct FileData *) s)->unk_00 == 0xFFFD)
      {
        arg1++;
        arg0 = x0;
      }
      else
      {
        if (arg0 > 29)
        {
          arg1++;
          arg0 = x0;
        }
        Ct_QueueOneTile(font, dst, ((struct FileData *) s)->unk_00);
        t = dst - (arg4 << 14) >> 5;
        if (arg3)
          *((u16 *) (arg1 * 64 + ((s32) (arg3 + arg0 * 2)))) = t | pal << 12;
        dst += 32;
        n += 32;
        arg0++;
      }
      s++;
    }

  }
  else
  {
    while (1)
    {
      if (((struct FileData *) s)->unk_00 != 0xFFFF)
        ;
      else
        break;
      if (((struct FileData *) s)->unk_00 == 0xFFFD)
      {
        arg1 += 2;
        arg0 = x0;
      }
      else
      {
        if (arg0 > 28)
        {
          arg1 += 2;
          arg0 = x0;
        }
        c = ((struct FileData *) s)->unk_00;
        t = (c & 31) + (c >> 5) * 64;
        Ct_QueueOneTile(font, dst, t);
        t = dst - (arg4 << 14) >> 5;
        if (arg3)
          *((u16 *) (arg1 * 64 + ((s32) (arg3 + arg0 * 2)))) = t | pal << 12;
        dst += 32;
        n += 32;
        c = ((struct FileData *) s)->unk_00;
        t = (c & 31) + (c >> 5) * 64;
        Ct_QueueOneTile(font, dst, t + 32);
        t = dst - (arg4 << 14) >> 5;
        if (arg3)
          *((u16 *) ((arg1 + 1 << 6) + ((s32) (arg3 + arg0 * 2)))) = t | pal << 12;
        dst += 32;
        n += 32;
        arg0++;
      }
      s++;
    }

  }
  return n;
}

s32 Text_DrawLinesToBg(s32 arg0, s32 arg1, struct FileData *arg2, u8 *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8)
{
  s32 n;
  u8 *font;
  s32 x0;
  s32 dst;
  u16 *s;
  u16 t;
  u16 c;
  x0 = arg0;
  dst = (arg4 << 14) + arg5;
  arg6 &= 15;
  s = arg2;
  n = 0;
  font = ((s32 *) 0x0828FD20)[16] + ((u8 *) 0x0828FD20);
  while (((struct FileData *) s)->unk_00 != 0xFFFF && arg7 != 0)
  {
    if (((struct FileData *) s)->unk_00 == 0xFFFD)
      arg7--;
    s++;
  }

  while (1)
  {
    if (((struct FileData *) s)->unk_00 != 0xFFFF && arg8 != 0)
      ;
    else
      break;
    if (((struct FileData *) s)->unk_00 == 0xFFFD)
    {
      arg1 += 2;
      arg0 = x0;
      arg8--;
    }
    else
    {
      if (arg0 > 29)
      {
        arg1 += 2;
        arg0 = x0;
      }
      c = ((struct FileData *) s)->unk_00;
      t = (c & 31) + (c >> 5) * 64;
      Ct_QueueOneTile(font, dst, t);
      t = dst - (arg4 << 14) >> 5;
      if (arg3)
        *((u16 *) (arg1 * 64 + ((s32) (arg3 + arg0 * 2)))) = t | arg6 << 12;
      dst += 32;
      n += 32;
      c = ((struct FileData *) s)->unk_00;
      t = (c & 31) + (c >> 5) * 64;
      Ct_QueueOneTile(font, dst, t + 32);
      t = dst - (arg4 << 14) >> 5;
      if (arg3)
        *((u16 *) ((arg1 + 1 << 6) + ((s32) (arg3 + arg0 * 2)))) = t | arg6 << 12;
      dst += 32;
      n += 32;
      arg0++;
    }
    s++;
  }

  return n;
}

s32 Text_CountLines(struct FileData *arg0)
{
  s32 var_r3;
  s32 var_r4;
  u8 *var_r0;
  u16 var_r1;
  var_r0 = arg0;
  var_r4 = 0;
  var_r3 = 0;
  var_r1 = ((struct FileData *) var_r0)->unk_00;
  if (var_r1 != 0xFFFF)
  {
    do
    {
      if (var_r1 == 0xFFFD)
      {
        var_r3 += 1;
        var_r4 = 0;
      }
      else
      {
        var_r4 = 1;
      }
      var_r0 += 2;
      var_r1 = ((struct FileData *) var_r0)->unk_00;
    }
    while (var_r1 != 0xFFFF);
  }
  return var_r3 + var_r4;
}

s32 Text_DrawSymbol(s32 arg0, s32 arg1, u16 arg2, s32 arg3, s32 arg4, s32 arg5, u16 arg6)
{
  u16 v[2];
  struct FileData *t = Archive_GetFile(gMenuPack, 5);
  ((struct FileData *) v)->unk_00 = ((u16 *) t)[arg2];
  ((struct FileData *) v)->unk_02 = 0xFFFF;
  return Text_DrawToBg(arg0, arg1, v, arg3, arg4, arg5, arg6);
}

void Text_DrawAsciiSprites(u8 *arg0, s32 arg1, s32 arg2)
{
  s32 var_r1;
  var_r1 = M2C_FIELD(arg0, u8 *, 0);
  if (M2C_FIELD(arg0, s8 *, 0) != 0)
  {
    do
    {
      if (0x20 != var_r1)
      {
        Oam_AddPriority((u16) (M2C_FIELD(arg0, s8 *, 0) + 0x370), 2, arg1, arg2, 0, 0);
      }
      arg0 += 1;
      arg1 += 8;
      var_r1 = M2C_FIELD(arg0, u8 *, 0);
    }
    while (M2C_FIELD(arg0, s8 *, 0) != 0);
  }
}

s32 Text_DrawSprites(u16 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
  s32 w = Text_DrawToBg(0, 0, arg0, 0, 4, arg3 << 5, 0x10) / 32;
  s32 x = arg1;
  s32 n = 0;
  while (((struct FileData *) arg0)->unk_00 != 0xFFFF)
  {
    if (((struct FileData *) arg0)->unk_00 == 0xFFFD)
    {
      arg2 += 0x10;
      x = arg1;
    }
    else
    {
      Oam_AddRaw(((u32) (arg2 & 0xFF)) | 0x8000, x & 0x1FF, arg4 << 0xC | n + arg3 & 0x3FF | arg5 << 0xA);
      x += 8;
      n += 2;
    }
    arg0++;
  }

  return w;
}

s32 Text_GetLineLength(u16 *arg0)
{
  s32 n = 0;
  while (((struct FileData *) arg0)->unk_00 != 0xFFFF && ((struct FileData *) arg0)->unk_00 != 0xFFFD)
  {
    n++;
    arg0++;
  }

  return n;
}

s32 Text_CopyLine(u16 *s, u16 *d, s32 lim)
{
  s32 n = 0;
  while (*s != 0xFFFF && n < lim)
  {
    if (*s == 0xFFFD)
    {
      n++;
    }
    s++;
  }

  n = 0;
  while (*s != 0xFFFF && *s != 0xFFFD)
  {
    *d = *s;
    s++;
    d++;
    n++;
  }

  *((s16 *) d) = -1;
  return n;
}

void Text_FormatNumber(s32 arg0, s32 arg1, struct FileData *arg2)
{
  s32 i;
  s32 j;
  s32 d;
  s32 f;
  struct FileData *t;
  if (arg1 > 8)
  {
    arg1 = 8;
  }
  arg0 %= gPowersOfTen[arg1];
  f = 0;
  t = Archive_GetFile(gMenuPack, 5);
  if (arg0 <= 0)
  {
    for (i = 0; i < arg1 - 1; i++)
    {
      ((u16 *) arg2)[i] = *((u16 *) (&t->unk_14));
    }

    ((u16 *) arg2)[i] = t->unk_00;
    ((u16 *) arg2)[i + 1] = 0xFFFF;
    return;
  }
  for (i = 0; i < arg1; i = j)
  {
    d = arg0 / gPowersOfTen[arg1 - (j = i + 1)];
    if (d != 0 || f != 0)
    {
      ((u16 *) arg2)[i] = ((u16 *) t)[d];
      f = 1;
    }
    else
    {
      ((u16 *) arg2)[i] = *((u16 *) (&t->unk_14));
    }
    i++;
    j = i;
    i--;
    arg0 %= gPowersOfTen[arg1 - j];
  }

  ((u16 *) arg2)[i] = 0xFFFF;
}

u16 Text_GetSymbol0(void)
{
  return Archive_GetFile(gMenuPack, 5)->unk_00;
}

u16 Text_GetSymbol10(void)
{
  return *((u16 *) (&Archive_GetFile(gMenuPack, 5)->unk_14));
}

u16 Text_GetSymbol13(void)
{
  return M2C_FIELD(Archive_GetFile(gMenuPack, 5), u16 *, 0x1A);
}

u16 Text_GetSymbol14(void)
{
  return *((u16 *) (&Archive_GetFile(gMenuPack, 5)->unk_1C));
}

u16 Text_GetSymbol15(void)
{
  return M2C_FIELD(Archive_GetFile(gMenuPack, 5), u16 *, 0x1E);
}

u16 Text_GetSymbol16(void)
{
  return *((u16 *) (&Archive_GetFile(gMenuPack, 5)->unk_20));
}

u16 Text_GetSymbol17(void)
{
  return M2C_FIELD(Archive_GetFile(gMenuPack, 5), u16 *, 0x22);
}

void FormatDecimalAscii(s32 arg0, s32 arg1, u8 *arg2)
{
  s32 i;
  s32 j;
  s32 d;
  s32 f;
  if (arg1 > 8)
  {
    arg1 = 8;
  }
  arg0 %= gPowersOfTen[arg1];
  f = 0;
  if (arg0 <= 0)
  {
    for (i = 0; i < arg1 - 1; i++)
    {
      arg2[i] = 0x20;
    }

    arg2[i] = 0x30;
    arg2[i + 1] = 0;
    return;
  }
  for (i = 0; i < arg1;)
  {
    j = i + 1;
    d = arg0 / gPowersOfTen[arg1 - j];
    if (d != 0 || f != 0)
    {
      arg2[i] = d + 0x30;
      f = 1;
    }
    else
    {
      arg2[i] = 0x20;
    }
    i++;
    j = i;
    i--;
    arg0 %= gPowersOfTen[arg1 - j];
    i = j;
  }

  arg2[i] = 0;
}

void Text_ReplaceChar(u16 *arg0, u16 arg1, struct FileData *arg2, u16 *arg3)
{
  while (*arg0 != 0xFFFF)
  {
    if (*arg0 != arg1)
    {
      *(arg3++) = *(arg0++);
    }
    else
    {
      u16 *q = arg2;
      u16 c = *q;
      arg0++;
      while (c != 0xFFFF)
      {
        *arg3 = c;
        q++;
        arg3++;
        c = *q;
      }

    }
  }

  *arg3 = 0xFFFF;
}

s32 Bestiary_KillsUntilStats(u32 arg0)
{
  switch (arg0)
  {
    case 117:

    case 118:

    case 57:

    case 58:

    case 60:

    case 61:

    case 62:

    case 63:

    case 154:

    case 124:

    case 160:
      if (KillCount_Get(arg0) < 1)
    {
      return 1 - KillCount_Get(arg0);
    }
      break;

    default:
      if (KillCount_Get(arg0) < 10)
    {
      return 10 - KillCount_Get(arg0);
    }
      break;

  }

  return 0;
}

s32 Bestiary_KillsUntilDescription(s32 arg0)
{
  switch (arg0)
  {
    case 57:

    case 58:

    case 60:

    case 62:

    case 63:

    case 117:

    case 118:

    case 124:

    case 154:

    case 160:
      if (KillCount_Get(arg0) < 2)
    {
      return 2 - KillCount_Get(arg0);
    }
      break;

    case 61:
      if (KillCount_Get(arg0) < 3)
    {
      return 3 - KillCount_Get(arg0);
    }
      break;

    default:
      if (KillCount_Get(arg0) < 50)
    {
      return 50 - KillCount_Get(arg0);
    }
      break;

  }

  return 0;
}

void Bg_ClearTileAndMap(u32 arg0, u32 arg1)
{
  volatile u16 z;
  if (arg0 < 4)
  {
    struct GraphicDmaRegs *r;
    z = 0;
    r = 0x40000D4;
    r->source = &z;
    r->dest = 0x6000000 + arg0 * 0x4000;
    r->control = 0x81000020;
    r->control;
  }
  if (arg1 < 32)
  {
    struct GraphicDmaRegs *r;
    z = 0;
    r = 0x40000D4;
    r->source = &z;
    r->dest = 0x6000000 + arg1 * 0x800;
    r->control = 0x81000400;
    r->control;
  }
}

s32 Graphic_QueueTiles(struct FileData *arg0, s32 arg1)
{
  VramQueue_AddVram(((u8 *) arg0) + arg0->unk_14, arg0->unk_10, arg1);
  return arg0->unk_10;
}

s32 Bg_LoadGraphic(u8 *arg0, struct FileData *arg1, s32 arg2, s32 arg3, s32 arg4, u32 arg5, u32 arg6, s32 arg7, s32 arg8)
{
  s32 a;
  s32 r;
  s32 q;
  if (arg5 <= 5)
  {
    a = (arg5 << 0xE) + arg6;
  }
  else
  {
    a = -1;
  }
  if (M2C_FIELD(arg0, u16 *, 0x0) != 0x5443)
  {
    BytePair_Decompress(arg0, arg1);
  }
  else
  {
    arg1 = arg0;
  }
  if (a != -1)
  {
    r = ((s32 (*)(void *, s32, s32)) Ct_LoadBgTiles)(arg1, a, 1);
  }
  else
  {
    r = 0;
  }
  if (arg7 != 0)
  {
    a = arg7 + ((arg3 << 6) + arg2 * 2);
    if (M2C_FIELD(arg1, u8 *, 6) == 4)
    {
      Ct_DrawMapToBuffer(arg1, arg6 >> 5, arg4, a);
    }
    else
    {
      Ct_DrawMapToBuffer(arg1, arg6 >> 6, arg4, a);
    }
  }
  if (arg8 != 0)
  {
    volatile u32 *d = 0x040000D4;
    d[0] = ((void *(*)(void *)) Ct_GetPalettes)(arg1);
    d[1] = arg8;
    d[2] = ((s32 (*)(u8 *)) Ct_GetPaletteCount)(arg1) << 3 | 0x84000000;
    d[2];
  }
  else
  {
    ((s32 (*)(void *, s32, s32, u32, s32, s32)) Ct_LoadPaletteRange)(arg1, arg4, 0, 1, arg8, 1);
  }
  return r;
}

s32 Bg_LoadGraphicQueued(struct FileData *arg0, struct FileData *arg1, s32 arg2, s32 arg3, s32 arg4, u32 arg5, u32 arg6, s32 arg7, s32 arg8)
{
  s32 a;
  s32 r;
  s32 q;
  if (arg5 <= 5)
  {
    a = (arg5 << 0xE) + arg6;
  }
  else
  {
    a = -1;
  }
  if (arg0->unk_00 != 0x5443)
  {
    BytePair_Decompress(arg0, arg1);
  }
  else
  {
    arg1 = arg0;
  }
  if (a != -1)
  {
    r = ((s32 (*)(void *, s32)) Graphic_QueueTiles)(arg1, a);
  }
  else
  {
    r = 0;
  }
  if (arg7 != 0)
  {
    a = arg7 + (arg3 << 6) + arg2 * 2;
    Ct_DrawMapToBuffer(arg1, arg6 >> 5, arg4, a);
  }
  if (arg8 != 0)
  {
    volatile u32 *d = 0x040000D4;
    d[0] = ((void *(*)(void *)) Ct_GetPalettes)(arg1);
    d[1] = arg8;
    d[2] = 0x84000008;
    d[2];
  }
  else
  {
    ((s32 (*)(void *, s32, s32, u32, s32, s32)) Ct_LoadPaletteRange)(arg1, arg4, 0, 1, 0, 1);
  }
  return r;
}

void Palette_SetBackdropWhite(void)
{
  Palette_SetColor(0, 0x7FFF);
}

void Window_SetRect(s32 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4)
{
  s32 a;
  s32 b;
  if (arg1 < 0)
  {
    arg1 = 0;
  }
  if (arg2 > 0xA0)
  {
    arg2 = 0xA0;
  }
  if (arg3 < 0)
  {
    arg3 = 0;
  }
  if (arg4 > 0xF0)
  {
    arg4 = 0xF0;
  }
  a = arg3 << 8 | arg4;
  b = arg1 << 8 | arg2;
  if (arg0 != 0)
  {
    IoRegs_Set(0x04000042, a);
    IoRegs_Set(0x04000046, b);
  }
  else
  {
    IoRegs_Set(0x04000040, a);
    IoRegs_Set(0x04000044, b);
  }
}

void Bg_SetPosition(s32 arg0, s32 arg1, s32 arg2)
{
  arg1 = -arg1 & 0x1FFF;
  arg2 = -arg2 & 0x1FFF;
  switch (arg0)
  {
    case 0:

    default:
      IoRegs_Set(0x04000010, arg1);
      IoRegs_Set(0x04000012, arg2);
      break;

    case 1:
      IoRegs_Set(0x04000014, arg1);
      IoRegs_Set(0x04000016, arg2);
      break;

    case 2:
      IoRegs_Set(0x04000018, arg1);
      IoRegs_Set(0x0400001A, arg2);
      break;

    case 3:
      IoRegs_Set(0x0400001C, arg1);
      IoRegs_Set(0x0400001E, arg2);
      break;

  }

}

typedef struct { u8 a[6][2]; } T12_026040;

void Bestiary_LoadPagePicture(struct BestiaryWork *arg0, s32 arg1, s32 arg2)
{
  T12_026040 t;
  s32 n;
  s32 v;
  u8 *p;
  memcpy(&t, gBestiaryPicturePositions, 12);
  n = arg1 * 6 + arg2;
  v = *((s32 *) (&Archive_GetFile(Archive_GetFile(arg0->entryArchive, n), 0)->unk_00));
  if (n < arg0->entryCount)
  {
    if (KillCount_Get(v) != 0)
    {
      arg0->pictureTile += Bg_LoadGraphicQueued(Archive_GetFile(Archive_GetFile(arg0->entryArchive, n), 3), ((u8 *) arg0) + 0x12E4, t.a[arg2][0], t.a[arg2][1], arg2 + 4, arg0->pictureMapPage, arg0->pictureTile, ((u8 *) arg0) + 0x980, ((u8 *) arg0) + (arg2 * 32 + 0xC0));
    }
    else
    {
      arg0->pictureTile += Bg_LoadGraphicQueued(Archive_GetFile(arg0->uiArchive, 8), ((u8 *) arg0) + 0x12E4, t.a[arg2][0], t.a[arg2][1], arg2 + 4, arg0->pictureMapPage, arg0->pictureTile, ((u8 *) arg0) + 0x980, ((u8 *) arg0) + (arg2 * 32 + 0xC0));
    }
  }
  else
  {
    arg0->pictureTile += Bg_LoadGraphicQueued(Archive_GetFile(arg0->uiArchive, 1), ((u8 *) arg0) + 0x12E4, t.a[arg2][0], t.a[arg2][1], arg2 + 4, arg0->pictureMapPage, arg0->pictureTile, ((u8 *) arg0) + 0x980, ((u8 *) arg0) + (arg2 * 32 + 0xC0));
  }
}

s32 ScrollArrow_LoadGraphics(s32 arg0, s32 arg1)
{
  struct FileData *temp_r0;
  temp_r0 = ((void *(*)(void *, s32)) Archive_GetFile)(gMenuPack, 6);
  ((s32 (*)(void *, s32, s32)) Ct_LoadObjTiles)(temp_r0, arg0 << 5, 1);
  ((s32 (*)(void *, s32, s32, s32)) Ct_LoadPalettes)(temp_r0, arg1, 1, 1);
  return 4;
}

void ScrollArrow_Draw(s16 x, s16 y, s16 dir, s16 t, s16 pri, u16 tile, s16 pal)
{
  u16 a;
  u16 b;
  s32 d;
  s16 c;
  switch (dir)
  {
    case 0:

    default:
      x -= 8;
      a = y + (t % 24 / 8 - 4);
      a = a & 0xFF | 0x4000;
      b = ((u16) x) & 0x1FF | 0x2000;
      d = pal << 12 | pri << 10;
      c = d | tile & 0x3FF;
      break;

    case 1:
      b = x - (t % 24 / 8 + 8);
      a = y - 4;
      a = a & 0xFF | 0x8000;
      b = b & 0x1FF | 0x1000;
      d = pal << 12 | pri << 10;
      c = d | tile & 0x3FF;
      break;

    case 2:
      x -= 8;
      a = y - (t % 24 / 8 + 4);
      a = a & 0xFF | 0x4000;
      b = ((u16) x) & 0x1FF;
      d = pal << 12 | pri << 10;
      c = d | tile & 0x3FF;
      break;

    case 3:
      b = x + (t % 24 / 8 - 8);
      a = y - 4;
      a = a & 0xFF | 0x8000;
      b &= 0x1FF;
      d = pal << 12 | pri << 10;
      c = d | tile & 0x3FF;
      break;

  }

  Oam_AddRaw(a, b, c);
}

void Bestiary_QueueTextMap(struct BestiaryWork *arg0)
{
  if (arg0->textMapPage != 0)
  {
    VramQueue_AddVram(arg0->textMap, 0x500, 0x9800);
    return;
  }
  VramQueue_AddVram(arg0->textMap, 0x500, 0x9000);
}

void Bestiary_FlipTextMap(struct BestiaryWork *arg0)
{
  s32 a;
  s32 b;
  if (arg0->textMapPage)
  {
    a = 3;
    b = 19;
    arg0->textMapPage = 0;
    arg0->textTile = 0x20;
  }
  else
  {
    a = 3;
    b = 18;
    arg0->textMapPage = 1;
    arg0->textTile = 0x2020;
  }
  IoRegs_Set(0x4000008, a << 2 | b << 8);
}

void Bestiary_QueuePictureMap(struct BestiaryWork *arg0)
{
  if (arg0->pictureMapPage != 0)
  {
    VramQueue_AddVram(((u8 *) arg0) + 0x980, 0x500, 0x7800);
    return;
  }
  VramQueue_AddVram(((u8 *) arg0) + 0x980, 0x500, 0x3800);
}

void Bestiary_FlipPictureMap(struct BestiaryWork *arg0)
{
  s32 t;
  s32 a;
  s32 c;
  s32 i;
  if (arg0->pictureMapPage != 0)
  {
    a = 1;
    c = 15;
    arg0->pictureMapPage = 0;
    arg0->pictureTile = 0x20;
  }
  else
  {
    a = 0;
    c = 7;
    arg0->pictureMapPage = 1;
    arg0->pictureTile = 0x20;
  }
  arg0->pictureIndex = 0;
  for (i = 0; i < 6; i++)
  {
    Palette_LoadSlot(i + 4, 0, ((u8 *) arg0) + 0xC0 + i * 0x20);
    t = 0;
    {
      volatile u32 *d = 0x040000D4;
      d[0] = &t;
      d[1] = ((u8 *) arg0) + 0xC0 + i * 0x20;
      d[2] = 0x85000008;
      d[2];
    }
  }

  IoRegs_Set(0x0400000E, a << 2 | (c << 8 | 3));
}

void Bestiary_SetCursorPos(struct BestiaryWork *arg0, s32 arg1, s32 arg2)
{
  s32 temp_r4;
  s32 temp_r5;
  temp_r4 = arg2 % 3 * 0x50;
  temp_r5 = arg2 / 3 << 6;
  Bg_SetPosition(2, temp_r4 - 1, temp_r5 + 0x16);
  Bg_SetPosition(3, 2, 0);
  arg0->enemyX = temp_r4 + 0x26 << 8;
  arg0->enemyY = 0;
  arg0->enemyZ = temp_r5 + 0x38 << 8;
  arg0->cursorX = temp_r4 + 0x48 << 8;
  arg0->cursorY = 0;
  arg0->cursorZ = temp_r5 + 0x54 << 8;
}

struct S26_026460 { u8 a[15]; u8 f, g, h, i, j, k, l, m, n, o; };

void Bestiary_ResetPartSprites(struct BestiaryPreviewWork *arg0)
{
  struct BestiaryPreviewWork *p = arg0;
  s32 i;
  for (i = 0; i < 8; i++)
  {
    ((struct Sprite *) ((struct S26_026460 **) p)[i])->palette = 0;
    ((struct Sprite *) ((struct S26_026460 **) p)[i])->anim = 0;
    ((struct Sprite *) ((struct S26_026460 **) p)[i])->paletteSlotsUsed = 0;
    ((struct Sprite *) ((struct S26_026460 **) p)[i])->fileIndex = 0;
    ((struct Sprite *) ((struct S26_026460 **) p)[i])->paletteOffset = 0;
    ((struct Sprite *) ((struct S26_026460 **) p)[i])->paletteVariant = 0;
    ((struct Sprite *) ((struct S26_026460 **) p)[i])->priorityOffset = 0;
  }

}

void Bestiary_GetSpriteOffsets(struct Vec3 *a, struct Vec3 *b, s32 id)
{
  a->x = 0;
  a->z = 0;
  b->x = 0;
  b->z = 0;
  switch (id)
  {
    case 96:
      a->x = -0x200;
      a->z = 0x200;
      break;

    case 97:
      a->x = 0;
      a->z = 0x200;
      break;

    case 52:
      a->x = 0x100;
      a->z = 0;
      break;

    case 122:
      a->x = -0x100;
      a->z = 0x800;
      break;

    case 70:
      a->x = 0x200;
      a->z = 0xD00;
      b->z = 0x400;
      break;

    case 60:
      a->x = 0x500;
      a->z = -0x100;

    case 17:

    case 18:

    case 19:

    case 45:

    case 46:

    case 47:
      b->z = -0x800;
      break;

    case 38:

    case 39:

    case 40:

    case 41:

    case 42:

    case 43:

    case 44:

    case 48:

    case 62:

    case 74:

    case 75:

    case 124:
      b->z = -0x1000;
      break;

    case 154:
      b->x = -0x500;
      b->z = -0x900;
      break;

    case 63:
      a->x = -0x100;
      a->z = 0x1100;
      b->z = 0x800;
      break;

    case 57:
      b->z = -0xE00;
      break;

    case 160:
      a->x = -0x200;
      a->z = 0;
      b->x = -0x1200;
      break;

    case 58:
      a->x = 0x100;
      a->z = 0x1200;
      b->z = 0x600;
      break;

    case 117:
      a->x = 0x200;
      a->z = 0x500;

    case 61:
      b->z = -0x600;
      break;

    case 118:
      a->x = 0x100;
      a->z = 0x1400;
      break;

  }

}

void Bestiary_LoadEntry(struct BestiaryWork *p, s32 arg1, s32 arg2)
{
  u16 buf[8];
  s32 id;
  s32 cost;
  s32 n;
  s32 x;
  struct FileData *str;
  struct FileData *kind;
  s16 *cur;
  id = *((s32 *) (&Archive_GetFile(Archive_GetFile(p->entryArchive, arg1), 0)->unk_00));
  cost = *((s32 *) (&Archive_GetFile(Archive_GetFile(p->entryArchive, arg1), 1)->unk_00));
  str = Archive_GetFile(Archive_GetFile(p->entryArchive, arg1), 2);
  kind = Archive_GetFile(Archive_GetFile(p->entryArchive, arg1), 4);
  if (arg2 == 0)
    EnemyPalette_Reset();
  if (KillCount_Get(id))
  {
    if (arg2 == 0)
    {
      u8 k;
      u8 d;
      p->enemyId = id;
      k = id;
      d = EntityType_GetAnimGroup(k);
      if (d != 31)
      {
        if (id == 60)
        {
          Sprite_SetPaletteOffsets(p->enemySprite, 0, 60);
          Sprite_InitEnemyMinPalettes(p->enemySprite, EntityType_GetAnimFile(60), 5);
          Sprite_SetAnim(p->enemySprite, 0, d);
        }
        else
        {
          Sprite_SetPaletteOffsets(p->enemySprite, (u8) EntityType_GetDirection(k), id);
          Sprite_InitEnemyMinPalettes(p->enemySprite, EntityType_GetAnimFile(k), 5);
          Sprite_SetAnim(p->enemySprite, 0, d);
        }
      }
      else
      {
        Bestiary_ResetPartSprites(p->drawData);
        switch (id)
        {
          case 51:
            Entity33_BestiaryInit(p->drawData);
            p->drawFunc = Entity33_BestiaryDraw;
            break;

          case 52:
            Entity34_BestiaryInit(p->drawData);
            p->drawFunc = Entity33_BestiaryDraw;
            break;

          case 124:
            Entity7C_InitPreview(p->drawData);
            p->drawFunc = Entity7C_DrawPreview;
            break;

          case 128:
            Entity80_InitPreview(p->drawData);
            p->drawFunc = Entity80_DrawPreview;
            break;

          case 62:
            Entity3E_BestiaryInit(p->drawData);
            p->drawFunc = Entity3E_BestiaryDraw;
            break;

          case 154:
            Entity9A_BestiaryInit(p->drawData);
            p->drawFunc = Entity9A_BestiaryDraw;
            break;

          case 63:
            Entity3F_BestiaryInit(p->drawData);
            p->drawFunc = Entity3F_BestiaryDraw;
            break;

          case 117:
            Entity3APartsPreview_Init(p->drawData);
            p->drawFunc = Entity3APartsPreview_Draw;
            break;

          default:
            p->drawFunc = 0;
            break;

        }

        p->enemyId = 0;
      }
      ((void (*)(V3m_0267F4 *a, V3m_0267F4 *b, s32 id)) Bestiary_GetSpriteOffsets)(&p->gridOffsetX, &p->detailOffsetX, id);
      p->gridOffsetX -= 0x200;
      p->gridOffsetZ -= 0x200;
    }
    n = Text_DrawToBg(1, 0, str, p->textMap, 3, p->textTile, 0x12);
    p->textTile += n;
    if (cost)
    {
      n /= 64;
      p->textTile += Text_DrawSymbol(n + 2, 0, 0x12, (s32) p->textMap, 3, p->textTile, 0x12);
      p->textTile += Text_DrawSymbol(n + 3, 0, 0x13, (s32) p->textMap, 3, p->textTile, 0x12);
      Text_FormatNumber(cost, 1, (s32) buf);
      p->textTile += Text_DrawToBg(n + 4, 0, buf, p->textMap, 3, p->textTile, 0x12);
    }
  }
  else
  {
    p->enemyId = 91;
    Sprite_SetPaletteOffsets(p->enemySprite, 0, 91);
    Sprite_SetFile(p->enemySprite, Archive_GetFile(p->uiArchive, 9));
    p->enemySprite->fileIndex = 91;
    p->enemySprite->paletteVariant = 91;
    Sprite_SetAnimAtFrame(p->enemySprite, 0, 0, 0);
    Sprite_AllocPalettes(p->enemySprite, p->enemySprite->paletteVariant);
    n = Text_DrawToBg(1, 0, p->questionMarksAndPlaceholder, p->textMap, 3, p->textTile, 0x12);
    p->textTile += n;
    ((void (*)(V3m_0267F4 *a, V3m_0267F4 *b, s32 id)) Bestiary_GetSpriteOffsets)(&p->gridOffsetX, &p->detailOffsetX, 0);
    p->gridOffsetX -= 0x200;
    p->gridOffsetZ -= 0x200;
  }
  Text_FormatNumber(arg1 + 1, 2, (s32) buf);
  p->textTile += Text_DrawToBg(23, 0, buf, p->textMap, 3, p->textTile, 0x12);
  p->textTile += Text_DrawSymbol(25, 0, 11, (s32) p->textMap, 3, p->textTile, 0x12);
  Text_FormatNumber(p->entryCount, 2, (s32) buf);
  p->textTile += Text_DrawToBg(26, 0, buf, p->textMap, 3, p->textTile, 0x12);
  if (arg2 == 0)
  {
    s32 a = p->cursorSprite->anim;
    s32 b = p->cursorSprite->frame;
    s32 c = p->cursorSprite->frameTimer;
    Sprite_InitEnemy(p->cursorSprite, 0x8F);
    Sprite_SetAnim(p->cursorSprite, 0, 1);
    p->cursorSprite->anim = a;
    p->cursorSprite->frame = b;
    p->cursorSprite->frameTimer = c;
  }
  if (Bestiary_KillsUntilDescription(id) == 0)
    p->textLineCount = Text_CountLines(kind);
  else
    p->textLineCount = 1;
}
