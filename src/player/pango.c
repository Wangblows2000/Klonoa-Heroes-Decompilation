#include "global.h"

void Sprite_InitGameplay(struct Sprite *arg0, s32 arg1)
{
  Sprite_InitGameplayAnim(arg0, arg1, 0);
}

void Sprite_InitFile(struct Sprite *arg0, struct FileData *arg1)
{
  arg0->file = arg1;
  arg0->fileIndex = 0;
  Sprite_SetAnimAtFrame(arg0, 0, 0U, 0);
}

s8 Sprite_GetAnim(u8 *arg0)
{
  return (s8) M2C_FIELD(arg0, u8 *, 0x10);
}

s8 Sprite_GetFrame(struct Sprite *arg0)
{
  return (s8) ((u8) arg0->frame);
}

s32 Sprite_GetLastFrame(struct Sprite *arg0)
{
  return ((s16) arg0->animData->unk_02) - 1;
}

void Sprite_Animate(struct Sprite *p, s32 b)
{
  if (gInput.pauseFlags[0] != 0 && gInput.pauseFlags[2] == 0)
    return;
  *((s16 *) &gSpriteAffineAttr0) = 0;
  *((s16 *) &gSpriteAffineAttr1) = 0;
  if (p->flags & 0x20)
    return;
  p->flags &= 0xFFBF;
  p->frameTimer++;
  if (p->frameTimer < *((s8 *) (&p->frameData->unk_02)))
    return;
  p->flags &= 0xFF7F;
  p->flags |= 0x40;
  p->frameTimer = 0;
  if (p->flags & 0x100)
  {
    p->frame--;
    if (p->frame == 0)
      p->flags |= 0x80;
    if (p->frame < 0)
      p->frame = ((s16) p->animData->unk_02) - 1;
  }
  else
  {
    p->frame++;
    if (p->frame == ((s16) p->animData->unk_02) - 1)
      p->flags |= 0x80;
    if (p->frame == ((s16) p->animData->unk_02))
      p->frame = 0;
  }
  Sprite_UpdateFramePtr(p, b);
}

s32 SpritePart_GetDoubleSizePos(struct FileData *arg0, s16 x, s16 y, u16 *ox, u16 *oy)
{
  switch ((*((u16 *) (&arg0->unk_04)) << 16 | arg0->unk_02 & 0xFF00) & 0xC000C000)
  {
    case 0x00000000:
      *ox = x + *((s8 *) (&arg0->unk_00)) - 4 & 0x1FF;
      *oy = y + M2C_FIELD(arg0, s8 *, 1) - 4 & 0xFF;
      break;

    case 0x40000000:
      *ox = x + *((s8 *) (&arg0->unk_00)) - 8 & 0x1FF;
      *oy = y + M2C_FIELD(arg0, s8 *, 1) - 8 & 0xFF;
      break;

    case 0x80000000:
      *ox = x + *((s8 *) (&arg0->unk_00)) - 16 & 0x1FF;
      *oy = y + M2C_FIELD(arg0, s8 *, 1) - 16 & 0xFF;
      break;

    case 0xC0000000:
      *ox = x + *((s8 *) (&arg0->unk_00)) - 32 & 0x1FF;
      *oy = y + M2C_FIELD(arg0, s8 *, 1) - 32 & 0xFF;
      break;

    case 0x00004000:
      *ox = x + *((s8 *) (&arg0->unk_00)) - 8 & 0x1FF;
      *oy = y + M2C_FIELD(arg0, s8 *, 1) - 4 & 0xFF;
      break;

    case 0x40004000:
      *ox = x + *((s8 *) (&arg0->unk_00)) - 16 & 0x1FF;
      *oy = y + M2C_FIELD(arg0, s8 *, 1) - 4 & 0xFF;
      break;

    case 0x80004000:
      *ox = x + *((s8 *) (&arg0->unk_00)) - 16 & 0x1FF;
      *oy = y + M2C_FIELD(arg0, s8 *, 1) - 8 & 0xFF;
      break;

    case 0xC0004000:
      *ox = x + *((s8 *) (&arg0->unk_00)) - 32 & 0x1FF;
      *oy = y + M2C_FIELD(arg0, s8 *, 1) - 16 & 0xFF;
      break;

    case 0x00008000:
      *ox = x + *((s8 *) (&arg0->unk_00)) - 4 & 0x1FF;
      *oy = y + M2C_FIELD(arg0, s8 *, 1) - 8 & 0xFF;
      break;

    case 0x40008000:
      *ox = x + *((s8 *) (&arg0->unk_00)) - 4 & 0x1FF;
      *oy = y + M2C_FIELD(arg0, s8 *, 1) - 16 & 0xFF;
      break;

    case 0x80008000:
      *ox = x + *((s8 *) (&arg0->unk_00)) - 8 & 0x1FF;
      *oy = y + M2C_FIELD(arg0, s8 *, 1) - 16 & 0xFF;
      break;

    case 0xC0008000:
      *ox = x + *((s8 *) (&arg0->unk_00)) - 16 & 0x1FF;
      *oy = y + M2C_FIELD(arg0, s8 *, 1) - 32 & 0xFF;
      break;

  }

}

void Sprite_AnimateOffscreen(struct Sprite *arg0, s32 arg1, u16 arg2, u16 arg3)
{
  if (0x200 & arg0->flags && arg0->shadowSize != 0)
  {
    Shadow_Draw((s16) arg2, (s16) arg3, arg0->shadowSize);
  }
  Sprite_Animate(arg0, arg1);
}

s32 Sprite_Draw(struct Sprite *p, struct Vec3 *v, s32 c)
{
  struct SpriteInfo3 at;
  struct FileData *tl;
  Part_0350BC *o;
  s32 i;
  s32 t;
  s16 r;
  s16 x = v->x >> 8;
  s16 y = v->y >> 8;
  s16 z = v->z >> 8;
  s32 cx;
  s32 cy;
  struct Input *g = &gInput;
  s16 *a = &g->scrollX;
  s16 *b = &g->scrollY;
  s16 sx;
  s16 sz;
  s32 X;
  s32 Z;
  X = x;
  cx = *a;
  sx = X - cx;
  Z = z;
  cy = *b;
  sz = Z - cy;
  if (x < cx - 32 || x > cx + gGameState.viewWidth + 32)
  {
    ((void (*)(Sprite_0350BC *a, s32 b, s16 x, s16 y)) Sprite_AnimateOffscreen)(p, c, sx, sz);
    return 0;
  }
  Z -= y;
  if (Z < cy - 32 || Z > cy + gGameState.viewHeight + 32)
  {
    ((void (*)(Sprite_0350BC *a, s32 b, s16 x, s16 y)) Sprite_AnimateOffscreen)(p, c, sx, sz);
    return 0;
  }
  if (p->direction != c)
    Sprite_SetDirection(p, c);
  if (p->shadowSize)
    Shadow_Draw(sx, sz, p->shadowSize);
  p->paletteSlotsUsed = 0;
  tl = ((u8 *) p->file) + p->file->unk_10;
  o = ((u8 *) p->frameData) + p->frameData->unk_04;
  for (i = 0; i < M2C_FIELD(p->frameData, s8 *, 3); i++, o++)
  {
    r = ObjTiles_Load(((u8 *) tl) + ((struct FileData *) o)->unk_0C, M2C_FIELD((struct FileData *) o, u16 *, 0xA));
    t = (u16) r;
    if (r >= 0)
    {
      *((u16 *) (&at.xBits)) = sx + *((s8 *) (&((struct FileData *) o)->unk_00)) & 0x1FF;
      at.yBits = sz + M2C_FIELD((struct FileData *) o, s8 *, 1) - y & 0xFF;
      SpritePart_ApplyPalette(p, o);
      Oam_AddSortedRaw(((struct FileData *) o)->unk_02 & 0xFF00 | at.yBits, *((u16 *) (&((struct FileData *) o)->unk_04)) | at.xBits, M2C_FIELD((struct FileData *) o, u16 *, 6) | t | p->palette << 12, ((s8) ((struct FileData *) o)->unk_02) + sz + p->priorityOffset);
    }
  }

  Sprite_Animate(p, c);
  {
    u32 q = (sz & 0xFF) << 16;
    u32 r = sx & 0x1FF | 0x80000000;
    return q | r;
  }
}

