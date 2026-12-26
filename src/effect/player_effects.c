#include "global.h"

extern void (*const gScreenShakeFuncs_0385CC[])(void *arg0) __asm__("gScreenShakeFuncs");

void ScreenShake_Update(u8 *arg0)
{
  gScreenShakeFuncs_0385CC[arg0[2]](arg0);
}

void PlayerWarp_Spawn(V3_0385E4 *a, s32 b, s32 c, s32 d, s32 e)
{
    Ent_0385E4 *p = (Ent_0385E4 *)Entity_Alloc();
    void *s;
    Ent_0385E4 *q;
    s32 v;
    if (p != 0 && (s = Sprite_Alloc()) != 0) {
        Entity_Clear(p);
        p->f0 = 2;
        p->f1 = 6;
        p->cb = EffectSprite_DrawBlend;
        p->spr = s;
        p->f2 = 0;
        p->f50 = e;
        v = (s32)GameplayPack_GetFile(29);
        Sprite_InitFile(p->spr, v);
        Sprite_SetAnim(p->spr, p->dir, 1);
        p->x = a->x;
        p->y = a->y;
        p->z = a->z;
        p->ax = b << 8;
        p->ay = c << 8;
        p->az = d << 8;
        p->flags |= 0x100000;
        q = (*(Game_0385E4 *) &gGameState).pl;
        Player_CancelCharge(q);
        Player_ClearSpecialFlags(q);
        Sound_StopPlayers(0x2A4);
        q->flags |= 0x80000081;
        q->st->flags |= 0x2000;
        Player_EnterMoveState(q);
    }
}

void PlayerWarp_Init(Ent_0386BC *p)
{
    Ent_0386BC *q = (*(Game_0386BC *) &gGameState).pl;
    s32 dx, dz;
    q->vx = 0;
    q->vy = 0;
    q->vz = 0;
    q->ax = 0;
    q->ay = 0;
    q->az = 0;
    p->vx = p->x;
    p->vy = p->y;
    p->vz = p->z;
    dx = p->x - p->ax;
    dz = p->z - p->az;
    if (dx < 0)
        dx = -dx;
    if (dz < 0)
        dz = -dz;
    if (dx + dz <= 0xFFFF)
        p->f4C = 1;
    else
        p->f4C = 0;
    p->f44 = 45;
    if (p->f50 != 0 && p->f50 != (*(Game_0386BC *) &gGameState).f196) {
        (*(Game_0386BC *) &gGameState).f196 = p->f50;
        EnemyList_SpawnSection((*(Game_0386BC *) &gGameState).fC8);
    }
    (*(Game_0386BC *) &gGameState).f198 = p;
    m4aSongNumStart(109);
    p->f2++;
}

void PlayerWarp_HidePlayer(u8 *arg0)
{
  u8 *e = gGameState.unk_134;
  s32 v = M2C_FIELD(arg0, s32 *, 0x44)--;
  if (v == 0)
  {
    M2C_FIELD(arg0, s32 *, 0x44) = v;
    if (M2C_FIELD(arg0, s32 *, 76) == 1)
    {
      M2C_FIELD(arg0, s32 *, 72) = 60;
    }
    else
    {
      M2C_FIELD(arg0, s32 *, 72) = 120;
    }
    ((s32 (*)(s32, s8, s32)) Sprite_SetAnim)(M2C_FIELD(arg0, s32 *, 0x34), (s8) arg0[0x2F], 0);
    M2C_FIELD(M2C_FIELD(e, u8 **, 56), s32 *, 44) |= 8;
    arg0[2]++;
    m4aSongNumStart(110);
  }
}

void PlayerWarp_Travel(Ent_0387B4 *p)
{
    Ent_0387B4 *q = (*(Game_0387B4 *) &gGameState).pl;
    p->x = (p->ax - p->vx) * p->f44 / p->f48 + p->vx;
    p->y = (p->ay - p->vy) * p->f44 / p->f48 + p->vy;
    p->z = (p->az - p->vz) * p->f44 / p->f48 + p->vz;
    if (p->f44++ >= p->f48) {
        p->f44 = 45;
        Sprite_SetAnim(p->spr, p->dir, 1);
        Sprite_SetReverse(p->spr);
        q->st->flags &= ~8;
        m4aSongNumStart(109);
        p->f2++;
        Sound_StopSongIfCurrent(110);
        m4aSongNumStart(111);
        q->x = p->ax;
        q->y = p->ay;
        q->z = p->az;
    }
}

