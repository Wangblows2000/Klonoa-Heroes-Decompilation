#include "global.h"

s32 GetEntity26Animation(void)
{
  return (s32) EnemyAnimPack_GetFile((s32) EntityType_GetAnimFile(0x26U));
}

s32 KillCount_Get(s32 arg0)
{
  u8 *v0;
  s32 v1;
  v1 = arg0;
  v0 = (u8 *) (&gGlobalVars);
  return 0x7FFF & M2C_FIELD((v1 * 2) + v0, u16 *, 0);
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
  if ((((u8 *) (&gGlobalVars)) && ((u8 *) (&gGlobalVars))) && ((u8 *) (&gGlobalVars)))
  {
  }
  temp_r4 = (v0 * 2) + ((u8 *) (&gGlobalVars));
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
    temp_r2_2 = (v0 * 2) + ((u8 *) (&gGlobalVars));
    M2C_FIELD(temp_r2_2, s16 *, 0) |= -0x8000;
  }
}

void KillCount_AddEnemy(s32 arg0)
{
  if (((arg0 == 160) || (arg0 == 58)) || (arg0 == 117))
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
  u16 *t;
  for (i = 0, t = (u16 *) ((u8 *) (&gGlobalVars)); i < 0xAA; i++)
  {
    if (i == 0x8D)
    {
      t[i] &= 0x7FFF;
    }
    else
    {
      if (((s16 *) t)[i] & 0x8000)
      {
        r = 1;
      }
      t[i] &= 0x7FFF;
    }
  }

  return r;
}

void Bestiary_LoadFontAndDigits(void)
{
  u8 *temp_r0;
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
  VramQueue_AddVram((s32) ((arg0 + M2C_FIELD(arg0, s32 *, 0x14)) + (arg2 << 5)), 0x20, arg1);
}

s32 Text_DrawToBg(s32 arg0, s32 arg1, u16 *arg2, u8 *arg3, s32 arg4, s32 arg5, u16 arg6)
{
  s32 n, pal, x0;
  s32 dst;
  u16 *s;
  u8 *font;
  s32 off;
  u16 t, c;
  x0 = arg0;
  dst = (arg4 << 14) + arg5;
  pal = arg6 & 15;
  s = arg2;
  n = 0;
  if (!(arg6 & 0x200))
  {
    if (!(arg6 & 0x10))
      font = (u8 *) 0x0828FD20 + ((s32 *) 0x0828FD20)[17];
    else
      font = (u8 *) 0x0828FD20 + ((s32 *) 0x0828FD20)[16];
  }
  else
    font = (u8 *) 0x0828FD20 + ((s32 *) 0x0828FD20)[18];
  if (!(arg6 & 0x10))
  {
    while (*s != 0xFFFF)
    {
      if (*s == 0xFFFD)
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
        Ct_QueueOneTile(font, dst, *s);
        t = (dst - (arg4 << 14)) >> 5;
        if (arg3)
          *(u16 *) (arg1 * 64 + (s32) (arg3 + arg0 * 2)) = t | pal << 12;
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
      if (*s != 0xFFFF)
        ;
      else
        break;
      if (*s == 0xFFFD)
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
        c = *s; t = (c & 31) + (c >> 5) * 64;
        Ct_QueueOneTile(font, dst, t);
        t = (dst - (arg4 << 14)) >> 5;
        if (arg3)
          *(u16 *) (arg1 * 64 + (s32) (arg3 + arg0 * 2)) = t | pal << 12;
        dst += 32;
        n += 32;
        c = *s; t = (c & 31) + (c >> 5) * 64;
        Ct_QueueOneTile(font, dst, t + 32);
        t = (dst - (arg4 << 14)) >> 5;
        if (arg3)
          *(u16 *) (((arg1 + 1) << 6) + (s32) (arg3 + arg0 * 2)) = t | pal << 12;
        dst += 32;
        n += 32;
        arg0++;
      }
      s++;
    }
  }
  return n;
}

