#include "global.h"

void *Cutscene_ResolveTextPointer(s32 arg0, s32 arg1)
{
  u8 *temp_r0;
  temp_r0 = arg0 + (((s32) (arg1 << 0x10)) >> 0xE);
  return temp_r0 + (M2C_FIELD(temp_r0, s32 *, 0) * 4);
}

void Cutscene_ApplyDeferredFlags(u8 *arg0, u8 *arg1)
{
  if (M2C_FIELD(arg1, u16 *, 2) == 0)
  {
    M2C_FIELD(arg0, s32 *, 0xE4) = (s32) (M2C_FIELD(arg0, s32 *, 0xE4) | M2C_FIELD(arg1, s32 *, 8));
    return;
  }
  M2C_FIELD(arg0, s32 *, 0xE4) = (s32) (M2C_FIELD(arg0, s32 *, 0xE4) & (~M2C_FIELD(arg1, s32 *, 8)));
}

s32 FixedToIntRound(s32 arg0)
{
  s32 var_r2;
  var_r2 = arg0 >> 8;
  if (0x80 & arg0)
  {
    var_r2 += 1;
  }
  return var_r2;
}

struct X_031D5C { u8 a[176]; s32 b0, b4, b8; s16 bc, be; u16 c0; s16 c2; s32 c4, c8; u8 e[8]; s16 d4; u8 f[14]; };

void CutsceneContext_Init(void *arg0)
{
  struct X_031D5C *p = arg0;
  memset(p, 0, 228);
  Motion2D_Clear(p);
  Motion2D_Clear(p->a + 64);
  M2C_FIELD(p, s32 *, 64) = 0x100;
  M2C_FIELD(p, s32 *, 68) = 0x100;
  Motion1D_Clear((s32) (p->a + 128));
  p->b0 = 0;
  p->b4 = (p->b8 = 0);
  p->c0 = 0xFFFF;
  p->be = -1;
  p->bc = -1;
  p->c2 = 0;
  p->c4 = 0;
  p->c8 = 0;
  p->d4 = -1;
}

struct E228_031DCC { u8 a[176]; s32 f; u8 b[48]; };

void *Cutscene_AllocContext(void *arg0, s32 arg1)
{
  s32 i;
  struct E228_031DCC *q;
  if (arg1 == ((s32) arg0))
  {
    i = 0;
  }
  else
  {
    i = ((arg1 - M2C_FIELD(arg0, s32 *, 0x100)) / 228) + 1;
  }
  for (q = M2C_FIELD(arg0, struct E228_031DCC **, 0x100) + i; i < 16; i++, q++)
  {
    if (q->f == 0)
    {
      CutsceneContext_Init(q);
      M2C_FIELD(arg0, s32 *, 0xFC)++;
      return q;
    }
  }

  return 0;
}

void *Cutscene_FindContextById(u8 *arg0, s16 arg1)
{
  s32 var_r4;
  u8 *var_r3;
  var_r4 = 0;
  var_r3 = M2C_FIELD(arg0 + 0x100, void **, 0x0);
  while (var_r4 <= 0xF)
  {
    if ((M2C_FIELD(var_r3, u32 *, 0xB0) != 0) && (M2C_FIELD(var_r3 + 0xbc, s16 *, 0x0) == arg1))
    {
      return var_r3;
    }
    else
    {
      var_r4 += 1;
      var_r3 += 0xE4;
    }
  }

  return 0;
}

struct E228_031E64 { u8 a[176]; s32 f; u8 b[48]; };

void *Cutscene_FindContextByFlags(void *arg0, s32 arg1)
{
  struct E228_031E64 *p;
  s32 i;
  for (i = 0, p = M2C_FIELD(arg0, struct E228_031E64 **, 0x100); i < 16; i++, p++)
  {
    if (p->f & arg1)
    {
      return p;
    }
  }

  return 0;
}

void Cutscene_ResetContexts(u8 *arg0, s32 arg1)
{
  s32 var_r4_2;
  u8 *temp_r0;
  u8 *var_r5;
  M2C_FIELD(arg0, s32 *, 0xFC) = 0;
  if (M2C_FIELD(arg0, void **, 0x100) != 0)
  {
    if (arg1 != 0)
    {
      var_r4_2 = 0xF;
      do
      {
        var_r4_2 -= 1;
      }
      while (var_r4_2 >= 0);
    }
    var_r5 = M2C_FIELD(arg0, void **, 0x100);
    var_r4_2 = 0xF;
    do
    {
      temp_r0 = var_r5;
      var_r5 += 0xE4;
      CutsceneContext_Init(temp_r0);
      var_r4_2 -= 1;
    }
    while (0 <= var_r4_2);
  }
}

void Cutscene_InitLcdRegs(u8 *a)
{
  u8 *arg0 = a;
  u16 v;
  s32 m;
  LcdShadow_SetReg(arg0, 4, 0);
  LcdShadow_SetReg(arg0, 8, 0);
  LcdShadow_SetReg(arg0, 5, 0);
  LcdShadow_SetReg(arg0, 9, 0);
  LcdShadow_SetReg(arg0, 6, 0);
  LcdShadow_SetReg(arg0, 10, 0);
  LcdShadow_SetReg(arg0, 7, 0);
  LcdShadow_SetReg(arg0, 11, 0);
  LcdShadow_SetReg(arg0, 12, m = 0x3F00);
  LcdShadow_SetReg(arg0, 13, 0);
  v = ((s32 (*)(s32)) IoRegs_Get)(0x04000000);
  v &= 0xE0FF;
  v |= 0x1900;
  LcdShadow_SetReg(arg0, 0, v);
  LcdShadow_SetReg(arg0, 1, 0x3F3F);
  do
  {
    m &= ((s32 (*)(s32)) IoRegs_Get)(0x0400004A);
  }
  while (0);
  m |= 0x3E;
  LcdShadow_SetReg(arg0, 2, m);
  LcdShadow_Flush((u32 *) arg0);
}

