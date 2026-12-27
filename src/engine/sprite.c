#include "global.h"

struct LogoWork *GameplayPack_GetFile(s32 arg0)
{
  return gGameplayPackPtr + M2C_FIELD((struct LogoWork *) (arg0 * 4 + (gGameplayPackPtr + M2C_FIELD(gGameplayPackPtr, s32 *, 8))), s32 *, 0);
}

struct LogoWork *EnemyAnimPack_GetFile(s32 arg0)
{
  return gEnemyAnimationsPackPtr + M2C_FIELD((struct LogoWork *) (arg0 * 4 + (gEnemyAnimationsPackPtr + M2C_FIELD(gEnemyAnimationsPackPtr, s32 *, 8))), s32 *, 0);
}

struct LogoWork *TpArchive_GetFile(struct LogoWork *arg0, s32 arg1)
{
  return ((u8 *) arg0) + M2C_FIELD((struct LogoWork *) (arg1 * 4 + (((u8 *) arg0) + ((s32) arg0->unk_08))), s32 *, 0);
}

void Sprite_InitPool(void)
{
  volatile u32 t;
  struct SpriteInfo *d;
  t = 0;
  d = 0x40000D4;
  d->unk_00 = &t;
  d->unk_04 = (u32) gSpriteUsed;
  d->unk_08 = 0x85000012;
  d->unk_08;
  t = 0;
  d = 0x40000D4;
  d->unk_00 = &t;
  d->unk_04 = (u32) gSprites;
  d->unk_08 = 0x850001F8;
  d->unk_08;
  gSpriteAffineAttr0 = 0;
  gSpriteAffineAttr1 = 0;
}

struct Sprite *Sprite_Alloc(void)
{
  u8 *p = gSpriteUsed;
  s32 i;
  volatile u32 t;
  volatile u32 *d;
  for (i = 0; i < 72; i++, p++)
  {
    if (*p == 0)
    {
      *p = 1;
      t = 0;
      d = 0x40000D4;
      d[0] = &t;
      d[1] = (u32) ((u8 (*)[28]) (&gSprites))[i];
      d[2] = 0x85000007;
      d[2];
      return ((u8 (*)[28]) (&gSprites))[i];
    }
  }

  return 0;
}

u32 Sprite_Free(u32 arg0)
{
  u32 i;
  if (arg0 >= ((u32) gSprites))
  {
    if (arg0 < ((u32) (gSprites + 0x7E0)))
    {
      i = (arg0 - ((u32) gSprites)) / 28;
      gSpriteUsed[i] = 0;
      return 0;
    }
    return arg0;
  }
}

s32 Sprite_SetAnimAtFrame(struct Sprite *p, s32 a, u32 b, s32 c)
{
  struct LogoWork *h;
  struct LogoWork *t;
  struct LogoWork *q;
  p->unk_14 &= 0xFF5F;
  h = p->unk_00;
  if (b < M2C_FIELD(h, s16 *, 6))
  {
    p->unk_0C = c;
    p->unk_0D = 0;
    p->unk_0E = a & 7;
    p->unk_10 = b;
  }
  else
  {
    p->unk_0C = 0;
    p->unk_0D = 0;
    p->unk_0E = a & 7;
    p->unk_10 = 0;
  }
  t = ((u8 *) h) + h->unk_0C;
  q = ((u8 *) h) + ((s32 *) t)[p->unk_10];
  t = &q->unk_10;
  q = ((u8 *) q) + q->unk_04;
  q = ((u8 *) q) + ((s32 *) t)[p->unk_0E];
  p->unk_04 = q;
  t = ((u8 *) q) + q->unk_04;
  q = ((u8 *) q) + ((s32 *) t)[p->unk_0C];
  p->unk_08 = q;
}

s32 Sprite_SwitchAnim(struct Sprite *p, s32 a, u32 b)
{
  struct LogoWork *h;
  struct LogoWork *t;
  struct LogoWork *q;
  struct LogoWork *n;
  p->unk_14 &= 0xFFDF;
  h = p->unk_00;
  p->unk_0E = a & 7;
  if (b < M2C_FIELD(h, s16 *, 6))
    p->unk_10 = b;
  else
    p->unk_10 = 0;
  t = ((u8 *) h) + h->unk_0C;
  q = ((u8 *) h) + ((s32 *) t)[p->unk_10];
  t = &q->unk_10;
  q = ((u8 *) q) + q->unk_04;
  n = ((u8 *) q) + ((s32 *) t)[p->unk_0E];
  p->unk_04 = n;
  if (p->unk_0C >= ((s16) n->unk_02))
    p->unk_0C = 0;
  t = ((u8 *) n) + n->unk_04;
  p->unk_08 = ((u8 *) n) + ((s32 *) t)[p->unk_0C];
}