s32 Sprite_DrawWithMargin(struct Sprite *p, struct Vec3 *v, s32 c, s32 m)
{
  struct SpriteInfo4 at;
  struct FileData *tl;
  Part_035278 *o;
  s32 t;
  s16 r;
  s32 i;
  s16 x = v->x >> 8;
  s16 y = v->y >> 8;
  s16 z = v->z >> 8;
  s32 cx;
  s32 cy;
  struct Input *g = &gInput;
  s16 *a = &g->scrollX;
  s16 *b = &g->scrollY;
  s16 sx;
  s16 sz;
  s32 X;
  s32 Z;
  X = x;
  cx = *a;
  sx = cx;
  sx = X - sx;
  Z = z;
  cy = *b;
  sz = Z - cy;
  if (x < cx - m || x > cx + gGameState.viewWidth + m)
  {
    ((void (*)(Sprite_035278 *a, s32 b, s16 x, s16 y)) Sprite_AnimateOffscreen)(p, c, sx, sz);
    return 0;
  }
  Z -= y;
  if (Z < cy - m || Z > cy + gGameState.viewHeight + m)
  {
    ((void (*)(Sprite_035278 *a, s32 b, s16 x, s16 y)) Sprite_AnimateOffscreen)(p, c, sx, sz);
    return 0;
  }
  if (p->direction != c)
  {
    Sprite_SetDirection(p, c);
  }
  if (p->shadowSize)
  {
    Shadow_Draw(sx, sz, p->shadowSize);
  }
  p->paletteSlotsUsed = 0;
  tl = ((u8 *) p->file) + p->file->unk_10;
  o = ((u8 *) p->frameData) + p->frameData->unk_04;
  for (i = 0; i < M2C_FIELD(p->frameData, s8 *, 3); i++, o++)
  {
    r = ObjTiles_Load(((u8 *) tl) + ((struct FileData *) o)->unk_0C, M2C_FIELD((struct FileData *) o, u16 *, 0xA));
    t = (u16) r;
    if (r >= 0)
    {
      *((u16 *) (&at.xBits)) = sx + *((s8 *) (&((struct FileData *) o)->unk_00)) & 0x1FF;
      at.yBits = sz + M2C_FIELD((struct FileData *) o, s8 *, 1) - y & 0xFF;
      SpritePart_ApplyPalette(p, o);
      Oam_AddSortedRaw(((struct FileData *) o)->unk_02 & 0xFF00 | at.yBits, *((u16 *) (&((struct FileData *) o)->unk_04)) | at.xBits, M2C_FIELD((struct FileData *) o, u16 *, 6) | t | p->palette << 12, ((s8) ((struct FileData *) o)->unk_02) + sz + p->priorityOffset);
    }
  }

  Sprite_Animate(p, c);
  {
    u32 q = (sz & 0xFF) << 16;
    u32 r = sx & 0x1FF | 0x80000000;
    return q | r;
  }
}

s32 Sprite_DrawAtPacked(struct Sprite *p, s32 pos, s32 c)
{
  struct SpriteInfo5 at;
  struct FileData *tl;
  Part_035434 *o;
  s32 i;
  s16 x;
  s16 y;
  s32 t;
  s16 r;
  if (pos >= 0)
    return 0;
  x = pos & 0x1FF;
  y = ((u32) pos) >> 16 & 0xFF;
  if (p->direction != c)
    Sprite_SetDirection(p, c);
  p->paletteSlotsUsed = 0;
  tl = ((u8 *) p->file) + p->file->unk_10;
  o = ((u8 *) p->frameData) + p->frameData->unk_04;
  for (i = 0; i < M2C_FIELD(p->frameData, s8 *, 3); i++, o++)
  {
    r = ObjTiles_Load(((u8 *) tl) + ((struct FileData *) o)->unk_0C, M2C_FIELD((struct FileData *) o, u16 *, 0xA));
    t = (u16) r;
    if (((s16) r) >= 0)
    {
      *((u16 *) (&at.xBits)) = x + *((s8 *) (&((struct FileData *) o)->unk_00));
      at.yBits = y + M2C_FIELD((struct FileData *) o, s8 *, 1);
      SpritePart_ApplyPalette(p, o);
      Oam_AddSortedRaw(((struct FileData *) o)->unk_02 & 0xFF00 | at.yBits, *((u16 *) (&((struct FileData *) o)->unk_04)) | at.xBits, M2C_FIELD((struct FileData *) o, u16 *, 6) | t | p->palette << 12, ((s8) ((struct FileData *) o)->unk_02) + y + p->priorityOffset);
    }
  }

  Sprite_Animate(p, c);
  {
    u32 r = ((u16) x) | 0x80000000;
    u32 q = y << 16;
    q |= r;
    return q;
  }
}

s32 Sprite_DrawScreenBlend(struct Sprite *p, s32 sx, s32 sz, s32 c)
{
  struct SpriteInfo6 at;
  struct FileData *tl;
  Part_035548 *o;
  s32 i;
  s32 t;
  s16 r;
  if (p->direction != c)
    Sprite_SetDirection(p, c);
  p->paletteSlotsUsed = 0;
  tl = ((u8 *) p->file) + p->file->unk_10;
  o = ((u8 *) p->frameData) + p->frameData->unk_04;
  for (i = 0; i < M2C_FIELD(p->frameData, s8 *, 3); i++, o++)
  {
    r = ObjTiles_Load(((u8 *) tl) + ((struct FileData *) o)->unk_0C, M2C_FIELD((struct FileData *) o, u16 *, 0xA));
    t = (u16) r;
    if (r >= 0)
    {
      *((u16 *) (&at.xBits)) = sx + *((s8 *) (&((struct FileData *) o)->unk_00)) & 0x1FF;
      at.yBits = sz + M2C_FIELD((struct FileData *) o, s8 *, 1) & 0xFF;
      SpritePart_ApplyPalette(p, o);
      {
        u16 a = ((struct FileData *) o)->unk_02 & 0xFF00 | at.yBits;
        u16 b = *((u16 *) (&((struct FileData *) o)->unk_04)) | at.xBits;
        u16 w = M2C_FIELD((struct FileData *) o, u16 *, 6) | t | p->palette << 12;
        w &= 0xF3FF;
        w |= 0x400;
        Oam_AddRaw(a, b, w);
      }
    }
  }

  Sprite_Animate(p, c);
  {
    u32 q = (sz & 0xFF) << 16;
    u32 r = sx & 0x1FF | 0x80000000;
    return q | r;
  }
}

s32 Sprite_DrawPartWithTile(struct Sprite *p, struct Vec3 *v, s32 c, s32 attr, s32 pal, s32 hi)
{
  struct
  {
    u16 y;
    volatile u16 x;
  } at;
  u8 *tl;
  struct FileData *o;
  s32 i;
  s32 t;
  s16 r;
  s16 x = v->x >> 8;
  s16 y = v->y >> 8;
  s16 z = v->z >> 8;
  s32 cx;
  s32 cy;
  struct Input *g = &gInput;
  s16 *a = &g->scrollX;
  s16 *b = &g->scrollY;
  s16 sx;
  s16 sz;
  s32 X;
  s32 Z;
  X = x;
  cx = *a;
  sx = X - cx;
  Z = z;
  cy = *b;
  sz = Z - cy;
  if (x < cx - 32 || x > cx + gGameState.viewWidth + 32)
  {
    ((void (*)(Sprite_03564C *a, s32 b, s16 x, s16 y)) Sprite_AnimateOffscreen)(p, c, sx, sz);
    return 0;
  }
  if (Z < cy - 32 || Z > cy + gGameState.viewHeight + 32)
  {
    ((void (*)(Sprite_03564C *a, s32 b, s16 x, s16 y)) Sprite_AnimateOffscreen)(p, c, sx, sz);
    return 0;
  }
  if (p->direction != c)
    Sprite_SetDirection(p, c);
  if (p->shadowSize)
    Shadow_Draw(sx, sz, p->shadowSize);
  o = ((u8 *) p->frameData) + p->frameData->unk_04;
  {
    u16 q = sx + *((s8 *) (&o->unk_00)) & 0x1FF;
    ((struct OamPosition *) &at)->xBits = q;
  }
  ((struct OamPosition *) &at)->yBits = sz + M2C_FIELD(o, s8 *, 1) - y & 0xFF;
  p->palette = pal;
  {
    u16 a = o->unk_02 & 0xFF00 | ((struct OamPosition *) &at)->yBits;
    u16 b = *((u16 *) (&o->unk_04)) | ((struct OamPosition *) &at)->xBits;
    u16 w = attr | M2C_FIELD(o, u16 *, 6) | p->palette << 12;
    if (hi)
    {
      w &= 0xF3FF;
      w |= 0x400;
      Oam_AddRaw(a, b, w);
    }
    else
    {
      Oam_AddSortedRaw(a, b, w, ((s8) o->unk_02) + sz + p->priorityOffset);
    }
  }
  {
    u32 q = (sz & 0xFF) << 16;
    u32 r = sx & 0x1FF | 0x80000000;
    return q | r;
  }
}

