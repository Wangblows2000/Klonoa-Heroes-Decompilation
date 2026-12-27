#include "global.h"

struct FileData *GameplayPack_GetFile(s32 arg0)
{
  return gGameplayPackPtr + *((s32 *) (&((struct FileData *) (arg0 * 4 + (gGameplayPackPtr + M2C_FIELD(gGameplayPackPtr, s32 *, 8))))->unk_00));
}

struct FileData *EnemyAnimPack_GetFile(s32 arg0)
{
  return gEnemyAnimationsPackPtr + *((s32 *) (&((struct FileData *) (arg0 * 4 + (gEnemyAnimationsPackPtr + M2C_FIELD(gEnemyAnimationsPackPtr, s32 *, 8))))->unk_00));
}

struct FileData *TpArchive_GetFile(struct FileData *arg0, s32 arg1)
{
  return ((u8 *) arg0) + *((s32 *) (&((struct FileData *) (arg1 * 4 + (((u8 *) arg0) + ((s32) arg0->unk_08))))->unk_00));
}

void Sprite_InitPool(void)
{
  volatile u32 t;
  struct SpritePoolDma *d;
  t = 0;
  d = 0x40000D4;
  d->src = &t;
  d->dest = (u32) gSpriteUsed;
  d->control = 0x85000012;
  d->control;
  t = 0;
  d = 0x40000D4;
  d->src = &t;
  d->dest = (u32) gSprites;
  d->control = 0x850001F8;
  d->control;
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
      d[1] = (u32) ((u8 (*)[28]) &gSprites)[i];
      d[2] = 0x85000007;
      d[2];
      return ((u8 (*)[28]) &gSprites)[i];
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
  struct FileData *h;
  struct FileData *t;
  struct FileData *q;
  p->flags &= 0xFF5F;
  h = p->file;
  if (b < M2C_FIELD(h, s16 *, 6))
  {
    p->frame = c;
    p->frameTimer = 0;
    p->direction = a & 7;
    p->anim = b;
  }
  else
  {
    p->frame = 0;
    p->frameTimer = 0;
    p->direction = a & 7;
    p->anim = 0;
  }
  t = ((u8 *) h) + h->unk_0C;
  q = ((u8 *) h) + ((s32 *) t)[p->anim];
  t = &q->unk_10;
  q = ((u8 *) q) + q->unk_04;
  q = ((u8 *) q) + ((s32 *) t)[p->direction];
  p->animData = q;
  t = ((u8 *) q) + q->unk_04;
  q = ((u8 *) q) + ((s32 *) t)[p->frame];
  p->frameData = q;
}

s32 Sprite_SwitchAnim(struct Sprite *p, s32 a, u32 b)
{
  struct FileData *h;
  struct FileData *t;
  struct FileData *q;
  struct FileData *n;
  p->flags &= 0xFFDF;
  h = p->file;
  p->direction = a & 7;
  if (b < M2C_FIELD(h, s16 *, 6))
    p->anim = b;
  else
    p->anim = 0;
  t = ((u8 *) h) + h->unk_0C;
  q = ((u8 *) h) + ((s32 *) t)[p->anim];
  t = &q->unk_10;
  q = ((u8 *) q) + q->unk_04;
  n = ((u8 *) q) + ((s32 *) t)[p->direction];
  p->animData = n;
  if (p->frame >= ((s16) n->unk_02))
    p->frame = 0;
  t = ((u8 *) n) + n->unk_04;
  p->frameData = ((u8 *) n) + ((s32 *) t)[p->frame];
}

void Sprite_Stop(struct Sprite *arg0)
{
  arg0->flags = 0x20 | arg0->flags;
}

void Sprite_Resume(struct Sprite *arg0)
{
  arg0->flags = 0xFFDF & arg0->flags;
}

s32 Sprite_IsStopped(struct Sprite *arg0)
{
  if (0x20 & arg0->flags)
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
  arg0->flags = 0x100 | arg0->flags;
}

void Sprite_ClearReverse(struct Sprite *arg0)
{
  arg0->flags = 0xFEFF & arg0->flags;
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
  gGameState.shadowBlendEnabled = 1;
}

void Shadow_DisableBlend(void)
{
  gGameState.shadowBlendEnabled = 0;
}

void Sprite_SetOffscreenShadow(struct Sprite *arg0)
{
  arg0->flags = 0x200 | arg0->flags;
}