void Sprite_Stop(struct Sprite *arg0)
{
  arg0->unk_14 = 0x20 | arg0->unk_14;
}

void Sprite_Resume(struct Sprite *arg0)
{
  arg0->unk_14 = 0xFFDF & arg0->unk_14;
}

s32 Sprite_IsStopped(struct Sprite *arg0)
{
  if (0x20 & arg0->unk_14)
  {
    return 1;
  }
  else
  {
    return 0;
  }
}

void Sprite_SetReverse(struct Sprite *arg0)
{
  arg0->unk_14 = 0x100 | arg0->unk_14;
}

void Sprite_ClearReverse(struct Sprite *arg0)
{
  arg0->unk_14 = 0xFEFF & arg0->unk_14;
}

void Sprite_SetFlag400(u8 *arg0)
{
  M2C_FIELD(arg0, u16 *, 0x14) = 0x400 | M2C_FIELD(arg0, u16 *, 0x14);
}

void Sprite_ClearFlag400(u8 *arg0)
{
  M2C_FIELD(arg0, u16 *, 0x14) = 0xFBFF & M2C_FIELD(arg0, u16 *, 0x14);
}

void Shadow_EnableBlend(void)
{
  ((struct GameState *) (&gGameState))->unk_11E = 1;
}

void Shadow_DisableBlend(void)
{
  ((struct GameState *) (&gGameState))->unk_11E = 0;
}

void Sprite_SetOffscreenShadow(struct Sprite *arg0)
{
  arg0->unk_14 = 0x200 | arg0->unk_14;
}

void Sprite_ClearOffscreenShadow(u8 *arg0)
{
  M2C_FIELD(arg0, u16 *, 0x14) = 0xFDFF & M2C_FIELD(arg0, u16 *, 0x14);
}

void Sprite_SetShadow(struct Sprite *arg0, s32 arg1)
{
  arg0->unk_12 = 0xF8 & arg0->unk_12 | arg1 & 7;
}

void Sprite_SetShadowSize3(struct Sprite *arg0)
{
  arg0->unk_12 = 3 | arg0->unk_12;
}

void Sprite_ClearShadow(struct Sprite *arg0)
{
  arg0->unk_12 = 0xF8 & arg0->unk_12;
}

void Shadow_Draw(s32 x, s32 y, u32 k)
{
  if (((u8) ((struct GameState *) (&gGameState))->unk_11E) == 1)
  {
    switch (k)
    {
      case 1:

      default:
        Oam_AddBackBlend(0x39E, 3, x - 8, y - 4, 0x4000, y);
        break;

      case 2:
        Oam_AddBackBlend(0x39C, 3, x - 8, y - 4, 0x4000, y);
        break;

      case 3:
        Oam_AddBackBlend(0x394, 3, x - 16, y - 8, 0x80004000, y);
        break;

      case 4:
        Oam_AddBackBlend(0x3A0, 3, x - 16, y - 16, 0x80000000, y);
        break;

    }

  }
  else
  {
    switch (k)
    {
      case 1:

      default:
        Oam_AddBack(0x39E, 3, x - 8, y - 4, 0x4000, y);
        break;

      case 2:
        Oam_AddBack(0x39C, 3, x - 8, y - 4, 0x4000, y);
        break;

      case 3:
        Oam_AddBack(0x394, 3, x - 16, y - 8, 0x80004000, y);
        break;

      case 4:
        Oam_AddBack(0x3A0, 3, x - 16, y - 16, 0x80000000, y);
        break;

    }

  }
}

s32 Sprite_SetAnim(struct Sprite *arg0, s32 arg1, s32 arg2)
{
  return Sprite_SetAnimAtFrame(arg0, arg1, arg2, 0);
}