s32 Sprite_DrawAffine(struct Sprite *p, struct Vec3 *v, s32 c)
{
  u16 ax;
  u16 ay;
  struct FileData *tl;
  Part_0357C8 *o;
  s32 i;
  s32 t;
  s16 r;
  s16 x = v->x >> 8;
  int new_var;
  s16 y = v->y >> 8;
  s16 z = v->z >> 8;
  s32 cx;
  s32 cy;
  struct Input *g = &gInput;
  s16 *a = &g->scrollX;
  s16 *b = &g->scrollY;
  s16 sx;
  s16 sz;
  s32 X;
  s32 Z;
  X = x;
  cx = *a;
  sx = X - cx;
  Z = z;
  cy = *b;
  sz = Z - cy;
  if (x < cx - 32 || x > cx + gGameState.viewWidth + 32)
  {
    ((void (*)(Sprite_0357C8 *a, s32 b, s16 x, s16 y)) Sprite_AnimateOffscreen)(p, c, sx, sz);
    return 0;
  }
  Z -= y;
  if (Z < cy - 32 || Z > cy + gGameState.viewHeight + 32)
  {
    ((void (*)(Sprite_0357C8 *a, s32 b, s16 x, s16 y)) Sprite_AnimateOffscreen)(p, c, sx, sz);
    return 0;
  }
  if (p->direction != c)
  {
    Sprite_SetDirection(p, c);
  }
  if (p->shadowSize)
  {
    Shadow_Draw(sx, sz, p->shadowSize);
  }
  p->paletteSlotsUsed = 0;
  tl = ((u8 *) p->file) + p->file->unk_10;
  new_var = 0x80000000;
  o = ((u8 *) p->frameData) + p->frameData->unk_04;
  for (i = 0; i < M2C_FIELD(p->frameData, s8 *, 3); i++, o++)
  {
    r = ObjTiles_Load(((u8 *) tl) + ((struct FileData *) o)->unk_0C, M2C_FIELD((struct FileData *) o, u16 *, 0xA));
    t = (u16) r;
    if (r >= 0)
    {
      if (gSpriteAffineAttr0 & 0x200)
      {
        ((void (*)(Part_0357C8 *o, s16 x, s16 y, u16 *px, u16 *py)) SpritePart_GetDoubleSizePos)(o, sx, sz - y, &ax, &ay);
      }
      else
      {
        ax = sx + *((s8 *) (&((struct FileData *) o)->unk_00)) & 0x1FF;
        ay = sz + M2C_FIELD((struct FileData *) o, s8 *, 1) - y & 0xFF;
      }
      SpritePart_ApplyPalette(p, o);
      {
        u16 a = ((struct FileData *) o)->unk_02 & 0xFF00 | ay | gSpriteAffineAttr0;
        u16 b = *((u16 *) (&((struct FileData *) o)->unk_04)) | ax | gSpriteAffineAttr1;
        u16 w = M2C_FIELD((struct FileData *) o, u16 *, 6) | t | p->palette << 12;
        Oam_AddSortedRaw(a, b, w, ((s8) ((struct FileData *) o)->unk_02) + sz + p->priorityOffset);
      }
    }
  }

  Sprite_Animate(p, c);
  {
    u32 q = (sz & 0xFF) << 16;
    u32 r = sx & 0x1FF | new_var;
    return q | r;
  }
}

s32 Sprite_DrawScreen(struct Sprite *p, s32 sx, s32 sz, s32 c)
{
  u16 ax;
  u16 ay;
  struct FileData *tl;
  Part_0359C8 *o;
  s32 i;
  s32 t;
  s16 r;
  sx &= 0x1FF;
  sz &= 0xFF;
  if (p->direction != c)
    Sprite_SetDirection(p, c);
  p->paletteSlotsUsed = 0;
  tl = ((u8 *) p->file) + p->file->unk_10;
  o = ((u8 *) p->frameData) + p->frameData->unk_04;
  for (i = 0; i < M2C_FIELD(p->frameData, s8 *, 3); i++, o++)
  {
    r = ObjTiles_Load(((u8 *) tl) + ((struct FileData *) o)->unk_0C, M2C_FIELD((struct FileData *) o, u16 *, 0xA));
    t = (u16) r;
    if (r >= 0)
    {
      if (gSpriteAffineAttr0 & 0x200)
      {
        ((void (*)(Part_0359C8 *o, s16 x, s16 y, u16 *px, u16 *py)) SpritePart_GetDoubleSizePos)(o, sx, sz, &ax, &ay);
      }
      else
      {
        ax = sx + *((s8 *) (&((struct FileData *) o)->unk_00)) & 0x1FF;
        ay = sz + M2C_FIELD((struct FileData *) o, s8 *, 1) & 0xFF;
      }
      SpritePart_ApplyPalette(p, o);
      Oam_AddSortedRaw(((struct FileData *) o)->unk_02 & 0xFF00 | ay, *((u16 *) (&((struct FileData *) o)->unk_04)) | ax, M2C_FIELD((struct FileData *) o, u16 *, 6) | t | p->palette << 12, sz + ((s8) ((struct FileData *) o)->unk_02) + p->priorityOffset);
    }
  }

  Sprite_Animate(p, c);
  {
    u32 q = (sz & 0xFF) << 16;
    u32 r = sx & 0x1FF | 0x80000000;
    return q | r;
  }
}

s32 Sprite_DrawBlend(struct Sprite *p, struct Vec3 *v, s32 c)
{
  struct SpriteInfo7 at;
  struct FileData *tl;
  Part_035B0C *o;
  s32 i;
  s32 t;
  s16 r;
  s16 x = v->x >> 8;
  s16 y = v->y >> 8;
  s16 z = v->z >> 8;
  s32 cx;
  s32 cy;
  struct Input *g = &gInput;
  s16 *a = &g->scrollX;
  s16 *b = &g->scrollY;
  s16 sx;
  s16 sz;
  s32 X;
  s32 Z;
  s32 zz;
  X = x;
  cx = *a;
  sx = X - cx;
  Z = z;
  cy = *b;
  sz = Z - cy;
  if (x < cx - 32 || x > cx + gGameState.viewWidth + 32)
  {
    ((void (*)(Sprite_035B0C *a, s32 b, s16 x, s16 y)) Sprite_AnimateOffscreen)(p, c, sx, sz);
    return 0;
  }
  zz = Z - y;
  if (zz < cy - 32 || zz > cy + gGameState.viewHeight + 32)
  {
    ((void (*)(Sprite_035B0C *a, s32 b, s16 x, s16 y)) Sprite_AnimateOffscreen)(p, c, sx, sz);
    return 0;
  }
  if (p->direction != c)
    Sprite_SetDirection(p, c);
  if (p->shadowSize)
    Shadow_Draw(sx, sz, p->shadowSize);
  p->paletteSlotsUsed = 0;
  tl = ((u8 *) p->file) + p->file->unk_10;
  o = ((u8 *) p->frameData) + p->frameData->unk_04;
  o += M2C_FIELD(p->frameData, s8 *, 3) - 1;
  for (i = 0; i < M2C_FIELD(p->frameData, s8 *, 3); i++, o--)
  {
    r = ObjTiles_Load(((u8 *) tl) + ((struct FileData *) o)->unk_0C, M2C_FIELD((struct FileData *) o, u16 *, 0xA));
    t = (u16) r;
    if (r >= 0)
    {
      *((u16 *) (&at.xBits)) = sx + *((s8 *) (&((struct FileData *) o)->unk_00)) & 0x1FF;
      at.yBits = sz + M2C_FIELD((struct FileData *) o, s8 *, 1) - y & 0xFF;
      SpritePart_ApplyPalette(p, o);
      {
        u16 a = ((struct FileData *) o)->unk_02 & 0xFF00 | at.yBits;
        u16 b = *((u16 *) (&((struct FileData *) o)->unk_04)) | at.xBits;
        u16 w = M2C_FIELD((struct FileData *) o, u16 *, 6) | t | p->palette << 12;
        w &= 0xF3FF;
        w |= 0x400;
        Oam_AddRaw(a, b, w);
      }
    }
  }

  Sprite_Animate(p, c);
  {
    u32 q = (sz & 0xFF) << 16;
    u32 r = sx & 0x1FF | 0x80000000;
    return q | r;
  }
}

s32 Sprite_DrawAffineBlend(struct Sprite *p, struct Vec3 *v, s32 c)
{
  u16 ax;
  u16 ay;
  struct FileData *tl;
  Part_035CC8 *o;
  s32 i;
  s32 t;
  s16 r;
  s16 x = v->x >> 8;
  s16 y = v->y >> 8;
  s16 z = v->z >> 8;
  s32 cx;
  s32 cy;
  struct Input *g = &gInput;
  s16 *a = &g->scrollX;
  s16 *b = &g->scrollY;
  s16 sx;
  s16 sz;
  s32 X;
  s32 Z;
  X = x;
  cx = *a;
  sx = X - cx;
  Z = z;
  cy = *b;
  sz = Z - cy;
  if (x < cx - 32 || x > cx + gGameState.viewWidth + 32)
  {
    ((void (*)(Sprite_035CC8 *a, s32 b, s16 x, s16 y)) Sprite_AnimateOffscreen)(p, c, sx, sz);
    return 0;
  }
  Z -= y;
  if (Z < cy - 32 || Z > cy + gGameState.viewHeight + 32)
  {
    ((void (*)(Sprite_035CC8 *a, s32 b, s16 x, s16 y)) Sprite_AnimateOffscreen)(p, c, sx, sz);
    return 0;
  }
  if (p->direction != c)
    Sprite_SetDirection(p, c);
  if (p->shadowSize)
    Shadow_Draw(sx, sz, p->shadowSize);
  p->paletteSlotsUsed = 0;
  tl = ((u8 *) p->file) + p->file->unk_10;
  o = ((u8 *) p->frameData) + p->frameData->unk_04;
  o += M2C_FIELD(p->frameData, s8 *, 3) - 1;
  for (i = 0; i < M2C_FIELD(p->frameData, s8 *, 3); i++, o--)
  {
    r = ObjTiles_Load(((u8 *) tl) + ((struct FileData *) o)->unk_0C, M2C_FIELD((struct FileData *) o, u16 *, 0xA));
    t = (u16) r;
    if (r >= 0)
    {
      if (gSpriteAffineAttr0 & 0x200)
      {
        ((void (*)(Part_035CC8 *o, s16 x, s16 y, u16 *px, u16 *py)) SpritePart_GetDoubleSizePos)(o, sx, sz - y, &ax, &ay);
      }
      else
      {
        ax = sx + *((s8 *) (&((struct FileData *) o)->unk_00)) & 0x1FF;
        ay = sz + M2C_FIELD((struct FileData *) o, s8 *, 1) - y & 0xFF;
      }
      SpritePart_ApplyPalette(p, o);
      {
        u16 a = ((struct FileData *) o)->unk_02 & 0xFF00 | ay | gSpriteAffineAttr0;
        u16 b = *((u16 *) (&((struct FileData *) o)->unk_04)) | ax | gSpriteAffineAttr1;
        u16 w = M2C_FIELD((struct FileData *) o, u16 *, 6) | t | p->palette << 12;
        w &= 0xF3FF;
        w |= 0x400;
        Oam_AddRaw(a, b, w);
      }
    }
  }

  Sprite_Animate(p, c);
  {
    u32 q = (sz & 0xFF) << 16;
    u32 r = sx & 0x1FF | 0x80000000;
    return q | r;
  }
}