s32 Text_DrawLinesToBg(s32 arg0, s32 arg1, u16 *arg2, u8 *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8)
{
  s32 n;
  u8 *font;
  s32 x0, dst;
  u16 *s;
  u16 t, c;
  x0 = arg0;
  dst = (arg4 << 14) + arg5;
  arg6 &= 15;
  s = arg2;
  n = 0;
  font = ((s32 *) 0x0828FD20)[16] + (u8 *) 0x0828FD20;
  while (*s != 0xFFFF && arg7 != 0)
  {
    if (*s == 0xFFFD)
      arg7--;
    s++;
  }
  while (1)
  {
    if (*s != 0xFFFF && arg8 != 0)
        ;
      else
        break;
    if (*s == 0xFFFD)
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
      c = *s; t = (c & 31) + (c >> 5) * 64;
      Ct_QueueOneTile(font, dst, t);
      t = (dst - (arg4 << 14)) >> 5;
      if (arg3)
        *(u16 *) (arg1 * 64 + (s32) (arg3 + arg0 * 2)) = t | arg6 << 12;
      dst += 32;
      n += 32;
      c = *s; t = (c & 31) + (c >> 5) * 64;
      Ct_QueueOneTile(font, dst, t + 32);
      t = (dst - (arg4 << 14)) >> 5;
      if (arg3)
        *(u16 *) (((arg1 + 1) << 6) + (s32) (arg3 + arg0 * 2)) = t | arg6 << 12;
      dst += 32;
      n += 32;
      arg0++;
    }
    s++;
  }
  return n;
}

s32 Text_CountLines(u8 *arg0)
{
  s32 var_r3;
  s32 var_r4;
  u8 *var_r0;
  u16 var_r1;
  var_r0 = arg0;
  var_r4 = 0;
  var_r3 = 0;
  var_r1 = M2C_FIELD(var_r0, u16 *, 0);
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
      var_r1 = M2C_FIELD(var_r0, u16 *, 0);
    }
    while (var_r1 != 0xFFFF);
  }
  return var_r3 + var_r4;
}

