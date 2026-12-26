#include "global.h"

void Sprite_InitGameplay(s32 arg0, s32 arg1)
{
  Sprite_InitGameplayAnim((void *) arg0, arg1, 0);
}

void Sprite_InitFile(u8 *arg0, s32 arg1)
{
  M2C_FIELD(arg0, s32 *, 0) = arg1;
  M2C_FIELD(arg0, s8 *, 0x13) = 0;
  Sprite_SetAnimAtFrame(arg0, 0, 0U, 0);
}

s8 Sprite_GetAnim(u8 *arg0)
{
  return (s8) M2C_FIELD(arg0, u8 *, 0x10);
}

s8 Sprite_GetFrame(u8 *arg0)
{
  return (s8) M2C_FIELD(arg0, u8 *, 0xC);
}

s32 Sprite_GetLastFrame(u8 *arg0)
{
  return M2C_FIELD(M2C_FIELD(arg0, void **, 4), s16 *, 2) - 1;
}

void Sprite_Animate(Spr_034D20 *p, s32 b)
{
    if (((u8 *) &gInput)[0] != 0 && ((u8 *) &gInput)[2] == 0)
        return;
    (*(s16 *) &gSpriteAffineAttr0) = 0;
    (*(s16 *) &gSpriteAffineAttr1) = 0;
    if (p->f14 & 0x20)
        return;
    p->f14 &= 0xFFBF;
    p->fD++;
    if (p->fD < p->f8->f2)
        return;
    p->f14 &= 0xFF7F;
    p->f14 |= 0x40;
    p->fD = 0;
    if (p->f14 & 0x100) {
        p->fC--;
        if (p->fC == 0)
            p->f14 |= 0x80;
        if (p->fC < 0)
            p->fC = p->f4->f2 - 1;
    } else {
        p->fC++;
        if (p->fC == p->f4->f2 - 1)
            p->f14 |= 0x80;
        if (p->fC == p->f4->f2)
            p->fC = 0;
    }
    Sprite_UpdateFramePtr(p, b);
}

s32 SpritePart_GetDoubleSizePos(Oa_034DEC *arg0, s16 x, s16 y, u16 *ox, u16 *oy) {
    switch (((arg0->f4 << 16) | (arg0->f2 & 0xFF00)) & 0xC000C000) {
    case 0x00000000:
        *ox = (x + arg0->x - 4) & 0x1FF;
        *oy = (y + arg0->y - 4) & 0xFF;
        break;
    case 0x40000000:
        *ox = (x + arg0->x - 8) & 0x1FF;
        *oy = (y + arg0->y - 8) & 0xFF;
        break;
    case 0x80000000:
        *ox = (x + arg0->x - 16) & 0x1FF;
        *oy = (y + arg0->y - 16) & 0xFF;
        break;
    case 0xC0000000:
        *ox = (x + arg0->x - 32) & 0x1FF;
        *oy = (y + arg0->y - 32) & 0xFF;
        break;
    case 0x00004000:
        *ox = (x + arg0->x - 8) & 0x1FF;
        *oy = (y + arg0->y - 4) & 0xFF;
        break;
    case 0x40004000:
        *ox = (x + arg0->x - 16) & 0x1FF;
        *oy = (y + arg0->y - 4) & 0xFF;
        break;
    case 0x80004000:
        *ox = (x + arg0->x - 16) & 0x1FF;
        *oy = (y + arg0->y - 8) & 0xFF;
        break;
    case 0xC0004000:
        *ox = (x + arg0->x - 32) & 0x1FF;
        *oy = (y + arg0->y - 16) & 0xFF;
        break;
    case 0x00008000:
        *ox = (x + arg0->x - 4) & 0x1FF;
        *oy = (y + arg0->y - 8) & 0xFF;
        break;
    case 0x40008000:
        *ox = (x + arg0->x - 4) & 0x1FF;
        *oy = (y + arg0->y - 16) & 0xFF;
        break;
    case 0x80008000:
        *ox = (x + arg0->x - 8) & 0x1FF;
        *oy = (y + arg0->y - 16) & 0xFF;
        break;
    case 0xC0008000:
        *ox = (x + arg0->x - 16) & 0x1FF;
        *oy = (y + arg0->y - 32) & 0xFF;
        break;
    }
}

void Sprite_AnimateOffscreen(u8 *arg0, s32 arg1, u16 arg2, u16 arg3)
{
  if ((0x200 & M2C_FIELD(arg0, u16 *, 0x14)) && (M2C_FIELD(arg0, u8 *, 0x12) != 0))
  {
    Shadow_Draw((s32) ((s16) arg2), (s32) ((s16) arg3), (u32) M2C_FIELD(arg0, u8 *, 0x12));
  }
  Sprite_Animate(arg0, arg1);
}

s32 Sprite_Draw(Sprite_0350BC *p, V3_0350BC *v, s32 c)
{
    struct { u16 y; volatile u16 x; } at;
    u8 *tl;
    Part_0350BC *o;
    s32 i;
    s32 t;
    s16 r;
    s16 x = v->x >> 8;
    s16 y = v->y >> 8;
    s16 z = v->z >> 8;
    s32 cx, cy; Cam_0350BC *g = &(*(Cam_0350BC *) &gInput); s16 *a = &g->x, *b = &g->y; s16 sx, sz;
    s32 X, Z; X = x; cx = *a; sx = X - cx; Z = z; cy = *b; sz = Z - cy;
    if (x < cx - 32 || x > cx + (*(Gm_0350BC *) &gGameState).fE4 + 32) {
        ((void (*)(Sprite_0350BC *a, s32 b, s16 x, s16 y)) Sprite_AnimateOffscreen)(p, c, sx, sz);
        return 0;
    }
    Z -= y;
    if (Z < cy - 32 || Z > cy + (*(Gm_0350BC *) &gGameState).fE6 + 32) {
        ((void (*)(Sprite_0350BC *a, s32 b, s16 x, s16 y)) Sprite_AnimateOffscreen)(p, c, sx, sz);
        return 0;
    }
    if (p->fE != c)
        Sprite_SetDirection(p, c);
    if (p->f12)
        Shadow_Draw(sx, sz, p->f12);
    p->f11 = 0;
    tl = (u8 *)p->f0 + p->f0->f10;
    o = (Part_0350BC *)((u8 *)p->f8 + p->f8->f4);
    for (i = 0; i < p->f8->f3; i++, o++) {
        r = ObjTiles_Load(tl + o->fC, o->fA);
        t = (u16)r;
        if (r >= 0) {
            *(u16 *)&at.x = (sx + o->f0) & 0x1FF;
            at.y = (sz + o->f1 - y) & 0xFF;
            SpritePart_ApplyPalette(p, o);
            Oam_AddSortedRaw((o->f2 & 0xFF00) | at.y, o->f4 | at.x, o->f6 | t | (p->fF << 12), (s8)o->f2 + sz + p->f18);
        }
    }
    Sprite_Animate(p, c);
    { u32 q = (sz & 0xFF) << 16; u32 r = (sx & 0x1FF) | 0x80000000; return q | r; }
}