typedef struct { u8 p0[2]; s8 f2; u8 p3[0x1B]; s16 f1E; } Rc_035ED0;
typedef struct { u8 p0[2]; s16 f2; u8 p4[8]; s32 fC; } Rh_035ED0;

void EnemyList_SpawnInitial(void *b)
{
  Rh_035ED0 *a;
  Rc_035ED0 *o;
  u32 i;
  if (b != 0)
  {
    a = b;
    o = ((u8 *) a) + a->fC;
    for (i = 0; i < a->f2; i++)
    {
      if ((((struct EnemyPlacementRecord *) o)->section == 0 || ((struct EnemyPlacementRecord *) o)->section == gGameState.currentSection) && (((struct EnemyPlacementRecord *) o)->savedHp >= 0 || ((u16) ((struct EnemyPlacementRecord *) o)->savedHp) == 0x8182))
      {
        if (((struct EnemyPlacementRecord *) o)->savedHp == 0 || ((u16) ((struct EnemyPlacementRecord *) o)->savedHp) == 0x8182)
          ((struct EnemyPlacementRecord *) o)->savedHp = 0;
        Placement_SpawnEffect8B(o);
      }
      o++;
    }

  }
}

typedef struct { u8 p0[2]; s8 f2; u8 p3[0x1B]; s16 f1E; } Rc_035F44;

void EnemyList_SpawnSection(struct EnemyListHeader *b)
{
  struct EnemyListHeader *a;
  Rc_035F44 *o;
  u32 i;
  if (b != 0)
  {
    a = b;
    o = ((u8 *) a) + a->recordsOffset;
    for (i = 0; i < a->recordCount; i++)
    {
      if (((struct EnemyPlacement *) o)->section == gGameState.currentSection && (((struct EnemyPlacement *) o)->spawnState >= 0 || ((u16) ((struct EnemyPlacement *) o)->spawnState) == 0x8182))
      {
        if (((struct EnemyPlacement *) o)->spawnState == 0 || ((u16) ((struct EnemyPlacement *) o)->spawnState) == 0x8182)
          ((struct EnemyPlacement *) o)->spawnState = 0;
        Placement_SpawnEffect8B(o);
      }
      o++;
    }

  }
}

s32 EnemyList_IsSectionCleared(u8 *arg0)
{
  struct EnemyListHeader *h = gGameState.enemyList;
  u8 *p;
  u32 i;
  if (h == 0)
  {
    return 0;
  }
  p = ((u8 *) h) + h->recordsOffset;
  for (i = 0; i < h->recordCount; i++, p += 32)
  {
    if (p != arg0 && ((struct EnemyPlacement *) p)->section == M2C_FIELD(arg0, s8 *, 2) && ((struct EnemyPlacement *) p)->spawnState != -1)
    {
      return 0;
    }
  }

  return 1;
}

s32 EnemyList_GetSpecialIndex(u8 *arg0)
{
  struct EnemyListHeader *h = gGameState.enemyList;
  u8 *p;
  s32 i;
  s32 n;
  if (h == 0)
  {
    return 0;
  }
  n = 0;
  p = ((u8 *) h) + h->recordsOffset;
  for (i = 0; i < h->recordCount; i++, p += 32)
  {
    if (((struct EnemyPlacement *) p)->keyDrop == 1 || ((struct EnemyPlacement *) p)->keyDrop == 2)
    {
      if (p == arg0)
      {
        return n;
      }
      n++;
    }
  }

  return -1;
}

void Pango_SwitchTo(struct Entity *arg0)
{
  struct Stats *temp_r4;
  Player_SwapToCharacterRecord(arg0, arg0->playerIndexOrRewardSlot, 2);
  arg0->type = 3U;
  arg0->callback = Player_Draw;
  arg0->state = 2;
  arg0->substate = 0;
  temp_r4 = arg0->stats;
  arg0->playerIndexOrRewardSlot = M2C_FIELD(temp_r4, u8 *, 0x25);
  Player_CancelCharge(arg0);
  M2C_FIELD(temp_r4, s8 *, 0x26) = 0;
  Entity_SetHitboxSize(arg0, 0xC, 0x10);
  Sprite_InitGameplay(arg0->sprite, arg0->type);
  Sprite_SetShadow(arg0->sprite, 3);
  Portrait_LoadDefault(1);
  Player_SetupMoveModeForMap(arg0, 0x14, 0xC, 0x10);
  Player_SetAnimByMoveMode(arg0, 0xA, 1);
  Player_RefreshAccessoryState(arg0);
}

typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; u8 p30[0xC]; u16 f3C; u8 f3E; s32 f40, f44; } St_0360E8;
typedef struct Ent_s0360E8 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_0360E8 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_0360E8;

struct Entity *Pango_Spawn(s32 x, s32 y, s32 z, s32 d, s32 e)
{
  volatile u32 t;
  volatile u32 *r;
  struct Stats *st;
  s32 n;
  struct Entity *p = Entity_Alloc();
  if (p == 0)
    goto out;
  ((s32 (*)()) Entity_Clear)();
  p->active = 1;
  p->type = 3;
  p->callback = Player_Draw;
  p->state = 2;
  p->substate = 0;
  p->posX = x << 8;
  p->posY = y << 8;
  p->posZ = z << 8;
  p->tileKindOrInnDigit = 0;
  p->direction = e;
  p->stats = StatsPool_Alloc();
  p->sprite = Sprite_Alloc();
  t = 0;
  r = 0x040000D4;
  r[0] = &t;
  st = p->stats;
  r[1] = st;
  r[2] = 0x85000012;
  r[2];
  p->playerIndexOrRewardSlot = d;
  M2C_FIELD(st, u8 *, 0x25) = d;
  M2C_FIELD(st, s8 *, 0x27) = 2;
  M2C_FIELD(st, s8 *, 0x26) = 0;
  st->chargeTimer = 0;
  Player_BindCharacterRecord(p, M2C_FIELD(st, u8 *, 0x25), M2C_FIELD(st, s8 *, 0x27));
  Player_LoadCharacterStats(p, M2C_FIELD(st, s8 *, 0x27));
  n = ((s32 (*)(void *)) Player_GetAttackType)(p);
  M2C_FIELD(st, u8 *, 0x3E) = n;
  Player_SelectAttackTable(p, gPangoAttackData + n * 36, 0, gPangoAttackData + 504);
  Player_LoadFromCharacterRecord(p, M2C_FIELD(st, u8 *, 0x25), M2C_FIELD(st, s8 *, 0x27));
  Entity_SetHitboxSize(p, 12, 16);
  Sprite_InitGameplay(p->sprite, p->type);
  Sprite_SetShadow(p->sprite, 3);
  p->flags |= 0x8000000;
  Accessory_LoadEffects(p);
  Player_SetupMoveModeForMap(p, 20, 12, 16);
  if (gGameState.activeCharacter != M2C_FIELD(st, s8 *, 0x27))
  {
    ((s32 (*)()) Entity_Clear)(p);
    p = 0;
  }
  else
  {
    ((Ent_0360E8 **) (&gGameState.playerEntity))[M2C_FIELD(st, u8 *, 0x25)] = p;
    Portrait_LoadDefault(1);
    gGameState.cameraTarget = p;
    Player_RefreshAccessoryState(p);
  }
  out:
  return p;

}

void Pango_Free(struct Entity *arg0)
{
  Entity_Clear(arg0);
}

s32 Pango_CheckAttackInput(struct Entity *p)
{
  s16 v1;
  struct Stats *st = ((Ent_036278 *) p)->st;
  s32 v0;
  s32 r = 0;
  if (v0 = ((St_036278 *) st)->f26 >= 0)
  {
    v1 = 3 & (*((Game_036278 *) &gGameState)).k[((Ent_036278 *) p)->f2C].b;
    if (v1)
    {
      if ((*((Game_036278 *) &gGameState)).k[((Ent_036278 *) p)->f2C].b & 1)
      {
        ((Ent_036278 *) p)->f2D = 1;
      }
      else
      {
        ((Ent_036278 *) p)->f2D = 2;
      }
      r = 1;
    }
  }
  Player_TryStartCharge(p);
  return r;
}

void Pango_IdleInit(struct Entity *arg0)
{
  Player_SetAnimByMoveMode(arg0, 0xA, 1);
  arg0->substate += 1;
}