s32 Text_DrawSymbol(s32 arg0, s32 arg1, u16 arg2, s32 arg3, s32 arg4, s32 arg5, u16 arg6)
{
  u16 v[2];
  u16 *t = Archive_GetFile(gMenuPack, 5);
  v[0] = t[arg2];
  v[1] = 0xFFFF;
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
  while ((*arg0) != 0xFFFF)
  {
    if ((*arg0) == 0xFFFD)
    {
      arg2 += 0x10;
      x = arg1;
    }
    else
    {
      Oam_AddRaw(((u32) (arg2 & 0xFF)) | 0x8000, x & 0x1FF, ((arg4 << 0xC) | ((n + arg3) & 0x3FF)) | (arg5 << 0xA));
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
  while (((*arg0) != 0xFFFF) && ((*arg0) != 0xFFFD))
  {
    n++;
    arg0++;
  }

  return n;
}

s32 Text_CopyLine(u16 *s, u16 *d, s32 lim)
{
  s32 n = 0;
  while (((*s) != 0xFFFF) && (n < lim))
  {
    if ((*s) == 0xFFFD)
    {
      n++;
    }
    s++;
  }

  n = 0;
  while (((*s) != 0xFFFF) && ((*s) != 0xFFFD))
  {
    *d = *s;
    s++;
    d++;
    n++;
  }

  *((s16 *) d) = -1;
  return n;
}

void Text_FormatNumber(s32 arg0, s32 arg1, u16 *arg2)
{
  s32 i;
  s32 j;
  s32 d;
  s32 f;
  u16 *t;
  if (arg1 > 8)
  {
    arg1 = 8;
  }
  arg0 %= gPowersOfTen[arg1];
  f = 0;
  t = Archive_GetFile(gMenuPack, 5);
  if (arg0 <= 0)
  {
    for (i = 0; i < (arg1 - 1); i++)
    {
      arg2[i] = t[10];
    }

    arg2[i] = t[0];
    arg2[i + 1] = 0xFFFF;
    return;
  }
  for (i = 0; i < arg1; i = j)
  {
    d = arg0 / gPowersOfTen[arg1 - (j = i + 1)];
    if ((d != 0) || (f != 0))
    {
      arg2[i] = t[d];
      f = 1;
    }
    else
    {
      arg2[i] = t[10];
    }
    i++;
    j = i;
    i--;
    arg0 %= gPowersOfTen[arg1 - j];
  }

  arg2[i] = 0xFFFF;
}

u16 Text_GetSymbol0(void)
{
  return M2C_FIELD(Archive_GetFile(gMenuPack, 5), u16 *, 0);
}

u16 Text_GetSymbol10(void)
{
  return M2C_FIELD(Archive_GetFile(gMenuPack, 5), u16 *, 0x14);
}

u16 Text_GetSymbol13(void)
{
  return M2C_FIELD(Archive_GetFile(gMenuPack, 5), u16 *, 0x1A);
}

u16 Text_GetSymbol14(void)
{
  return M2C_FIELD(Archive_GetFile(gMenuPack, 5), u16 *, 0x1C);
}

u16 Text_GetSymbol15(void)
{
  return M2C_FIELD(Archive_GetFile(gMenuPack, 5), u16 *, 0x1E);
}

u16 Text_GetSymbol16(void)
{
  return M2C_FIELD(Archive_GetFile(gMenuPack, 5), u16 *, 0x20);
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
    for (i = 0; i < (arg1 - 1); i++)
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
    if ((d != 0) || (f != 0))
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

void Text_ReplaceChar(u16 *arg0, u16 arg1, u16 *arg2, u16 *arg3)
{
  while ((*arg0) != 0xFFFF)
  {
    if ((*arg0) != arg1)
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
    volatile u32 *r;
    z = 0;
    r = (volatile u32 *) 0x40000D4;
    r[0] = (u32) (&z);
    r[1] = 0x6000000 + (arg0 * 0x4000);
    r[2] = 0x81000020;
    r[2];
  }
  if (arg1 < 32)
  {
    volatile u32 *r;
    z = 0;
    r = (volatile u32 *) 0x40000D4;
    r[0] = (u32) (&z);
    r[1] = 0x6000000 + (arg1 * 0x800);
    r[2] = 0x81000400;
    r[2];
  }
}

s32 Graphic_QueueTiles(u8 *arg0, s32 arg1)
{
  VramQueue_AddVram((s32) (arg0 + M2C_FIELD(arg0, s32 *, 0x14)), M2C_FIELD(arg0, s32 *, 0x10), arg1);
  return M2C_FIELD(arg0, s32 *, 0x10);
}

s32 Bg_LoadGraphic(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4, u32 arg5, u32 arg6, s32 arg7, s32 arg8)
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
    BytePair_Decompress((u32 *) arg0, (s32) arg1);
  }
  else
  {
    arg1 = arg0;
  }
  if (a != (-1))
  {
    r = ((s32 (*)(void *, s32, s32)) Ct_LoadBgTiles)(arg1, a, 1);
  }
  else
  {
    r = 0;
  }
  if (arg7 != 0)
  {
    a = arg7 + ((arg3 << 6) + (arg2 * 2));
    if (M2C_FIELD(arg1, u8 *, 0x6) == 4)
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
    volatile u32 *d = (volatile u32 *) 0x040000D4;
    d[0] = (u32) ((void *(*)(void *)) Ct_GetPalettes)(arg1);
    d[1] = arg8;
    d[2] = (((s32 (*)(u8 *)) Ct_GetPaletteCount)(arg1) << 3) | 0x84000000;
    d[2];
  }
  else
  {
    ((s32 (*)(void *, s32, s32, u32, s32, s32)) Ct_LoadPaletteRange)(arg1, arg4, 0, 1, arg8, 1);
  }
  return r;
}

s32 Bg_LoadGraphicQueued(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4, u32 arg5, u32 arg6, s32 arg7, s32 arg8)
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
    BytePair_Decompress((u32 *) arg0, (s32) arg1);
  }
  else
  {
    arg1 = arg0;
  }
  if (a != (-1))
  {
    r = ((s32 (*)(void *, s32)) Graphic_QueueTiles)(arg1, a);
  }
  else
  {
    r = 0;
  }
  if (arg7 != 0)
  {
    a = (arg7 + (arg3 << 6)) + (arg2 * 2);
    Ct_DrawMapToBuffer(arg1, arg6 >> 5, arg4, a);
  }
  if (arg8 != 0)
  {
    volatile u32 *d = (volatile u32 *) 0x040000D4;
    d[0] = (u32) ((void *(*)(void *)) Ct_GetPalettes)(arg1);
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
  a = (arg3 << 8) | arg4;
  b = (arg1 << 8) | arg2;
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
  arg1 = (-arg1) & 0x1FFF;
  arg2 = (-arg2) & 0x1FFF;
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

void Bestiary_LoadPagePicture(u8 *arg0, s32 arg1, s32 arg2)
{
  T12_026040 t;
  s32 n;
  s32 v;
  u8 *p;
  memcpy(&t, gBestiaryPicturePositions, 12);
  n = arg1 * 6 + arg2;
  v = *(s32 *)Archive_GetFile(Archive_GetFile(M2C_FIELD(arg0, u8 **, 0x64), n), 0);
  if (n < M2C_FIELD(arg0, s16 *, 0xE)) {
    if (KillCount_Get(v) != 0) {
M2C_FIELD(arg0, s32 *, 0xBC) += Bg_LoadGraphicQueued(Archive_GetFile(Archive_GetFile(M2C_FIELD(arg0, u8 **, 0x64), n), 3), (s32)(arg0 + 0x12E4), t.a[arg2][0], t.a[arg2][1], arg2 + 4, M2C_FIELD(arg0, u8 *, 0x23), M2C_FIELD(arg0, s32 *, 0xBC), (s32)(arg0 + 0x980), (s32)(arg0 + (arg2 * 32 + 0xC0)));
    } else {
M2C_FIELD(arg0, s32 *, 0xBC) += Bg_LoadGraphicQueued(Archive_GetFile(M2C_FIELD(arg0, u8 **, 0x60), 8), (s32)(arg0 + 0x12E4), t.a[arg2][0], t.a[arg2][1], arg2 + 4, M2C_FIELD(arg0, u8 *, 0x23), M2C_FIELD(arg0, s32 *, 0xBC), (s32)(arg0 + 0x980), (s32)(arg0 + (arg2 * 32 + 0xC0)));
    }
  } else {
M2C_FIELD(arg0, s32 *, 0xBC) += Bg_LoadGraphicQueued(Archive_GetFile(M2C_FIELD(arg0, u8 **, 0x60), 1), (s32)(arg0 + 0x12E4), t.a[arg2][0], t.a[arg2][1], arg2 + 4, M2C_FIELD(arg0, u8 *, 0x23), M2C_FIELD(arg0, s32 *, 0xBC), (s32)(arg0 + 0x980), (s32)(arg0 + (arg2 * 32 + 0xC0)));
  }
}

s32 ScrollArrow_LoadGraphics(s32 arg0, s32 arg1)
{
  u8 *temp_r0;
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
      a = y + (((t % 24) / 8) - 4);
      a = (a & 0xFF) | 0x4000;
      b = (((u16) x) & 0x1FF) | 0x2000;
      d = (pal << 12) | (pri << 10);
      c = d | (tile & 0x3FF);
      break;

    case 1:
      b = x - (((t % 24) / 8) + 8);
      a = y - 4;
      a = (a & 0xFF) | 0x8000;
      b = (b & 0x1FF) | 0x1000;
      d = (pal << 12) | (pri << 10);
      c = d | (tile & 0x3FF);
      break;

    case 2:
      x -= 8;
      a = y - (((t % 24) / 8) + 4);
      a = (a & 0xFF) | 0x4000;
      b = ((u16) x) & 0x1FF;
      d = (pal << 12) | (pri << 10);
      c = d | (tile & 0x3FF);
      break;

    case 3:
      b = x + (((t % 24) / 8) - 8);
      a = y - 4;
      a = (a & 0xFF) | 0x8000;
      b = b & 0x1FF;
      d = (pal << 12) | (pri << 10);
      c = d | (tile & 0x3FF);
      break;

  }

  Oam_AddRaw(a, b, c);
}

