#include "global.h"

void SpeechText_ShowForDuration(s32 arg0, s32 arg1)
{
  u8 *temp_r0;
  if (((s8) gGameState.unk_FA) != 0)
  {
    temp_r0 = Entity_Alloc();
    if (temp_r0 != 0)
    {
      Entity_Clear((s32) temp_r0);
      M2C_FIELD(temp_r0, u8 *, 0) = 6;
      M2C_FIELD(temp_r0, s8 *, 1) = 1;
      M2C_FIELD(temp_r0, s8 *, 2) = 1;
      M2C_FIELD(temp_r0, s32 *, 0x44) = arg0;
      M2C_FIELD(temp_r0, s32 *, 0x48) = arg1;
      if (gGameState.unk_10C != 0)
      {
        SpeechText_ClearWindow();
      }
      gGameState.unk_10C = temp_r0;
    }
  }
}

void SpeechText_Open(u8 *arg0)
{
  SpeechText_Draw(M2C_FIELD(arg0, u32 *, 0x44));
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void SpeechText_Wait(u8 *arg0)
{
  s32 temp_r0;
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x48) - 1;
  M2C_FIELD(arg0, s32 *, 0x48) = temp_r0;
  if (temp_r0 == 0)
  {
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  }
}

void SpeechText_Close(s32 arg0)
{
  if (M2C_FIELD((u8 *) (&gGameState), s32 *, 0x10C) == arg0)
  {
    if (((s8) M2C_FIELD((u8 *) (&gGameState), u8 *, 0x123)) == 0)
    {
      SpeechText_ClearWindow();
    }
    M2C_FIELD((u8 *) (&gGameState), s32 *, 0x10C) = 0;
  }
  Entity_Clear(arg0);
}

void SpeechText_Update(u8 *arg0)
{
  if (M2C_FIELD((u8 *) (&gGameState), s32 *, 0x10C) == arg0)
  {
    gSpeechTextStates[M2C_FIELD(arg0, u8 *, 2)](arg0);
    return;
  }
  Entity_Clear((s32) arg0);
}

void HudObject_Update(u8 *arg0)
{
  gHudObjectUpdates[M2C_FIELD(arg0, u8 *, 1)](arg0);
}

void Entity_SetHitboxSize(struct Entity *self, s32 arg1, s32 arg2)
{
  M2C_FIELD(self, s16 *, 0x28) = (s16) arg1;
  M2C_FIELD(self, s16 *, 0x2A) = (s16) arg2;
}

s32 Sprite_DrawTenStepGauge(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
  s32 v0;
  s32 new_var;
  s32 x = (arg0 * 10) / arg1;
  if (x > 9)
  {
    x = 9;
  }
  x *= 2;
  arg4--;
  x = (new_var = ((20 * arg4) + 0x3B0) + x);
  v0 = 0x4000;
  Oam_AddPriority(new_var, 7, arg2, arg3, v0, 1);
}

void TileQueue_Reset(void)
{
  *((s16 *) (&gTileQueueLength)) = 0;
}

void TileQueue_Flush(void)
{
  u16 *p;
  u16 *e;
  if (gTileQueueLength == 0)
  {
    return;
  }
  p = gTileQueue;
  e = &p[gTileQueueLength];
  while (p < e)
  {
    s32 dst = (*(p++)) + 0x06000000;
    u16 *src = p;
    s32 n = 0;
    while ((*p) != 0xFFFF)
    {
      p++;
      n++;
    }

    p++;
    n *= 2;
    {
      volatile u32 *d = (volatile u32 *) 0x040000D4;
      d[0] = (u32) src;
      d[1] = dst;
      d[2] = (((u32) n) >> 1) | 0x80000000;
      d[2];
    }
  }

}

void TileQueue_PutTile(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
  s32 ofs = ((arg1 & 31) * 2) + ((arg2 & 31) * 64);
  s32 t = arg0 & 0x3FF;
  s32 n;
  u16 *b = gTileQueue;
  b[*((volatile u16 *) (&gTileQueueLength))] = (arg3 << 11) + ofs;
  n = (*((volatile u16 *) (&gTileQueueLength))) + 1;
  *((volatile u16 *) (&gTileQueueLength)) = n;
  b[*((volatile u16 *) (&gTileQueueLength))] = (arg4 << 12) | t;
  n++;
  *((volatile u16 *) (&gTileQueueLength)) = n;
  M2C_FIELD(b + (*((volatile u16 *) (&gTileQueueLength))), s16 *, 0) = 0xFFFF;
  n++;
  *((volatile u16 *) (&gTileQueueLength)) = n;
}