void PlayerWarp_Arrive(u8 *arg0)
{
  void *v0;
  v0 = gGameState.unk_134;
  ((struct { u8 pad[4]; volatile s32 f; } *) (v0))->f = ((struct { u8 pad[0x1C]; s32 f; } *) (arg0))->f;
  ((struct { u8 pad[8]; volatile s32 f; } *) (v0))->f = ((struct { u8 pad[0x20]; s32 f; } *) (arg0))->f;
  ((struct { u8 pad[0xC]; volatile s32 f; } *) (v0))->f = ((struct { u8 pad[0x24]; s32 f; } *) (arg0))->f;
  if ((((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f--) == 0)
  {
    ((struct { u8 pad[2]; u8 f; } *) (arg0))->f += 1;
    return;
  }
  return;
}

void PlayerWarp_End(u8 *arg0)
{
  void *v1;
  void *v0;
  v1 = gGameState.unk_134;
  M2C_FIELD(v1, s32 *, 0x30) = M2C_FIELD(v1, s32 *, 0x30) & 0x7FFFFF7E;
  v0 = v1;
  M2C_FIELD(M2C_FIELD(v0, void **, 0x38), s32 *, 0x2C) = 0xFFFFDFF7 & M2C_FIELD(M2C_FIELD(v0, void **, 0x38), s32 *, 0x2C);
  M2C_FIELD(M2C_FIELD(0x134 + ((u8 *) (&gGameState)), void **, 0x0), s32 *, 4) = M2C_FIELD(arg0, s32 *, 0x1C);
  M2C_FIELD(v0, s32 *, 8) = M2C_FIELD(arg0, s32 *, 0x20);
  M2C_FIELD(v1, s32 *, 0xC) = M2C_FIELD(arg0, s32 *, 0x24);
  gGameState.unk_198 = (void *) v0;
  Sprite_Free(M2C_FIELD(arg0, u32 *, 0x34));
  Entity_Clear(arg0);
}

extern void (*const gPlayerWarpFuncs_0388F0[])(void *arg0) __asm__("gPlayerWarpFuncs");

void PlayerWarp_Update(u8 *arg0)
{
  gPlayerWarpFuncs_0388F0[arg0[2]](arg0);
}

typedef struct { s32 x, y, z; } V3_038908;
typedef struct { s16 f0, f2; u8 p4[0xC]; u16 f10, f12, f14, f16, f18; u8 p1A[6]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 f2C; u8 p30[0x14]; } St_038908;
typedef struct Ent_s038908 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_038908 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C; s32 f50; } Ent_038908;
typedef struct { u8 p0[0xCC]; s8 fCC, fCD, fCE, fCF; u8 pD0[0x64]; Ent_038908 *pl; } Gm_038908;

void PaletteAnim_SpawnForStage(void)
{
    Ent_038908 *e = (*(Gm_038908 *) &gGameState).pl;
    s32 a = ((*(Gm_038908 *) &gGameState).fCC << 8) | (*(Gm_038908 *) &gGameState).fCD;
    s32 b = ((*(Gm_038908 *) &gGameState).fCC << 16) | ((*(Gm_038908 *) &gGameState).fCD << 8) | (*(Gm_038908 *) &gGameState).fCE;
    if (e->st->f2C & 0x1000) {
        switch ((*(Gm_038908 *) &gGameState).fCC) {
        case 2: PaletteAnim_Spawn(5); break;
        case 4: PaletteAnim_Spawn(8); break;
        case 6: PaletteAnim_Spawn(13); break;
        }
        if (b == 0x80102)
            PaletteAnim_Spawn(18);
        return;
    }
    switch ((*(Gm_038908 *) &gGameState).fCC) {
    case 3:
        if (b != 0x30401) {
            if (b != 0x30507)
                PaletteAnim_Spawn(6);
            PaletteAnim_Spawn(7);
        }
        break;
    case 4:
        PaletteAnim_Spawn(9);
        break;
    case 7:
        PaletteAnim_Spawn(17);
        if ((*(Gm_038908 *) &gGameState).fCE != 10)
            PaletteAnim_Spawn(15);
        break;
    case 17:
        PaletteAnim_Spawn(17);
        PaletteAnim_Spawn(15);
        break;
    }
    switch (a) {
    case 0x201: case 0x202:
        PaletteAnim_Spawn(4);
        break;
    case 0x502: case 0x504: case 0xA05: case 0xF03: case 0xF04:
        PaletteAnim_Spawn(10); PaletteAnim_Spawn(11); PaletteAnim_Spawn(12);
        break;
    case 0x603:
        PaletteAnim_Spawn(14);
        break;
    }
    switch (b) {
    case 0x10101: case 0x10202: case 0x10302: case 0x10303: case 0xB0101: case 0xB0102:
        PaletteAnim_Spawn(1);
        break;
    case 0x10602: case 0x10603: case 0x10604: case 0xB0104:
        PaletteAnim_Spawn(2);
        break;
    case 0x10605:
        PaletteAnim_Spawn(3);
        break;
    case 0x70102: case 0x70103: case 0x70104: case 0x70105: case 0x70106: case 0x70107:
    case 0x70202: case 0x70203: case 0x70206: case 0x70207:
    case 0x70303: case 0x70304: case 0x70305: case 0x70306: case 0x70307: case 0x70308: case 0x70309:
    case 0x110101: case 0x110102: case 0x110103:
        PaletteAnim_Spawn(16);
        break;
    case 0x80103:
        PaletteAnim_Spawn(18);
        break;
    }
}

void PaletteAnim_Spawn(s32 arg0)
{
  u8 *p = Entity_Alloc();
  if (p)
  {
    s32 z;
    ((void (*)(u8 *)) Entity_Clear)(p);
    z = 0;
    p[0] = 2;
    p[1] = 7;
    M2C_FIELD(p, s32 *, 60) = z;
    p[2] = z;
    arg0 = ((s32 (*)(u8 *, s32)) TpArchive_GetFile)(GameplayPack_GetFile(41), arg0);
    M2C_FIELD(p, s32 *, 68) = arg0;
    M2C_FIELD(p, s32 *, 72) = ((s32 (*)(s32, s32)) Palette_FindSlot)(((s32 (*)(s32, s32)) Ct_GetPalette)(arg0, 0), 0);
    M2C_FIELD(p, s32 *, 76) = ((s32 (*)(s32)) Ct_GetPaletteCount)(arg0);
    M2C_FIELD(p, s32 *, 48) |= 0x100000;
  }
}

void PaletteAnim_SpawnFromGraphic(s32 arg0)
{
  u8 *p = Entity_Alloc();
  if (p)
  {
    s32 z;
    ((void (*)(u8 *)) Entity_Clear)(p);
    z = 0;
    p[0] = 2;
    p[1] = 7;
    M2C_FIELD(p, s32 *, 60) = z;
    p[2] = z;
    M2C_FIELD(p, s32 *, 68) = arg0;
    M2C_FIELD(p, s32 *, 72) = ((s32 (*)(s32, s32)) Palette_FindSlot)(((s32 (*)(s32)) Ct_GetPalette)(arg0), 0);
    M2C_FIELD(p, s32 *, 76) = ((s32 (*)(s32)) Ct_GetPaletteCount)(arg0);
    M2C_FIELD(p, s32 *, 48) |= 0x100000;
  }
}

void PaletteAnim_Init(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void PaletteAnim_Cycle(u8 *arg0)
{
  u32 v1;
  void *v0;
  v0 = M2C_FIELD(arg0, void **, 0x44);
  v1 = ((u32) (((u32) M2C_FIELD((u8 *) (&gGameState), volatile s32 *, 0x16C)) >> 4U)) % ((u32) M2C_FIELD(arg0, u32 *, 0x4C));
  ((s32 (*)(void *, s32, s32, u32, s32, s32)) Ct_LoadPaletteRange)(v0, M2C_FIELD(arg0, s32 *, 0x48), v1, 1U, 0, 1);
}

void PaletteAnim_Free(s32 arg0)
{
  Entity_Clear(arg0);
}

void GaugeFlash_Spawn(void)
{
  s32 a = ((s32 (*)(u8 *, s32)) TpArchive_GetFile)(GameplayPack_GetFile(41), 19);
  u8 *p = Entity_Alloc();
  if (p)
  {
    s32 z;
    ((void (*)(u8 *)) Entity_Clear)(p);
    z = 0;
    p[0] = 2;
    p[1] = 7;
    M2C_FIELD(p, s32 *, 60) = z;
    p[2] = 3;
    M2C_FIELD(p, s32 *, 68) = a;
    M2C_FIELD(p, s32 *, 72) = 13;
    M2C_FIELD(p, s32 *, 76) = ((s32 (*)(s32)) Ct_GetPaletteCount)(a);
    M2C_FIELD(p, s32 *, 48) |= 0x100000;
  }
}

void GaugeFlash_Cycle(u8 *arg0)
{
  Palette_SetColor(0xD6, (s32) Ct_GetPaletteColor(M2C_FIELD(arg0, void **, 0x44), (s32) (((u32) (((u32) gGameState.unk_16C) >> 1)) % ((u32) M2C_FIELD(arg0, u32 *, 0x4C))), 6));
  if (Player_GetSpecialGaugeSurplus() < 0)
  {
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  }
}

void GaugeFlash_End(s32 arg0)
{
  s32 temp_r4;
  temp_r4 = (((s8) gGameState.unk_105) * 2) + 2;
  Palette_LoadSlot(0xD, 0, Ct_GetPalette(TpArchive_GetFile(GameplayPack_GetFile(0xF), temp_r4), 1));
  Entity_Clear(arg0);
}

extern void (*const gPaletteAnimFuncs_038D14[])(void *arg0) __asm__("gPaletteAnimFuncs");

void PaletteAnim_Update(u8 *arg0)
{
  gPaletteAnimFuncs_038D14[arg0[2]](arg0);
}

void CharSwitch_Draw(u8 *arg0)
{
  Sprite_Draw(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
}

typedef struct { s32 x, y, z; } V3_038D44;
typedef struct { s16 f0, f2; u8 p4[0xC]; u16 f10, f12, f14, f16, f18; u8 p1A[6]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 f2C; u8 p30[0x14]; } St_038D44;
typedef struct Ent_s038D44 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_038D44 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C; s32 f50; } Ent_038D44;
typedef struct { volatile u16 a, b, c, d; } Key_038D44;
typedef struct { u8 p0[0x134]; Ent_038D44 *pl; u8 p138[8]; Key_038D44 k[3]; } Gm_038D44;

s32 CharSwitch_Start(s32 a)
{
    Ent_038D44 *e;
    Ent_038D44 *p;
    void *s;
    s32 i; s32 n; s32 j; Key_038D44 *k;
    e = (*(Gm_038D44 *) &gGameState).pl;
    if (e->st->f2C & 4) {
        if (Progress_IsFlag80Set() == 1)
            PlayerEffect_Spawn(4);
        m4aSongNumStart(0x262);
        return 0;
    }
    if (e->st->f2C & 0x540000)
        return 0;
    n = a + 1;
    i = n;
    if ((s32)i > 2)
        i = 0;
    if (Party_IsMemberAvailable(i) == 0) {
        i++;
        if ((s32)i > 2)
            i = 0;
        if (Party_IsMemberAvailable(i) == 0)
            return 0;
    }
    m4aSongNumStart(105);
    Player_CancelCharge(e);
    p = (Ent_038D44 *)Entity_Alloc();
    if (p == 0)
        return 0;
    s = Sprite_Alloc();
    if (s == 0)
        return 0;
    Entity_Clear(p);
    p->f0 = 2;
    p->f1 = 8;
    p->cb = CharSwitch_Draw;
    p->f2 = 0;
    p->spr = s;
    { void *t = GameplayPack_GetFile(40); Sprite_InitFile(p->spr, t); }
    p->f4C = a;
    j = n;
    if ((u32)j > 2)
        j = a - 2;
    if (Party_IsMemberAvailable(j) != 1) {
        j = a + 2;
        if ((u32)j > 2)
            j -= 3;
    }
    p->f50 = j;
    switch ((p->f4C << 4) | *(volatile s32 *)&p->f50) {
    case 1:
    default: if (e->st->f2C & 0x1000) Sprite_SetAnim(p->spr, 0, 9); else Sprite_SetAnim(p->spr, 0, 2); break;
    case 2: if (e->st->f2C & 0x1000) Sprite_SetAnim(p->spr, 0, 10); else Sprite_SetAnim(p->spr, 0, 3); break;
    case 16: if (e->st->f2C & 0x1000) Sprite_SetAnim(p->spr, 0, 7); else Sprite_SetAnim(p->spr, 0, 1); break;
    case 18: if (e->st->f2C & 0x1000) Sprite_SetAnim(p->spr, 0, 8); else Sprite_SetAnim(p->spr, 0, 0); break;
    case 32: if (e->st->f2C & 0x1000) Sprite_SetAnim(p->spr, 0, 12); else Sprite_SetAnim(p->spr, 0, 5); break;
    case 33: if (e->st->f2C & 0x1000) Sprite_SetAnim(p->spr, 0, 11); else Sprite_SetAnim(p->spr, 0, 4); break;
    }
    p->flags |= 0x100000;
    e = (*(Gm_038D44 *) &gGameState).pl;
    e->flags |= 0x80000001;
    e->st->f2C |= 0x2008;
    p->x = e->x;
    p->y = e->y;
    p->z = e->z;
    k = (*(Gm_038D44 *) &gGameState).k;
    k->a = 0;
    k->b = 0;
    k->c = 0;
    k->d = 0;
    return 1;
}

void FreePlayerShots(s32 arg0)
{
  s32 var_r5;
  u8 *var_r4;
  var_r4 = gGameState.unk_130;
  var_r5 = 0x47;
  do
  {
    if (M2C_FIELD(var_r4, s32 *, 0x30) & 0x04000000)
    {
      Sprite_Free(M2C_FIELD(var_r4, u32 *, 0x34));
      StatsPool_Free(M2C_FIELD(var_r4, s32 *, 0x38));
      Entity_Clear((s32) var_r4);
    }
    var_r5 -= 1;
    var_r4 += 0x54;
  }
  while (var_r5 >= 0);
}

void CharSwitch_Init(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void CharSwitch_Apply(Ent_039050 *arg0)
{
    Ent_039050 *p = (*(Game_039050 *) &gGameState).pl;
    s32 f;
    p->flags &= 0x7FFFFFFE;
    p->st->flags &= ~0x2008;
    Player_EndInvincibility(p);
    f = p->st->flags & 0x44;
    p->st->flags &= ~f;
    switch (arg0->f50) {
    case 0:
    default:
        Klonoa_SwitchIn(p);
        break;
    case 1:
        Guntz_SwitchIn(p);
        break;
    case 2:
        Pango_SwitchTo(p);
        break;
    }
    Party_SetActiveMember(arg0->f50);
    p->st->flags |= f;
}

void CharSwitch_WaitAnim(u8 *arg0)
{
  if (Sprite_IsAnimDone(M2C_FIELD(arg0, void **, 0x34)) != 0)
  {
    CharSwitch_Apply(arg0);
    FreePlayerShots((s32) arg0);
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  }
}

void CharSwitch_Destroy(u8 *arg0)
{
  Sprite_Free(M2C_FIELD(arg0, u32 *, 0x34));
  Entity_Clear((s32) arg0);
}

extern void (*const gCharSwitchFuncs_039108[])(void *arg0) __asm__("gCharSwitchFuncs");

void CharSwitch_Update(u8 *arg0)
{
  gCharSwitchFuncs_039108[arg0[2]](arg0);
}

void PlayerEffect_Draw(u8 *arg0)
{
  Sprite_Draw(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
}

void PlayerEffect_FollowPlayer(u8 *arg0)
{
  u8 *e = gGameState.unk_134;
  switch (M2C_FIELD(arg0, s32 *, 0x44))
  {
    case 0:

    default:
      M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(e, s32 *, 4);
      M2C_FIELD(arg0, s32 *, 8) = M2C_FIELD(e, s32 *, 8) + 0x2000;
      M2C_FIELD(arg0, s32 *, 12) = M2C_FIELD(e, s32 *, 12);
      break;

    case 1:

    case 2:

    case 3:

    case 4:

    case 5:
      M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(e, s32 *, 4);
      M2C_FIELD(arg0, s32 *, 8) = M2C_FIELD(e, s32 *, 8);
      M2C_FIELD(arg0, s32 *, 12) = M2C_FIELD(e, s32 *, 12);
      break;

  }

}

typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; u8 p30[0xC]; u16 f3C; s32 f40, f44; } St_039178;
typedef struct Ent_s039178 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_039178 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_039178;
typedef struct { volatile u16 a; volatile u16 b; u16 c, d; } Key_039178;
typedef struct { u8 p0[0x10]; s16 f10; volatile s16 f12; u8 p14[2]; u16 n; s32 f18; s32 off; } Map_039178;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_039178 *map; u8 pC4[4]; void *fC8; s8 fCC, fCD, fCE; u8 pCF[3]; u16 fD2; u8 fD4, fD5; u8 pD6[0xE]; s16 fE4; u8 pE6[0xC]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[3]; u8 f103, f104; u8 p105[0x18]; u8 f11D; u8 f11E; u8 p11F[3]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_039178 *pl; u8 p138[8]; Key_039178 k[3]; s32 f158; u8 p15C[0xC]; u8 f168, f169, p16A[2]; u32 f16C; u8 p170[0x26]; u8 f196, f197; void *f198; } Game_039178;

void PlayerEffect_Spawn(u32 k)
{
    Ent_039178 *p, *q;
    void *s;
    s32 v;
    p = (Ent_039178 *)Entity_Alloc();
    if (p == 0)
        return;
    s = Sprite_Alloc();
    if (s == 0)
        return;
    Entity_Clear(p);
    p->f0 = 2;
    p->f1 = 9;
    p->cb = PlayerEffect_Draw;
    p->f2 = 0;
    p->spr = s;
    q = (*(Game_039178 *) &gGameState).pl;
    p->x = q->x;
    p->y = q->y;
    p->z = q->z;
    v = (s32)GameplayPack_GetFile(40);
    Sprite_InitFile(p->spr, v);
    p->f44 = k;
    switch (k) {
    default:
    case 0:
        p->y += 0x2000;
        Sprite_SetAnim(p->spr, p->dir, 13);
        p->f50 = 200;
        break;
    case 1:
        Sprite_SetAnim(p->spr, p->dir, 15);
        p->f50 = -1;
        break;
    case 2:
        Sprite_SetAnim(p->spr, p->dir, 16);
        p->f50 = -1;
        break;
    case 3:
        Sprite_SetAnim(p->spr, p->dir, 17);
        p->f50 = -1;
        break;
    case 4:
        Sprite_SetAnim(p->spr, p->dir, 19);
        p->f50 = 40;
        break;
    case 5:
        Sprite_SetAnim(p->spr, p->dir, 18);
        p->f50 = -1;
        break;
    case 6:
        Sprite_SetAnim(p->spr, p->dir, 6);
        p->f50 = -3;
        break;
    }
    PlayerEffect_FollowPlayer(p);
    p->flags |= 0x100000;
}

void PlayerEffect_Init(u8 *arg0)
{
  PlayerEffect_FollowPlayer(arg0);
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void PlayerEffect_Run(u8 *arg0)
{
  PlayerEffect_FollowPlayer(arg0);
  if (M2C_FIELD(arg0, s32 *, 0x50) < 0)
  {
    if (Sprite_IsAnimDone(M2C_FIELD(arg0, u8 **, 0x34)) != 0)
    {
      if ((++M2C_FIELD(arg0, s32 *, 0x50)) == 0)
      {
        arg0[2]++;
      }
    }
  }
  else
  {
    s32 v = M2C_FIELD(arg0, s32 *, 0x50)--;
    if (v == 0)
    {
      arg0[2]++;
    }
  }
}

void PlayerEffect_Destroy(u8 *arg0)
{
  Sprite_Free(M2C_FIELD(arg0, u32 *, 0x34));
  Entity_Clear((s32) arg0);
}

extern void (*const gPlayerEffectFuncs_039330[])(void *arg0) __asm__("gPlayerEffectFuncs");

void PlayerEffect_Main(u8 *arg0)
{
  gPlayerEffectFuncs_039330[arg0[2]](arg0);
}

void ChargeEffect_Draw(u8 *arg0)
{
  if (!(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), void **, 0x38), s32 *, 0x2C) & 8))
  {
    Sprite_Draw(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)));
  }
}