void Cutscene_Init(u8 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
  s32 var_r2;
  u8 *var_r1;
  u8 *temp_r4;
  u8 *temp_r4_2;
  u8 *temp_r5;
  u8 *temp_r5_2;
  memset(arg0, 0, 0xA1CU);
  if (arg1 != 0)
  {
    M2C_FIELD(arg0, s32 *, 0x194) = arg3;
    M2C_FIELD(arg0, s32 *, 0x100) = arg1;
    Cutscene_ResetContexts(arg0, 0);
    CutsceneContext_Init(arg0);
    M2C_FIELD(arg0, s32 *, 0xB4) = arg2;
    temp_r4 = arg0 + 0x1D8;
    Motion2D_Clear(temp_r4);
    temp_r5 = arg0 + 0x218;
    Motion2D_Clear(temp_r5);
    M2C_FIELD(temp_r4, s32 *, 0) = 0;
    M2C_FIELD(temp_r4, s32 *, 4) = 0;
    M2C_FIELD(temp_r5, s32 *, 0) = 0xF000;
    M2C_FIELD(temp_r5, s32 *, 4) = 0xA000;
    temp_r5_2 = arg0 + 0x258;
    Motion2D_Clear(temp_r5_2);
    temp_r4_2 = arg0 + 0x298;
    Motion2D_Clear(temp_r4_2);
    M2C_FIELD(temp_r5_2, s32 *, 0) = 0;
    M2C_FIELD(temp_r5_2, s32 *, 4) = 0;
    M2C_FIELD(temp_r4_2, s32 *, 0) = 0xF000;
    M2C_FIELD(temp_r4_2, s32 *, 4) = 0xA000;
    M2C_FIELD(arg0, s8 *, 0x1AC) = 6;
    Cutscene_InitLcdRegs((s32) (arg0 + 0x334));
    for (var_r2 = 0; var_r2 < 2; var_r2++)
    {
      M2C_FIELD(arg0 + (var_r2 * 2), u16 *, 0x330) |= 0xFFFF;
    }

  }
}

void CutsceneMover_TickTimer(u8 *arg0)
{
  s32 temp_r0;
  s32 temp_r0_2;
  s32 temp_r1;
  s32 temp_r1_2;
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x24);
  if (temp_r0 != 0)
  {
    temp_r0_2 = temp_r0 - 1;
    M2C_FIELD(arg0, s32 *, 0x24) = temp_r0_2;
    if (temp_r0_2 == 0)
    {
      Motion2D_Stop(arg0);
      temp_r1 = M2C_FIELD(arg0, s32 *, 0x20);
      if (temp_r1 & 2)
      {
        M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0x18);
        M2C_FIELD(arg0, s32 *, 0x20) = (s32) (temp_r1 ^ 2);
      }
      temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x20);
      if (temp_r1_2 & 4)
      {
        M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
        M2C_FIELD(arg0, s32 *, 0x20) = (s32) (temp_r1_2 ^ 4);
      }
    }
  }
}

s32 CutsceneRotation_TickTimer(u8 *arg0)
{
  s32 temp_r0;
  s32 temp_r0_2;
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x14);
  if (temp_r0 != 0)
  {
    temp_r0_2 = temp_r0 - 1;
    M2C_FIELD(arg0, s32 *, 0x14) = temp_r0_2;
    if (temp_r0_2 == 0)
    {
      M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
      Motion1D_Stop(arg0);
      return 1;
    }
  }
  return 0;
}

extern s32 (**const gCutsceneCommandTables_0320D8[])(void *arg0, s32 arg1) __asm__("gCutsceneCommandTables");

s32 CutsceneContext_ExecCommand(u8 *arg0, s32 arg1)
{
  u16 v = *M2C_FIELD(arg0, u16 **, 0xB4);
  s32 lo = 0xFF;
  s32 hi = v >> 8;
  s32 (**t)(void *, s32) = gCutsceneCommandTables_0320D8[hi];
  lo &= v;
  return t[lo](arg0, arg1);
}

void CutsceneContext_RunScript(u8 *arg0, s32 arg1)
{
  if (((s16) M2C_FIELD(arg0, u16 *, 0xC2)) != 0)
  {
    M2C_FIELD(arg0, u16 *, 0xC2) = (u16) (M2C_FIELD(arg0, u16 *, 0xC2) - 1);
  }
  CutsceneMover_TickTimer(arg0);
  CutsceneMover_TickTimer(arg0 + 0x40);
  CutsceneRotation_TickTimer(arg0 + 0x80);
  if (((s16) M2C_FIELD(arg0, u16 *, 0xC2)) == 0)
  {
    do
    {
    }
    while (CutsceneContext_ExecCommand(arg0, arg1) != 0);
  }
}

void Cutscene_ClampScale(s32 *arg0)
{
  s32 max = 0x200;
  if (arg0[0] > max)
  {
    arg0[0] = max;
  }
  else
  {
    if (arg0[0] < 0)
    {
      arg0[0] = 0;
    }
  }
  if (arg0[1] > max)
  {
    arg0[1] = max;
  }
  else
  {
    if (arg0[1] < 0)
    {
      arg0[1] = 0;
    }
  }
}

void CutsceneContext_UpdateMotion(s32 arg0, s32 arg1)
{
  u8 *temp_r5;
  Motion2D_Update((void *) arg0);
  temp_r5 = arg0 + 0x40;
  Motion2D_Update(temp_r5);
  Cutscene_ClampScale(temp_r5);
  Motion1D_Update(arg0 + 0x80);
}