void TileQueue_DrawNumber7(s32 n, s32 x, s32 y, s32 pal)
{
  s16 d[6];
  s32 div;
  u32 i;
  u32 j;
  s32 t = ((x & 31) * 2) + ((y & 31) * 64);
  gTileQueue[gTileQueueLength] = (pal << 11) + t;
  gTileQueueLength++;
  if (n > 9999999)
  {
    n %= 10000000;
  }
  div = 1000000;
  for (i = 0; i < 6; i++)
  {
    d[i] = n / div;
    n -= d[i] * div;
    if (d[i] == 0)
    {
      for (j = 0; j < i; j++)
      {
        if (d[j] != 0)
        {
          d[i]++;
          break;
        }
      }

    }
    else
    {
      d[i]++;
    }
    gTileQueue[gTileQueueLength] = (d[i] + 0x118) | 0xD000;
    gTileQueueLength++;
    div /= 10;
  }

  n++;
  gTileQueue[gTileQueueLength] = ((n & 15) + 0x118) | 0xD000;
  gTileQueueLength++;
  gTileQueue[gTileQueueLength] = 0xFFFF;
  gTileQueueLength++;
}

void TileQueue_DrawNumber3(s32 n, s32 x, s32 y, s32 pal)
{
  s16 d;
  s16 e;
  s32 t = ((x & 31) * 2) + ((y & 31) * 64);
  gTileQueue[gTileQueueLength] = (pal << 11) + t;
  gTileQueueLength++;
  if (n > 999)
  {
    n %= 1000;
  }
  d = n / 100;
  n -= d * 100;
  if (d != 0)
  {
    d++;
  }
  gTileQueue[gTileQueueLength] = ((d & 15) + 0x118) | 0xD000;
  gTileQueueLength++;
  e = n / 10;
  n -= e * 10;
  if ((e != 0) || (d != 0))
  {
    e++;
  }
  gTileQueue[gTileQueueLength] = ((e & 15) + 0x118) | 0xD000;
  gTileQueueLength++;
  n++;
  gTileQueue[gTileQueueLength] = ((n & 15) + 0x118) | 0xD000;
  gTileQueueLength++;
  gTileQueue[gTileQueueLength] = 0xFFFF;
  gTileQueueLength++;
}

void TileQueue_DrawNumber2(s32 n, s32 x, s32 y, s32 pal)
{
  s16 e;
  s32 t = ((x & 31) * 2) + ((y & 31) * 64);
  gTileQueue[gTileQueueLength] = (pal << 11) + t;
  gTileQueueLength++;
  if (n > 99)
  {
    n %= 100;
  }
  e = n / 10;
  n -= e * 10;
  if (e != 0)
  {
    e++;
  }
  gTileQueue[gTileQueueLength] = ((e & 15) + 0x118) | 0xD000;
  gTileQueueLength++;
  n++;
  gTileQueue[gTileQueueLength] = ((n & 15) + 0x118) | 0xD000;
  gTileQueueLength++;
  gTileQueue[gTileQueueLength] = 0xFFFF;
  gTileQueueLength++;
}

void Hud_DrawThreeSlotIcons(s32 arg0, s32 arg1, s32 arg2)
{
  u16 buf[3];
  s32 i;
  s32 a;
  s32 b;
  s32 t;
  s32 u;
  a = gGameState.unk_168;
  b = gGameState.unk_169;
  for (i = 0; i < 3; i++)
  {
    if (a != 0)
    {
      buf[i] = 0x12C;
      a--;
    }
    else
    {
      if (b != 0)
      {
        buf[i] = 0x128;
        b--;
      }
      else
      {
        buf[i] = 0x130;
      }
    }
  }

  t = ((arg0 & 0x1F) * 2) + ((arg1 & 0x1F) * 64);
  gTileQueue[gTileQueueLength] = (arg2 << 11) + t;
  gTileQueueLength++;
  for (i = 0; i < 3; i++)
  {
    gTileQueue[gTileQueueLength] = (buf[i] & 0x3FF) | 0xC000;
    gTileQueueLength++;
    gTileQueue[gTileQueueLength] = ((buf[i] + 1) & 0x3FF) | 0xC000;
    gTileQueueLength++;
  }

  gTileQueue[gTileQueueLength] = 0xFFFF;
  gTileQueueLength++;
  t = ((arg0 & 0x1F) * 2) + (((arg1 + 1) & 0x1F) * 64);
  gTileQueue[gTileQueueLength] = (arg2 << 11) + t;
  gTileQueueLength++;
  for (i = 0; i < 3; i++)
  {
    gTileQueue[gTileQueueLength] = ((buf[i] + 2) & 0x3FF) | 0xC000;
    gTileQueueLength++;
    gTileQueue[gTileQueueLength] = ((buf[i] + 3) & 0x3FF) | 0xC000;
    gTileQueueLength++;
  }

  gTileQueue[gTileQueueLength] = 0xFFFF;
  gTileQueueLength++;
}

