#include "global.h"

void *GameplayPack_GetFile(s32 arg0)
{
  return gGameplayPackPtr + M2C_FIELD((arg0 * 4) + (gGameplayPackPtr + M2C_FIELD(gGameplayPackPtr, s32 *, 8)), s32 *, 0);
}

void *EnemyAnimPack_GetFile(s32 arg0)
{
  return gEnemyAnimationsPackPtr + M2C_FIELD((arg0 * 4) + (gEnemyAnimationsPackPtr + M2C_FIELD(gEnemyAnimationsPackPtr, s32 *, 8)), s32 *, 0);
}

void *TpArchive_GetFile(u8 *arg0, s32 arg1)
{
  return arg0 + M2C_FIELD((arg1 * 4) + (arg0 + M2C_FIELD(arg0, s32 *, 8)), s32 *, 0);
}

void Sprite_InitPool(void)
{
  volatile u32 t;
  volatile u32 *d;
  t = 0;
  d = (volatile u32 *) 0x40000D4;
  d[0] = (u32) (&t);
  d[1] = (u32) gSpriteUsed;
  d[2] = 0x85000012;
  d[2];
  t = 0;
  d = (volatile u32 *) 0x40000D4;
  d[0] = (u32) (&t);
  d[1] = (u32) gSprites;
  d[2] = 0x850001F8;
  d[2];
  gSpriteAffineAttr0 = 0;
  gSpriteAffineAttr1 = 0;
}

void *Sprite_Alloc(void)
{
  u8 *p = gSpriteUsed;
  s32 i;
  volatile u32 t;
  volatile u32 *d;
  for (i = 0; i < 72; i++, p++)
  {
    if ((*p) == 0)
    {
      *p = 1;
      t = 0;
      d = (volatile u32 *) 0x40000D4;
      d[0] = (u32) (&t);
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

s32 Sprite_SetAnimAtFrame(Spr_0344E8 *p, s32 a, u32 b, s32 c)
{
    Hd_0344E8 *h;
    u8 *t, *q;
    p->f14 &= 0xFF5F;
    h = p->f0;
    if (b < h->f6) {
        p->fC = c;
        p->fD = 0;
        p->fE = a & 7;
        p->f10 = b;
    } else {
        p->fC = 0;
        p->fD = 0;
        p->fE = a & 7;
        p->f10 = 0;
    }
    t = (u8 *)h + h->fC;
    q = (u8 *)h + ((s32 *)t)[p->f10];
    t = q + 16;
    q = q + ((An0_0344E8 *)q)->f4;
    q = q + ((s32 *)t)[p->fE];
    p->f4 = q;
    t = q + ((An0_0344E8 *)q)->f4;
    q = q + ((s32 *)t)[p->fC];
    p->f8 = q;
}

s32 Sprite_SwitchAnim(Sprite_034568 *p, s32 a, u32 b)
{
    SprHd_034568 *h;
    u8 *t, *q;
    Anim_034568 *n;
    p->f14 &= 0xFFDF;
    h = p->f0;
    p->fE = a & 7;
    if (b < h->f6)
        p->f10 = b;
    else
        p->f10 = 0;
    t = (u8 *)h + h->fC;
    q = (u8 *)h + ((s32 *)t)[p->f10];
    t = q + 16;
    q = q + ((Anim_034568 *)q)->f4;
    n = (Anim_034568 *)(q + ((s32 *)t)[p->fE]);
    p->f4 = n;
    if (p->fC >= n->f2)
        p->fC = 0;
    t = (u8 *)n + n->f4;
    p->f8 = (Frame_034568 *)((u8 *)n + ((s32 *)t)[p->fC]);
}

void Sprite_Stop(struct Sprite *arg0)
{
  arg0->unk_14 = (u16) (0x20 | arg0->unk_14);
}

void Sprite_Resume(struct Sprite *arg0)
{
  arg0->unk_14 = (u16) (0xFFDF & arg0->unk_14);
}

s32 Sprite_IsStopped(u8 *arg0)
{
  if (0x20 & M2C_FIELD(arg0, u16 *, 0x14))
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
  arg0->unk_14 = (u16) (0x100 | arg0->unk_14);
}

void Sprite_ClearReverse(struct Sprite *arg0)
{
  arg0->unk_14 = (u16) (0xFEFF & arg0->unk_14);
}

void Sprite_SetFlag400(u8 *arg0)
{
  M2C_FIELD(arg0, u16 *, 0x14) = (u16) (0x400 | M2C_FIELD(arg0, u16 *, 0x14));
}

void Sprite_ClearFlag400(u8 *arg0)
{
  M2C_FIELD(arg0, u16 *, 0x14) = (u16) (0xFBFF & M2C_FIELD(arg0, u16 *, 0x14));
}

void Shadow_EnableBlend(void)
{
  gGameState.unk_11E = 1;
}

void Shadow_DisableBlend(void)
{
  gGameState.unk_11E = 0;
}

void Sprite_SetOffscreenShadow(struct Sprite *arg0)
{
  arg0->unk_14 = (u16) (0x200 | arg0->unk_14);
}

void Sprite_ClearOffscreenShadow(u8 *arg0)
{
  M2C_FIELD(arg0, u16 *, 0x14) = (u16) (0xFDFF & M2C_FIELD(arg0, u16 *, 0x14));
}

void Sprite_SetShadow(struct Sprite *arg0, s32 arg1)
{
  arg0->unk_12 = (u8) ((0xF8 & arg0->unk_12) | (arg1 & 7));
}

void Sprite_SetShadowSize3(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 0x12) = (u8) (3 | M2C_FIELD(arg0, u8 *, 0x12));
}

void Sprite_ClearShadow(struct Sprite *arg0)
{
  arg0->unk_12 = (u8) (0xF8 & arg0->unk_12);
}

typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 p24[2]; s8 f26, f27; u8 p28[4]; s32 flags; } St_0346C8;
typedef struct Ent_s0346C8 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_0346C8 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_0346C8;
typedef struct { u16 a; volatile u16 b; u16 c, d; } Key_0346C8;
typedef struct { u8 p0[0x16]; u16 n; u8 p18[4]; s32 off; } Map_0346C8;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_0346C8 *map; u8 pC4[0x2E]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[0x1E]; u8 f11E; u8 p11F[3]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_0346C8 *pl; u8 p138[8]; Key_0346C8 k[3]; s32 f158; u8 p15C[0x3A]; u8 f196; } Game_0346C8;