void Pango_IdleUpdate(struct Entity *arg0)
{
  if ((*((Game_0362F4 *) &gGameState)).k[((Ent_0362F4 *) arg0)->f2C].a & 0xF0)
  {
    ((Ent_0362F4 *) arg0)->f2 = 3;
    ((Ent_0362F4 *) arg0)->f3 = 0;
  }
  if (Pango_CheckAttackInput(arg0) != 0)
  {
    ((Ent_0362F4 *) arg0)->f2 = 4;
    ((Ent_0362F4 *) arg0)->f3 = 0;
  }
  if ((*((Game_0362F4 *) &gGameState)).k[((Ent_0362F4 *) arg0)->f2C].b & (*((Game_0362F4 *) &gGameState)).mFC && (*((Game_0362F4 *) &gGameState)).fF2 == 0)
    CharSwitch_Start(2);
}

extern void (*const gPangoIdleFuncs_036368[])(void *arg0) __asm__("gPangoIdleFuncs");

void Pango_Idle(struct Entity *arg0)
{
  gPangoIdleFuncs_036368[arg0->substate](arg0);
}

void Pango_SetWalkMotion(struct Entity *arg0, s32 arg1)
{
  Player_SetVelocityFromDir(arg0, arg1, (s32) gPangoWalkTable1, (s32) gUnk_08069AD8, 2);
}

void Pango_WalkInit(struct Entity *arg0)
{
  Player_SetAnimByMoveMode(arg0, 0, 2);
  arg0->substate += 1;
}

s32 Pango_HandleMoveInput(struct Entity *arg0)
{
  struct GameState *v0;
  u16 temp_r1;
  u16 temp_r4;
  v0 = &gGameState;
  temp_r1 = ((struct PlayerSlotView *) (arg0->playerIndexOrRewardSlot * 8 + ((u8 *) v0)))->keysHeld & 0xF0;
  if (temp_r1 != 0)
  {
    temp_r4 = DPad_ToDir8(temp_r1);
    Pango_SetWalkMotion(arg0, temp_r4);
    arg0->direction = temp_r4;
  }
  return temp_r1;
}

void Pango_WalkUpdate(struct Entity *arg0)
{
  if (Pango_HandleMoveInput(arg0) == 0 && ((Ent_036404 *) arg0)->vx == 0 && ((Ent_036404 *) arg0)->vz == 0)
  {
    ((Ent_036404 *) arg0)->x &= ~0xFF;
    ((Ent_036404 *) arg0)->z &= ~0xFF;
    ((Ent_036404 *) arg0)->f2 = 2;
    ((Ent_036404 *) arg0)->f3 = 0;
  }
  if (Pango_CheckAttackInput(arg0) != 0)
  {
    ((Ent_036404 *) arg0)->f2 = 4;
    ((Ent_036404 *) arg0)->f3 = 0;
  }
  PangoBomb_KickTouched(arg0);
  if (((Ent_036404 *) arg0)->st->flags & 0x1000 && (*((Game_036404 *) &gGameState)).k[((Ent_036404 *) arg0)->f2C].b & (*((Game_036404 *) &gGameState)).mFC && (*((Game_036404 *) &gGameState)).fF2 == 0)
    CharSwitch_Start(2);
}

extern void (*const gPangoWalkFuncs_036498[])(void *arg0) __asm__("gPangoWalkFuncs");

void Pango_Walk(struct Entity *arg0)
{
  gPangoWalkFuncs_036498[arg0->substate](arg0);
}

u16 Pango_HandleMoveInput16(struct Entity *arg0)
{
  return (u16) Pango_HandleMoveInput(arg0);
}

void Pango_AttackStartPunch(u8 *arg0)
{
  struct S
  {
    u8 pad[0x140];
    struct 
    {
      u16 z;
      u16 a;
      u16 b;
      u16 c;
    } t[8];
  };
  ((volatile struct S *) ((u8 *) &gGameState))->t[(s8) arg0[0x2C]].a;
  ((s32 (*)(s32, s8, s32)) Sprite_SetAnim)(M2C_FIELD(arg0, s32 *, 0x34), (s8) arg0[0x2F], 12);
  arg0[3] = 9;
}

void Pango_AttackStartNormalBomb(struct PangoEntity *arg0, u16 arg1)
{
  (*((Game_0364FC *) &gGameState)).k[((Ent_0364FC *) arg0)->f2C].b;
  if (((Ent_0364FC *) arg0)->st->flags & 0x1000)
    Sprite_SetAnim(((Ent_0364FC *) arg0)->spr, ((Ent_0364FC *) arg0)->dir, 0);
  else
    if (arg1 != 0)
    Sprite_SetAnim(((Ent_0364FC *) arg0)->spr, ((Ent_0364FC *) arg0)->dir, 1);
  else
    Sprite_SetAnim(((Ent_0364FC *) arg0)->spr, ((Ent_0364FC *) arg0)->dir, 12);
  ((Ent_0364FC *) arg0)->f3 = 1;
}

void Pango_AttackStartManyBomb(struct PangoEntity *arg0, u16 arg1)
{
  (*((Game_036574 *) &gGameState)).k[((Ent_036574 *) arg0)->f2C].b;
  if (((Ent_036574 *) arg0)->st->flags & 0x1000)
    Sprite_SetAnim(((Ent_036574 *) arg0)->spr, ((Ent_036574 *) arg0)->dir, 0);
  else
    if (arg1 != 0)
    Sprite_SetAnim(((Ent_036574 *) arg0)->spr, ((Ent_036574 *) arg0)->dir, 1);
  else
    Sprite_SetAnim(((Ent_036574 *) arg0)->spr, ((Ent_036574 *) arg0)->dir, 12);
  ((Ent_036574 *) arg0)->f3 = 3;
}

void Pango_AttackStartPineapple(u8 *arg0, u16 arg1)
{
  struct S
  {
    u8 pad[0x140];
    struct 
    {
      u16 z;
      u16 a;
      u16 b;
      u16 c;
    } t[8];
  };
  ((volatile struct S *) ((u8 *) &gGameState))->t[(s8) arg0[0x2C]].a;
  if (arg1 != 0)
  {
    ((s32 (*)(s32, s8, s32)) Sprite_SetAnim)(M2C_FIELD(arg0, s32 *, 0x34), (s8) arg0[0x2F], 1);
  }
  else
  {
    ((s32 (*)(s32, s8, s32)) Sprite_SetAnim)(M2C_FIELD(arg0, s32 *, 0x34), (s8) arg0[0x2F], 12);
  }
  arg0[3] = 5;
}

void Pango_AttackStartBigBomb(struct PangoEntity *arg0, u16 arg1)
{
  (*((Game_036640 *) &gGameState)).k[((Ent_036640 *) arg0)->f2C].b;
  if (((Ent_036640 *) arg0)->st->flags & 0x1000)
    Sprite_SetAnim(((Ent_036640 *) arg0)->spr, ((Ent_036640 *) arg0)->dir, 0);
  else
    if (arg1 != 0)
    Sprite_SetAnim(((Ent_036640 *) arg0)->spr, ((Ent_036640 *) arg0)->dir, 1);
  else
    Sprite_SetAnim(((Ent_036640 *) arg0)->spr, ((Ent_036640 *) arg0)->dir, 12);
  ((Ent_036640 *) arg0)->f3 = 7;
}

void Pango_AttackStartNone(struct PangoEntity *arg0)
{
  arg0->state = 2;
  arg0->substate = 0;
}

extern void (*const gPangoAttackStartFuncs_0366C4[])(void *arg0, u16 arg1) __asm__("gPangoAttackStartFuncs");

void Pango_AttackStart(struct Entity *arg0, u16 arg1)
{
  struct AttackRecord *p = arg0->stats->attackData;
  gPangoAttackStartFuncs_0366C4[p->type](arg0, arg1);
}

void Pango_AttackInit(struct Entity *arg0)
{
  ENTITY_DATA(arg0, PlayerData)->timerShotOrDirection = 0;
  arg0->substate += 1;
  Player_StopUnlessInertia(arg0);
  Pango_AttackStart(arg0, Pango_HandleMoveInput16(arg0));
}

void Pango_NormalBombInit(struct Entity *arg0)
{
  ENTITY_DATA(arg0, PlayerData)->timerShotOrDirection = 0;
  Player_StopUnlessInertia(arg0);
  Pango_AttackStart(arg0, Pango_HandleMoveInput16(arg0));
  arg0->substate += 1;
}

void Pango_NormalBombUpdate(struct Entity *p)
{
  s32 r = ((s32 (*)(void *)) Pango_HandleMoveInput16)(p);
  s32 n;
  (*((Game_03673C *) &gGameState)).k[((Ent_03673C *) p)->f2C].a;
  (*((Game_03673C *) &gGameState)).k[((Ent_03673C *) p)->f2C].b;
  if (((Ent_03673C *) p)->f44 == 0)
  {
    n = ((u32 (*)(void *)) Sprite_GetFrame)(((Ent_03673C *) p)->spr);
    if (n == 1)
    {
      PangoBomb_Spawn(p, &p->posX, ((Ent_03673C *) p)->dir, ((Ent_03673C *) p)->f2D);
      m4aSongNumStart(72);
      ((Ent_03673C *) p)->f44 = n;
    }
  }
  else
    if (((u32 (*)(void *)) Sprite_GetFrame)(((Ent_03673C *) p)->spr) > 2 && Pango_CheckAttackInput(p) != 0)
  {
    ((Ent_03673C *) p)->f2 = 4;
    ((Ent_03673C *) p)->f3 = 0;
  }
  if (Sprite_IsAnimDone(((Ent_03673C *) p)->spr) != 0)
  {
    if (r != 0)
    {
      ((Ent_03673C *) p)->f2 = 3;
      ((Ent_03673C *) p)->f3 = 0;
    }
    else
    {
      ((Ent_03673C *) p)->f2 = 2;
      ((Ent_03673C *) p)->f3 = 0;
    }
  }
}