void Hud_DrawGauge(u32 arg0, s32 arg1, s32 arg2)
{
  s32 base = 0xD8;
  s32 row = 11;
  s32 x = 23;
  s32 ofs;
  s32 n;
  s32 m;
  u32 i;
  switch (arg0)
  {
    case 0:
      break;

    case 1:
      base = 0xEC;
      row = 12;
      break;

    case 2:
      base = 0x100;
      row = 13;
      break;

  }

  m = (50 * arg1) / arg2;
  if (m > 49)
  {
    m = 49;
  }
  n = m * 7;
  ofs = (x * 2) + (row * 64);
  gTileQueue[gTileQueueLength] = ofs + 0x3800;
  gTileQueueLength++;
  for (i = 0; i < 7; i++)
  {
    gTileQueue[gTileQueueLength] = ((u32) (gGaugeTileOffsets[n + i] + base)) | 0xD000;
    gTileQueueLength++;
  }

  gTileQueue[gTileQueueLength] = 0xFFFF;
  gTileQueueLength++;
}

void EnemyGauge_LoadPalette(s32 arg0)
{
  u8 *temp_r1;
  temp_r1 = GameplayPack_GetFile(0x1F);
  if (arg0 == 0)
  {
    ((s32 (*)(void *, s32, s32, u32, s32, s32)) Ct_LoadPaletteRange)(temp_r1, 8, 0, 1U, arg0, 1);
    return;
  }
  ((s32 (*)(void *, s32, s32, u32, s32, s32)) Ct_LoadPaletteRange)(temp_r1, 8, 1, 1U, 0, 1);
}

void EnemyGauge_Create(s16 arg0, s32 arg1, s32 arg2, s32 arg3, struct Entity *arg4)
{
  s32 z;
  u8 *p = Entity_Alloc();
  if (p)
  {
    Entity_Clear((s32) p);
    z = 0;
    p[0] = 6;
    p[1] = 2;
    p[2] = 1;
    M2C_FIELD(p, s32 *, 0x44) = z;
    if (arg1 & 0x1000000)
    {
      s32 m = 0xFFFF;
      M2C_FIELD(p, s32 *, 0x48) = (arg3 << 16) | (((arg2 - ((s16) arg0)) + 1) & m);
    }
    else
    {
      s32 m = 0xFFFF;
      M2C_FIELD(p, s32 *, 0x48) = (arg3 << 16) | (arg2 & m);
    }
    M2C_FIELD(p, s32 *, 0x4C) = arg1;
    M2C_FIELD(p, s32 *, 0x50) = (s16) arg0;
    M2C_FIELD(p, s32 *, 0x38) = arg4;
    M2C_FIELD(p, s32 *, 0x30) |= 0x100000;
  }
}