void Sprite_ClearOffscreenShadow(u8 *arg0)
{
  M2C_FIELD(arg0, u16 *, 0x14) = 0xFDFF & M2C_FIELD(arg0, u16 *, 0x14);
}

void Sprite_SetShadow(struct Sprite *arg0, s32 arg1)
{
  arg0->shadowSize = 0xF8 & arg0->shadowSize | arg1 & 7;
}

void Sprite_SetShadowSize3(struct Sprite *arg0)
{
  arg0->shadowSize = 3 | arg0->shadowSize;
}

void Sprite_ClearShadow(struct Sprite *arg0)
{
  arg0->shadowSize = 0xF8 & arg0->shadowSize;
}

void Shadow_Draw(s32 x, s32 y, u32 k)
{
  if (((u8) gGameState.shadowBlendEnabled) == 1)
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
  u8 *p = arg0->file;
  struct FileData *q;
  arg0->direction = arg1 & 7;
  q = p + ((struct FileData *) p)->unk_0C;
  p += ((s32 *) q)[arg0->anim];
  q = &((struct FileData *) p)->unk_10;
  p += ((struct FileData *) p)->unk_04;
  p += ((s32 *) q)[arg0->direction];
  arg0->animData = p;
  q = p + ((struct FileData *) p)->unk_04;
  p += ((s32 *) q)[arg0->frame];
  arg0->frameData = p;
}

void Sprite_UpdateFramePtr(struct Sprite *arg0, s32 arg1)
{
  struct FileData *v0;
  v0 = ((void *) arg0->animData) + arg0->animData->unk_04;
  arg0->frameData = ((void *) arg0->animData) + *((s32 *) (&((struct FileData *) (arg0->frame * 4 + ((void *) v0)))->unk_00));
}

s32 Sprite_IsAnimDone(struct Sprite *arg0)
{
  if (0x80 & arg0->flags && arg0->frameTimer == ((s8) (*((u8 *) (&arg0->frameData->unk_02)))) - 1)
  {
    return 1;
  }
  return 0;
}

s32 Sprite_FrameChanged(struct Sprite *arg0)
{
  if (0x40 & arg0->flags)
  {
    return 1;
  }
  return 0;
}

s32 Sprite_SetAffine(struct Sprite *arg0, s32 arg1, s32 arg2)
{
  *((s16 *) &gSpriteAffineAttr1) = arg1 << 9;
  if (arg2)
  {
    *((s16 *) &gSpriteAffineAttr0) = 0x300;
  }
  else
  {
    *((s16 *) &gSpriteAffineAttr0) = 0x100;
  }
}

void Sprite_SetPriorityOffset(struct Sprite *arg0, s32 arg1)
{
  arg0->priorityOffset = arg1;
}

void Sprite_LoadPalette(struct Sprite *arg0, s32 arg1)
{
  s32 v2;
  struct FileData *v1;
  u8 v0;
  struct FileData *temp_r2;
  struct FileData *temp_r2_2;
  temp_r2 = arg0->frameData;
  v0 = *((u8 *) (&((struct FileData *) (((u8 *) temp_r2) + ((u32) temp_r2->unk_04)))->unk_08));
  v2 = v0 >> 4;
  temp_r2_2 = arg0->file;
  v1 = ((s32) temp_r2_2->unk_08) + ((u8 *) temp_r2_2) + (v2 << 5);
  Palette_LoadSlot(arg1, 1, v1);
}

void Sprite_ClearPaletteLock1(u8 *arg0)
{
  M2C_FIELD(arg0, u16 *, 0x14) = 0xFFEF & M2C_FIELD(arg0, u16 *, 0x14);
}

void Sprite_SetPaletteLock1(struct Sprite *arg0)
{
  arg0->flags = 0x10 | arg0->flags;
}

void Sprite_ClearPaletteLock2(u8 *arg0)
{
  M2C_FIELD(arg0, u16 *, 0x14) = 0xFFF7 & M2C_FIELD(arg0, u16 *, 0x14);
}

void Sprite_SetPaletteLock2(u8 *arg0)
{
  M2C_FIELD(arg0, u16 *, 0x14) = 8 | M2C_FIELD(arg0, u16 *, 0x14);
}

void SpritePart_PaletteFixed(struct Sprite *arg0, struct FileData *arg1)
{
  arg0->palette = M2C_FIELD(arg1, u8 *, 9);
}