void Sprite_SetDirection(struct Sprite *arg0, s32 arg1)
{
  u8 *p = arg0->unk_00;
  struct LogoWork *q;
  arg0->unk_0E = arg1 & 7;
  q = p + ((struct LogoWork *) p)->unk_0C;
  p += ((s32 *) q)[arg0->unk_10];
  q = &((struct LogoWork *) p)->unk_10;
  p += ((struct LogoWork *) p)->unk_04;
  p += ((s32 *) q)[arg0->unk_0E];
  arg0->unk_04 = p;
  q = p + ((struct LogoWork *) p)->unk_04;
  p += ((s32 *) q)[arg0->unk_0C];
  arg0->unk_08 = p;
}

void Sprite_UpdateFramePtr(struct Sprite *arg0, s32 arg1)
{
  struct LogoWork *v0;
  v0 = ((void *) arg0->unk_04) + arg0->unk_04->unk_04;
  arg0->unk_08 = ((void *) arg0->unk_04) + M2C_FIELD((struct LogoWork *) (arg0->unk_0C * 4 + ((void *) v0)), s32 *, 0);
}

s32 Sprite_IsAnimDone(struct Sprite *arg0)
{
  if (0x80 & arg0->unk_14 && arg0->unk_0D == ((s8) M2C_FIELD(arg0->unk_08, u8 *, 2)) - 1)
  {
    return 1;
  }
  return 0;
}

s32 Sprite_FrameChanged(struct Sprite *arg0)
{
  if (0x40 & arg0->unk_14)
  {
    return 1;
  }
  return 0;
}

s32 Sprite_SetAffine(struct Sprite *arg0, s32 arg1, s32 arg2)
{
  *((s16 *) (&gSpriteAffineAttr1)) = arg1 << 9;
  if (arg2)
  {
    *((s16 *) (&gSpriteAffineAttr0)) = 0x300;
  }
  else
  {
    *((s16 *) (&gSpriteAffineAttr0)) = 0x100;
  }
}

void Sprite_SetPriorityOffset(struct Sprite *arg0, s32 arg1)
{
  arg0->unk_18 = arg1;
}

void Sprite_LoadPalette(struct Sprite *arg0, s32 arg1)
{
  s32 v2;
  struct LogoWork *v1;
  u8 v0;
  struct LogoWork *temp_r2;
  struct LogoWork *temp_r2_2;
  temp_r2 = arg0->unk_08;
  v0 = M2C_FIELD((struct LogoWork *) (((u8 *) temp_r2) + ((u32) temp_r2->unk_04)), u8 *, 8);
  v2 = v0 >> 4;
  temp_r2_2 = arg0->unk_00;
  v1 = ((s32) temp_r2_2->unk_08) + ((u8 *) temp_r2_2) + (v2 << 5);
  Palette_LoadSlot(arg1, 1, v1);
}

void Sprite_ClearPaletteLock1(u8 *arg0)
{
  M2C_FIELD(arg0, u16 *, 0x14) = 0xFFEF & M2C_FIELD(arg0, u16 *, 0x14);
}

void Sprite_SetPaletteLock1(struct Sprite *arg0)
{
  arg0->unk_14 = 0x10 | arg0->unk_14;
}

void Sprite_ClearPaletteLock2(u8 *arg0)
{
  M2C_FIELD(arg0, u16 *, 0x14) = 0xFFF7 & M2C_FIELD(arg0, u16 *, 0x14);
}

void Sprite_SetPaletteLock2(u8 *arg0)
{
  M2C_FIELD(arg0, u16 *, 0x14) = 8 | M2C_FIELD(arg0, u16 *, 0x14);
}

void SpritePart_PaletteFixed(struct Sprite *arg0, struct LogoWork *arg1)
{
  arg0->unk_0F = M2C_FIELD(arg1, u8 *, 9);
}

void SpritePart_PaletteAllocated(struct Sprite *p, struct LogoWork *o)
{
  s32 m = ((s32 (*)(s32)) EnemyPalette_GetSlot)(p->unk_17);
  s32 t = (M2C_FIELD(o, u8 *, 8) >> 4) + p->unk_16;
  s32 i;
  if (p->unk_11 == 0U)
  {
    i = 0;
    while (i < 8)
    {
      gSpritePaletteMap[i] |= 0xFF;
      i++;
    }

    p->unk_0F = m;
    gSpritePaletteMap[p->unk_11] = t;
    p->unk_11++;
  }
  else
  {
    for (i = 0; i < 8 && gSpritePaletteMap[i] != 0xFF; i++)
    {
      if (gSpritePaletteMap[i] == t)
      {
        p->unk_0F = m + i;
        return;
      }
    }

    p->unk_0F = p->unk_11 + m;
    gSpritePaletteMap[p->unk_11] = t;
    p->unk_11++;
  }
}