void EnemyGauge_Draw(u8 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
  s32 max;
  s32 end;
  s32 step;
  s32 m;
  s32 next;
  s32 rem;
  s32 dummy;
  s32 w;
  s32 flip;
  s32 k;
  s32 x;
  s32 y;
  u32 i;
  s32 r;
  s32 lim;
  s32 o;
  s32 tt;
  s32 o2;
  s32 base = 0x1E0;
  s32 b2 = 0x1E0;
  x = M2C_FIELD(arg0, s32 *, 0x48) & 0xFFFF;
  y = ((M2C_FIELD(arg0, s32 *, 0x48) >> 16) & 0xFFFF) + 2;
  if (arg1 <= 1)
  {
    arg1 = 2;
  }
  max = ((arg1 - 2) << 3) + 9;
  w = (arg2 * max) / arg3;
  o2 = -1;
  m = arg1 - 2;
  if (w >= max)
  {
    w = max;
  }
  else
  {
    if (w < 0)
    {
      w = 0;
    }
  }
  {
    s32 v = ((x & 0x1F) * 2) + ((y & 0x1F) * 64);
    gTileQueue[gTileQueueLength] = v + 0x3800;
  }
  gTileQueueLength++;
  end = gTileQueueLength + arg1;
  if (M2C_FIELD(arg0, s32 *, 0x4C) & 0x01000000)
  {
    step = o2;
    flip = 0x400;
    gTileQueueLength += arg1 - 1;
  }
  else
  {
    step = 1;
    flip = 0;
  }
  if (w <= 3)
  {
    gTileQueue[gTileQueueLength] = ((M2C_FIELD(arg0, s8 *, 0x2D) << 12) | (base + w)) | flip;
  }
  else
  {
    gTileQueue[gTileQueueLength] = ((M2C_FIELD(arg0, s8 *, 0x2D) << 12) | (b2 + 4)) | flip;
  }
  gTileQueueLength += step;
  rem = max - w;
  next = end + 1;
  b2 = 0x1E0;
  if (m > 0)
  {
    for (k = 12, i = 0; i < m; i++)
    {
      if (w > k)
      {
        gTileQueue[gTileQueueLength] = ((M2C_FIELD(arg0, s8 *, 0x2D) << 12) | (b2 + 18)) | flip;
      }
      else
      {
        if (w <= (lim = k - 8))
        {
          gTileQueue[gTileQueueLength] = ((M2C_FIELD(arg0, s8 *, 0x2D) << 12) | (base + 10)) | flip;
        }
        else
        {
          s32 ten = 10;
          gTileQueue[gTileQueueLength] = ((M2C_FIELD(arg0, s8 *, 0x2D) << 12) | (b2 + ((w - lim) + ten))) | flip;
        }
      }
      k += 8;
      gTileQueueLength += step;
    }

  }
  k = rem;
  if (k > 4)
  {
    k = 4;
  }
  b2 = 0x1E0;
  o = 9;
  gTileQueue[gTileQueueLength] = flip | ((M2C_FIELD(arg0, s8 *, 0x2D) << 12) | (base - (k - o)));
  gTileQueueLength = end;
  gTileQueue[gTileQueueLength] = 0xFFFF;
  gTileQueueLength = next;
}

typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; u8 p30[0xC]; u16 f3C; u8 f3E; s32 f40, f44; } St_041A14;
typedef struct Ent_s041A14 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_041A14 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_041A14;
typedef struct { volatile u16 a; volatile u16 b; u16 c, d; } Key_041A14;
typedef struct { u16 f0; s16 f2, f4, f6; u8 f8, f9, fA, fB; u8 pC[4]; } MapObj_041A14;
typedef struct { u8 p0[0x10]; s16 f10; volatile s16 f12; u8 p14[2]; u16 n; s32 f18; s32 off; } Map_041A14;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_041A14 *map; u8 pC4[4]; void *fC8; s8 fCC, fCD, fCE, fCF; u8 pD0[2]; u16 fD2; u8 fD4, fD5; u8 pD6[0xE]; s16 fE4; u8 pE6[0xC]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[3]; u8 f103, f104; u8 p105[0x18]; u8 f11D; u8 f11E; u8 p11F[3]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_041A14 *pl; u8 p138[8]; Key_041A14 k[3]; s32 f158; u8 p15C[0xC]; u8 f168, f169, p16A[2]; u32 f16C; u8 p170[0x26]; u8 f196, f197; void *f198; } Game_041A14;
typedef struct { s32 x, y, z; } V3_041A14;
typedef struct { s8 f0, f1; u16 f2, f4, f6; u8 f8, f9; u16 fA; s32 fC; } Part_041A14;
typedef struct { u8 p0[2]; s16 f2; s32 f4; } Anim_041A14;
typedef struct { u8 p0[3]; s8 f3; s32 f4; } Frame_041A14;
typedef struct { u8 p0[6]; s16 f6; s32 f8, fC, f10; } SprHd_041A14;
typedef struct { SprHd_041A14 *f0; Anim_041A14 *f4; Frame_041A14 *f8; s8 fC, fD, fE, fF, f10; u8 f11, p12[2]; u16 f14; u8 f16, f17; s8 f18; } Sprite_041A14;

void EnemyGauge_Init(void *arg0)
{
  Ent_041A14 * p = arg0;
  u8 *f;
  s32 x;
  s32 y;
  if (gGameState.unk_123 == 1)
  {
    return;
  }
  f = GameplayPack_GetFile(31);
  if (p->f4C & 0x01000000)
  {
    p->f2D = 7;
  }
  else
  {
    p->f2D = 8;
  }
  if (p->f4C & 0x02000000)
  {
    ((s32 (*)(void *a, s32 b, s32 c, s32 d, s32 e, s32 f)) Ct_LoadPaletteRange)(f, p->f2D, 1, 1, 0, 1);
  }
  else
  {
    ((s32 (*)(void *a, s32 b, s32 c, s32 d, s32 e, s32 f)) Ct_LoadPaletteRange)(f, p->f2D, 0, 1, 0, 1);
  }
  Ct_LoadBgTiles(f, 0x7C00, 1);
  x = p->f48 & 0xFFFF;
  y = (p->f48 >> 16) & 0xFFFF;
  if (p->f4C & 0x01000000)
  {
    f = GameplayPack_GetFile(33);
    Ct_LoadBgTiles(f, 0x7F00, 1);
    Ct_DrawMapToScreenblock(f, 0x1F8, p->f2D, 7, (x + p->f50) - 2, y);
  }
  else
  {
    f = GameplayPack_GetFile(32);
    Ct_LoadBgTiles(f, 0x7E80, 1);
    Ct_DrawMapToScreenblock(f, 0x1F4, p->f2D, 7, x, y);
  }
  p->f2++;
}