void Pango_ManyBombInit(struct Entity *arg0)
{
  ENTITY_DATA(arg0, PlayerData)->timerShotOrDirection = 0;
  Player_StopUnlessInertia(arg0);
  Pango_AttackStart(arg0, Pango_HandleMoveInput16(arg0));
  arg0->substate += 1;
}

void Pango_ManyBombUpdate(struct Entity *p)
{
  s32 r = ((s32 (*)(void *)) Pango_HandleMoveInput16)(p);
  s32 n;
  (*((Game_036808 *) &gGameState)).k[((Ent_036808 *) p)->f2C].a;
  (*((Game_036808 *) &gGameState)).k[((Ent_036808 *) p)->f2C].b;
  if (((Ent_036808 *) p)->f44 == 0)
  {
    n = ((u32 (*)(void *)) Sprite_GetFrame)(((Ent_036808 *) p)->spr);
    if (n == 1)
    {
      PangoBomb_Spawn(p, &p->posX, ((Ent_036808 *) p)->dir, ((Ent_036808 *) p)->f2D);
      m4aSongNumStart(72);
      ((Ent_036808 *) p)->f44 = n;
    }
  }
  else
    if (((u32 (*)(void *)) Sprite_GetFrame)(((Ent_036808 *) p)->spr) > 2 && Pango_CheckAttackInput(p) != 0)
  {
    ((Ent_036808 *) p)->f2 = 4;
    ((Ent_036808 *) p)->f3 = 0;
  }
  if (Sprite_IsAnimDone(((Ent_036808 *) p)->spr) != 0)
  {
    if (r != 0)
    {
      ((Ent_036808 *) p)->f2 = 3;
      ((Ent_036808 *) p)->f3 = 0;
    }
    else
    {
      ((Ent_036808 *) p)->f2 = 2;
      ((Ent_036808 *) p)->f3 = 0;
    }
  }
}

void Pango_PineappleInit(struct Entity *arg0)
{
  ENTITY_DATA(arg0, PlayerData)->timerShotOrDirection = 0;
  Player_StopUnlessInertia(arg0);
  Pango_AttackStart(arg0, Pango_HandleMoveInput16(arg0));
  arg0->substate += 1;
}

void Pango_PineappleUpdate(struct Entity *p)
{
  s32 r = ((s32 (*)(void *)) Pango_HandleMoveInput16)(p);
  s32 n;
  (*((Game_0368D4 *) &gGameState)).k[((Ent_0368D4 *) p)->f2C].a;
  (*((Game_0368D4 *) &gGameState)).k[((Ent_0368D4 *) p)->f2C].b;
  if (((Ent_0368D4 *) p)->f44 == 0)
  {
    n = ((u32 (*)(void *)) Sprite_GetFrame)(((Ent_0368D4 *) p)->spr);
    if (n == 1)
    {
      PangoBomb_Spawn(p, &p->posX, ((Ent_0368D4 *) p)->dir, ((Ent_0368D4 *) p)->f2D);
      m4aSongNumStart(72);
      ((Ent_0368D4 *) p)->f44 = n;
    }
  }
  else
    if (((u32 (*)(void *)) Sprite_GetFrame)(((Ent_0368D4 *) p)->spr) > 2 && Pango_CheckAttackInput(p) != 0)
  {
    ((Ent_0368D4 *) p)->f2 = 4;
    ((Ent_0368D4 *) p)->f3 = 0;
  }
  if (Sprite_IsAnimDone(((Ent_0368D4 *) p)->spr) != 0)
  {
    if (r != 0)
    {
      ((Ent_0368D4 *) p)->f2 = 3;
      ((Ent_0368D4 *) p)->f3 = 0;
    }
    else
    {
      ((Ent_0368D4 *) p)->f2 = 2;
      ((Ent_0368D4 *) p)->f3 = 0;
    }
  }
}

void Pango_BigBombInit(struct Entity *arg0)
{
  ENTITY_DATA(arg0, PlayerData)->timerShotOrDirection = 0;
  Player_StopUnlessInertia(arg0);
  Pango_AttackStart(arg0, Pango_HandleMoveInput16(arg0));
  arg0->substate += 1;
}

void Pango_BigBombUpdate(struct Entity *p)
{
  s32 r = ((s32 (*)(void *)) Pango_HandleMoveInput16)(p);
  s32 n;
  (*((Game_0369A0 *) &gGameState)).k[((Ent_0369A0 *) p)->f2C].a;
  (*((Game_0369A0 *) &gGameState)).k[((Ent_0369A0 *) p)->f2C].b;
  if (((Ent_0369A0 *) p)->f44 == 0)
  {
    n = ((u32 (*)(void *)) Sprite_GetFrame)(((Ent_0369A0 *) p)->spr);
    if (n == 1)
    {
      PangoBomb_Spawn(p, &p->posX, ((Ent_0369A0 *) p)->dir, ((Ent_0369A0 *) p)->f2D);
      m4aSongNumStart(72);
      ((Ent_0369A0 *) p)->f44 = n;
    }
  }
  if (Sprite_IsAnimDone(((Ent_0369A0 *) p)->spr) != 0)
  {
    if (r != 0)
    {
      ((Ent_0369A0 *) p)->f2 = 3;
      ((Ent_0369A0 *) p)->f3 = 0;
    }
    else
    {
      ((Ent_0369A0 *) p)->f2 = 2;
      ((Ent_0369A0 *) p)->f3 = 0;
    }
  }
}

void Pango_PunchInit(struct Entity *arg0)
{
  arg0->substate += 1;
  Player_StopUnlessInertia(arg0);
  ENTITY_DATA(arg0, PlayerData)->timerShotOrDirection = 0;
  m4aSongNumStart(0x22C);
}

void Pango_PunchUpdate(struct Entity *arg0)
{
  arg0->stats->comboTimer++;
  if (ENTITY_DATA(arg0, PlayerData)->timerShotOrDirection == 0 && ((s32 (*)(u8 *)) Sprite_GetFrame)(arg0->sprite) == 2)
  {
    Battle_AttackNearest(arg0, arg0->attackKindOrParam, 0x800000, 0);
    ENTITY_DATA(arg0, PlayerData)->timerShotOrDirection = 1;
  }
  if (Pango_CheckAttackInput(arg0))
  {
    ENTITY_DATA(arg0, PlayerData)->savedAttackQueuedOrVelocity = 1;
  }
  if (Sprite_IsAnimDone(arg0->sprite))
  {
    s32 z = 0;
    arg0->state = 2;
    arg0->substate = z;
  }
}

void Pango_Attack(struct Entity *arg0)
{
  gPangoAttackFuncs[arg0->substate](arg0);
  Attack_PlayFlaggedHitVoice(arg0);
}

void Pango_EnterKnockback(struct Entity *p)
{
  V3_036AC4 v;
  *((s32 *) (&p->stats->statusFlagsOrGaugeTimer)) &= ~0x20;
  if (p->state != 1 && !(p->flags & 0x80040000) && !(((s32) p->stats->statusFlagsOrGaugeTimer) & 0x110))
  {
    if (((s32 (*)(void *)) Player_GetChargeTimer)(p) == 0)
      Sound_StopPlayers(32);
    Dir8_ToScaledVector(*((u16 *) (&p->stats->storedPosZOrKnockbackDir)), (struct Entity *) &v, p->stats->knockbackSpeed, p->stats->knockbackDivisor);
    if (((s32) p->stats->statusFlagsOrGaugeTimer) & 0x1000)
    {
      p->velX = v.x / 2;
      p->velZ = ((struct Entity *) &v)->posY / 2;
    }
    else
    {
      p->velX = v.x;
      p->velZ = ((struct Entity *) &v)->posY;
    }
    p->state = 1;
    p->substate = 0;
  }
}

void Pango_KnockbackInit(struct Entity *arg0)
{
  ENTITY_DATA(arg0, PlayerData)->timerShotOrDirection = 8;
  Player_SetAnimByMoveMode(arg0, 2, 1);
  arg0->substate += 1;
}

void Pango_KnockbackUpdate(struct Entity *arg0)
{
  s32 sp0;
  s32 temp_r0;
  temp_r0 = ((s32) ENTITY_DATA(arg0, PlayerData)->timerShotOrDirection) - 1;
  ENTITY_DATA(arg0, PlayerData)->timerShotOrDirection = temp_r0;
  if (temp_r0 != 0)
  {
    if (MapCollision_TestEntityGetTile(arg0, &arg0->posX, arg0->direction + 4 & 7, &sp0) != 0)
    {
      arg0->velX = 0;
      arg0->velY = 0;
      arg0->velZ = 0;
      arg0->accelX = 0;
      arg0->accelY = 0;
      arg0->accelZ = 0;
      goto block_3;
    }
  }
  else
  {
    block_3:
    arg0->substate += 1;

  }
}