void SpritePart_PaletteMinus10(struct Sprite *arg0, struct LogoWork *arg1)
{
  arg0->unk_0F = M2C_FIELD(arg1, u8 *, 9) - 0xA;
}

void SpritePart_PaletteLoad(struct Sprite *arg0, struct LogoWork *arg1)
{
  s32 v = M2C_FIELD(arg1, u8 *, 9);
  s32 n;
  struct LogoWork *p;
  arg0->unk_0F = v;
  if (v == 1 && arg0->unk_14 & 16)
  {
    return;
  }
  if (v == 2 && arg0->unk_14 & 8)
  {
    return;
  }
  if (v == 3)
  {
    if (arg0->unk_14 & 16)
    {
      return;
    }
    v = 6;
    arg0->unk_0F = v;
  }
  if (v == 1)
  {
    n = (M2C_FIELD(arg1, u8 *, 8) >> 4) + arg0->unk_16 + arg0->unk_17;
  }
  else
  {
    n = M2C_FIELD(arg1, u8 *, 8) >> 4;
  }
  p = arg0->unk_00;
  Palette_LoadSlot(v, 1, ((u8 *) p) + ((s32) p->unk_08) + n * 32);
}

void SpritePart_ApplyPalette(struct Sprite *arg0, struct LogoWork *arg1)
{
  s32 t;
  s32 v;
  u8 *q;
  v = arg1;
  if (arg0)
  {
    t = v;
  }
  else
  {
    t = v;
  }
  if (M2C_FIELD(arg1, u8 *, 8) & 0x80)
  {
    SpritePart_PaletteLoad(arg0, arg1);
  }
  else
  {
    gUnk_08251390[M2C_FIELD(arg1, u8 *, 8) & 0xF](arg0, arg1);
    v = t;
  }
}

void Sprite_AllocPalettes(struct Sprite *arg0, s32 arg1)
{
  s32 n;
  s32 i;
  u8 *p;
  struct LogoWork *h;
  struct B
  {
    u8 a : 4;
    u8 b : 4;
  };
  if (arg0->unk_17 == 0)
  {
    arg0->unk_17 = arg1;
  }
  n = 0;
  h = arg0->unk_08;
  p = ((u8 *) h) + h->unk_04;
  for (i = 0; i < ((s8) M2C_FIELD(arg0->unk_08, u8 *, 3)); i++, p += 16)
  {
    if ((M2C_FIELD((struct LogoWork *) p, u8 *, 8) & 15) == 1)
    {
      s32 k = (M2C_FIELD((struct LogoWork *) p, u8 *, 8) >> 4 & 15) + arg0->unk_16;
      s32 q = M2C_FIELD(arg0, s32 *, 0);
      q += (s32) ((struct LogoWork *) q)->unk_08;
      q += k * 32;
      EnemyPalette_Load(arg0->unk_17, q, n);
      n++;
    }
  }

}

typedef struct { s8 f0, f1; u16 f2, f4, f6; u8 f8, f9; u16 fA; s32 fC; } Part_034A94;

void Sprite_AllocPalettesMin(struct Sprite *p, s32 b, u32 c)
{
  struct LogoWork *s;
  u8 *q;
  u32 n;
  s32 i;
  s32 t;
  Part_034A94 *o;
  if (p->unk_17 == 0)
    p->unk_17 = b;
  s = 0;
  n = 0;
  o = ((u8 *) p->unk_08) + p->unk_08->unk_04;
  for (i = 0; i < M2C_FIELD(p->unk_08, s8 *, 3); i++, o++)
  {
    if ((M2C_FIELD((struct LogoWork *) o, u8 *, 8) & 15) == 1)
    {
      t = (M2C_FIELD((struct LogoWork *) o, u8 *, 8) >> 4 & 15) + p->unk_16;
      q = ((u8 *) p->unk_00) + ((s32) p->unk_00->unk_08);
      q += t * 32;
      s = q;
      EnemyPalette_Load(p->unk_17, s, n);
      n++;
    }
  }

  if (n != 0 && n < c)
  {
    i = n;
    do
    {
      EnemyPalette_Load(p->unk_17, s, n);
      n++;
      i++;
    }
    while (i < c);
  }
}