void Bestiary_QueueTextMap(u8 *arg0)
{
  if (M2C_FIELD(arg0, u8 *, 0x22) != 0)
  {
    VramQueue_AddVram((s32) (arg0 + 0x180), 0x500, 0x9800);
    return;
  }
  VramQueue_AddVram((s32) (arg0 + 0x180), 0x500, 0x9000);
}

void Bestiary_FlipTextMap(void *arg0)
{
  s32 a;
  s32 b;
  if (M2C_FIELD(arg0, u8 *, 0x22))
  {
    a = 3;
    b = 19;
    M2C_FIELD(arg0, u8 *, 0x22) = 0;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0x20;
  }
  else
  {
    a = 3;
    b = 18;
    M2C_FIELD(arg0, u8 *, 0x22) = 1;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0x2020;
  }
  IoRegs_Set(0x4000008, (a << 2) | (b << 8));
}

void Bestiary_QueuePictureMap(u8 *arg0)
{
  if (M2C_FIELD(arg0, u8 *, 0x23) != 0)
  {
    VramQueue_AddVram((s32) (arg0 + 0x980), 0x500, 0x7800);
    return;
  }
  VramQueue_AddVram((s32) (arg0 + 0x980), 0x500, 0x3800);
}

void Bestiary_FlipPictureMap(u8 *arg0)
{
  s32 t;
  s32 a;
  s32 c;
  s32 i;
  if (M2C_FIELD(arg0, u8 *, 0x23) != 0)
  {
    a = 1;
    c = 15;
    M2C_FIELD(arg0, u8 *, 0x23) = 0;
    M2C_FIELD(arg0, s32 *, 0xBC) = 0x20;
  }
  else
  {
    a = 0;
    c = 7;
    M2C_FIELD(arg0, u8 *, 0x23) = 1;
    M2C_FIELD(arg0, s32 *, 0xBC) = 0x20;
  }
  M2C_FIELD(arg0, u8 *, 6) = 0;
  for (i = 0; i < 6; i++)
  {
    Palette_LoadSlot(i + 4, 0, (u16 *) ((arg0 + 0xC0) + (i * 0x20)));
    t = 0;
    {
      volatile u32 *d = (volatile u32 *) 0x040000D4;
      d[0] = (u32) (&t);
      d[1] = (u32) ((arg0 + 0xC0) + (i * 0x20));
      d[2] = 0x85000008;
      d[2];
    }
  }

  IoRegs_Set(0x0400000E, (a << 2) | ((c << 8) | 3));
}