s32 Sprite_DrawWithMargin(Sprite_035278 *p, V3_035278 *v, s32 c, s32 m)
{
  struct 
  {
    u16 y;
    volatile u16 x;
  } at;
  u8 *tl;
  Part_035278 *o;
  s32 t;
  s16 r;
  s32 i;
  s16 x = v->x >> 8;
  s16 y = v->y >> 8;
  s16 z = v->z >> 8;
  s32 cx;
  s32 cy;
  Cam_035278 *g = &(*(Cam_035278 *) &gInput);
  s16 *a = &g->x;
  s16 *b = &g->y;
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
  if ((x < (cx - m)) || (x > ((cx + (*(Gm_035278 *) &gGameState).fE4) + m)))
  {
    ((void (*)(Sprite_035278 *a, s32 b, s16 x, s16 y)) Sprite_AnimateOffscreen)(p, c, sx, sz);
    return 0;
  }
  Z -= y;
  if ((Z < (cy - m)) || (Z > ((cy + (*(Gm_035278 *) &gGameState).fE6) + m)))
  {
    ((void (*)(Sprite_035278 *a, s32 b, s16 x, s16 y)) Sprite_AnimateOffscreen)(p, c, sx, sz);
    return 0;
  }
  if (p->fE != c)
  {
    Sprite_SetDirection(p, c);
  }
  if (p->f12)
  {
    Shadow_Draw(sx, sz, p->f12);
  }
  p->f11 = 0;
  tl = ((u8 *) p->f0) + p->f0->f10;
  o = (Part_035278 *) (((u8 *) p->f8) + p->f8->f4);
  for (i = 0; i < p->f8->f3; i++, o++)
  {
    r = ObjTiles_Load(tl + o->fC, o->fA);
    t = (u16) r;
    if (r >= 0)
    {
      *((u16 *) (&at.x)) = (sx + o->f0) & 0x1FF;
      at.y = ((sz + o->f1) - y) & 0xFF;
      SpritePart_ApplyPalette(p, o);
      Oam_AddSortedRaw((o->f2 & 0xFF00) | at.y, o->f4 | at.x, (o->f6 | t) | (p->fF << 12), (((s8) o->f2) + sz) + p->f18);
    }
  }

  Sprite_Animate(p, c);
  {
    u32 q = (sz & 0xFF) << 16;
    u32 r = (sx & 0x1FF) | 0x80000000;
    return q | r;
  }
}

s32 Sprite_DrawAtPacked(Sprite_035434 *p, s32 pos, s32 c)
{
    struct { u16 y; volatile u16 x; } at;
    u8 *tl;
    Part_035434 *o;
    s32 i;
    s16 x, y;
    s32 t; s16 r;
    if (pos >= 0)
        return 0;
    x = pos & 0x1FF;
    y = ((u32)pos >> 16) & 0xFF;
    if (p->fE != c)
        Sprite_SetDirection(p, c);
    p->f11 = 0;
    tl = (u8 *)p->f0 + p->f0->f10;
    o = (Part_035434 *)((u8 *)p->f8 + p->f8->f4);
    for (i = 0; i < p->f8->f3; i++, o++) {
        r = ObjTiles_Load(tl + o->fC, o->fA);
        t = (u16)r;
        if ((s16)r >= 0) {
            *(u16 *)&at.x = x + o->f0;
            at.y = y + o->f1;
            SpritePart_ApplyPalette(p, o);
            Oam_AddSortedRaw((o->f2 & 0xFF00) | at.y, o->f4 | at.x, o->f6 | t | (p->fF << 12), (s8)o->f2 + y + p->f18);
        }
    }
    Sprite_Animate(p, c);
    { u32 r = (u16)x | 0x80000000; u32 q = y << 16; q |= r; return q; }
}

s32 Sprite_DrawScreenBlend(Sprite_035548 *p, s32 sx, s32 sz, s32 c)
{
    struct { u16 y; volatile u16 x; } at;
    u8 *tl;
    Part_035548 *o;
    s32 i;
    s32 t;
    s16 r;
    if (p->fE != c)
        Sprite_SetDirection(p, c);
    p->f11 = 0;
    tl = (u8 *)p->f0 + p->f0->f10;
    o = (Part_035548 *)((u8 *)p->f8 + p->f8->f4);
    for (i = 0; i < p->f8->f3; i++, o++) {
        r = ObjTiles_Load(tl + o->fC, o->fA);
        t = (u16)r;
        if (r >= 0) {
            *(u16 *)&at.x = (sx + o->f0) & 0x1FF;
            at.y = (sz + o->f1) & 0xFF;
            SpritePart_ApplyPalette(p, o);
            {
                u16 a = (o->f2 & 0xFF00) | at.y;
                u16 b = o->f4 | at.x;
                u16 w = o->f6 | t | (p->fF << 12);
                w &= 0xF3FF;
                w |= 0x400;
                Oam_AddRaw(a, b, w);
            }
        }
    }
    Sprite_Animate(p, c);
    { u32 q = (sz & 0xFF) << 16; u32 r = (sx & 0x1FF) | 0x80000000; return q | r; } 
}

s32 Sprite_DrawPartWithTile(Sprite_03564C *p, V3_03564C *v, s32 c, s32 attr, s32 pal, s32 hi)
{
    struct { u16 y; volatile u16 x; } at;
    u8 *tl;
    Part_03564C *o;
    s32 i;
    s32 t;
    s16 r;
    s16 x = v->x >> 8;
    s16 y = v->y >> 8;
    s16 z = v->z >> 8;
    s32 cx, cy; Cam_03564C *g = &(*(Cam_03564C *) &gInput); s16 *a = &g->x, *b = &g->y; s16 sx, sz;
    s32 X, Z; X = x; cx = *a; sx = X - cx; Z = z; cy = *b; sz = Z - cy;
    if (x < cx - 32 || x > cx + (*(Gm_03564C *) &gGameState).fE4 + 32) {
        ((void (*)(Sprite_03564C *a, s32 b, s16 x, s16 y)) Sprite_AnimateOffscreen)(p, c, sx, sz);
        return 0;
    }
    if (Z < cy - 32 || Z > cy + (*(Gm_03564C *) &gGameState).fE6 + 32) {
        ((void (*)(Sprite_03564C *a, s32 b, s16 x, s16 y)) Sprite_AnimateOffscreen)(p, c, sx, sz);
        return 0;
    }
    if (p->fE != c)
        Sprite_SetDirection(p, c);
    if (p->f12)
        Shadow_Draw(sx, sz, p->f12);
    o = (Part_03564C *)((u8 *)p->f8 + p->f8->f4);
    { u16 q = (sx + o->f0) & 0x1FF; *(u16 *)&at.x = q; }
    at.y = (sz + o->f1 - y) & 0xFF;
    p->fF = pal;
    {
        u16 a = (o->f2 & 0xFF00) | at.y;
        u16 b = o->f4 | *(u16 *)&at.x;
        u16 w = attr | o->f6 | (p->fF << 12);
        if (hi) {
            w &= 0xF3FF;
            w |= 0x400;
            Oam_AddRaw(a, b, w);
        } else {
            Oam_AddSortedRaw(a, b, w, (s8)o->f2 + sz + p->f18);
        }
    }
    { u32 q = (sz & 0xFF) << 16; u32 r = (sx & 0x1FF) | 0x80000000; return q | r; }
}

s32 Sprite_DrawAffine(Sprite_0357C8 *p, V3_0357C8 *v, s32 c)
{
  u16 ax;
  u16 ay;
  u8 *tl;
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
  Cam_0357C8 *g = &(*(Cam_0357C8 *) &gInput);
  s16 *a = &g->x;
  s16 *b = &g->y;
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
  if ((x < (cx - 32)) || (x > ((cx + (*(Gm_0357C8 *) &gGameState).fE4) + 32)))
  {
    ((void (*)(Sprite_0357C8 *a, s32 b, s16 x, s16 y)) Sprite_AnimateOffscreen)(p, c, sx, sz);
    return 0;
  }
  Z -= y;
  if ((Z < (cy - 32)) || (Z > ((cy + (*(Gm_0357C8 *) &gGameState).fE6) + 32)))
  {
    ((void (*)(Sprite_0357C8 *a, s32 b, s16 x, s16 y)) Sprite_AnimateOffscreen)(p, c, sx, sz);
    return 0;
  }
  if (p->fE != c)
  {
    Sprite_SetDirection(p, c);
  }
  if (p->f12)
  {
    Shadow_Draw(sx, sz, p->f12);
  }
  p->f11 = 0;
  tl = ((u8 *) p->f0) + p->f0->f10;
  new_var = 0x80000000;
  o = (Part_0357C8 *) (((u8 *) p->f8) + p->f8->f4);
  for (i = 0; i < p->f8->f3; i++, o++)
  {
    r = ObjTiles_Load(tl + o->fC, o->fA);
    t = (u16) r;
    if (r >= 0)
    {
      if (gSpriteAffineAttr0 & 0x200)
      {
        ((void (*)(Part_0357C8 *o, s16 x, s16 y, u16 *px, u16 *py)) SpritePart_GetDoubleSizePos)(o, sx, sz - y, &ax, &ay);
      }
      else
      {
        ax = (sx + o->f0) & 0x1FF;
        ay = ((sz + o->f1) - y) & 0xFF;
      }
      SpritePart_ApplyPalette(p, o);
      {
        u16 a = ((o->f2 & 0xFF00) | ay) | gSpriteAffineAttr0;
        u16 b = (o->f4 | ax) | gSpriteAffineAttr1;
        u16 w = (o->f6 | t) | (p->fF << 12);
        Oam_AddSortedRaw(a, b, w, (((s8) o->f2) + sz) + p->f18);
      }
    }
  }

  Sprite_Animate(p, c);
  {
    u32 q = (sz & 0xFF) << 16;
    u32 r = (sx & 0x1FF) | new_var;
    return q | r;
  }
}