void SpritePart_PaletteAllocated(struct Sprite *p, struct FileData *o)
{
  s32 m = ((s32 (*)(s32)) EnemyPalette_GetSlot)(p->paletteVariant);
  s32 t = (*((u8 *) (&o->unk_08)) >> 4) + p->paletteOffset;
  s32 i;
  if (p->paletteSlotsUsed == 0U)
  {
    i = 0;
    while (i < 8)
    {
      gSpritePaletteMap[i] |= 0xFF;
      i++;
    }

    p->palette = m;
    gSpritePaletteMap[p->paletteSlotsUsed] = t;
    p->paletteSlotsUsed++;
  }
  else
  {
    for (i = 0; i < 8 && gSpritePaletteMap[i] != 0xFF; i++)
    {
      if (gSpritePaletteMap[i] == t)
      {
        p->palette = m + i;
        return;
      }
    }

    p->palette = p->paletteSlotsUsed + m;
    gSpritePaletteMap[p->paletteSlotsUsed] = t;
    p->paletteSlotsUsed++;
  }
}

void SpritePart_PaletteMinus10(struct Sprite *arg0, struct FileData *arg1)
{
  arg0->palette = M2C_FIELD(arg1, u8 *, 9) - 0xA;
}

void SpritePart_PaletteLoad(struct Sprite *arg0, struct FileData *arg1)
{
  s32 v = M2C_FIELD(arg1, u8 *, 9);
  s32 n;
  struct FileData *p;
  arg0->palette = v;
  if (v == 1 && arg0->flags & 16)
  {
    return;
  }
  if (v == 2 && arg0->flags & 8)
  {
    return;
  }
  if (v == 3)
  {
    if (arg0->flags & 16)
    {
      return;
    }
    v = 6;
    arg0->palette = v;
  }
  if (v == 1)
  {
    n = (*((u8 *) (&arg1->unk_08)) >> 4) + arg0->paletteOffset + arg0->paletteVariant;
  }
  else
  {
    n = *((u8 *) (&arg1->unk_08)) >> 4;
  }
  p = arg0->file;
  Palette_LoadSlot(v, 1, ((u8 *) p) + ((s32) p->unk_08) + n * 32);
}

void SpritePart_ApplyPalette(struct Sprite *arg0, struct FileData *arg1)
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
  if (*((u8 *) (&arg1->unk_08)) & 0x80)
  {
    SpritePart_PaletteLoad(arg0, arg1);
  }
  else
  {
    gUnk_08251390[*((u8 *) (&arg1->unk_08)) & 0xF](arg0, arg1);
    v = t;
  }
}

void Sprite_AllocPalettes(struct Sprite *arg0, s32 arg1)
{
  s32 n;
  s32 i;
  u8 *p;
  struct FileData *h;
  struct B
  {
    u8 a : 4;
    u8 b : 4;
  };
  if (arg0->paletteVariant == 0)
  {
    arg0->paletteVariant = arg1;
  }
  n = 0;
  h = arg0->frameData;
  p = ((u8 *) h) + h->unk_04;
  for (i = 0; i < ((s8) M2C_FIELD(arg0->frameData, u8 *, 3)); i++, p += 16)
  {
    if ((*((u8 *) (&((struct FileData *) p)->unk_08)) & 15) == 1)
    {
      s32 k = (*((u8 *) (&((struct FileData *) p)->unk_08)) >> 4 & 15) + arg0->paletteOffset;
      s32 q = arg0->file;
      q += (s32) ((struct FileData *) q)->unk_08;
      q += k * 32;
      EnemyPalette_Load(arg0->paletteVariant, q, n);
      n++;
    }
  }

}

typedef struct { s8 f0, f1; u16 f2, f4, f6; u8 f8, f9; u16 fA; s32 fC; } Part_034A94;

void Sprite_AllocPalettesMin(struct Sprite *p, s32 b, u32 c)
{
  struct FileData *s;
  u8 *q;
  u32 n;
  s32 i;
  s32 t;
  Part_034A94 *o;
  if (p->paletteVariant == 0)
    p->paletteVariant = b;
  s = 0;
  n = 0;
  o = ((u8 *) p->frameData) + p->frameData->unk_04;
  for (i = 0; i < M2C_FIELD(p->frameData, s8 *, 3); i++, o++)
  {
    if ((*((u8 *) (&((struct FileData *) o)->unk_08)) & 15) == 1)
    {
      t = (*((u8 *) (&((struct FileData *) o)->unk_08)) >> 4 & 15) + p->paletteOffset;
      q = ((u8 *) p->file) + ((s32) p->file->unk_08);
      q += t * 32;
      s = q;
      EnemyPalette_Load(p->paletteVariant, s, n);
      n++;
    }
  }

  if (n != 0 && n < c)
  {
    i = n;
    do
    {
      EnemyPalette_Load(p->paletteVariant, s, n);
      n++;
      i++;
    }
    while (i < c);
  }
}