void Pango_KnockbackEnd(struct Entity *arg0)
{
  s32 temp_r0;
  struct Entity *temp_r5;
  temp_r5 = arg0->stats->placementOrCharacterRecord;
  temp_r0 = Pango_CheckDeath(arg0);
  if (temp_r0 == 0)
  {
    arg0->state = 2;
    arg0->substate = temp_r0;
  }
  arg0->velX = 0;
  arg0->velZ = 0;
  arg0->accelX = 0;
  arg0->accelZ = 0;
  ENTITY_DATA(temp_r5, PlayerData)->invincibilityTimer = 0xA;
  arg0->flags |= 0x40000;
}

void Pango_Knockback(struct Entity *arg0)
{
  gPangoKnockbackFuncs[arg0->substate](arg0);
}

struct TimeLimitEntity *Pango_EnterDeath(struct TimeLimitEntity *arg0)
{
  arg0->state = 5;
  arg0->substate = 0;
  return arg0;
}

s32 Pango_CheckDeath(struct Entity *arg0)
{
  return Player_TryDie(arg0, 5);
}

void Pango_DeathInit(struct Entity *arg0)
{
  s32 var_r0;
  s32 var_r0_2;
  struct Stats *temp_r2;
  Player_SetAnimByMoveMode(arg0, 0, 2);
  Portrait_ShowTimed(0, 6, -3);
  ENTITY_DATA(arg0, PlayerData)->timerShotOrDirection = 0x78;
  if (((s32) arg0->stats->statusFlagsOrGaugeTimer) & 0x1000)
  {
    var_r0 = arg0->velX;
    if (var_r0 < 0)
    {
      var_r0 += 3;
    }
    arg0->velX = var_r0 >> 2;
    var_r0_2 = arg0->velZ;
    if (var_r0_2 < 0)
    {
      var_r0_2 += 3;
    }
    arg0->velZ = var_r0_2 >> 2;
  }
  Player_CancelCharge(arg0);
  temp_r2 = arg0->stats;
  temp_r2->statusFlagsOrGaugeTimer = ((s32) temp_r2->statusFlagsOrGaugeTimer) | 0x8000;
  arg0->substate += 1;
  Sound_StopPlayers(0x20);
}

void Pango_DeathUpdate(struct Entity *arg0)
{
  Player_UpdateDeath(arg0, 2);
}

void Pango_Death(struct Entity *arg0)
{
  gPangoDeathFuncs[arg0->substate](arg0);
}

void Pango_ExitStatus(struct Entity *arg0)
{
  s32 temp_r0;
  struct Stats *temp_r0_2;
  temp_r0 = Pango_CheckDeath(arg0);
  if (temp_r0 == 0)
  {
    arg0->state = 2;
    arg0->substate = temp_r0;
  }
  temp_r0_2 = arg0->stats;
  temp_r0_2->statusFlagsOrGaugeTimer = ((s32) temp_r0_2->statusFlagsOrGaugeTimer) & 0xFEFF5EEE;
  Player_StopUnlessInertia(arg0);
}

void Pango_EnterStatus6(struct Entity *arg0)
{
  struct Stats *s = arg0->stats;
  if (((s32) s->statusFlagsOrGaugeTimer) & 0x400000)
  {
    *((s32 *) (&s->statusFlagsOrGaugeTimer)) &= ~0x800000;
  }
  else
  {
    *((s32 *) (&s->statusFlagsOrGaugeTimer)) &= ~0x800000;
    if ((arg0->flags & 0x80000000) == 0)
    {
      arg0->state = 6;
      arg0->substate = 0;
      *((s32 *) (&s->statusFlagsOrGaugeTimer)) |= 0x400000;
      *((s32 *) (&s->statusFlagsOrGaugeTimer)) |= 0x10;
      Sound_StopPlayers(32);
      Player_StopUnlessInertia(arg0);
    }
  }
}

void Pango_Status6Init(struct Entity *arg0)
{
  arg0->substate += 1;
  ENTITY_DATA(arg0, PlayerData)->timerShotOrDirection = 0;
  Player_SetAnimByMoveMode(arg0, 0, 2);
}

void Pango_Status6Update(struct Entity *arg0)
{
  struct GameState *v0;
  struct AttackRecord *temp_r4;
  struct Stats *temp_r6;
  v0 = &gGameState;
  arg0->direction = DPad_ToDir8(0xF0 & ((struct PlayerSlotView *) (8 * arg0->playerIndexOrRewardSlot + ((u8 *) v0)))->keysHeld);
  temp_r6 = arg0->stats;
  if (0 == Pango_CheckAttackInput(arg0))
  {
  }
  else
  {
    temp_r4 = temp_r6->attackData;
    temp_r6->attackData = gPangoPunchAttackData;
    Battle_AttackNearest(arg0, arg0->attackKindOrParam, 0x800000, 0);
    temp_r6->attackData = temp_r4;
  }
}

void Pango_Status6Nop1(void)
{
}

void Pango_Status6Nop2(void)
{
}

void Pango_Status6(struct Entity *arg0)
{
  gPangoStatus6Funcs[arg0->substate](arg0);
}

void Pango_EnterStatus7(struct Entity *arg0)
{
  Player_EnterPushState(arg0, 7);
}

void Pango_Status7Init(struct Entity *arg0)
{
  Pango_HandleMoveInput(arg0);
  Player_SetAnimByMoveMode(arg0, 0, 2);
  arg0->substate += 1;
}

void Pango_Status7Update(struct Entity *arg0)
{
  Pango_HandleMoveInput(arg0);
}

void Pango_Status7Nop(void)
{
}

void Pango_Status7(struct Entity *arg0)
{
  gPangoStatus7Funcs[arg0->substate](arg0);
}

void Pango_EnterStatus8(struct Entity *arg0)
{
  Player_EnterLockState(arg0, 8);
}

void Pango_Status8Init(struct Entity *arg0)
{
  arg0->substate += 1;
  ENTITY_DATA(arg0, PlayerData)->timerShotOrDirection = 0;
}

void Pango_Status8Update(void)
{
}

void Pango_Status8Nop(void)
{
}

void Pango_Status8(struct Entity *arg0)
{
  gPangoStatus8Funcs[arg0->substate](arg0);
}

void Pango_EnterStatus9(struct Entity *arg0)
{
  Player_EnterStateClearLocks(arg0, 9);
}

void Pango_Status9Init(struct Entity *arg0)
{
  arg0->substate += 1;
  ENTITY_DATA(arg0, PlayerData)->timerShotOrDirection = 0;
}

void Pango_Status9End(struct Entity *arg0)
{
  Pango_ExitStatus(arg0);
}

void Pango_Status9Nop(void)
{
}

void Pango_Status9(struct Entity *arg0)
{
  gPangoStatus9Funcs[arg0->substate](arg0);
}

void Pango_EnterStatus10(struct Entity *arg0)
{
  struct Stats *s = arg0->stats;
  if (((s32) s->statusFlagsOrGaugeTimer) & 0x100000)
  {
    *((s32 *) (&s->statusFlagsOrGaugeTimer)) &= ~0x200000;
  }
  else
  {
    *((s32 *) (&s->statusFlagsOrGaugeTimer)) &= ~0x200000;
    if (arg0->flags >= 0)
    {
      *((s32 *) (&s->statusFlagsOrGaugeTimer)) |= 0x100000;
      *((s32 *) (&s->statusFlagsOrGaugeTimer)) |= 0x10;
      Player_StopUnlessInertia(arg0);
    }
  }
}

void Pango_Status10Init(struct Entity *arg0)
{
  Pango_HandleMoveInput(arg0);
  Player_SetAnimByMoveMode(arg0, 0, 2);
  arg0->substate += 1;
}

void Pango_Status10Update(struct Entity *arg0)
{
  Pango_HandleMoveInput(arg0);
}

void Pango_Status10Nop(void)
{
}

void Pango_Status10(struct Entity *arg0)
{
  gPangoStatus10Funcs[arg0->substate](arg0);
}

void Pango_Special1Init(struct Entity *arg0)
{
  s32 temp_r1;
  struct Stats *temp_r2;
  Portrait_ShowTimed(0x1E0, 7, -2);
  if (1 & Random_Next())
  {
    SpeechText_Show(0x27);
    Character_PlayVoice(gGameState.activeCharacter, 3);
  }
  else
  {
    SpeechText_Show(0x28);
    Character_PlayVoice(gGameState.activeCharacter, 4);
  }
  arg0->direction = 0;
  Player_SetAnimByMoveMode(arg0, 0xB, 1);
  arg0->velX = 0;
  arg0->velY = 0;
  arg0->velZ = 0;
  arg0->accelX = 0;
  arg0->accelY = 0;
  arg0->accelZ = 0;
  ENTITY_DATA(arg0, PlayerData)->timerShotOrDirection = 0x1E;
  temp_r2 = arg0->stats;
  temp_r1 = temp_r2->statusFlagsOrGaugeTimer;
  if (!(0x1000 & temp_r1))
  {
    temp_r2->statusFlagsOrGaugeTimer = temp_r1 | 0x01000000;
  }
  arg0->substate += 1;
}