s32 Sprite_DrawScreen(Sprite_0359C8 *p, s32 sx, s32 sz, s32 c)
{
    u16 ax, ay;
    u8 *tl;
    Part_0359C8 *o;
    s32 i;
    s32 t;
    s16 r;
    sx &= 0x1FF;
    sz &= 0xFF;
    if (p->fE != c)
        Sprite_SetDirection(p, c);
    p->f11 = 0;
    tl = (u8 *)p->f0 + p->f0->f10;
    o = (Part_0359C8 *)((u8 *)p->f8 + p->f8->f4);
    for (i = 0; i < p->f8->f3; i++, o++) {
        r = ObjTiles_Load(tl + o->fC, o->fA);
        t = (u16)r;
        if (r >= 0) {
            if (gSpriteAffineAttr0 & 0x200) {
                ((void (*)(Part_0359C8 *o, s16 x, s16 y, u16 *px, u16 *py)) SpritePart_GetDoubleSizePos)(o, sx, sz, &ax, &ay);
            } else {
                ax = (sx + o->f0) & 0x1FF;
                ay = (sz + o->f1) & 0xFF;
            }
            SpritePart_ApplyPalette(p, o);
            Oam_AddSortedRaw((o->f2 & 0xFF00) | ay, o->f4 | ax, o->f6 | t | (p->fF << 12), sz + (s8)o->f2 + p->f18);
        }
    }
    Sprite_Animate(p, c);
    { u32 q = (sz & 0xFF) << 16; u32 r = (sx & 0x1FF) | 0x80000000; return q | r; }
}

s32 Sprite_DrawBlend(Sprite_035B0C *p, V3_035B0C *v, s32 c)
{
    struct { u16 y; volatile u16 x; } at;
    u8 *tl;
    Part_035B0C *o;
    s32 i;
    s32 t;
    s16 r;
    s16 x = v->x >> 8;
    s16 y = v->y >> 8;
    s16 z = v->z >> 8;
    s32 cx, cy; Cam_035B0C *g = &(*(Cam_035B0C *) &gInput); s16 *a = &g->x, *b = &g->y; s16 sx, sz;
    s32 X, Z, zz; X = x; cx = *a; sx = X - cx; Z = z; cy = *b; sz = Z - cy;
    if (x < cx - 32 || x > cx + (*(Gm_035B0C *) &gGameState).fE4 + 32) {
        ((void (*)(Sprite_035B0C *a, s32 b, s16 x, s16 y)) Sprite_AnimateOffscreen)(p, c, sx, sz);
        return 0;
    }
    zz = Z - y;
    if (zz < cy - 32 || zz > cy + (*(Gm_035B0C *) &gGameState).fE6 + 32) {
        ((void (*)(Sprite_035B0C *a, s32 b, s16 x, s16 y)) Sprite_AnimateOffscreen)(p, c, sx, sz);
        return 0;
    }
    if (p->fE != c)
        Sprite_SetDirection(p, c);
    if (p->f12)
        Shadow_Draw(sx, sz, p->f12);
    p->f11 = 0;
    tl = (u8 *)p->f0 + p->f0->f10;
    o = (Part_035B0C *)((u8 *)p->f8 + p->f8->f4); o += p->f8->f3 - 1;
    for (i = 0; i < p->f8->f3; i++, o--) {
        r = ObjTiles_Load(tl + o->fC, o->fA);
        t = (u16)r;
        if (r >= 0) {
            *(u16 *)&at.x = (sx + o->f0) & 0x1FF;
            at.y = (sz + o->f1 - y) & 0xFF;
            SpritePart_ApplyPalette(p, o);
            {
                u16 a = (o->f2 & 0xFF00) | at.y;
                u16 b = o->f4 | at.x;
                u16 w = o->f6 | t | (p->fF << 12);
                w &= 0xF3FF;
                w |= 0x400;
                Oam_AddRaw(a, b, w);
            }
        }
    }
    Sprite_Animate(p, c);
    { u32 q = (sz & 0xFF) << 16; u32 r = (sx & 0x1FF) | 0x80000000; return q | r; }
}

s32 Sprite_DrawAffineBlend(Sprite_035CC8 *p, V3_035CC8 *v, s32 c)
{
    u16 ax, ay;
    u8 *tl;
    Part_035CC8 *o;
    s32 i;
    s32 t;
    s16 r;
    s16 x = v->x >> 8;
    s16 y = v->y >> 8;
    s16 z = v->z >> 8;
    s32 cx, cy; Cam_035CC8 *g = &(*(Cam_035CC8 *) &gInput); s16 *a = &g->x, *b = &g->y; s16 sx, sz;
    s32 X, Z; X = x; cx = *a; sx = X - cx; Z = z; cy = *b; sz = Z - cy;
    if (x < cx - 32 || x > cx + (*(Gm_035CC8 *) &gGameState).fE4 + 32) {
        ((void (*)(Sprite_035CC8 *a, s32 b, s16 x, s16 y)) Sprite_AnimateOffscreen)(p, c, sx, sz);
        return 0;
    }
    Z -= y;
    if (Z < cy - 32 || Z > cy + (*(Gm_035CC8 *) &gGameState).fE6 + 32) {
        ((void (*)(Sprite_035CC8 *a, s32 b, s16 x, s16 y)) Sprite_AnimateOffscreen)(p, c, sx, sz);
        return 0;
    }
    if (p->fE != c)
        Sprite_SetDirection(p, c);
    if (p->f12)
        Shadow_Draw(sx, sz, p->f12);
    p->f11 = 0;
    tl = (u8 *)p->f0 + p->f0->f10;
    o = (Part_035CC8 *)((u8 *)p->f8 + p->f8->f4); o += p->f8->f3 - 1;
    for (i = 0; i < p->f8->f3; i++, o--) {
        r = ObjTiles_Load(tl + o->fC, o->fA);
        t = (u16)r;
        if (r >= 0) {
            if (gSpriteAffineAttr0 & 0x200) {
                ((void (*)(Part_035CC8 *o, s16 x, s16 y, u16 *px, u16 *py)) SpritePart_GetDoubleSizePos)(o, sx, sz - y, &ax, &ay);
            } else {
                ax = (sx + o->f0) & 0x1FF;
                ay = (sz + o->f1 - y) & 0xFF;
            }
            SpritePart_ApplyPalette(p, o);
            {
                u16 a = (o->f2 & 0xFF00) | ay | gSpriteAffineAttr0;
                u16 b = o->f4 | ax | gSpriteAffineAttr1;
                u16 w = o->f6 | t | (p->fF << 12);
                w &= 0xF3FF;
                w |= 0x400;
                Oam_AddRaw(a, b, w);
            }
        }
    }
    Sprite_Animate(p, c);
    { u32 q = (sz & 0xFF) << 16; u32 r = (sx & 0x1FF) | 0x80000000; return q | r; }
}

typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; u8 p30[0xC]; u16 f3C; s32 f40, f44; } St_035ED0;
typedef struct Ent_s035ED0 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_035ED0 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_035ED0;
typedef struct { volatile u16 a; volatile u16 b; u16 c, d; } Key_035ED0;
typedef struct { u8 p0[0x10]; s16 f10; volatile s16 f12; u8 p14[2]; u16 n; s32 f18; s32 off; } Map_035ED0;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_035ED0 *map; u8 pC4[8]; s8 fCC, fCD; u8 pCE[4]; u16 fD2; u8 fD4, fD5; u8 pD6[0xE]; s16 fE4; u8 pE6[0xC]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[3]; u8 f103, f104; u8 p105[0x18]; u8 f11D; u8 f11E; u8 p11F[3]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_035ED0 *pl; u8 p138[8]; Key_035ED0 k[3]; s32 f158; u8 p15C[0xC]; u8 f168, f169, p16A[2]; u32 f16C; u8 p170[0x26]; u8 f196; } Game_035ED0;
typedef struct { u8 p0[2]; s8 f2; u8 p3[0x1B]; s16 f1E; } Rc_035ED0;
typedef struct { u8 p0[2]; s16 f2; u8 p4[8]; s32 fC; } Rh_035ED0;

void EnemyList_SpawnInitial(void *b)
{
    Rh_035ED0 *a;
    Rc_035ED0 *o;
    u32 i;
    if (b != 0) {
        a = b;
        o = (Rc_035ED0 *)((u8 *)a + a->fC);
        for (i = 0; i < a->f2; i++) {
            if ((o->f2 == 0 || o->f2 == (*(Game_035ED0 *) &gGameState).f196) && (o->f1E >= 0 || (u16)o->f1E == 0x8182)) {
                if (o->f1E == 0 || (u16)o->f1E == 0x8182)
                    o->f1E = 0;
                Placement_SpawnEffect8B(o);
            }
            o++;
        }
    }
}

typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; u8 p30[0xC]; u16 f3C; s32 f40, f44; } St_035F44;
typedef struct Ent_s035F44 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_035F44 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_035F44;
typedef struct { volatile u16 a; volatile u16 b; u16 c, d; } Key_035F44;
typedef struct { u8 p0[0x10]; s16 f10; volatile s16 f12; u8 p14[2]; u16 n; s32 f18; s32 off; } Map_035F44;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_035F44 *map; u8 pC4[8]; s8 fCC, fCD; u8 pCE[4]; u16 fD2; u8 fD4, fD5; u8 pD6[0xE]; s16 fE4; u8 pE6[0xC]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[3]; u8 f103, f104; u8 p105[0x18]; u8 f11D; u8 f11E; u8 p11F[3]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_035F44 *pl; u8 p138[8]; Key_035F44 k[3]; s32 f158; u8 p15C[0xC]; u8 f168, f169, p16A[2]; u32 f16C; u8 p170[0x26]; u8 f196; } Game_035F44;
typedef struct { u8 p0[2]; s8 f2; u8 p3[0x1B]; s16 f1E; } Rc_035F44;
typedef struct { u8 p0[2]; s16 f2; u8 p4[8]; s32 fC; } Rh_035F44;

void EnemyList_SpawnSection(void *b)
{
    Rh_035F44 *a;
    Rc_035F44 *o;
    u32 i;
    if (b != 0) {
        a = b;
        o = (Rc_035F44 *)((u8 *)a + a->fC);
        for (i = 0; i < a->f2; i++) {
            if (o->f2 == (*(Game_035F44 *) &gGameState).f196 && (o->f1E >= 0 || (u16)o->f1E == 0x8182)) {
                if (o->f1E == 0 || (u16)o->f1E == 0x8182)
                    o->f1E = 0;
                Placement_SpawnEffect8B(o);
            }
            o++;
        }
    }
}

s32 EnemyList_IsSectionCleared(u8 *arg0)
{
  u8 *h = gGameState.unk_C8;
  u8 *p;
  u32 i;
  if (h == 0)
  {
    return 0;
  }
  p = h + M2C_FIELD(h, s32 *, 12);
  for (i = 0; i < M2C_FIELD(h, s16 *, 2); i++, p += 32)
  {
    if (((p != arg0) && (M2C_FIELD(p, s8 *, 2) == M2C_FIELD(arg0, s8 *, 2))) && (M2C_FIELD(p, s16 *, 30) != (-1)))
    {
      return 0;
    }
  }

  return 1;
}

s32 EnemyList_GetSpecialIndex(u8 *arg0)
{
  u8 *h = gGameState.unk_C8;
  u8 *p;
  s32 i;
  s32 n;
  if (h == 0)
  {
    return 0;
  }
  n = 0;
  p = h + M2C_FIELD(h, s32 *, 12);
  for (i = 0; i < M2C_FIELD(h, s16 *, 2); i++, p += 32)
  {
    if ((p[24] == 1) || (p[24] == 2))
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

void Pango_SwitchTo(u8 *arg0)
{
  u8 *temp_r4;
  Player_SwapToCharacterRecord(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2C), 2);
  M2C_FIELD(arg0, u8 *, 1) = 3U;
  M2C_FIELD(arg0, void (**)(void *), 0x3C) = Player_Draw;
  M2C_FIELD(arg0, s8 *, 2) = 2;
  M2C_FIELD(arg0, s8 *, 3) = 0;
  temp_r4 = M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD(arg0, s8 *, 0x2C) = (s8) M2C_FIELD(temp_r4, u8 *, 0x25);
  Player_CancelCharge(arg0);
  M2C_FIELD(temp_r4, s8 *, 0x26) = 0;
  Entity_SetHitboxSize(arg0, 0xC, 0x10);
  Sprite_InitGameplay(M2C_FIELD(arg0, s32 *, 0x34), (s32) M2C_FIELD(arg0, u8 *, 1));
  Sprite_SetShadow((void *) M2C_FIELD(arg0, s32 *, 0x34), 3);
  Portrait_LoadDefault(1);
  Player_SetupMoveModeForMap(arg0, 0x14, 0xC, 0x10);
  Player_SetAnimByMoveMode(arg0, 0xA, 1);
  Player_RefreshAccessoryState((s32) arg0);
}

typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; u8 p30[0xC]; u16 f3C; u8 f3E; s32 f40, f44; } St_0360E8;
typedef struct Ent_s0360E8 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_0360E8 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_0360E8;
typedef struct { volatile u16 a; volatile u16 b; u16 c, d; } Key_0360E8;
typedef struct { u8 p0[0x10]; s16 f10; volatile s16 f12; u8 p14[2]; u16 n; s32 f18; s32 off; } Map_0360E8;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_0360E8 *map; u8 pC4[4]; void *fC8; s8 fCC, fCD, fCE, fCF; u8 pD0[2]; u16 fD2; u8 fD4, fD5; u8 pD6[0xE]; s16 fE4; u8 pE6[0xC]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[3]; u8 f103, f104; u8 p105[0x18]; u8 f11D; u8 f11E; u8 p11F[3]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_0360E8 *pl; u8 p138[8]; Key_0360E8 k[3]; s32 f158; u8 p15C[0xC]; u8 f168, f169, p16A[2]; u32 f16C; u8 p170[0x26]; u8 f196, f197; void *f198; } Game_0360E8;

void *Pango_Spawn(s32 x, s32 y, s32 z, s32 d, s32 e)
{
    volatile u32 t;
    volatile u32 *r;
    St_0360E8 *st;
    s32 n;
    Ent_0360E8 *p = (Ent_0360E8 *)Entity_Alloc();
    if (p == 0)
        goto out;
    ((s32 (*)()) Entity_Clear)();
    p->f0 = 1;
    p->f1 = 3;
    p->cb = Player_Draw;
    p->f2 = 2;
    p->f3 = 0;
    p->x = x << 8;
    p->y = y << 8;
    p->z = z << 8;
    p->f2E = 0;
    p->dir = e;
    p->st = (St_0360E8 *)StatsPool_Alloc();
    p->spr = Sprite_Alloc();
    t = 0;
    r = (volatile u32 *)0x040000D4;
    r[0] = (u32)&t;
    st = p->st;
    r[1] = (u32)st;
    r[2] = 0x85000012;
    r[2];
    p->f2C = d;
    st->f25 = d;
    st->f27 = 2;
    st->f26 = 0;
    st->f28 = 0;
    Player_BindCharacterRecord(p, st->f25, st->f27);
    Player_LoadCharacterStats(p, st->f27);
    n = ((s32 (*)(void *)) Player_GetAttackType)(p);
    st->f3E = n;
    Player_SelectAttackTable(p, gPangoAttackData + n * 36, 0, gPangoAttackData + 504);
    Player_LoadFromCharacterRecord(p, st->f25, st->f27);
    Entity_SetHitboxSize(p, 12, 16);
    Sprite_InitGameplay(p->spr, p->f1);
    Sprite_SetShadow(p->spr, 3);
    p->flags |= 0x8000000;
    Accessory_LoadEffects(p);
    Player_SetupMoveModeForMap(p, 20, 12, 16);
    if ((*(Game_0360E8 *) &gGameState).f158 != st->f27) {
        ((s32 (*)()) Entity_Clear)(p);
        p = 0;
    } else {
    (&(*(Game_0360E8 *) &gGameState).pl)[st->f25] = p;
    Portrait_LoadDefault(1);
    (*(Game_0360E8 *) &gGameState).f198 = p;
    Player_RefreshAccessoryState(p);
    }
out:
    return p;
}