void Sprite_ReloadPalettes(struct Sprite *p, s32 b)
{
  Pa_034B2C *o;
  struct FileData *fr;
  u8 *s;
  s32 i;
  s32 j;
  s32 n;
  s32 m;
  s32 f;
  s32 t;
  if (p->paletteVariant == 0)
    p->paletteVariant = b;
  fr = p->frameData;
  o = ((u8 *) fr) + fr->unk_04;
  m = ((s32 (*)(s32)) EnemyPalette_GetSlot)(p->paletteVariant);
  n = 0;
  for (i = 0; i < 8; i++)
    gSpritePaletteMap[i] |= 0xFF;

  for (i = 0; i < M2C_FIELD(p->frameData, s8 *, 3); i++, o++)
  {
    if ((*((u8 *) (&((struct FileData *) o)->unk_08)) & 15) == 1)
    {
      f = 1;
      t = (*((u8 *) (&((struct FileData *) o)->unk_08)) >> 4 & 15) + p->paletteOffset;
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
        s = p->file;
        s += (s32) ((struct FileData *) s)->unk_08;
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
  arg0->paletteOffset = arg1;
  arg0->paletteVariant = arg2;
}

void Sprite_SetPaletteVariant(struct Sprite *arg0, struct FileData *arg1, s32 arg2)
{
  arg0->paletteOffset = arg1;
  if (1 == arg2)
  {
    arg0->paletteVariant = 3;
  }
  else
  {
    arg0->paletteVariant = 0;
  }
}

void Sprite_SetPaletteOffset(struct Sprite *arg0, struct FileData *arg1)
{
  arg0->paletteOffset = arg1;
  arg0->paletteVariant = 0;
}

void Sprite_SetFile(struct Sprite *arg0, struct FileData *arg1)
{
  arg0->file = arg1;
  arg0->fileIndex = 0;
}

void Sprite_InitEnemyAnim(struct Sprite *arg0, s32 arg1, s32 arg2)
{
  if (arg0->paletteVariant == 0)
  {
    arg0->paletteVariant = arg1;
  }
  arg0->file = gEnemyAnimationsPackPtr + *((s32 *) (&((struct FileData *) (arg1 * 4 + (gEnemyAnimationsPackPtr + M2C_FIELD(gEnemyAnimationsPackPtr, s32 *, 8))))->unk_00));
  arg0->fileIndex = arg1;
  Sprite_SetAnimAtFrame(arg0, 0, arg2, 0);
  Sprite_AllocPalettes(arg0, arg0->paletteVariant);
}

void Sprite_InitEnemyMinPalettes(struct Sprite *arg0, s32 arg1, s32 arg2)
{
  if (arg0->paletteVariant == 0)
  {
    arg0->paletteVariant = arg1;
  }
  arg0->file = gEnemyAnimationsPackPtr + *((s32 *) (&((struct FileData *) (arg1 * 4 + (gEnemyAnimationsPackPtr + M2C_FIELD(gEnemyAnimationsPackPtr, s32 *, 8))))->unk_00));
  arg0->fileIndex = arg1;
  Sprite_SetAnimAtFrame(arg0, 0, 0U, 0);
  Sprite_AllocPalettesMin(arg0, arg0->paletteVariant, arg2);
}

void Sprite_InitEnemy(struct Sprite *arg0, s32 arg1)
{
  Sprite_InitEnemyAnim(arg0, arg1, 0);
}

void Sprite_InitGameplayAnim(struct Sprite *arg0, s32 arg1, s32 arg2)
{
  arg0->file = gGameplayPackPtr + *((s32 *) (&((struct FileData *) (arg1 * 4 + (gGameplayPackPtr + M2C_FIELD(gGameplayPackPtr, s32 *, 8))))->unk_00));
  arg0->fileIndex = arg1;
  Sprite_SetAnimAtFrame(arg0, 0, arg2, 0);
}