void Sprite_ReloadPalettes(struct Sprite *p, s32 b)
{
  Pa_034B2C *o;
  struct LogoWork *fr;
  u8 *s;
  s32 i;
  s32 j;
  s32 n;
  s32 m;
  s32 f;
  s32 t;
  if (p->unk_17 == 0)
    p->unk_17 = b;
  fr = p->unk_08;
  o = ((u8 *) fr) + fr->unk_04;
  m = ((s32 (*)(s32)) EnemyPalette_GetSlot)(p->unk_17);
  n = 0;
  for (i = 0; i < 8; i++)
    gSpritePaletteMap[i] |= 0xFF;

  for (i = 0; i < M2C_FIELD(p->unk_08, s8 *, 3); i++, o++)
  {
    if ((M2C_FIELD((struct LogoWork *) o, u8 *, 8) & 15) == 1)
    {
      f = 1;
      t = (M2C_FIELD((struct LogoWork *) o, u8 *, 8) >> 4 & 15) + p->unk_16;
      for (j = 0; j < 8 && gSpritePaletteMap[j] != 0xFF; j++)
      {
        if (gSpritePaletteMap[j] == t)
        {
          f = 0;
          break;
        }
      }

      if (f == 1)
      {
        s = p->unk_00;
        s += (s32) ((struct LogoWork *) s)->unk_08;
        s += t * 32;
        Palette_LoadSlot(m + n, 1, s);
        gSpritePaletteMap[n] = t;
        n++;
      }
    }
  }

}

void Sprite_SetPaletteOffsets(struct Sprite *arg0, s32 arg1, s32 arg2)
{
  arg0->unk_16 = arg1;
  arg0->unk_17 = arg2;
}

void Sprite_SetPaletteVariant(struct Sprite *arg0, struct LogoWork *arg1, s32 arg2)
{
  arg0->unk_16 = arg1;
  if (1 == arg2)
  {
    arg0->unk_17 = 3;
  }
  else
  {
    arg0->unk_17 = 0;
  }
}

void Sprite_SetPaletteOffset(struct Sprite *arg0, struct LogoWork *arg1)
{
  arg0->unk_16 = arg1;
  arg0->unk_17 = 0;
}

void Sprite_SetFile(struct Sprite *arg0, struct LogoWork *arg1)
{
  arg0->unk_00 = arg1;
  arg0->unk_13 = 0;
}

void Sprite_InitEnemyAnim(struct Sprite *arg0, s32 arg1, s32 arg2)
{
  if (arg0->unk_17 == 0)
  {
    arg0->unk_17 = arg1;
  }
  arg0->unk_00 = gEnemyAnimationsPackPtr + M2C_FIELD((struct LogoWork *) (arg1 * 4 + (gEnemyAnimationsPackPtr + M2C_FIELD(gEnemyAnimationsPackPtr, s32 *, 8))), s32 *, 0);
  arg0->unk_13 = arg1;
  Sprite_SetAnimAtFrame(arg0, 0, arg2, 0);
  Sprite_AllocPalettes(arg0, arg0->unk_17);
}

void Sprite_InitEnemyMinPalettes(struct Sprite *arg0, s32 arg1, s32 arg2)
{
  if (arg0->unk_17 == 0)
  {
    arg0->unk_17 = arg1;
  }
  arg0->unk_00 = gEnemyAnimationsPackPtr + M2C_FIELD((struct LogoWork *) (arg1 * 4 + (gEnemyAnimationsPackPtr + M2C_FIELD(gEnemyAnimationsPackPtr, s32 *, 8))), s32 *, 0);
  arg0->unk_13 = arg1;
  Sprite_SetAnimAtFrame(arg0, 0, 0U, 0);
  Sprite_AllocPalettesMin(arg0, arg0->unk_17, arg2);
}

void Sprite_InitEnemy(struct Sprite *arg0, s32 arg1)
{
  Sprite_InitEnemyAnim(arg0, arg1, 0);
}

void Sprite_InitGameplayAnim(struct Sprite *arg0, s32 arg1, s32 arg2)
{
  arg0->unk_00 = gGameplayPackPtr + M2C_FIELD((struct LogoWork *) (arg1 * 4 + (gGameplayPackPtr + M2C_FIELD(gGameplayPackPtr, s32 *, 8))), s32 *, 0);
  arg0->unk_13 = arg1;
  Sprite_SetAnimAtFrame(arg0, 0, arg2, 0);
}