void Pango_Free(s32 arg0)
{
  Entity_Clear(arg0);
}

s32 Pango_CheckAttackInput(Ent_036278 *p)
{
  s16 v1;
  St_036278 *st = p->st;
  s32 v0;
  s32 r = 0;
  if (v0 = st->f26 >= 0)
  {
    v1 = 3 & (*(Game_036278 *) &gGameState).k[p->f2C].b;
    if (v1)
    {
      if ((*(Game_036278 *) &gGameState).k[p->f2C].b & 1)
      {
        p->f2D = 1;
      }
      else
      {
        p->f2D = 2;
      }
      r = 1;
    }
  }
  Player_TryStartCharge(p);
  return r;
}

void Pango_IdleInit(u8 *arg0)
{
  Player_SetAnimByMoveMode(arg0, 0xA, 1);
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void Pango_IdleUpdate(Ent_0362F4 *arg0)
{
    if ((*(Game_0362F4 *) &gGameState).k[arg0->f2C].a & 0xF0) {
        arg0->f2 = 3;
        arg0->f3 = 0;
    }
    if (Pango_CheckAttackInput(arg0) != 0) {
        arg0->f2 = 4;
        arg0->f3 = 0;
    }
    if (((*(Game_0362F4 *) &gGameState).k[arg0->f2C].b & (*(Game_0362F4 *) &gGameState).mFC) && (*(Game_0362F4 *) &gGameState).fF2 == 0)
        CharSwitch_Start(2);
}

extern void (*const gPangoIdleFuncs_036368[])(void *arg0) __asm__("gPangoIdleFuncs");

void Pango_Idle(u8 *arg0)
{
  gPangoIdleFuncs_036368[arg0[3]](arg0);
}

void Pango_SetWalkMotion(s32 arg0, s32 arg1)
{
  Player_SetVelocityFromDir((void *) arg0, arg1, (s32) gPangoWalkTable1, (s32) gUnk_08069AD8, 2);
}

void Pango_WalkInit(u8 *arg0)
{
  Player_SetAnimByMoveMode(arg0, 0, 2);
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

s32 Pango_HandleMoveInput(u8 *arg0)
{
  u8 *v0;
  u16 temp_r1;
  u16 temp_r4;
  v0 = (u8 *) (&gGameState);
  temp_r1 = M2C_FIELD((M2C_FIELD(arg0, s8 *, 0x2c) * 8) + v0, u16 *, 0x140) & 0xF0;
  if (temp_r1 != 0)
  {
    temp_r4 = (u16) DPad_ToDir8(temp_r1);
    Pango_SetWalkMotion(arg0, temp_r4);
    M2C_FIELD(arg0, s8 *, 0x2F) = (s8) temp_r4;
  }
  return temp_r1;
}

void Pango_WalkUpdate(Ent_036404 *arg0)
{
    if (Pango_HandleMoveInput(arg0) == 0 && arg0->vx == 0 && arg0->vz == 0) {
        arg0->x &= ~0xFF;
        arg0->z &= ~0xFF;
        arg0->f2 = 2;
        arg0->f3 = 0;
    }
    if (Pango_CheckAttackInput(arg0) != 0) {
        arg0->f2 = 4;
        arg0->f3 = 0;
    }
    PangoBomb_KickTouched(arg0);
    if ((arg0->st->flags & 0x1000) && ((*(Game_036404 *) &gGameState).k[arg0->f2C].b & (*(Game_036404 *) &gGameState).mFC) && (*(Game_036404 *) &gGameState).fF2 == 0)
        CharSwitch_Start(2);
}

extern void (*const gPangoWalkFuncs_036498[])(void *arg0) __asm__("gPangoWalkFuncs");

void Pango_Walk(u8 *arg0)
{
  gPangoWalkFuncs_036498[arg0[3]](arg0);
}

u16 Pango_HandleMoveInput16(s32 arg0)
{
  return (u16) Pango_HandleMoveInput((void *) arg0);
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
  ((volatile struct S *) ((u8 *) (&gGameState)))->t[(s8) arg0[0x2C]].a;
  ((s32 (*)(s32, s8, s32)) Sprite_SetAnim)(M2C_FIELD(arg0, s32 *, 0x34), (s8) arg0[0x2F], 12);
  arg0[3] = 9;
}

void Pango_AttackStartNormalBomb(Ent_0364FC *arg0, u16 arg1)
{
    (*(Game_0364FC *) &gGameState).k[arg0->f2C].b;
    if (arg0->st->flags & 0x1000)
        Sprite_SetAnim(arg0->spr, arg0->dir, 0);
    else if (arg1 != 0)
        Sprite_SetAnim(arg0->spr, arg0->dir, 1);
    else
        Sprite_SetAnim(arg0->spr, arg0->dir, 12);
    arg0->f3 = 1;
}

void Pango_AttackStartManyBomb(Ent_036574 *arg0, u16 arg1)
{
    (*(Game_036574 *) &gGameState).k[arg0->f2C].b;
    if (arg0->st->flags & 0x1000)
        Sprite_SetAnim(arg0->spr, arg0->dir, 0);
    else if (arg1 != 0)
        Sprite_SetAnim(arg0->spr, arg0->dir, 1);
    else
        Sprite_SetAnim(arg0->spr, arg0->dir, 12);
    arg0->f3 = 3;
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
  ((volatile struct S *) ((u8 *) (&gGameState)))->t[(s8) arg0[0x2C]].a;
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

void Pango_AttackStartBigBomb(Ent_036640 *arg0, u16 arg1)
{
    (*(Game_036640 *) &gGameState).k[arg0->f2C].b;
    if (arg0->st->flags & 0x1000)
        Sprite_SetAnim(arg0->spr, arg0->dir, 0);
    else if (arg1 != 0)
        Sprite_SetAnim(arg0->spr, arg0->dir, 1);
    else
        Sprite_SetAnim(arg0->spr, arg0->dir, 12);
    arg0->f3 = 7;
}

void Pango_AttackStartNone(u8 *arg0)
{
  M2C_FIELD(arg0, s8 *, 2) = 2;
  M2C_FIELD(arg0, s8 *, 3) = 0;
}

extern void (*const gPangoAttackStartFuncs_0366C4[])(void *arg0, u16 arg1) __asm__("gPangoAttackStartFuncs");

void Pango_AttackStart(u8 *arg0, u16 arg1)
{
  u8 *p = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x38), u8 **, 4);
  gPangoAttackStartFuncs_0366C4[*p](arg0, arg1);
}

void Pango_AttackInit(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x44) = 0;
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  Player_StopUnlessInertia(arg0);
  Pango_AttackStart(arg0, Pango_HandleMoveInput16((s32) arg0));
}