void Pango_Special1Jump(struct Entity *arg0)
{
  s32 temp_r5;
  temp_r5 = ((s32) ENTITY_DATA(arg0, PlayerData)->timerShotOrDirection) - 1;
  ENTITY_DATA(arg0, PlayerData)->timerShotOrDirection = temp_r5;
  if (temp_r5 == 0)
  {
    Player_SetAnimByMoveMode(arg0, 8, 1);
    ENTITY_DATA(arg0, PlayerData)->targetIndexOrCounter = temp_r5;
    ENTITY_DATA(arg0, PlayerData)->counterOrHitFlag = temp_r5;
    arg0->substate += 1;
    ENTITY_DATA(arg0, PlayerData)->timerShotOrDirection = 3;
    arg0->velY = 0x140;
    arg0->accelY = -8;
    TimeFreeze_BeginForSpecial();
    Sound_FadeOutPlayers(0x2A0U, 1);
    m4aSongNumStart(0x4E);
  }
}

void Pango_Special1Apex(struct Entity *arg0)
{
  if (arg0->posY > 0x1800)
  {
    Player_SetAnimByMoveMode(arg0, 8, 1);
    arg0->velY = 0;
    arg0->accelY = 0;
    arg0->substate += 1;
    Character_PlayVoice(gGameState.activeCharacter, 5);
    SpeechText_ShowForDuration(0x29, 0x96);
    ENTITY_DATA(arg0, PlayerData)->timerShotOrDirection = 0x40;
    ENTITY_DATA(arg0, PlayerData)->targetIndexOrCounter = 0;
    ScreenShake_Spawn(0xF0);
  }
}

void Pango_Special1Hover(struct Entity *arg0)
{
  s32 v;
  if (((s32) ENTITY_DATA(arg0, PlayerData)->timerShotOrDirection) % 11 == 0)
  {
    ENTITY_DATA(arg0, PlayerData)->targetIndexOrCounter = ENTITY_DATA(arg0, PlayerData)->targetIndexOrCounter + 1 & 1;
  }
  v = (*((s32 *) (&ENTITY_DATA(arg0, PlayerData)->timerShotOrDirection)))--;
  if (v == 0)
  {
    ENTITY_DATA(arg0, PlayerData)->timerShotOrDirection = 0xD8;
    ENTITY_DATA(arg0, PlayerData)->targetIndexOrCounter = v;
    ENTITY_DATA(arg0, PlayerData)->counterOrHitFlag = v;
    arg0->substate++;
  }
}

void Pango_Special1ThrowBombs(struct Entity *arg0)
{
  struct Stats *s = arg0->stats;
  struct AttackRecord *old = s->attackData;
  s32 z;
  s->attackData = gUnk_08251550;
  z = 0;
  if ((((s32) ENTITY_DATA(arg0, PlayerData)->timerShotOrDirection) & 15) == 0)
  {
    Player_SetAnimByMoveMode(arg0, 7, 0);
    PangoBomb_Spawn(arg0, &arg0->posX, arg0->direction, arg0->attackKindOrParam);
    m4aSongNumStart(76);
  }
  s->attackData = old;
  if (++ENTITY_DATA(arg0, PlayerData)->counterOrHitFlag > 63)
  {
    ENTITY_DATA(arg0, PlayerData)->targetIndexOrCounter = z;
    ENTITY_DATA(arg0, PlayerData)->counterOrHitFlag = z;
  }
  if (--(*((s32 *) (&ENTITY_DATA(arg0, PlayerData)->timerShotOrDirection))) == 0)
  {
    ENTITY_DATA(arg0, PlayerData)->timerShotOrDirection = 10;
    arg0->substate++;
  }
}

void Pango_Special1StartFall(struct Entity *arg0)
{
  s32 v = (*((s32 *) (&ENTITY_DATA(arg0, PlayerData)->timerShotOrDirection)))--;
  if (v == 0)
  {
    arg0->velY = v;
    arg0->accelY = -0x10;
    arg0->substate++;
  }
}

void Pango_Special1Land(struct Entity *arg0)
{
  if (arg0->posY <= 0)
  {
    Player_SetAnimByMoveMode(arg0, 5, 1);
    m4aSongNumStart(0x3D);
    arg0->posY = 0;
    arg0->velY = 0;
    arg0->accelY = 0;
    arg0->substate += 1;
  }
}

void Pango_Special1RestoreMusic(struct Entity *arg0)
{
  TimeFreeze_EndForSpecial();
  Sound_FadeInPlayers(0x2A0U, 1);
  arg0->substate += 1;
}

void Pango_Special1End(struct Entity *arg0)
{
  Player_EndSpecialWithInvincibility(arg0);
  arg0->state = 2;
  arg0->substate = 0;
}

void Pango_Special1(struct Entity *arg0)
{
  gPangoSpecial1Funcs[arg0->substate](arg0);
}

void Pango_Special2Init(struct Entity *arg0)
{
  Portrait_ShowTimed(0x1E0, 7, -2);
  if (1 & Random_Next())
  {
    SpeechText_Show(0x27);
    Character_PlayVoice(gGameState.activeCharacter, 3);
  }
  else
  {
    SpeechText_Show(0x28);
    Character_PlayVoice(gGameState.activeCharacter, 4);
  }
  Player_SetAnimByMoveMode(arg0, 0xB, 1);
  arg0->velX = 0;
  arg0->velY = 0;
  arg0->velZ = 0;
  arg0->accelX = 0;
  arg0->accelY = 0;
  arg0->accelZ = 0;
  ENTITY_DATA(arg0, PlayerData)->timerShotOrDirection = 0x3C;
  arg0->substate += 1;
}

void Pango_Special2Start(struct Entity *arg0)
{
  s32 v = (*((s32 *) (&ENTITY_DATA(arg0, PlayerData)->timerShotOrDirection)))--;
  if (v == 0)
  {
    Player_SetAnimByMoveMode(arg0, 4, 1);
    SpeechText_ShowForDuration(42, 150);
    Character_PlayVoice(gGameState.activeCharacter, 6);
    ENTITY_DATA(arg0, PlayerData)->targetIndexOrCounter = v;
    ENTITY_DATA(arg0, PlayerData)->counterOrHitFlag = 40;
    m4aSongNumStart(77);
    arg0->substate++;
  }
}

void Pango_Special2Update(struct Entity *p)
{
  u16 key = (*((Game_03727C *) &gGameState)).k[((Ent_03727C *) p)->f2C].a & 0x30F;
  struct Stats *st;
  struct AttackRecord *old;
  s32 f;
  Pango_HandleMoveInput(p);
  st = ((Ent_03727C *) p)->st;
  old = ((St_03727C *) st)->f4;
  ((St_03727C *) st)->f4 = gPangoSpecial2AttackData;
  Battle_AttackNext(p, ((Ent_03727C *) p)->f2D, 0x800000, &ENTITY_DATA(p, PlayerData)->targetIndexOrCounter);
  Battle_AttackNext(p, ((Ent_03727C *) p)->f2D, 0x800000, &ENTITY_DATA(p, PlayerData)->targetIndexOrCounter);
  Battle_AttackNext(p, ((Ent_03727C *) p)->f2D, 0x800000, &ENTITY_DATA(p, PlayerData)->targetIndexOrCounter);
  if (((Ent_03727C *) p)->f4C == 0)
  {
    if (((Ent_03727C *) p)->f44 % 12 == 0)
      PangoBomb_Spawn(p, &p->posX, ((Ent_03727C *) p)->dir, ((Ent_03727C *) p)->f2D);
  }
  else
  {
    ((Ent_03727C *) p)->f4C--;
  }
  ((St_03727C *) st)->f4 = old;
  if (((Ent_03727C *) p)->st->flags & 0x1000)
    ((Ent_03727C *) p)->dir = ((Ent_03727C *) p)->f44 >> 2 & 7;
  ((Ent_03727C *) p)->f44++;
  if (((Ent_03727C *) p)->f44 > 215)
  {
    f = 0;
    if (key & 2 && Player_SpendSpecialGauge(p, 200) >= 0)
    {
      ((Ent_03727C *) p)->f44 = 0;
      ((Ent_03727C *) p)->f48 = 0;
    }
    else
    {
      f = 1;
    }
    if (f == 1)
    {
      Player_SetAnimByMoveMode(p, 0, 2);
      ((Ent_03727C *) p)->f44 = 0;
      Player_StopUnlessInertia(p);
      ((Ent_03727C *) p)->f3++;
      Sound_StopSongIfCurrent(77);
    }
  }
}

void Pango_Special2Recover(struct Entity *arg0)
{
  s32 temp_r0;
  temp_r0 = ((s32) ENTITY_DATA(arg0, PlayerData)->timerShotOrDirection) + 1;
  ENTITY_DATA(arg0, PlayerData)->timerShotOrDirection = temp_r0;
  if (temp_r0 == 0x1E)
  {
    arg0->substate += 1;
  }
}

void Pango_Special2End(struct Entity *arg0)
{
  Player_EndSpecialWithInvincibility(arg0);
  arg0->state = 2;
  arg0->substate = 0;
}

void Pango_Special2(struct Entity *arg0)
{
  gPangoSpecial2Funcs[arg0->substate](arg0);
}