void Cutscene_Update(Big_0321A4 *arg0) {
    s32 i;
    s32 n;
    Slot_0321A4 *s;
    u8 *p;

    if (M2C_FIELD(arg0->f194, s32 *, 0x18) & 0x80) {
        arg0->fE4 |= 0x40000;
    } else {
        arg0->fE4 &= ~0x40000;
    }
    CutsceneMover_TickTimer(arg0->f1D8[0]);
    CutsceneMover_TickTimer(arg0->f1D8[1]);
    CutsceneMover_TickTimer(arg0->f1D8[2]);
    CutsceneMover_TickTimer(arg0->f1D8[3]);
    arg0->fE4 |= 1;
    arg0->f104 = 0;
    CutsceneContext_RunScript((u8 *)arg0, (s32)arg0);
    CutsceneContext_UpdateMotion((s32)arg0, (s32)arg0);
    arg0->fE4 ^= 1;
    if (arg0->f100 != 0) {
        n = 0;
        for (i = 0, s = arg0->f100; i < 16; i++, s++) {
            if (s->fB0 != 0) {
                arg0->f104 = i;
                CutsceneContext_RunScript((u8 *)s, (s32)arg0);
                n++;
                if (n >= arg0->fFC) break;
            }
        }
        n = 0;
        for (i = 0, s = arg0->f100; i < 16; i++, s++) {
            if (s->fB0 != 0) {
                arg0->f104 = i;
                CutsceneContext_UpdateMotion((s32)s, (s32)arg0);
                n++;
                if (n >= arg0->fFC) break;
            }
        }
    }
    if (arg0->f198 != 0) {
        if (arg0->f198 & 3) {
            if (arg0->f19C < arg0->f19E) arg0->f19C++;
        }
        if (arg0->f198 & 0x18) {
            if (arg0->f1A0 < arg0->f1A2) arg0->f1A0++;
        }
        if (arg0->f198 & 0x20) Fader_Tick(arg0->f1B8[0]);
        if (arg0->f198 & 0x40) Fader_Tick(arg0->f1B8[1]);
        if (arg0->f198 & 0x80) Fader_Tick(arg0->f1B8[2]);
        if (arg0->f198 & 0x1000) Fader_Tick(arg0->f1B8[3]);
        if (arg0->f198 & 0x600) {
            if (arg0->f1A4 < arg0->f1A6) arg0->f1A4++;
        }
    }
    Motion2D_Update(arg0->f1D8[0]);
    Motion2D_Update(arg0->f1D8[1]);
    Motion2D_Update(arg0->f1D8[2]);
    Motion2D_Update(arg0->f1D8[3]);
    p = arg0->f39C[0];
    for (i = 0; i < 32; i++, p += 0x34) {
        if (((s32 (*)(u8 *)) PaletteFade_GetMode)(p) != 0) {
            PaletteFade_Update(p);
        }
    }
    if (arg0->fE4 & 8) {
        StoryText_Resume(arg0->f194);
        arg0->fE4 ^= 8;
    }
    while (arg0->fE8 != 0) {
        arg0->fE8--;
        Cutscene_ApplyDeferredFlags((u8 *)arg0, arg0->fEC[arg0->fE8]);
    }
}

s32 Cutscene_CompareFirstWord(u8 *arg0, u8 *arg1)
{
  s32 v1;
  s32 v0;
  v1 = M2C_FIELD(arg0, s32 *, 0);
  if (v1 <= (v0 = M2C_FIELD((u32) arg1, s32 *, 0)))
  {
    v0 = 1;
    return -v0;
  }
  arg1 = 1;
  return arg1;
}

s32 CutsceneSprite_GetScreenPos(s32 *arg0, s32 *arg1)
{
  s32 x;
  s32 y;
  s32 m = 0x80;
  x = arg0[0] >> 8;
  if (arg0[0] & m)
  {
    x++;
  }
  y = arg0[1] >> 8;
  if (arg0[1] & m)
  {
    y++;
  }
  x -= 32;
  y -= 32;
  arg1[0] = x;
  arg1[1] = y;
  if ((((u32) (x + 64)) > 303) || (((u32) (y + 64)) > 223))
  {
    return 0;
  }
  if (y < 0)
  {
    y += 256;
  }
  if (x < 0)
  {
    x += 512;
  }
  arg1[0] = x;
  arg1[1] = y;
  return 1;
}

void Cutscene_RotateOffset(s32 *ox, s32 *oy, s32 x, s32 y, s32 w, s32 h, s32 sc, s32 an, u8 f)
{
  s32 v1;
  s32 dx;
  s32 dy;
  s32 s;
  s32 c;
  s32 b;
  s32 a;
  s32 t;
  s = 256;
  if (f & 3)
  {
    dx = (w * sc) / s;
    if (f & 2)
    {
      dx = -dx;
    }
  }
  else
  {
    dx = 0;
  }
  if (f & 12)
  {
    v1 = (h * sc) / s;
    if (f & 8)
    {
      v1 = -v1;
    }
  }
  else
  {
    v1 = 0;
  }
  if (an == 0)
  {
    s = 0;
    c = 0x1000;
  }
  else
  {
    s = gSineTable[an & 0xFF];
    c = gSineTable[(an & 0xFF) + 64];
  }
  a = (c * dx) - (s * v1);
  b = (s * dx) + (c * v1);
  s = a;
  a >>= 12;
  if (s & 0x800)
  {
    a++;
  }
  s = b;
  b >>= 12;
  if (s & 0x800)
  {
    b++;
  }
  *ox = (x + a) - dx;
  *oy = (y + b) - v1;
}

typedef struct { s32 x, y; } V2_032580;
typedef struct { s32 x, y; u8 p8[0x38]; V2_032580 sz; u8 p48[0x38]; u32 f80; u8 p84[0x58]; u8 fDC; } Bg_032580;

s32 CutsceneSprite_GetAffineScreenPos(void *a, s32 *b, u32 *c) {
    s32 n, x, y, m, r, h; V2_032580 *z; s32 w; 
    u32 s, t;
    s32 *p; Bg_032580 *q; s32 k; do { if (((Bg_032580 *)a)) p = (s32 *)((Bg_032580 *)a); else p = (s32 *)((Bg_032580 *)a); k = 0x80; } while (0);
    n = p[0]; x = n >> 8; if (n & k) x++;
    y = p[1] >> 8; if (p[1] & k) y++;
    do { s = p[32]; if (s != 0) { r = s >> 8; if (s & k) r++; s = r & 0xFF; } } while (0);
    *c = s;
    p = (s32 *)&((Bg_032580 *)a)->sz; m = p[1]; z = (V2_032580 *)p; w = ((Bg_032580 *)a)->sz.x; if (w >= m) m = w;
    r = 0;
    if (m > 256 || (s != 0 && m > 179))
        r = 1;
    h = m / 8;
    if (s != 0)
        h = h * 14142 / 10000;
    if (y + h <= 0 || y - h > 159 || x + h <= 0 || x - h > 239)
        return 0;
    if (((Bg_032580 *)a)->fDC != 0)
        Cutscene_RotateOffset(&x, &y, x, y, w, z->y, 32, s, ((Bg_032580 *)a)->fDC);
    if (r != 0) {
        x -= 64;
        y -= 64;
        r = 3;
    } else {
        x -= 32;
        y -= 32;
        r = 1;
    }
    if (y < 0)
        y += 256;
    if (x < 0)
        x += 512;
    b[0] = x;
    b[1] = y;
    p = 0;
    return r;
}