void Pango_NormalBombInit(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x44) = 0;
  Player_StopUnlessInertia(arg0);
  Pango_AttackStart(arg0, Pango_HandleMoveInput16((s32) arg0));
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void Pango_NormalBombUpdate(Ent_03673C *p)
{
    s32 r = ((s32 (*)(void *)) Pango_HandleMoveInput16)(p);
    s32 n;
    (*(Game_03673C *) &gGameState).k[p->f2C].a;
    (*(Game_03673C *) &gGameState).k[p->f2C].b;
    if (p->f44 == 0) {
        n = ((u32 (*)(void *)) Sprite_GetFrame)(p->spr);
        if (n == 1) {
            PangoBomb_Spawn(p, &p->x, p->dir, p->f2D);
            m4aSongNumStart(72);
            p->f44 = n;
        }
    } else if (((u32 (*)(void *)) Sprite_GetFrame)(p->spr) > 2 && Pango_CheckAttackInput(p) != 0) {
        p->f2 = 4;
        p->f3 = 0;
    }
    if (Sprite_IsAnimDone(p->spr) != 0) {
        if (r != 0) {
            p->f2 = 3;
            p->f3 = 0;
        } else {
            p->f2 = 2;
            p->f3 = 0;
        }
    }
}

void Pango_ManyBombInit(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x44) = 0;
  Player_StopUnlessInertia(arg0);
  Pango_AttackStart(arg0, Pango_HandleMoveInput16((s32) arg0));
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void Pango_ManyBombUpdate(Ent_036808 *p)
{
    s32 r = ((s32 (*)(void *)) Pango_HandleMoveInput16)(p);
    s32 n;
    (*(Game_036808 *) &gGameState).k[p->f2C].a;
    (*(Game_036808 *) &gGameState).k[p->f2C].b;
    if (p->f44 == 0) {
        n = ((u32 (*)(void *)) Sprite_GetFrame)(p->spr);
        if (n == 1) {
            PangoBomb_Spawn(p, &p->x, p->dir, p->f2D);
            m4aSongNumStart(72);
            p->f44 = n;
        }
    } else if (((u32 (*)(void *)) Sprite_GetFrame)(p->spr) > 2 && Pango_CheckAttackInput(p) != 0) {
        p->f2 = 4;
        p->f3 = 0;
    }
    if (Sprite_IsAnimDone(p->spr) != 0) {
        if (r != 0) {
            p->f2 = 3;
            p->f3 = 0;
        } else {
            p->f2 = 2;
            p->f3 = 0;
        }
    }
}

void Pango_PineappleInit(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x44) = 0;
  Player_StopUnlessInertia(arg0);
  Pango_AttackStart(arg0, Pango_HandleMoveInput16((s32) arg0));
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void Pango_PineappleUpdate(Ent_0368D4 *p)
{
    s32 r = ((s32 (*)(void *)) Pango_HandleMoveInput16)(p);
    s32 n;
    (*(Game_0368D4 *) &gGameState).k[p->f2C].a;
    (*(Game_0368D4 *) &gGameState).k[p->f2C].b;
    if (p->f44 == 0) {
        n = ((u32 (*)(void *)) Sprite_GetFrame)(p->spr);
        if (n == 1) {
            PangoBomb_Spawn(p, &p->x, p->dir, p->f2D);
            m4aSongNumStart(72);
            p->f44 = n;
        }
    } else if (((u32 (*)(void *)) Sprite_GetFrame)(p->spr) > 2 && Pango_CheckAttackInput(p) != 0) {
        p->f2 = 4;
        p->f3 = 0;
    }
    if (Sprite_IsAnimDone(p->spr) != 0) {
        if (r != 0) {
            p->f2 = 3;
            p->f3 = 0;
        } else {
            p->f2 = 2;
            p->f3 = 0;
        }
    }
}

void Pango_BigBombInit(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x44) = 0;
  Player_StopUnlessInertia(arg0);
  Pango_AttackStart(arg0, Pango_HandleMoveInput16((s32) arg0));
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void Pango_BigBombUpdate(Ent_0369A0 *p)
{
    s32 r = ((s32 (*)(void *)) Pango_HandleMoveInput16)(p);
    s32 n;
    (*(Game_0369A0 *) &gGameState).k[p->f2C].a;
    (*(Game_0369A0 *) &gGameState).k[p->f2C].b;
    if (p->f44 == 0) {
        n = ((u32 (*)(void *)) Sprite_GetFrame)(p->spr);
        if (n == 1) {
            PangoBomb_Spawn(p, &p->x, p->dir, p->f2D);
            m4aSongNumStart(72);
            p->f44 = n;
        }
    }
    if (Sprite_IsAnimDone(p->spr) != 0) {
        if (r != 0) {
            p->f2 = 3;
            p->f3 = 0;
        } else {
            p->f2 = 2;
            p->f3 = 0;
        }
    }
}

void Pango_PunchInit(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  Player_StopUnlessInertia(arg0);
  M2C_FIELD(arg0, s32 *, 0x44) = 0;
  m4aSongNumStart(0x22C);
}

void Pango_PunchUpdate(u8 *arg0)
{
  M2C_FIELD(M2C_FIELD(arg0, u8 **, 56), u16 *, 42)++;
  if ((M2C_FIELD(arg0, s32 *, 68) == 0) && (((s32 (*)(u8 *)) Sprite_GetFrame)(M2C_FIELD(arg0, u8 **, 52)) == 2))
  {
    Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 45), 0x800000, 0);
    M2C_FIELD(arg0, s32 *, 68) = 1;
  }
  if (Pango_CheckAttackInput(arg0))
  {
    M2C_FIELD(arg0, s32 *, 80) = 1;
  }
  if (Sprite_IsAnimDone(M2C_FIELD(arg0, u8 **, 52)))
  {
    s32 z = 0;
    arg0[2] = 2;
    arg0[3] = z;
  }
}

void Pango_Attack(u8 *arg0)
{
  gPangoAttackFuncs[M2C_FIELD(arg0, u8 *, 3)](arg0);
  Attack_PlayFlaggedHitVoice(arg0);
}

void Pango_EnterKnockback(Ent_036AC4 *p)
{
    V3_036AC4 v;
    p->st->flags &= ~0x20;
    if (p->f2 != 1 && !(p->flags & 0x80040000) && !(p->st->flags & 0x110)) {
        if (((s32 (*)(void *)) Player_GetChargeTimer)(p) == 0)
            Sound_StopPlayers(32);
        Dir8_ToScaledVector(p->st->f3C, &v, p->st->f40, p->st->f44);
        if (p->st->flags & 0x1000) {
            p->vx = v.x / 2;
            p->vz = v.z / 2;
        } else {
            p->vx = v.x;
            p->vz = v.z;
        }
        p->f2 = 1;
        p->f3 = 0;
    }
}

void Pango_KnockbackInit(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x44) = 8;
  Player_SetAnimByMoveMode(arg0, 2, 1);
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void Pango_KnockbackUpdate(u8 *arg0)
{
  s32 sp0;
  s32 temp_r0;
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
  M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
  if (temp_r0 != 0)
  {
    if (MapCollision_TestEntityGetTile((s32) arg0, (s32) (arg0 + 4), (M2C_FIELD(arg0, s8 *, 0x2F) + 4) & 7, (s32) (&sp0)) != 0)
    {
      M2C_FIELD(arg0, s32 *, 0x10) = 0;
      M2C_FIELD(arg0, s32 *, 0x14) = 0;
      M2C_FIELD(arg0, s32 *, 0x18) = 0;
      M2C_FIELD(arg0, s32 *, 0x1C) = 0;
      M2C_FIELD(arg0, s32 *, 0x20) = 0;
      M2C_FIELD(arg0, s32 *, 0x24) = 0;
      goto block_3;
    }
  }
  else
  {
    block_3:
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);

  }
}

void Pango_KnockbackEnd(u8 *arg0)
{
  s32 temp_r0;
  u8 *temp_r5;
  temp_r5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x20);
  temp_r0 = Pango_CheckDeath((s32) arg0);
  if (temp_r0 == 0)
  {
    M2C_FIELD(arg0, s8 *, 2) = 2;
    M2C_FIELD(arg0, s8 *, 3) = (s8) temp_r0;
  }
  M2C_FIELD(arg0, s32 *, 0x10) = 0;
  M2C_FIELD(arg0, s32 *, 0x18) = 0;
  M2C_FIELD(arg0, s32 *, 0x1C) = 0;
  M2C_FIELD(arg0, s32 *, 0x24) = 0;
  M2C_FIELD(temp_r5, s16 *, 0x5C) = 0xA;
  M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) | 0x40000);
}