void ChargeEffect_Spawn(void)
{
  u8 *temp_r0;
  u8 *temp_r0_2;
  u8 *temp_r2;
  u8 *temp_r4;
  temp_r0 = Entity_Alloc();
  if (temp_r0 != 0)
  {
    temp_r0_2 = Sprite_Alloc();
    if (temp_r0_2 != 0)
    {
      Entity_Clear((s32) temp_r0);
      M2C_FIELD(temp_r0, u8 *, 0) = 2;
      M2C_FIELD(temp_r0, s8 *, 1) = 0xA;
      M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = ChargeEffect_Draw;
      M2C_FIELD(temp_r0, s8 *, 2) = 0;
      M2C_FIELD(temp_r0, void **, 0x34) = temp_r0_2;
      temp_r4 = gGameState.unk_134;
      M2C_FIELD(temp_r0, s32 *, 4) = (s32) M2C_FIELD(temp_r4, s32 *, 4);
      M2C_FIELD(temp_r0, s32 *, 8) = (s32) M2C_FIELD(temp_r4, s32 *, 8);
      M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r4, s32 *, 0xC) + 0xFFFFFF00);
      M2C_FIELD(temp_r0, void **, 0x50) = temp_r4;
      Sprite_InitGameplay((s32) temp_r0_2, 1);
      Sprite_SetAnim((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), 0);
      m4aSongNumStart(0x39);
      temp_r2 = M2C_FIELD(temp_r4, void **, 0x38);
      M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x2C) | 0x02000000);
      M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100000);
    }
  }
}