s32 CutsceneSprite_NeedsAffine(u8 *arg0)
{
  s32 v0;
  v0 = 0x40;
  if ((0x100 != M2C_FIELD(arg0 + v0, s32 *, 0x0)) || (M2C_FIELD(arg0 + v0, s32 *, 4) != M2C_FIELD(arg0 + v0, s32 *, 0x0)))
  {
    return 1;
  }
  if (M2C_FIELD(arg0, s32 *, 0x80) != 0)
  {
    return 2;
  }
  return 0;
}

void CutsceneSprite_DrawPortrait(Ob_0326E0 *a, Ow_0326E0 *b, s32 c)
{
    s32 xy[2];
    s32 g;
    s32 k, m, r, h, sx, sy, z;
    u32 fl;
    if (a->fB0 & 4) {
        a->fB0 &= ~4;
        if (a->fBE <= 99) {
            a->fD4 = StorySprite_Load(b->f190, a->fBE, a->fC0, a->fD3, c);
        } else {
            if (a->fBE == 110) {
                k = 7;
                m = 3;
            } else {
                k = b->f318 ? b->f318 : 1;
                m = a->fBE - 100;
            }
            a->fD4 = StoryWorldSprite_Load(b->f190, k, m, a->fD3, c);
        }
        b->f190++;
    }
    if (a->fD4 < 0)
        return;
    if (CutsceneSprite_NeedsAffine(a) == 0) {
        if (CutsceneSprite_GetScreenPos(a, xy) == 0)
            return;
        fl = (a->fD6 << 28) | 0xC0000000;
        if (a->fD7 != 0)
            fl |= 0x400;
        Oam_AddPriority(a->fD4, a->fD3, xy[0], xy[1], fl, a->fD2);
    } else {
        h = CutsceneSprite_GetAffineScreenPos(a, xy, &g);
        if (h == 0)
            return;
        sx = a->f40;
        sy = a->f44;
        if (a->fD6 != 0) {
            fl = a->fD6 << 28;
            if (fl & 0x10000000)
                sx = -sx;
            if (fl & 0x20000000)
                sy = -sy;
        }
        fl = 0xC0000000;
        if (a->fD7 != 0)
            fl |= 0x400;
        z = Oam_AllocAffineScaleRotate(sx, sy, g);
        Oam_AddAffinePriority(a->fD4, a->fD3, xy[0], xy[1], fl, a->fD2, z, h);
    }
}

typedef struct { s32 x, y; u8 p8[0x38]; s32 f40, f44; u8 p48[0x68]; s32 fB0; u8 pB4[8]; s16 fBC, fBE, fC0; u8 pC2[0x10]; s8 fD2, fD3; s16 fD4; u8 fD6, fD7; s32 fD8; s32 fDC; void *fE0; } Ob_03286C;
typedef struct { u8 p0[0x190]; s32 f190, f194; u8 p198[0x180]; u16 f318, f31A, f31C, f31E; s32 f320; void *f324; } Ow_03286C;

s32 CutsceneSprite_DrawText(void *a, void *b, u32 c) {
  s32 v1;
  s32 v0;
  s32 n = 0;
  s32 x;
  s32 y;
  u16 t;
  if (((Ob_03286C *)a)->fB0 & 8)
  {
    ((Ob_03286C *)a)->fB0 &= ~8;
    if (((Ob_03286C *)a)->fE0 != 0)
    {
      ((Ob_03286C *)a)->fD4 = StoryText_BufferString(((Ow_03286C *)b)->f194, ((Ob_03286C *)a)->fE0, ((Ob_03286C *)a)->fD8, ((Ob_03286C *)a)->fD3);
      n = 1;
    }
    else
    {
      if (((Ow_03286C *)b)->f320 != 0)
      {
        ((Ob_03286C *)a)->fE0 = StoryArchive_GetFile(((Ow_03286C *)b)->f320, ((Ob_03286C *)a)->fC0);
        if (5 == ((Ob_03286C *)a)->fBC)
        {
t = SceneViewed_GetStageMask(((Ow_03286C *)b)->f318, ((Ow_03286C *)b)->f31E); if (((t >> ((Ob_03286C *)a)->fC0) & 1) == 0)
          {
            ((Ob_03286C *)a)->fE0 = &((Ow_03286C *)b)->f324;
          }
        }
        if (((Ob_03286C *)a)->fE0 != 0)
        {
          ((Ob_03286C *)a)->fD4 = StoryText_BufferString(((Ow_03286C *)b)->f194, ((Ob_03286C *)a)->fE0, ((Ob_03286C *)a)->fD8, ((Ob_03286C *)a)->fD3);
          n++;
        }
      }
    }
  }
  if ((0 <= ((Ob_03286C *)a)->fD4) && (((Ob_03286C *)a)->fE0 != 0))
  {
x = FixedToIntRound(((Ob_03286C *)a)->x); y = FixedToIntRound(((Ob_03286C *)a)->y);t = ((Ob_03286C *)a)->fD7 != 0; StoryText_DrawString(((Ob_03286C *)a)->fE0, ((Ob_03286C *)a)->fD4, x, y, ((Ob_03286C *)a)->fD3, ((Ob_03286C *)a)->fD2, t);
  }
  return n;
}

void CutsceneSprite_DrawPicture(Bg_0329B8 *p)
{
    s32 x = FixedToIntRound(p->x);
    s32 y = FixedToIntRound(p->y);
    s32 t, pal, i;
    u32 at;
    if (p->fDD == 0) {
        t = 0x2F4;
        pal = 9;
    } else {
        t = 0x334;
        pal = 10;
    }
    switch (p->fC0) {
    case 0:
        at = (p->fD6 << 28) | 0x80004000;
        if (p->fD7 != 0)
            at |= 0x400;
        for (i = 0; i < 3; i++) {
            Oam_AddPriority(t, pal, x, y, at, p->fD2);
            t += 8;
            x += 32;
        }
        break;
    case 1:
        at = 0x40000000;
        if (p->fD7 != 0)
            at |= 0x400;
        if (p->fDE != 0)
            t += p->fDE * 4;
        Oam_AddPriority(t, pal, x - 8, y - 8, at, p->fD2);
        break;
    }
}