void Bestiary_SetCursorPos(s32 arg0, s32 arg1, s32 arg2)
{
  s32 temp_r4;
  s32 temp_r5;
  temp_r4 = (arg2 % 3) * 0x50;
  temp_r5 = (arg2 / 3) << 6;
  Bg_SetPosition(2, temp_r4 - 1, temp_r5 + 0x16);
  Bg_SetPosition(3, 2, 0);
  M2C_FIELD(arg0, s32 *, 0x24) = (s32) ((temp_r4 + 0x26) << 8);
  M2C_FIELD(arg0, s32 *, 0x28) = 0;
  M2C_FIELD(arg0, s32 *, 0x2C) = (s32) ((temp_r5 + 0x38) << 8);
  M2C_FIELD(arg0, s32 *, 0x48) = (s32) ((temp_r4 + 0x48) << 8);
  M2C_FIELD(arg0, s32 *, 0x4C) = 0;
  M2C_FIELD(arg0, s32 *, 0x50) = (s32) ((temp_r5 + 0x54) << 8);
}

struct S26_026460 { u8 a[15]; u8 f, g, h, i, j, k, l, m, n, o; };

void Bestiary_ResetPartSprites(void **arg0)
{
  struct S26_026460 **p = (struct S26_026460 **) arg0;
  s32 i;
  for (i = 0; i < 8; i++)
  {
    p[i]->f = 0;
    p[i]->g = 0;
    p[i]->h = 0;
    p[i]->j = 0;
    p[i]->m = 0;
    p[i]->n = 0;
    p[i]->o = 0;
  }

}

void Bestiary_GetSpriteOffsets(struct V3x_026490 *a, struct V3x_026490 *b, s32 id)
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