void EnemyGauge_Update(u8 *arg0)
{
  u8 *s;
  s16 *t;
  s32 a;
  s32 b;
  s32 d;
  if (gGameState.unk_123 == 1)
  {
    return;
  }
  s = M2C_FIELD(arg0, u8 **, 0x38);
  if (!(M2C_FIELD(s, s32 *, 0x30) & 0x800000))
  {
    return;
  }
  t = M2C_FIELD(s, s16 **, 0x38);
  a = t[0];
  b = M2C_FIELD(arg0, s32 *, 0x44);
  if (b == a)
  {
    return;
  }
  if (a < b)
  {
    d = (b - a) / 10;
    if (d == 0)
    {
      M2C_FIELD(arg0, s32 *, 0x44) = a;
    }
    else
    {
      M2C_FIELD(arg0, s32 *, 0x44) = b - d;
      if (M2C_FIELD(arg0, s32 *, 0x44) < t[0])
      {
        M2C_FIELD(arg0, s32 *, 0x44) = t[0];
      }
    }
  }
  else
  {
    d = (a - b) / 10;
    if (d == 0)
    {
      M2C_FIELD(arg0, s32 *, 0x44) = a;
    }
    else
    {
      M2C_FIELD(arg0, s32 *, 0x44) = b + d;
      if (M2C_FIELD(arg0, s32 *, 0x44) > t[1])
      {
        M2C_FIELD(arg0, s32 *, 0x44) = t[1];
      }
    }
  }
  if (M2C_FIELD(arg0, s32 *, 0x44) < 0)
  {
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
  }
  ((void (*)(void *, s32, s32, s32, s32)) EnemyGauge_Draw)(arg0, M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, s32 *, 0x44), t[1], 0);
}

void EnemyGauge_Destroy(s32 arg0)
{
  Entity_Clear(arg0);
}

void EnemyGauge_Dispatch(u8 *arg0)
{
  gEnemyGaugeStates[M2C_FIELD(arg0, u8 *, 2)](arg0);
}

void Tilemap_ClearRows(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  s32 var_r4;
  s32 var_r5;
  var_r5 = (arg0 + (arg1 * 2)) + (arg2 << 6);
  if (arg3 > 0)
  {
    var_r4 = arg3;
    do
    {
      VramQueue_AddVram((s32) gZeroTiles, 0x2C, var_r5);
      var_r4 -= 1;
      var_r5 += 0x40;
    }
    while (var_r4 != 0);
  }
}

void SpeechText_ClearWindow(void)
{
  Tilemap_ClearRows(0x3800, 0, 0, 4);
}

s32 Text_GetLength(u16 *arg0)
{
  s32 i;
  for (i = 0; arg0[i] != 0xFFFF; i++)
  {
  }

  return i;
}

void SpeechText_DrawFrame(s32 arg0)
{
  s32 i;
  s32 n;
  for (i = 0; i < 4; i++)
  {
    TileQueue_PutTile(i + 0xA8, 20 - arg0, i, 7, 11);
  }

  for (i = 0; i < 4; i++)
  {
    TileQueue_PutTile(i + 0xAC, 21, i, 7, 11);
  }

  n = 0x80;
  for (i = 0; i < arg0; i++)
  {
    TileQueue_PutTile(0xB0, (21 - arg0) + i, 0, 7, 11);
    TileQueue_PutTile(n, (21 - arg0) + i, 1, 7, 11);
    n++;
    TileQueue_PutTile(n, (21 - arg0) + i, 2, 7, 11);
    n++;
    TileQueue_PutTile(0xB1, (21 - arg0) + i, 3, 7, 11);
  }

}