s32 EaseQuadratic(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
  s32 temp_r0;
  temp_r0 = arg0 - arg3;
  arg3 = ((s32) ((temp_r0 * temp_r0) * arg1)) / arg2;
  temp_r0 = arg4 + arg3;
  return temp_r0;
}

typedef struct { u8 p0[0x2D8]; u16 f2D8; } Bg_032AB8;

void Cutscene_UpdateWindowRegs(void *a, s32 b, s32 c, s32 *d, s32 *e, u16 f, u16 g, u16 h) {
  u16 v;
  u16 x1;
  u16 x0;
  u16 y1;
  u16 wx;
  u16 wy;
  s32 t;
  if (((Bg_032AB8 *)a)->f2D8 & f)
  {
    ((Bg_032AB8 *)a)->f2D8 &= ~f;
    v = LcdShadow_GetReg(b, 0);
    if (g & ((Bg_032AB8 *)a)->f2D8)
    {
      if (!(v & h))
      {
        v |= h;
        LcdShadow_SetReg(b, 0, v);
      }
    }
    else
    {
      if (v & h)
      {
        v &= ~h;
        LcdShadow_SetReg(b, 0, v);
      }
    }
  }
  t = d[0] >> 8;
  if (t < 0)
  {
    t = 0;
  }
  else
  {
    if (t > 240)
    {
      t = 240;
    }
  }
  x0 = t;
  t = e[0] >> 8;
  if (t < 0)
  {
    t = 0;
  }
  else
  {
    if (t > 240)
    {
      t = 240;
    }
  }
  x1 = t;
  wx = (x0 << 8) | x1;
  t = d[1] >> 8;
  if (t < 0)
  {
    t = 0;
  }
  else
  {
    if (t > 160)
    {
      t = 160;
    }
  }
  x0 = t;
  t = e[1] >> 8;
  if (t < 0)
  {
    t = 0;
  }
  else
  {
    if (t > 160)
    {
      t = 160;
    }
  }
  y1 = t;
  wy = y1 | (x0 << 8);
  if (c == 0)
  {
    LcdShadow_SetReg(b, 17, wx);
    LcdShadow_SetReg(b, 16, wy);
  }
  else
  {
    LcdShadow_SetReg(b, 15, wx);
    LcdShadow_SetReg(b, 3, wy);
  }
}

s32 Cutscene_GetBrightnessTargets(u8 *arg0)
{
  s32 var_r1;
  u16 temp_r0;
  temp_r0 = M2C_FIELD(arg0, u16 *, 0x2E2);
  if (temp_r0 == 0)
  {
    var_r1 = 0x3F3F;
  }
  else
  {
    var_r1 = (0x3F & temp_r0) | 0x3F20;
  }
  return var_r1;
}

void Cutscene_UpdateLcdRegs(Big_032C04 *arg0) {
    u8 *p = arg0->f334;
    u8 *q;
    u16 fl;
    u16 v;
    u16 a;
    u8 *o;

    if (arg0->f198 & 1) {
        if (arg0->f198 & 4) {
            arg0->f198 &= ~4;
            v = LcdShadow_GetReg((s32)p, 0);
            if (!(v & 0x2000)) {
                v |= 0x2000;
                LcdShadow_SetReg(p, 0, v);
            }
        }
        if (arg0->f19C >= arg0->f19E) {
            v = 0x2078;
        } else {
            a = arg0->f19C * 32 / arg0->f19E;
            v = arg0->f19C * 40 / arg0->f19E;
            v = (a << 8) | (0xA0 - v);
        }
        LcdShadow_SetReg(p, 16, v);
    } else if (arg0->f198 & 2) {
        if (arg0->f19C >= arg0->f19E) {
            arg0->f198 &= ~6;
            arg0->f19E = 0;
            arg0->f19C = 0;
            LcdShadow_SetReg(p, 16, 0xA0);
            v = LcdShadow_GetReg((s32)p, 0);
            v &= 0xDFFF;
            LcdShadow_SetReg(p, 0, v);
        } else {
            u16 d = arg0->f19E - arg0->f19C;
            a = d * 32 / arg0->f19E;
            v = d * 40 / arg0->f19E;
            v = (a << 8) | (0xA0 - v);
            LcdShadow_SetReg(p, 16, v);
        }
    }
    if (arg0->f198 & 0x18) {
        if (arg0->f198 & 8) {
            a = arg0->f1A0;
        } else {
            a = arg0->f1A2 - arg0->f1A0;
        }
        v = EaseQuadratic(a, -64, arg0->f1A2 * arg0->f1A2, arg0->f1A2, 64);
        LcdShadow_SetReg(p, 11, v);
    }
    fl = 0;
    if (arg0->f198 & 0x20) {
        q = arg0->f1B8[0];
        fl |= 3;
        if (Fader_JustStarted(q)) {
            Fader_ClearStarted(q);
            v = Cutscene_GetBrightnessTargets((u8 *)arg0);
            if (!(arg0->f198 & 0x2000)) {
                v |= 0xC0;
            } else {
                v |= 0x80;
            }
            LcdShadow_SetReg(p, 12, v);
        }
        v = Fader_GetLevel((u16 *)q, 16);
        LcdShadow_SetReg(p, 13, v);
        if (Fader_IsDone(q)) {
            if (Fader_IsIn(q)) LcdShadow_SetReg(p, 12, 0x3F00);
            arg0->f198 &= ~0x2020;
            Fader_Clear((s32)q);
        }
    }
    if (arg0->f198 & 0x4000) {
        arg0->f198 &= ~0x4000;
        v = LcdShadow_GetReg((s32)p, 12);
        v &= 0xC0C0;
        v |= Cutscene_GetBrightnessTargets((u8 *)arg0);
        LcdShadow_SetReg(p, 12, v);
    }
    if ((arg0->f198 & 0x40) && !(fl & 5)) {
        q = arg0->f1B8[1];
        fl |= 5;
        if (Fader_JustStarted(q)) {
            Fader_ClearStarted(q);
            LcdShadow_SetReg(p, 12, (arg0->f2DC | 0x3F40) & 0xFFDF);
        }
        v = Fader_GetLevel((u16 *)q, 16);
        v = (v << 8) | (16 - v);
        LcdShadow_SetReg(p, 14, v);
        if (Fader_IsDone(q)) {
            LcdShadow_SetReg(p, 12, 0x3F00);
            if (Fader_IsOut(q)) {
                v = (arg0->f2DC << 8) & 0xF00;
                v = LcdShadow_GetReg((s32)p, 0) & ~v;
                LcdShadow_SetReg(p, 0, v);
            }
            arg0->f198 &= ~0x40;
            Fader_Clear((s32)q);
        }
    }
    if ((arg0->f198 & 0x1000) && !(fl & 4)) {
        q = arg0->f1B8[3];
        if (Fader_JustStarted(q)) Fader_ClearStarted(q);
        v = Fader_GetLevel((u16 *)q, 16);
        v = (v << 8) | (16 - v);
        LcdShadow_SetReg(p, 14, v);
        if (Fader_IsDone(q)) {
            arg0->f198 &= ~0x1000;
            Fader_Clear((s32)q);
        }
    }
    if (arg0->f198 & 0x100) if (!(arg0->f198 & 0x40)) {
        arg0->f198 &= ~0x100;
        v = ((16 - arg0->f2E0) << 8) | arg0->f2E0;
        LcdShadow_SetReg(p, 14, v);
    }
    if (arg0->f2D8 & 0x202) {
        Cutscene_UpdateWindowRegs(arg0, (s32)p, 1, arg0->f1D8[2], (s32)arg0->f1D8[3], 0x200, 2, 0x4000);
    }
    if (arg0->f2D8 & 0x101) {
        Cutscene_UpdateWindowRegs(arg0, (s32)p, 0, arg0->f1D8[0], (s32)arg0->f1D8[1], 0x100, 1, 0x2000);
    }
    LcdShadow_Flush((u32 *)p);
    for (a = 0, o = arg0->f39C[0]; a < 32; a++, o += 0x34) {
        if (((s32 (*)(u8 *)) PaletteFade_GetMode)(o) != 0) {
            PaletteFade_Load(o);
        }
    }
}