void ChargeEffect_Start(u8 *arg0)
{
  if (M2C_FIELD(M2C_FIELD(gGameState.unk_134, void **, 0x38), s16 *, 0x28) == 0x5A)
  {
    m4aSongNumStart(0x39);
    Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0x34), (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)), 0);
    M2C_FIELD(arg0, void (**)(void *), 0x3C) = ChargeEffect_Draw;
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  }
}

void ChargeEffect_WaitFull(u8 *arg0)
{
  if (M2C_FIELD(M2C_FIELD(gGameState.unk_134, void **, 0x38), s16 *, 0x28) == 2)
  {
    Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0x34), (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)), 1);
    Sound_StopPlayers(0x20);
    m4aSongNumStart(0x65);
    M2C_FIELD(arg0, s32 *, 0x44) = 0x1E;
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  }
}

void ChargeEffect_WaitSound(u8 *arg0)
{
  u8 v0;
  s32 temp_r0;
  temp_r0 = ((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f;
  if ((((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f--) == 0)
  {
    m4aSongNumStart(0x3A);
    v0 = (s16) ((struct { u8 pad[2]; u8 f; } *) (arg0))->f;
    ((struct { u8 pad[2]; u8 f; } *) (arg0))->f = (u8) (v0 + 1);
  }
}

void ChargeEffect_WaitRelease(u8 *arg0)
{
  if (M2C_FIELD(M2C_FIELD(gGameState.unk_134, void **, 0x38), s32 *, 0x2C) & 0x100)
  {
    Sound_StopPlayers(0x20);
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  }
}

void ChargeEffect_Destroy(u8 *arg0)
{
  u8 *temp_r2;
  Sound_StopPlayers(0x20);
  temp_r2 = M2C_FIELD(gGameState.unk_134, void **, 0x38);
  M2C_FIELD(temp_r2, s32 *, 0x2C) = (s32) (M2C_FIELD(temp_r2, s32 *, 0x2C) & 0xFDFFFFFF);
  Sprite_Free(M2C_FIELD(arg0, u32 *, 0x34));
  Entity_Clear((s32) arg0);
}

extern Game_039524 gGameState_039524 __asm__("gGameState");
extern void (*const gChargeEffectFuncs_039524[])(void *) __asm__("gChargeEffectFuncs");
s32 Player_GetSpecialGauge_039524(void *arg0) __asm__("Player_GetSpecialGauge");
void ChargeEffect_Update(Ent_039524 *p)
{
    Ent_039524 *q = gGameState_039524.pl;
    St_039524 *st = q->st;
    p->x = q->x;
    p->y = q->y;
    p->z = q->z - 0x100;
    if (st->f28 == 0) {
        if (p->f2 != 3)
            p->f2 = 3;
    } else if (Player_GetSpecialGauge_039524(q) < 200) {
        if (p->f2 != 3) {
            p->f2 = 3;
            Player_CancelCharge(q);
        }
    } else if (q->st->flags & 0x20000000) {
        if (p->f2 != 3) {
            p->f2 = 3;
            Player_CancelCharge(q);
        }
    }
    gChargeEffectFuncs_039524[p->f2](p);
}

void EnemyStopTimer_Draw(u8 *arg0)
{
  Sprite_DrawScreenBlend(M2C_FIELD(arg0, void **, 0x34), M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), (s32) M2C_FIELD(arg0, s8 *, 0x2F));
}

inline static s32 CQ_0395D0(s16 *q, s32 a)
{
  return q[a + 64];
}

inline static s32 SQ_0395D0(s16 *q, s32 a)
{
  return q[a];
}

inline static void CR_0395D0(s16 *q, s32 t, s32 *a, s32 *b)
{
  *a = q[t + 64] / 512;
  *b = q[t] / 512;
}

inline static s32 CO_0395D0(s32 a)
{
  return gSineTable[a + 64];
}

inline static s32 SI_0395D0(s32 a)
{
  return gSineTable[a];
}

inline static s32 C2_0395D0(s32 a)
{
  return gSineTable[a + 64] / 512;
}

inline static s32 S2_0395D0(s32 a)
{
  return gSineTable[a] / 512;
}

inline static void CS_0395D0(s32 t, s32 *a, s32 *b)
{
  *a = gSineTable[t + 64] / 512;
  *b = gSineTable[t] / 512;
}

void EnemyStopTimer_UpdatePos(Ent_0395D0 *p)
{
  u32 t = ((*(Game_0395D0 *) &gGameState).f16C << 2) & 0xFF;
  s32 a;
  s32 b;
  s32 i;
  s16 *q;
  if (((u32) t) < 64)
  {
    p->dir = 2;
  }
  else
    if (((u32) t) < 128)
  {
    p->dir = 4;
  }
  else
    if (((u32) t) < 192)
  {
    p->dir = 6;
  }
  else
  {
    p->dir = 0;
  }
  a = gSineTable[(i = t) + 64] / 512;
  b = gSineTable[i] / 512;
  p->x = ((*(Game_0395D0 *) &gGameState).fE4 - (i = (p->f44 * 150) / p->f48)) + a;
  p->y = b + 130;
}

typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 p24[2]; s8 f26, f27; u8 p28[4]; s32 flags; } St_03966C;
typedef struct Ent_s03966C { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_03966C *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_03966C;
typedef struct { u16 a; volatile u16 b; u16 c, d; } Key_03966C;
typedef struct { u8 p0[0x16]; u16 n; u8 p18[4]; s32 off; } Map_03966C;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_03966C *map; u8 pC4[0x2E]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[0x22]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_03966C *pl; u8 p138[8]; Key_03966C k[4]; u8 p160[0x36]; u8 f196; } Game_03966C;

void EnemyStopTimer_Spawn(void)
{
    Ent_03966C *p = (Ent_03966C *)Entity_Alloc();
    void *s;
    Ent_03966C *q;
    s32 v;
    if (p != 0 && (s = Sprite_Alloc()) != 0) {
        Entity_Clear(p);
        p->f0 = 2;
        p->f1 = 11;
        p->cb = EnemyStopTimer_Draw;
        p->f2 = 0;
        p->spr = s;
        q = (*(Game_03966C *) &gGameState).pl;
        EnemyStopTimer_UpdatePos(p);
        p->f44 = 300;
        p->f48 = p->f44 = Accessory_ApplyEffect(q, 1, 4, 300);
        p->dir = 0;
        v = (s32)GameplayPack_GetFile(40);
        Sprite_InitFile(p->spr, v);
        Sprite_SetAnim(p->spr, p->dir, 20);
        p->flags |= 0x100000;
    }
}

void EnemyStopTimer_Start(u8 *arg0)
{
  TimeFreeze_BeginForItem();
  gGameState.unk_106 = 1;
  EnemyStopTimer_UpdatePos(arg0);
  m4aSongNumStart(0x25E);
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}