void Bestiary_LoadEntry(M7F4_0267F4 *p, s32 arg1, s32 arg2)
{
  u16 buf[8];
  s32 id, cost, n, x;
  u16 *str;
  u8 *kind;
  s16 *cur;
  id = *(s32 *) Archive_GetFile(Archive_GetFile(p->f64, arg1), 0);
  cost = *(s32 *) Archive_GetFile(Archive_GetFile(p->f64, arg1), 1);
  str = Archive_GetFile(Archive_GetFile(p->f64, arg1), 2);
  kind = Archive_GetFile(Archive_GetFile(p->f64, arg1), 4);
  if (arg2 == 0)
    EnemyPalette_Reset();
  if (KillCount_Get(id))
  {
    if (arg2 == 0)
    {
      u8 k, d;
      p->f72 = id;
      k = id;
      d = EntityType_GetAnimGroup(k);
      if (d != 31)
      {
        if (id == 60)
        {
          Sprite_SetPaletteOffsets((u8 *) p->f54, 0, 60);
          Sprite_InitEnemyMinPalettes((u8 *) p->f54, (u8) EntityType_GetAnimFile(60), 5);
          Sprite_SetAnim((s32) p->f54, 0, d);
        }
        else
        {
          Sprite_SetPaletteOffsets((u8 *) p->f54, (u8) EntityType_GetDirection(k), id);
          Sprite_InitEnemyMinPalettes((u8 *) p->f54, (u8) EntityType_GetAnimFile(k), 5);
          Sprite_SetAnim((s32) p->f54, 0, d);
        }
      }
      else
      {
        Bestiary_ResetPartSprites((void **) p->f1204);
        switch (id)
        {
          case 51:
            Entity33_BestiaryInit(p->f1204);
            p->f1200 = Entity33_BestiaryDraw;
            break;
          case 52:
            Entity34_BestiaryInit(p->f1204);
            p->f1200 = Entity33_BestiaryDraw;
            break;
          case 124:
            Entity7C_InitPreview(p->f1204);
            p->f1200 = Entity7C_DrawPreview;
            break;
          case 128:
            Entity80_InitPreview(p->f1204);
            p->f1200 = Entity80_DrawPreview;
            break;
          case 62:
            Entity3E_BestiaryInit(p->f1204);
            p->f1200 = Entity3E_BestiaryDraw;
            break;
          case 154:
            Entity9A_BestiaryInit(p->f1204);
            p->f1200 = Entity9A_BestiaryDraw;
            break;
          case 63:
            Entity3F_BestiaryInit(p->f1204);
            p->f1200 = Entity3F_BestiaryDraw;
            break;
          case 117:
            Entity3APartsPreview_Init(p->f1204);
            p->f1200 = Entity3APartsPreview_Draw;
            break;
          default:
            p->f1200 = 0;
            break;
        }
        p->f72 = 0;
      }
      ((void (*)(V3m_0267F4 *a, V3m_0267F4 *b, s32 id)) Bestiary_GetSpriteOffsets)(&p->v30, &p->v3C, id);
      p->v30.x -= 0x200;
      p->v30.z -= 0x200;
    }
    n = Text_DrawToBg(1, 0, str, p->f180, 3, p->fB4, 0x12);
    p->fB4 += n;
    if (cost)
    {
      n /= 64;
      p->fB4 += Text_DrawSymbol(n + 2, 0, 0x12, (s32) p->f180, 3, p->fB4, 0x12);
      p->fB4 += Text_DrawSymbol(n + 3, 0, 0x13, (s32) p->f180, 3, p->fB4, 0x12);
      Text_FormatNumber(cost, 1, (s32) buf);
      p->fB4 += Text_DrawToBg(n + 4, 0, buf, p->f180, 3, p->fB4, 0x12);
    }
  }
  else
  {
    p->f72 = 91;
    Sprite_SetPaletteOffsets((u8 *) p->f54, 0, 91);
    Sprite_SetFile((u8 *) p->f54, (s32) Archive_GetFile(p->f60, 9));
    p->f54->f13 = 91;
    p->f54->f17 = 91;
    Sprite_SetAnimAtFrame((u8 *) p->f54, 0, 0, 0);
    Sprite_AllocPalettes((u8 *) p->f54, p->f54->f17);
    n = Text_DrawToBg(1, 0, p->f68, p->f180, 3, p->fB4, 0x12);
    p->fB4 += n;
    ((void (*)(V3m_0267F4 *a, V3m_0267F4 *b, s32 id)) Bestiary_GetSpriteOffsets)(&p->v30, &p->v3C, 0);
    p->v30.x -= 0x200;
    p->v30.z -= 0x200;
  }
  Text_FormatNumber(arg1 + 1, 2, (s32) buf);
  p->fB4 += Text_DrawToBg(23, 0, buf, p->f180, 3, p->fB4, 0x12);
  p->fB4 += Text_DrawSymbol(25, 0, 11, (s32) p->f180, 3, p->fB4, 0x12);
  Text_FormatNumber(p->fE, 2, (s32) buf);
  p->fB4 += Text_DrawToBg(26, 0, buf, p->f180, 3, p->fB4, 0x12);
  if (arg2 == 0)
  {
    s32 a = p->f58->f10;
    s32 b = p->f58->fC;
    s32 c = p->f58->fD;
    Sprite_InitEnemy((s32) p->f58, 0x8F);
    Sprite_SetAnim((s32) p->f58, 0, 1);
    p->f58->f10 = a;
    p->f58->fC = b;
    p->f58->fD = c;
  }
  if (Bestiary_KillsUntilDescription(id) == 0)
    p->f1A = Text_CountLines(kind);
  else
    p->f1A = 1;
}