void CutsceneContext_UpdateBgScroll(Loc_0330B0 *arg0, s32 arg1)
{
    u16 a = FixedToIntRound(arg0->x);
    u16 b = FixedToIntRound(arg0->y);
    s32 i;
    a &= 0x1FF;
    b &= 0x1FF;
    i = arg0->fD0;
    if (LcdShadow_GetReg(arg1, i + 3) != a)
        LcdShadow_SetReg(arg1, i + 3, a);
    if (LcdShadow_GetReg(arg1, i + 7) != b)
        LcdShadow_SetReg(arg1, i + 7, b);
}

void Cutscene_UpdateBg0ColorMode(u8 *arg0, u8 *arg1)
{
  if (((s32 (*)(u8 *)) Ct_GetBpp)(arg1) == 8)
  {
    if (arg0[0x1AF] != 0)
    {
      Story_SetBg0Cnt8bpp();
      arg0[0x1AF] = 0;
    }
  }
  else
  {
    if (arg0[0x1AF] == 0)
    {
      Story_SetBg0Cnt4bpp();
      arg0[0x1AF]++;
    }
  }
}

typedef struct { s16 fD0; s8 fD2; u8 pD3[0x11]; } Tk_033168;
typedef struct { u8 p[0xB0]; s32 fB0; u8 pB4[0x1C]; Tk_033168 t; } Slot_033168;
typedef struct { s32 key; Slot_033168 *s; } Srt_033168;
typedef struct { u8 p[0xE4]; s32 fE4; s32 fE8; u8 *fEC[4]; s32 fFC; Slot_033168 *f100; s32 f104; s32 f108; s32 f10C; Srt_033168 f110[16]; u8 p190[4]; u8 *f194; s32 f198; u16 f19C, f19E, f1A0, f1A2, f1A4, f1A6, f1A8, f1AA; u8 f1AC, f1AD; u8 p1AE[0xA]; u8 f1B8[4][8]; u8 f1D8[4][0x40]; u16 f2D8, f2DA, f2DC, f2DE, f2E0, f2E2; s32 f2E4, f2E8, f2EC, f2F0, f2F4, f2F8, f2FC, f300, f304, f308, f30C; u8 p310[0x24]; u8 f334[0x68]; u8 f39C[32][0x34]; } Big_033168;