void SpeechText_Draw(u32 arg0)
{
  u8 *temp_r4;
  u8 *temp_r0;
  temp_r0 = GameplayPack_GetFile(0x17);
  if (arg0 <= ((u32) M2C_FIELD(temp_r0, s16 *, 4)))
  {
    temp_r4 = (temp_r0 + M2C_FIELD(temp_r0, s16 *, 6)) + (M2C_FIELD(temp_r0, s16 *, 0xE) * arg0);
    SpeechText_DrawFrame(Text_GetLength(temp_r4));
    Menu_DrawText(0, 0, temp_r4, 0, 1, 0x80, 0x21B);
  }
}

void SpeechText_LoadGraphics(void)
{
  volatile u32 z;
  volatile u32 *d;
  void *p;
  z = 0;
  d = (volatile u32 *) 0x40000D4;
  d[0] = (u32) (&z);
  d[1] = 0x6005000;
  d[2] = 0x85000140;
  d[2];
  p = GameplayPack_GetFile(30);
  ((s32 (*)(void *, s32, s32, s32)) Ct_LoadPalettes)(p, 11, 0, 1);
  ((s32 (*)(void *, s32, s32)) Ct_LoadBgTiles)(p, 0x5500, 1);
}

void Text_LoadPalette15(void)
{
  Ct_LoadOnePalette(gUnk_0828FD68 + ((u8 *) (&gUiPack)), 0xF, 0, 0);
}

void InnText_ClearTiles(void)
{
  s32 i;
  s32 j;
  s32 n = 0x8200;
  for (i = 0; i < 3; i++)
  {
    for (j = 0; j < 22; j++)
    {
      VramQueue_AddVram(gZeroTiles, 0x40, n);
      n += 0x40;
    }

  }

}

void InnText_InitTilemap(void)
{
  s32 n = 22;
  s32 k = 16;
  s32 i;
  for (i = 0; i < n; i++)
  {
    TileQueue_PutTile(k, i + 6, 14, 31, 15);
    k++;
    TileQueue_PutTile(k, i + 6, 15, 31, 15);
    k++;
  }

  for (i = 0; i < n; i++)
  {
    TileQueue_PutTile(k, i + 6, 16, 31, 15);
    k++;
    TileQueue_PutTile(k, i + 6, 17, 31, 15);
    k++;
  }

  for (i = 0; i < n; i++)
  {
    TileQueue_PutTile(k, i + 4, 0, 31, 15);
    k++;
    TileQueue_PutTile(k, i + 4, 1, 31, 15);
    k++;
  }

}

s32 InnText_DrawStringColor(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  u8 *p;
  u16 *q;
  s32 c;
  s32 x;
  s32 y;
  if (arg2 > 2)
  {
    return arg1;
  }
  p = GameplayPack_GetFile(23);
  if (arg0 > M2C_FIELD(p, s16 *, 4))
  {
    return arg1;
  }
  q = (u16 *) ((p + M2C_FIELD(p, s16 *, 6)) + (M2C_FIELD(p, s16 *, 14) * arg0));
  x = arg1 * 2;
  y = (arg2 * 44) + 16;
  x += y;
  c = 15;
  if (arg3)
  {
    c = 31;
  }
  Menu_DrawText(0, 0, q, 0, 2, x, c);
  return arg1 + Text_GetLength(q);
}

s32 InnText_DrawBufferColor(u16 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
  s32 x;
  s32 y;
  s32 c;
  if (arg2 > 2)
  {
    return arg1;
  }
  GameplayPack_GetFile(23);
  x = arg1 * 2;
  y = (arg2 * 44) + 16;
  x += y;
  c = 15;
  if (arg3)
  {
    c = 31;
  }
  Menu_DrawText(0, 0, arg0, 0, 2, x, c);
  return arg1 + Text_GetLength(arg0);
}

s32 InnText_DrawNumberColor(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  u16 buf[16];
  u16 *p;
  u16 *tbl;
  s32 n;
  s32 div;
  s32 started;
  s32 i;
  s32 q;
  s32 x;
  s32 pal;
  u8 *f;
  if (arg2 > 2)
  {
    return arg1;
  }
  f = GameplayPack_GetFile(0x17);
  tbl = (u16 *) (f + M2C_FIELD(f, s16 *, 6));
  n = 0;
  if (arg0 > 9999999)
  {
    arg0 %= 10000000;
  }
  div = 1000000;
  started = 0;
  for (i = 5, p = buf; i >= 0; i--)
  {
    q = arg0 / div;
    if ((q != 0) || (started == 1))
    {
      *(p++) = tbl[q];
      n++;
      arg0 -= q * div;
      started = 1;
    }
    else
    {
      if (arg2 == 2)
      {
        *(p++) = tbl[10];
        n++;
      }
    }
    div /= 10;
  }

  buf[n] = tbl[arg0];
  n++;
  buf[n] = 0xFFFF;
  if (arg2 == 2)
  {
    x = 0x68;
  }
  else
  {
    s32 a = arg1 * 2;
    s32 b = (arg2 * 0x2C) + 0x10;
    x = a + b;
  }
  pal = 0xF;
  if (arg3 != 0)
  {
    pal = 0x1F;
  }
  Menu_DrawText(0, 0, buf, 0, 2, x, pal);
  return arg1 + Text_GetLength(buf);
}