void Shadow_Draw(s32 x, s32 y, u32 k)
{
    if ((*(Game_0346C8 *) &gGameState).f11E == 1) {
        switch (k) {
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
    } else {
        switch (k) {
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
  return Sprite_SetAnimAtFrame((void *) arg0, arg1, (u32) arg2, 0);
}

void Sprite_SetDirection(u8 *arg0, s32 arg1)
{
  u8 *p = M2C_FIELD(arg0, u8 **, 0);
  s32 *q;
  arg0[14] = arg1 & 7;
  q = (s32 *) (p + M2C_FIELD(p, s32 *, 12));
  p += q[M2C_FIELD(arg0, s8 *, 16)];
  q = (s32 *) (p + 16);
  p += M2C_FIELD(p, s32 *, 4);
  p += q[M2C_FIELD(arg0, s8 *, 14)];
  M2C_FIELD(arg0, u8 **, 4) = p;
  q = (s32 *) (p + M2C_FIELD(p, s32 *, 4));
  p += q[M2C_FIELD(arg0, s8 *, 12)];
  M2C_FIELD(arg0, u8 **, 8) = p;
}

void Sprite_UpdateFramePtr(u8 *arg0, s32 arg1)
{
  void *v0;
  v0 = M2C_FIELD(arg0, void **, 4) + M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 4);
  M2C_FIELD(arg0, void **, 8) = M2C_FIELD(arg0, void **, 4) + M2C_FIELD((M2C_FIELD(arg0, s8 *, 0xC) * 4) + v0, s32 *, 0);
}

s32 Sprite_IsAnimDone(struct Sprite *arg0)
{
  if ((0x80 & arg0->unk_14) && (arg0->unk_0D == (((s8) M2C_FIELD(arg0->unk_08, u8 *, 2)) - 1)))
  {
    return 1;
  }
  return 0;
}

s32 Sprite_FrameChanged(u8 *arg0)
{
  if (0x40 & M2C_FIELD(arg0, u16 *, 0x14))
  {
    return 1;
  }
  return 0;
}

s32 Sprite_SetAffine(s32 arg0, s32 arg1, s32 arg2)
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
  arg0->unk_18 = (s8) arg1;
}

void Sprite_LoadPalette(u8 *arg0, s32 arg1)
{
  s32 v2;
  u8 *v1;
  u8 v0;
  u8 *temp_r2;
  u8 *temp_r2_2;
  temp_r2 = M2C_FIELD(arg0, void **, 8);
  v0 = M2C_FIELD(temp_r2 + M2C_FIELD(temp_r2, u32 *, 4), u8 *, 8);
  v2 = ((u8) v0) >> 4;
  temp_r2_2 = M2C_FIELD(arg0, void **, 0);
  v1 = (M2C_FIELD(temp_r2_2, s32 *, 8) + temp_r2_2) + (v2 << 5);
  Palette_LoadSlot(arg1, 1, v1);
}

void Sprite_ClearPaletteLock1(u8 *arg0)
{
  M2C_FIELD(arg0, u16 *, 0x14) = (u16) (0xFFEF & M2C_FIELD(arg0, u16 *, 0x14));
}

void Sprite_SetPaletteLock1(u8 *arg0)
{
  M2C_FIELD(arg0, u16 *, 0x14) = (u16) (0x10 | M2C_FIELD(arg0, u16 *, 0x14));
}

void Sprite_ClearPaletteLock2(u8 *arg0)
{
  M2C_FIELD(arg0, u16 *, 0x14) = (u16) (0xFFF7 & M2C_FIELD(arg0, u16 *, 0x14));
}

void Sprite_SetPaletteLock2(u8 *arg0)
{
  M2C_FIELD(arg0, u16 *, 0x14) = (u16) (8 | M2C_FIELD(arg0, u16 *, 0x14));
}

void SpritePart_PaletteFixed(u8 *arg0, u8 *arg1)
{
  M2C_FIELD(arg0, u8 *, 0xF) = (u8) M2C_FIELD(arg1, u8 *, 9);
}

typedef struct { u8 p0[8]; u8 f8; u8 p9[7]; } Pa_034900;
typedef struct { u8 p0[0xF]; u8 fF; u8 p10; u8 f11; u8 p12[4]; u8 f16, f17; } Spr_034900;

void SpritePart_PaletteAllocated(void *p, void *o) {
  s32 m = ((s32 (*)(s32)) EnemyPalette_GetSlot)(((Spr_034900 *)p)->f17);
  s32 t = (((Pa_034900 *)o)->f8 >> 4) + ((Spr_034900 *)p)->f16;
  s32 i;
  if (((Spr_034900 *)p)->f11 == 0U)
  {
    i = 0;
    while (i < 8)
    {
      gSpritePaletteMap[i] |= 0xFF;
      i++;
    }

    ((Spr_034900 *)p)->fF = m;
  gSpritePaletteMap[((Spr_034900 *)p)->f11] = t;
  ((Spr_034900 *)p)->f11++;
  }
  else
  {
    for (i = 0; (i < 8) && (gSpritePaletteMap[i] != 0xFF); i++)
    {
      if (gSpritePaletteMap[i] == t)
      {
((Spr_034900 *)p)->fF = m + i;
        return;
      }
    }

    ((Spr_034900 *)p)->fF = ((Spr_034900 *)p)->f11 + m;
  gSpritePaletteMap[((Spr_034900 *)p)->f11] = t;
  ((Spr_034900 *)p)->f11++;
  }
}

void SpritePart_PaletteMinus10(u8 *arg0, u8 *arg1)
{
  M2C_FIELD(arg0, s8 *, 0xF) = (s8) (M2C_FIELD(arg1, u8 *, 9) - 0xA);
}

void SpritePart_PaletteLoad(u8 *arg0, u8 *arg1)
{
  s32 v = arg1[9];
  s32 n;
  u8 *p;
  arg0[15] = v;
  if ((v == 1) && (M2C_FIELD(arg0, u16 *, 20) & 16))
  {
    return;
  }
  if ((v == 2) && (M2C_FIELD(arg0, u16 *, 20) & 8))
  {
    return;
  }
  if (v == 3)
  {
    if (M2C_FIELD(arg0, u16 *, 20) & 16)
    {
      return;
    }
    v = 6;
    arg0[15] = v;
  }
  if (v == 1)
  {
    n = ((arg1[8] >> 4) + arg0[22]) + arg0[23];
  }
  else
  {
    n = arg1[8] >> 4;
  }
  p = M2C_FIELD(arg0, u8 **, 0);
  Palette_LoadSlot(v, 1, (u16 *) ((p + M2C_FIELD(p, s32 *, 8)) + (n * 32)));
}

void SpritePart_ApplyPalette(u8 *arg0, u8 *arg1)
{
  s32 t;
  s32 v;
  u8 *q;
  v = (s32) arg1;
  if (arg0)
  {
    t = v;
  }
  else
  {
    t = v;
  }
  if (arg1[8] & 0x80)
  {
    SpritePart_PaletteLoad(arg0, arg1);
  }
  else
  {
    gUnk_08251390[arg1[8] & 0xF](arg0, arg1);
    v = t;
  }
}

void Sprite_AllocPalettes(u8 *arg0, s32 arg1)
{
  s32 n;
  s32 i;
  u8 *p;
  u8 *h;
  struct B
  {
    u8 a : 4;
    u8 b : 4;
  };
  if (arg0[23] == 0)
  {
    arg0[23] = arg1;
  }
  n = 0;
  h = M2C_FIELD(arg0, u8 **, 8);
  p = h + M2C_FIELD(h, s32 *, 4);
  for (i = 0; i < ((s8) M2C_FIELD(arg0, u8 **, 8)[3]); i++, p += 16)
  {
    if ((p[8] & 15) == 1)
    {
      s32 k = ((p[8] >> 4) & 15) + arg0[22];
      s32 q = M2C_FIELD(arg0, s32 *, 0);
      q += M2C_FIELD(q, s32 *, 8);
      q += k * 32;
      EnemyPalette_Load(arg0[23], q, n);
      n++;
    }
  }

}

typedef struct { s8 f0, f1; u16 f2, f4, f6; u8 f8, f9; u16 fA; s32 fC; } Part_034A94;
typedef struct { u8 p0[2]; s16 f2; s32 f4; } Anim_034A94;
typedef struct { u8 p0[3]; s8 f3; s32 f4; } Frame_034A94;
typedef struct { u8 p0[6]; s16 f6; s32 f8, fC, f10; } SprHd_034A94;
typedef struct { SprHd_034A94 *f0; Anim_034A94 *f4; Frame_034A94 *f8; s8 fC, fD, fE, fF, f10; u8 f11, p12[2]; u16 f14; u8 f16, f17; s8 f18; } Sprite_034A94;

void Sprite_AllocPalettesMin(void *p, s32 b, u32 c) {
    u8 *s, *q;
    u32 n;
    s32 i, t;
    Part_034A94 *o;
    if (((Sprite_034A94 *)p)->f17 == 0)
        ((Sprite_034A94 *)p)->f17 = b;
    s = 0;
    n = 0;
    o = (Part_034A94 *)((u8 *)((Sprite_034A94 *)p)->f8 + ((Sprite_034A94 *)p)->f8->f4);
    for (i = 0; i < ((Sprite_034A94 *)p)->f8->f3; i++, o++) {
        if ((o->f8 & 15) == 1) {
            t = ((o->f8 >> 4) & 15) + ((Sprite_034A94 *)p)->f16;
            q = (u8 *)((Sprite_034A94 *)p)->f0 + ((Sprite_034A94 *)p)->f0->f8;
            q += t * 32;
            s = q;
            EnemyPalette_Load(((Sprite_034A94 *)p)->f17, s, n);
            n++;
        }
    }
if (n != 0 && n < c) { i = n; do { EnemyPalette_Load(((Sprite_034A94 *)p)->f17, s, n); n++; i++; } while (i < c); }
}

void Sprite_ReloadPalettes(Spr_034B2C *p, s32 b)
{
    Pa_034B2C *o;
    Fr_034B2C *fr;
    u8 *s;
    s32 i, j, n, m, f, t;
    if (p->f17 == 0)
        p->f17 = b;
    fr = p->f8;
    o = (Pa_034B2C *)((u8 *)fr + fr->f4);
    m = ((s32 (*)(s32)) EnemyPalette_GetSlot)(p->f17);
    n = 0;
    for (i = 0; i < 8; i++)
        gSpritePaletteMap[i] |= 0xFF;
    for (i = 0; i < p->f8->f3; i++, o++) {
        if ((o->f8 & 15) == 1) {
            f = 1;
            t = ((o->f8 >> 4) & 15) + p->f16;
            for (j = 0; j < 8 && gSpritePaletteMap[j] != 0xFF; j++) {
                if (gSpritePaletteMap[j] == t) {
                    f = 0;
                    break;
                }
            }
            if (f == 1) {
                s = p->f0;
                s += *(s32 *)(s + 8);
                s += t * 32;
                Palette_LoadSlot(m + n, 1, (u16 *)s);
                gSpritePaletteMap[n] = t;
                n++;
            }
        }
    }
}

void Sprite_SetPaletteOffsets(u8 *arg0, s32 arg1, s32 arg2)
{
  M2C_FIELD(arg0, s8 *, 0x16) = (s8) arg1;
  M2C_FIELD(arg0, s8 *, 0x17) = (s8) arg2;
}

void Sprite_SetPaletteVariant(u8 *arg0, s32 arg1, s32 arg2)
{
  M2C_FIELD(arg0, s8 *, 0x16) = (s8) arg1;
  if (1 == arg2)
  {
    M2C_FIELD(arg0, s8 *, 0x17) = 3;
  }
  else
  {
    M2C_FIELD(arg0, s8 *, 0x17) = 0;
  }
}

void Sprite_SetPaletteOffset(u8 *arg0, s32 arg1)
{
  M2C_FIELD(arg0, s8 *, 0x16) = (s8) arg1;
  M2C_FIELD(arg0, s8 *, 0x17) = 0;
}

void Sprite_SetFile(u8 *arg0, s32 arg1)
{
  M2C_FIELD(arg0, s32 *, 0) = arg1;
  M2C_FIELD(arg0, s8 *, 0x13) = 0;
}

void Sprite_InitEnemyAnim(u8 *arg0, s32 arg1, s32 arg2)
{
  if (M2C_FIELD(arg0, u8 *, 0x17) == 0)
  {
    M2C_FIELD(arg0, u8 *, 0x17) = (u8) arg1;
  }
  M2C_FIELD(arg0, void **, 0) = (void *) (gEnemyAnimationsPackPtr + M2C_FIELD((arg1 * 4) + (gEnemyAnimationsPackPtr + M2C_FIELD(gEnemyAnimationsPackPtr, s32 *, 8)), s32 *, 0));
  M2C_FIELD(arg0, s8 *, 0x13) = (s8) arg1;
  Sprite_SetAnimAtFrame(arg0, 0, (u32) arg2, 0);
  Sprite_AllocPalettes(arg0, (s32) M2C_FIELD(arg0, u8 *, 0x17));
}

void Sprite_InitEnemyMinPalettes(struct Sprite *arg0, s32 arg1, s32 arg2)
{
  if (arg0->unk_17 == 0)
  {
    arg0->unk_17 = (u8) arg1;
  }
  arg0->unk_00 = (void *) (gEnemyAnimationsPackPtr + M2C_FIELD((arg1 * 4) + (gEnemyAnimationsPackPtr + M2C_FIELD(gEnemyAnimationsPackPtr, s32 *, 8)), s32 *, 0));
  arg0->unk_13 = (s8) arg1;
  Sprite_SetAnimAtFrame(arg0, 0, 0U, 0);
  Sprite_AllocPalettesMin(arg0, (s32) arg0->unk_17, (u32) arg2);
}

void Sprite_InitEnemy(s32 arg0, s32 arg1)
{
  Sprite_InitEnemyAnim((void *) arg0, arg1, 0);
}

void Sprite_InitGameplayAnim(u8 *arg0, s32 arg1, s32 arg2)
{
  M2C_FIELD(arg0, void **, 0) = (void *) (gGameplayPackPtr + M2C_FIELD((arg1 * 4) + (gGameplayPackPtr + M2C_FIELD(gGameplayPackPtr, s32 *, 8)), s32 *, 0));
  M2C_FIELD(arg0, s8 *, 0x13) = (s8) arg1;
  Sprite_SetAnimAtFrame(arg0, 0, (u32) arg2, 0);
}