void Cutscene_Draw(void *arg0, s32 arg1, s32 arg2) {
    s32 n;
    s32 sum;
    s32 i;
    Slot_033168 *s;
    Tk_033168 *tk; Slot_033168 *s0; u8 *p0; Slot_033168 *s2;
    Srt_033168 *p;

    if (((Big_033168 *)arg0)->fE4 & 2) {
        ((Big_033168 *)arg0)->fE4 &= ~2;
        StoryBg_Load(((Big_033168 *)arg0)->f108, (void *)arg2, ((Big_033168 *)arg0)->f2E4, ((Big_033168 *)arg0)->f2E8, ((Big_033168 *)arg0)->f2F0, (s32)&((Big_033168 *)arg0)->f300, (s32)&((Big_033168 *)arg0)->f304, (s32)&((Big_033168 *)arg0)->f2F4, ((Big_033168 *)arg0)->f30C);
        StoryObj_Load(((Big_033168 *)arg0)->f1A8, arg2, ((Big_033168 *)arg0)->f308);
    } else if (((Big_033168 *)arg0)->fE4 & 4) {
        ((Big_033168 *)arg0)->fE4 &= ~4;
        StoryBg_QueueParts12(((Big_033168 *)arg0)->f108, ((Big_033168 *)arg0)->f2E4, ((Big_033168 *)arg0)->f300, ((Big_033168 *)arg0)->f304);
    } else if (((Big_033168 *)arg0)->fE4 & 0x10) {
        switch (((Big_033168 *)arg0)->f2DA) {
        case 0:
            StoryBg_DecompressPart0(((Big_033168 *)arg0)->f108, ((Big_033168 *)arg0)->f2F0, (u8 *)&((Big_033168 *)arg0)->f2F4);
            break;
        case 1:
            sum = ((Big_033168 *)arg0)->f2F0 + ((Big_033168 *)arg0)->f2F4;
            StoryBg_DecompressParts12(((Big_033168 *)arg0)->f108, (u8 *)sum, (u8 *)&((Big_033168 *)arg0)->f300, (u8 *)&((Big_033168 *)arg0)->f304, (s32)&((Big_033168 *)arg0)->f2F4);
            break;
        case 2:
            StoryBg_UploadPart0(((Big_033168 *)arg0)->f108, ((Big_033168 *)arg0)->f2E4, ((Big_033168 *)arg0)->f2F0);
            break;
        case 3:
            sum = ((Big_033168 *)arg0)->f2F0 + ((Big_033168 *)arg0)->f2F4;
            StoryBg_UploadParts12(((Big_033168 *)arg0)->f108, ((Big_033168 *)arg0)->f2E4, sum, (u8 *)&((Big_033168 *)arg0)->f2F4);
            break;
        case 4:
            StoryBg_BuildMap(((Big_033168 *)arg0)->f108, ((Big_033168 *)arg0)->f2E8, ((Big_033168 *)arg0)->f2F0, (u8 *)&((Big_033168 *)arg0)->f2F4, ((Big_033168 *)arg0)->f30C);
            Cutscene_UpdateBg0ColorMode((u8 *)((Big_033168 *)arg0), (u8 *)((Big_033168 *)arg0)->f2F0);
            StoryObj_Load(((Big_033168 *)arg0)->f1A8, arg2, ((Big_033168 *)arg0)->f308);
            if (((Big_033168 *)arg0)->f1AC != 6) ((Big_033168 *)arg0)->f1AD = 1;
            break;
        }
        ((Big_033168 *)arg0)->f2DA++;
        if (((Big_033168 *)arg0)->f2DA == 5) {
            ((Big_033168 *)arg0)->f2DA = 0;
            ((Big_033168 *)arg0)->fE4 &= ~0x10;
        }
    } else if (((Big_033168 *)arg0)->fE4 & 0x100) {
        switch (((Big_033168 *)arg0)->f2DA) {
        case 0:
            StoryPicture2_Load(((Big_033168 *)arg0)->f108, ((Big_033168 *)arg0)->f2F0);
            break;
        case 2:
            StoryPicture2_QueueSlice(((Big_033168 *)arg0)->f108, ((Big_033168 *)arg0)->f2E4, 0, 2, ((Big_033168 *)arg0)->f2F0);
            break;
        case 3:
            StoryPicture2_QueueSlice(((Big_033168 *)arg0)->f108, ((Big_033168 *)arg0)->f2E4, 1, 2, ((Big_033168 *)arg0)->f2F0);
            break;
        case 4:
            StoryPicture2_ShowMap(((Big_033168 *)arg0)->f108, ((Big_033168 *)arg0)->f2E8, ((Big_033168 *)arg0)->f2F0);
            Cutscene_UpdateBg0ColorMode((u8 *)((Big_033168 *)arg0), (u8 *)((Big_033168 *)arg0)->f2F0);
            break;
        }
        ((Big_033168 *)arg0)->f2DA++;
        if (((Big_033168 *)arg0)->f2DA == 1) ((Big_033168 *)arg0)->f2DA = 2;
        if (((Big_033168 *)arg0)->f2DA == 5) {
            ((Big_033168 *)arg0)->f2DA = 0;
            ((Big_033168 *)arg0)->fE4 &= ~0x100;
            if (((Big_033168 *)arg0)->f108 != 11) ((Big_033168 *)arg0)->fE4 |= 0x400;
        }
    }
    s0 = ((Big_033168 *)arg0)->f100;
    if (s0 != 0) {
        n = 0;
        ((Big_033168 *)arg0)->f10C = 0;
        p = ((Big_033168 *)arg0)->f110;
        for (i = 0, s = s0; i < 16; i++, s++) {
            u32 f = s->fB0; tk = &s->t; if (f != 0 && !(f & 2)) { 
                switch (s->t.fD0) {
                case 5: case 6: case 7: case 8:
                    { s32 *c = &((Big_033168 *)arg0)->f10C; p->key = tk->fD2; p->s = s; (*c)++; p++; }
                    break;
                case 1: case 2: case 3: case 4:
                    CutsceneContext_UpdateBgScroll((u8 *)s, (s32)((Big_033168 *)arg0)->f334);
                    break;
                }
                n++;
                if (n >= ((Big_033168 *)arg0)->fFC) break;
            }
        }
        n = 0;
        if (((Big_033168 *)arg0)->f10C != 0) {
            qsort(((Big_033168 *)arg0)->f110, ((Big_033168 *)arg0)->f10C, 8, Cutscene_CompareFirstWord);
            p = ((Big_033168 *)arg0)->f110;
            for (i = 0; i < ((Big_033168 *)arg0)->f10C; i++, p++) {
                s = p->s; if (s->t.fD0 == 6) {
                    CutsceneSprite_DrawPortrait((u8 *)s, (u8 *)((Big_033168 *)arg0), arg2);
                } else if (s->t.fD0 == 7) {
                    n += CutsceneSprite_DrawText(s, ((Big_033168 *)arg0), arg2);
                } else if (s->t.fD0 == 8) {
                    ((void (*)(u8 *a, u8 *b, s32 c)) CutsceneSprite_DrawPicture)((u8 *)s, (u8 *)((Big_033168 *)arg0), arg2);
                } 
            }
            if (n != 0) StoryText_FlushGlyphsIfPending(((Big_033168 *)arg0)->f194);
        }
        Cutscene_UpdateLcdRegs(((Big_033168 *)arg0));
    }
}

void Cutscene_DrawBanner(Bg_03359C *p)
{
    s32 n, r, t, z;
    if (p->f198 & 0x600) {
        if (p->f1A4 == p->f1A6) {
            if (p->f198 & 0x400) {
                p->f198 &= ~0xC00;
                return;
            }
            p->f198 &= ~0x200;
            n = 0;
        } else if (p->f198 & 0x400)
            n = p->f1A4;
        else
            n = p->f1A6 - p->f1A4;
        r = EaseQuadratic(n, -112, p->f1A6 * p->f1A6, 0, 4);
    } else {
        r = 4;
    }
    t = 0x2C2;
    z = 0;
    for (n = 2; n >= 0; n--, r += 32) {
        if (r > -32) {
            Oam_AddPriority(t, 11, r, 2, 0x80004000, z);
            t += 8;
            Oam_AddPriority(t, 11, r, 18, 0x40004000, z);
            t += 4;
        } else {
            t += 12;
        }
    }
}