s32 InnText_DrawLine(s32 arg0, s32 arg1)
{
  return InnText_DrawStringColor(arg0, 0, arg1, 1);
}

s32 InnText_DrawString(s32 arg0, s32 arg1, s32 arg2)
{
  return InnText_DrawStringColor(arg0, arg1, arg2, 1);
}

s32 InnText_DrawBuffer(s32 arg0, s32 arg1, s32 arg2)
{
  return InnText_DrawBufferColor(arg0, arg1, arg2, 1);
}

s32 InnText_DrawNumber(s32 arg0, s32 arg1, s32 arg2)
{
  return InnText_DrawNumberColor(arg0, arg1, arg2, 1);
}

s32 Text_DrawNumber2(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7)
{
  u16 buf[16];
  u8 *tbl;
  u16 *p;
  s32 n;
  s32 pal;
  s16 d;
  u8 *f;
  s32 t;
  s32 u;
  s32 v;
  s32 w;
  f = GameplayPack_GetFile(0x17);
  tbl = f + M2C_FIELD(f, s16 *, 6);
  if (arg0 > 99)
  {
    arg0 %= 100;
  }
  d = arg0 / 10;
  arg0 -= d * 10;
  n = 0;
  if (d == 0)
  {
    buf[n] = *((u16 *) (tbl + 20));
  }
  else
  {
    p = buf;
    v = d * 2;
    *p = *((u16 *) (tbl + v));
  }
  n++;
  t = 2;
  buf[n] = *((u16 *) ((arg0 * t) + tbl));
  n++;
  buf[n] = 0xFFFF;
  pal = 0xF;
  if (arg7 != 0)
  {
    pal = 0x1F;
  }
  t = arg4 * 4;
  u = t + 0x200;
  Menu_DrawText(0, 0, buf, 0, arg3, u, pal);
  if (arg7 != 0)
  {
    TileQueue_PutTile(u, arg1, arg2, arg5, arg6);
    TileQueue_PutTile(t + 0x201, arg1, arg2 + 1, arg5, arg6);
    TileQueue_PutTile(t + 0x202, arg1 + 1, arg2, arg5, arg6);
    TileQueue_PutTile(t + 0x203, arg1 + 1, arg2 + 1, arg5, arg6);
  }
  else
  {
    TileQueue_PutTile(u, arg1, arg2, arg5, arg6);
    TileQueue_PutTile(t + 0x201, arg1 + 1, arg2, arg5, arg6);
  }
  return 0;
}

s32 Text_DrawNumber2ZeroPadded(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7)
{
  u16 buf[16];
  u8 *tbl;
  u16 *p;
  s32 pal;
  s32 n;
  s32 k;
  s32 d2;
  s16 d;
  u8 *f;
  s32 t;
  s32 u;
  s32 v;
  s32 w;
  f = GameplayPack_GetFile(0x17);
  tbl = (void *) (f + M2C_FIELD(f, s16 *, 6));
  if (arg0 > 99)
  {
    arg0 %= 100;
  }
  d = arg0 / 10;
  arg0 -= d * 10;
  p = buf;
  v = d * 2;
  *(p++) = *((u16 *) (((u8 *) tbl) + v));
  w = arg0 * 2;
  *(p++) = *((u16 *) (((u8 *) tbl) + w));
  n = 2;
  buf[n] = 0xFFFF;
  pal = 0xF;
  if (arg7 != 0)
  {
    pal = 0x1F;
  }
  t = arg4 * 4;
  u = t + 0x200;
  Menu_DrawText(0, 0, buf, 0, arg3, u, pal);
  if (arg7 != 0)
  {
    TileQueue_PutTile(u, arg1, arg2, arg5, arg6);
    TileQueue_PutTile(t + 0x201, arg1, arg2 + 1, arg5, arg6);
    TileQueue_PutTile(t + 0x202, arg1 + 1, arg2, arg5, arg6);
    TileQueue_PutTile(t + 0x203, arg1 + 1, arg2 + 1, arg5, arg6);
  }
  else
  {
    TileQueue_PutTile(u, arg1, arg2, arg5, arg6);
    TileQueue_PutTile(t + 0x201, arg1 + 1, arg2, arg5, arg6);
  }
  return 0;
}