void Pango_Knockback(u8 *arg0)
{
  gPangoKnockbackFuncs[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

s32 Pango_EnterDeath(u8 *arg0)
{
  M2C_FIELD(arg0, s8 *, 2) = 5;
  M2C_FIELD(arg0, s8 *, 3) = 0;
  return (s32) arg0;
}

s32 Pango_CheckDeath(s32 arg0)
{
  return Player_TryDie((void *) arg0, 5);
}

void Pango_DeathInit(u8 *arg0)
{
  s32 var_r0;
  s32 var_r0_2;
  u8 *temp_r2;
  Player_SetAnimByMoveMode(arg0, 0, 2);
  Portrait_ShowTimed(0, 6, -3);
  M2C_FIELD(arg0, s32 *, 0x44) = 0x78;
  if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x2C) & 0x1000)
  {
    var_r0 = M2C_FIELD(arg0, s32 *, 0x10);
    if (var_r0 < 0)
    {
      var_r0 += 3;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (var_r0 >> 2);
    var_r0_2 = M2C_FIELD(arg0, s32 *, 0x18);
    if (var_r0_2 < 0)
    {
      var_r0_2 += 3;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (var_r0_2 >> 2);
  }
  Player_CancelCharge(arg0);
  temp_r2 = M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x2C) | 0x8000);
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  Sound_StopPlayers(0x20);
}

void Pango_DeathUpdate(s32 arg0)
{
  Player_UpdateDeath((void *) arg0, 2);
}