void Cutscene_SetEndFlag(u8 *arg0, s32 arg1)
{
  M2C_FIELD(arg0, s32 *, 0xE4) = (s32) (M2C_FIELD(arg0, s32 *, 0xE4) | 0x80);
}

s32 Cutscene_Finish(s32 arg0)
{
  LoopSoundSlots_StopAll(arg0 + 0x1B0);
  Story_InitVideo(1, 0);
  return 1;
}

void StoryFlag_Set(u16 arg0)
{
  u16 t = arg0 & 0xFF00;
  u16 a;
  u16 b;
  u16 c;
  if (t == 0)
  {
    EventFlags_Set(arg0);
  }
  else
  {
    if (t >= 0x7000)
    {
      a = (arg0 >> 8) & 0xF;
      b = (arg0 >> 4) & 0xF;
      c = arg0 & 0xF;
      if (a == 15)
      {
        b = 0;
        a = (c >> 1) + 11;
        c &= 1;
      }
      ((void (*)(u32, u32, u32)) SceneViewed_Set)(a, b, c);
    }
  }
}

void Cutscene_Nop(s32 arg0)
{
}

s32 GetMaxUnlockedCharacterValue(void)
{
  s32 m;
  s32 v;
  if (Party_IsMemberAvailable(0))
  {
    m = ((s32 (*)(s32)) Party_GetMemberRank)(0);
  }
  else
  {
    m = 0;
  }
  if (Party_IsMemberAvailable(1))
  {
    v = ((s32 (*)(s32)) Party_GetMemberRank)(1);
    if (v > m)
    {
      m = v;
    }
  }
  if (Party_IsMemberAvailable(2))
  {
    v = ((s32 (*)(s32)) Party_GetMemberRank)(2);
    if (v > m)
    {
      m = v;
    }
  }
  return m;
}

s32 StoryCondition_Check(u16 a)
{
  u32 lo = a;
  u32 t = a & 0xFF00;
  u32 hi = t;
  u32 k;
  u32 n;
  if (t == 0x100)
  {
    if (Progress_CheckStageCleared((a >> 4) & 15, a & 15) == 0)
    {
      goto ok;
    }
  }
  else
  {
    if (t == 0x200)
    {
      k = a & 0x60;
      n = a & 0x1F;
      if (k == 0)
      {
        k = 0;
      }
      else
      {
        if (k == 0x20)
        {
          k = 1;
        }
        else
        {
          if (k == 0x40)
          {
            k = 2;
          }
          else
          {
            k = 0xFF;
          }
        }
      }
      if (n == 0)
      {
        if (k == 0xFF)
        {
          goto ok;
        }
        if (Party_IsMemberAvailable(k) == 1)
        {
          goto ok;
        }
        return 0;
      }
      else
      {
        if (n <= 5)
        {
          if (n == 1)
          {
            n = 1;
          }
          else
          {
            if (n == 2)
            {
              n = 2;
            }
            else
            {
              if (n == 3)
              {
                n = 3;
              }
              else
              {
                if (n == 4)
                {
                  n = 4;
                }
                else
                {
                  n = 5;
                }
              }
            }
          }
          if (k != 0xFF)
          {
            if (Party_IsMemberAvailable(k) == 0)
            {
              return 0;
            }
            if (((s32 (*)(s32)) Party_GetMemberRank)(k) >= n)
            {
              goto ok;
            }
            return 0;
          }
          else
          {
            if (GetMaxUnlockedCharacterValue() >= n)
            {
              goto ok;
            }
            return 0;
          }
          return 0;
        }
      }
    }
    else
    {
      if (t == 0)
      {
        if (a == 30)
        {
          if (Progress_IsPostGame() == 1)
          {
            goto ok;
          }
          return 0;
        }
        else
        {
          if (((s32 (*)(u32)) EventFlags_Check)(a) >= 0)
          {
            goto ok;
          }
        }
      }
      else
      {
        if (hi > 0x6FFF)
        {
          if (SceneViewed_IsSet((a >> 8) & 15, (a >> 4) & 15, lo & 15) != 0)
          {
            ok:
            return 1;

          }
        }
      }
    }
  }
  return 0;
}

void Fader_Clear(s32 arg0)
{
  memset((void *) arg0, 0, 8U);
}

void Fader_StartIn(u8 *arg0, u32 arg1)
{
  M2C_FIELD(arg0, u16 *, 2) = arg1;
  M2C_FIELD(arg0, u16 *, 0) = 0;
  M2C_FIELD(arg0, u16 *, 4) |= 6;
  M2C_FIELD(arg0, u16 *, 4) &= 0xFFFE;
}

void Fader_StartOut(u8 *arg0, s32 arg1)
{
  s32 v1;
  s32 v0;
  M2C_FIELD(arg0, s16 *, 2) = arg1;
  M2C_FIELD(arg0, s16 *, 0) = 0;
  v1 = 5 | M2C_FIELD(arg0, u16 *, 4);
  v0 = v1 & 0xFFFD;
  M2C_FIELD(arg0 + 0x4, u16 *, 0x0) = v0;
}

void Fader_StartInPausedAt(u8 *arg0, u16 arg1, u16 arg2)
{
  Fader_StartIn(arg0, (s32) arg1);
  M2C_FIELD(arg0, u16 *, 0) = arg2;
  M2C_FIELD(arg0, u16 *, 4) = (u16) (8 | M2C_FIELD(arg0, u16 *, 4));
}

void Fader_StartOutPausedAt(u8 *arg0, u16 arg1, u16 arg2)
{
  Fader_StartOut(arg0, (s32) arg1);
  M2C_FIELD(arg0, u16 *, 0) = arg2;
  M2C_FIELD(arg0, u16 *, 4) = (u16) (8 | M2C_FIELD(arg0, u16 *, 4));
}

void Fader_Pause(u8 *arg0)
{
  M2C_FIELD(arg0, u16 *, 4) = (u16) (8 | M2C_FIELD(arg0, u16 *, 4));
}