s32 Text_DrawScrollingString(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8)
{
  s32 len;
  s32 n;
  s32 i;
  s32 pal;
  s32 t;
  s32 u;
  s32 k;
  s32 x;
  u8 *f;
  u8 *str;
  f = GameplayPack_GetFile(0x17);
  if (arg0 > M2C_FIELD(f, s16 *, 4))
  {
    return arg1;
  }
  str = (f + M2C_FIELD(f, s16 *, 6)) + (M2C_FIELD(f, s16 *, 0xE) * arg0);
  pal = 0xF;
  if (arg6 != 0)
  {
    pal = 0x1F;
  }
  t = (arg4 * 4) + 0x200;
  u = t;
  Menu_DrawText(0, 0, (u16 *) str, 0, arg3, u, pal);
  n = 0;
  len = Text_GetLength((u16 *) str);
  for (i = 0; i < arg8; i++)
  {
    k = arg7 + i;
    if ((k < len) && (k >= 0))
    {
      TileQueue_PutTile(((arg4 * 4) + 0x200) + ((arg7 + i) * 2), arg1 + i, arg2, arg5, 0xF);
      TileQueue_PutTile(((arg4 * 4) + 0x201) + ((arg7 + i) * 2), arg1 + i, arg2 + 1, arg5, 0xF);
      n++;
    }
    else
    {
      TileQueue_PutTile(0, arg1 + i, arg2, arg5, 0xF);
      TileQueue_PutTile(0, arg1 + i, arg2 + 1, arg5, 0xF);
    }
  }

  return n;
}

void Inn_Draw(u8 *arg0)
{
  s32 var_r2;
  if (((s8) M2C_FIELD(arg0, u8 *, 0x2D)) == 1)
  {
    var_r2 = 0x50;
    if (M2C_FIELD(arg0, s32 *, 0x44) != 0)
    {
      var_r2 = 0x78;
    }
    Menu_DrawCursor(0x100, 0xF, var_r2, 0x82, M2C_FIELD(arg0, s32 *, 0x48));
  }
  Shop_DrawPortrait(0x4000U);
}

void Inn_CreateHomeRest(void)
{
  u8 *temp_r0;
  temp_r0 = Entity_Alloc();
  if (temp_r0 != 0)
  {
    Entity_Clear((s32) temp_r0);
    M2C_FIELD(temp_r0, u8 *, 0) = 0xF;
    M2C_FIELD(temp_r0, s8 *, 1) = 1;
    M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = Inn_Draw;
    M2C_FIELD(temp_r0, s8 *, 0x2D) = 0;
    M2C_FIELD(temp_r0, s8 *, 2) = 0x11;
    M2C_FIELD(temp_r0, s32 *, 0x4C) = 0x14;
    M2C_FIELD(temp_r0, s32 *, 0x50) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100000);
    M2C_FIELD(temp_r0, s8 *, 0x2F) = 1;
    M2C_FIELD((temp_r0 + 0x2F) - 1, s8 *, 0) = 0;
    Text_LoadPalette15();
  }
}

extern s16 gInnPrices_0424A0[][3][2] __asm__("gInnPrices");

void Inn_Create(u8 *arg0)
{
  u8 *p = Entity_Alloc();
  if (p)
  {
    s32 z;
    s32 t;
    Entity_Clear((s32) p);
    z = 0;
    p[0] = 15;
    p[1] = 1;
    M2C_FIELD(p, void (**)(void *), 0x3C) = Inn_Draw;
    p[0x2D] = z;
    t = arg0[1] - '0';
    p[0x2F] = t;
    t = arg0[2] - '0';
    p[0x2E] = t;
    if (arg0[2] == '0')
    {
      p[2] = 12;
      M2C_FIELD(p, s32 *, 0x4C) = 20;
      M2C_FIELD(p, s32 *, 0x50) = z;
    }
    else
    {
      s32 a;
      s32 b;
      p[2] = z;
      M2C_FIELD(p, s32 *, 0x4C) = 7;
      a = M2C_FIELD(p, s8 *, 0x2F) - 1;
      b = M2C_FIELD(p, s8 *, 0x2E) - 1;
      M2C_FIELD(p, s32 *, 0x50) = gInnPrices_0424A0[a][b][0];
    }
    M2C_FIELD(p, s32 *, 0x30) |= 0x100000;
    Text_LoadPalette15();
  }
}