void Pango_Death(u8 *arg0)
{
  gPangoDeathFuncs[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

void Pango_ExitStatus(u8 *arg0)
{
  s32 temp_r0;
  u8 *temp_r0_2;
  temp_r0 = Pango_CheckDeath((s32) arg0);
  if (temp_r0 == 0)
  {
    M2C_FIELD(arg0, s8 *, 2) = 2;
    M2C_FIELD(arg0, s8 *, 3) = (s8) temp_r0;
  }
  temp_r0_2 = M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD(temp_r0_2, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r0_2, s32 *, 0x2C) & 0xFEFF5EEE);
  Player_StopUnlessInertia(arg0);
}

void Pango_EnterStatus6(u8 *arg0)
{
  u8 *s = M2C_FIELD(arg0, u8 **, 0x38);
  if (M2C_FIELD(s, s32 *, 0x2C) & 0x400000)
  {
    M2C_FIELD(s, s32 *, 0x2C) &= ~0x800000;
  }
  else
  {
    M2C_FIELD(s, s32 *, 0x2C) &= ~0x800000;
    if ((M2C_FIELD(arg0, s32 *, 0x30) & 0x80000000) == 0)
    {
      arg0[2] = 6;
      arg0[3] = 0;
      M2C_FIELD(s, s32 *, 0x2C) |= 0x400000;
      M2C_FIELD(s, s32 *, 0x2C) |= 0x10;
      Sound_StopPlayers(32);
      Player_StopUnlessInertia(arg0);
    }
  }
}

void Pango_Status6Init(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  M2C_FIELD(arg0, s32 *, 0x44) = 0;
  Player_SetAnimByMoveMode(arg0, 0, 2);
}

void Pango_Status6Update(u8 *arg0)
{
  u8 *v0;
  u8 *temp_r4;
  u8 *temp_r6;
  v0 = (u8 *) (&gGameState);
  M2C_FIELD(arg0, s8 *, 0x2F) = DPad_ToDir8(0xF0 & M2C_FIELD((8 * M2C_FIELD(arg0, s8 *, 0x2C)) + v0, u16 *, 0x140));
  temp_r6 = M2C_FIELD(arg0, void **, 0x38);
  if (0 == Pango_CheckAttackInput(arg0))
  {
  }
  else
  {
    temp_r4 = M2C_FIELD(temp_r6, s32 **, 4);
    M2C_FIELD(temp_r6, s32 **, 4) = gPangoPunchAttackData;
    Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
    M2C_FIELD(temp_r6, s32 **, 4) = temp_r4;
  }
}

void Pango_Status6Nop1(void)
{
}

void Pango_Status6Nop2(void)
{
}

void Pango_Status6(u8 *arg0)
{
  gPangoStatus6Funcs[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

void Pango_EnterStatus7(s32 arg0)
{
  Player_EnterPushState((void *) arg0, 7);
}

void Pango_Status7Init(u8 *arg0)
{
  Pango_HandleMoveInput(arg0);
  Player_SetAnimByMoveMode(arg0, 0, 2);
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void Pango_Status7Update(s32 arg0)
{
  Pango_HandleMoveInput((void *) arg0);
}

void Pango_Status7Nop(void)
{
}

void Pango_Status7(u8 *arg0)
{
  gPangoStatus7Funcs[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

void Pango_EnterStatus8(s32 arg0)
{
  Player_EnterLockState((void *) arg0, 8);
}

void Pango_Status8Init(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  M2C_FIELD(arg0, s32 *, 0x44) = 0;
}

void Pango_Status8Update(void)
{
}

void Pango_Status8Nop(void)
{
}

void Pango_Status8(u8 *arg0)
{
  gPangoStatus8Funcs[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

void Pango_EnterStatus9(s32 arg0)
{
  Player_EnterStateClearLocks((void *) arg0, 9);
}

void Pango_Status9Init(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  M2C_FIELD(arg0, s32 *, 0x44) = 0;
}

void Pango_Status9End(s32 arg0)
{
  Pango_ExitStatus((void *) arg0);
}

void Pango_Status9Nop(void)
{
}

void Pango_Status9(u8 *arg0)
{
  gPangoStatus9Funcs[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

void Pango_EnterStatus10(u8 *arg0)
{
  u8 *s = M2C_FIELD(arg0, u8 **, 0x38);
  if (M2C_FIELD(s, s32 *, 0x2C) & 0x100000)
  {
    M2C_FIELD(s, s32 *, 0x2C) &= ~0x200000;
  }
  else
  {
    M2C_FIELD(s, s32 *, 0x2C) &= ~0x200000;
    if (M2C_FIELD(arg0, s32 *, 0x30) >= 0)
    {
      M2C_FIELD(s, s32 *, 0x2C) |= 0x100000;
      M2C_FIELD(s, s32 *, 0x2C) |= 0x10;
      Player_StopUnlessInertia(arg0);
    }
  }
}

void Pango_Status10Init(u8 *arg0)
{
  Pango_HandleMoveInput(arg0);
  Player_SetAnimByMoveMode(arg0, 0, 2);
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void Pango_Status10Update(s32 arg0)
{
  Pango_HandleMoveInput((void *) arg0);
}

void Pango_Status10Nop(void)
{
}

void Pango_Status10(u8 *arg0)
{
  gPangoStatus10Funcs[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

void Pango_Special1Init(u8 *arg0)
{
  s32 temp_r1;
  u8 *temp_r2;
  Portrait_ShowTimed(0x1E0, 7, -2);
  if (1 & Random_Next())
  {
    SpeechText_Show(0x27);
    Character_PlayVoice(gGameState.unk_158, 3);
  }
  else
  {
    SpeechText_Show(0x28);
    Character_PlayVoice(gGameState.unk_158, 4);
  }
  M2C_FIELD(arg0, s8 *, 0x2F) = 0;
  Player_SetAnimByMoveMode(arg0, 0xB, 1);
  M2C_FIELD(arg0, s32 *, 0x10) = 0;
  M2C_FIELD(arg0, s32 *, 0x14) = 0;
  M2C_FIELD(arg0, s32 *, 0x18) = 0;
  M2C_FIELD(arg0, s32 *, 0x1C) = 0;
  M2C_FIELD(arg0, s32 *, 0x20) = 0;
  M2C_FIELD(arg0, s32 *, 0x24) = 0;
  M2C_FIELD(arg0, s32 *, 0x44) = 0x1E;
  temp_r2 = M2C_FIELD(arg0, void **, 0x38);
  temp_r1 = M2C_FIELD(temp_r2, s32 *, 0x2C);
  if (!(0x1000 & temp_r1))
  {
    M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) (temp_r1 | 0x01000000);
  }
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void Pango_Special1Jump(u8 *arg0)
{
  s32 temp_r5;
  temp_r5 = M2C_FIELD(arg0, s32 *, 0x44) - 1;
  M2C_FIELD(arg0, s32 *, 0x44) = temp_r5;
  if (temp_r5 == 0)
  {
    Player_SetAnimByMoveMode(arg0, 8, 1);
    M2C_FIELD(arg0, s32 *, 0x48) = temp_r5;
    M2C_FIELD(arg0, s32 *, 0x4C) = temp_r5;
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    M2C_FIELD(arg0, s32 *, 0x44) = 3;
    M2C_FIELD(arg0, s32 *, 0x14) = 0x140;
    M2C_FIELD(arg0, s32 *, 0x20) = -8;
    TimeFreeze_BeginForSpecial();
    Sound_FadeOutPlayers(0x2A0U, 1);
    m4aSongNumStart(0x4E);
  }
}

void Pango_Special1Apex(u8 *arg0)
{
  if (((s32) M2C_FIELD(arg0, s32 *, 8)) > 0x1800)
  {
    Player_SetAnimByMoveMode(arg0, 8, 1);
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    Character_PlayVoice(gGameState.unk_158, 5);
    SpeechText_ShowForDuration(0x29, 0x96);
    M2C_FIELD(arg0, s32 *, 0x44) = 0x40;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    ScreenShake_Spawn(0xF0);
  }
}

void Pango_Special1Hover(u8 *arg0)
{
  s32 v;
  if ((M2C_FIELD(arg0, s32 *, 0x44) % 11) == 0)
  {
    M2C_FIELD(arg0, s32 *, 0x48) = (M2C_FIELD(arg0, s32 *, 0x48) + 1) & 1;
  }
  v = M2C_FIELD(arg0, s32 *, 0x44)--;
  if (v == 0)
  {
    M2C_FIELD(arg0, s32 *, 0x44) = 0xD8;
    M2C_FIELD(arg0, s32 *, 0x48) = v;
    M2C_FIELD(arg0, s32 *, 0x4C) = v;
    arg0[3]++;
  }
}

void Pango_Special1ThrowBombs(u8 *arg0)
{
  u8 *s = M2C_FIELD(arg0, u8 **, 56);
  u8 *old = M2C_FIELD(s, u8 **, 4);
  s32 z;
  M2C_FIELD(s, u8 **, 4) = gUnk_08251550;
  z = 0;
  if ((M2C_FIELD(arg0, s32 *, 68) & 15) == 0)
  {
    Player_SetAnimByMoveMode(arg0, 7, 0);
    PangoBomb_Spawn(arg0, (s32) (arg0 + 4), M2C_FIELD(arg0, s8 *, 47), M2C_FIELD(arg0, s8 *, 45));
    m4aSongNumStart(76);
  }
  M2C_FIELD(s, u8 **, 4) = old;
  if ((++M2C_FIELD(arg0, s32 *, 76)) > 63)
  {
    M2C_FIELD(arg0, s32 *, 72) = z;
    M2C_FIELD(arg0, s32 *, 76) = z;
  }
  if ((--M2C_FIELD(arg0, s32 *, 68)) == 0)
  {
    M2C_FIELD(arg0, s32 *, 68) = 10;
    arg0[3]++;
  }
}

void Pango_Special1StartFall(u8 *arg0)
{
  s32 v = M2C_FIELD(arg0, s32 *, 0x44)--;
  if (v == 0)
  {
    M2C_FIELD(arg0, s32 *, 0x14) = v;
    M2C_FIELD(arg0, s32 *, 0x20) = -0x10;
    M2C_FIELD(arg0, u8 *, 3)++;
  }
}

void Pango_Special1Land(u8 *arg0)
{
  if (((s32) M2C_FIELD(arg0, s32 *, 8)) <= 0)
  {
    Player_SetAnimByMoveMode(arg0, 5, 1);
    m4aSongNumStart(0x3D);
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  }
}

void Pango_Special1RestoreMusic(u8 *arg0)
{
  TimeFreeze_EndForSpecial();
  Sound_FadeInPlayers(0x2A0U, 1);
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void Pango_Special1End(u8 *arg0)
{
  Player_EndSpecialWithInvincibility(arg0);
  M2C_FIELD(arg0, s8 *, 2) = 2;
  M2C_FIELD(arg0, s8 *, 3) = 0;
}

void Pango_Special1(u8 *arg0)
{
  gPangoSpecial1Funcs[M2C_FIELD(arg0, u8 *, 3)](arg0);
}

void Pango_Special2Init(u8 *arg0)
{
  Portrait_ShowTimed(0x1E0, 7, -2);
  if (1 & Random_Next())
  {
    SpeechText_Show(0x27);
    Character_PlayVoice(gGameState.unk_158, 3);
  }
  else
  {
    SpeechText_Show(0x28);
    Character_PlayVoice(gGameState.unk_158, 4);
  }
  Player_SetAnimByMoveMode(arg0, 0xB, 1);
  M2C_FIELD(arg0, s32 *, 0x10) = 0;
  M2C_FIELD(arg0, s32 *, 0x14) = 0;
  M2C_FIELD(arg0, s32 *, 0x18) = 0;
  M2C_FIELD(arg0, s32 *, 0x1C) = 0;
  M2C_FIELD(arg0, s32 *, 0x20) = 0;
  M2C_FIELD(arg0, s32 *, 0x24) = 0;
  M2C_FIELD(arg0, s32 *, 0x44) = 0x3C;
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void Pango_Special2Start(u8 *arg0)
{
  s32 v = M2C_FIELD(arg0, s32 *, 0x44)--;
  if (v == 0)
  {
    Player_SetAnimByMoveMode(arg0, 4, 1);
    SpeechText_ShowForDuration(42, 150);
    Character_PlayVoice(gGameState.unk_158, 6);
    M2C_FIELD(arg0, s32 *, 0x48) = v;
    M2C_FIELD(arg0, s32 *, 0x4C) = 40;
    m4aSongNumStart(77);
    arg0[3]++;
  }
}

void Pango_Special2Update(Ent_03727C *p)
{
    u16 key = (*(Game_03727C *) &gGameState).k[p->f2C].a & 0x30F;
    St_03727C *st;
    void *old;
    s32 f;
    Pango_HandleMoveInput(p);
    st = p->st;
    old = st->f4;
    st->f4 = gPangoSpecial2AttackData;
    Battle_AttackNext(p, p->f2D, 0x800000, &p->f48);
    Battle_AttackNext(p, p->f2D, 0x800000, &p->f48);
    Battle_AttackNext(p, p->f2D, 0x800000, &p->f48);
    if (p->f4C == 0) {
        if (p->f44 % 12 == 0)
            PangoBomb_Spawn(p, &p->x, p->dir, p->f2D);
    } else {
        p->f4C--;
    }
    st->f4 = old;
    if (p->st->flags & 0x1000)
        p->dir = (p->f44 >> 2) & 7;
    p->f44++;
    if (p->f44 > 215) {
        f = 0;
        if ((key & 2) && Player_SpendSpecialGauge(p, 200) >= 0) {
            p->f44 = 0;
            p->f48 = 0;
        } else {
            f = 1;
        }
        if (f == 1) {
            Player_SetAnimByMoveMode(p, 0, 2);
            p->f44 = 0;
            Player_StopUnlessInertia(p);
            p->f3++;
            Sound_StopSongIfCurrent(77);
        }
    }
}

void Pango_Special2Recover(u8 *arg0)
{
  s32 temp_r0;
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x44) + 1;
  M2C_FIELD(arg0, s32 *, 0x44) = temp_r0;
  if (temp_r0 == 0x1E)
  {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  }
}

void Pango_Special2End(u8 *arg0)
{
  Player_EndSpecialWithInvincibility(arg0);
  M2C_FIELD(arg0, s8 *, 2) = 2;
  M2C_FIELD(arg0, s8 *, 3) = 0;
}

void Pango_Special2(u8 *arg0)
{
  gPangoSpecial2Funcs[M2C_FIELD(arg0, u8 *, 3)](arg0);
}
