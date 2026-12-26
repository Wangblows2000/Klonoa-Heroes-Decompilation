#include "global.h"

s32 MapTrigger_None(void)
{
  u8 *e = gGameState.unk_134;
  u8 *s = M2C_FIELD(e, u8 **, 0x38);
  M2C_FIELD(s, s32 *, 0x2C) &= ~0x40;
  if (M2C_FIELD(s, s32 *, 0x2C) & 0x80)
  {
    M2C_FIELD(e, s32 *, 0x10) = 0;
    M2C_FIELD(e, s32 *, 0x18) = 0;
    M2C_FIELD(s, s32 *, 0x2C) &= ~0x80;
  }
}

extern u8 gGameState_03C2E0[] __asm__("gGameState");

s32 MapTrigger_Exit(u8 *arg0)
{
  u8 *e = M2C_FIELD(gGameState_03C2E0, u8 **, 0x134);
  gGameState_03C2E0[208] = gGameState_03C2E0[204];
  gGameState_03C2E0[209] = gGameState_03C2E0[205];
  gGameState_03C2E0[210] = arg0[9];
  gGameState_03C2E0[211] = arg0[10];
  gGameState_03C2E0[212] = 1;
  gGameState_03C2E0[213] = arg0[13];
  Player_CancelCharge(e);
  Player_EnterMoveState(e);
}

s32 MapTrigger_Warp(MapObj_03C330 *arg0)
{
    Ent_03C330 *p = (*(Game_03C330 *) &gGameState).pl;
    Map_03C330 *m;
    MapObj_03C330 *o;
    s32 i;
    if (!(p->st->flags & 0x40)) {
        m = (*(Game_03C330 *) &gGameState).map;
        o = (MapObj_03C330 *)((u8 *)m + m->off);
        for (i = 0; i < m->n; i++, o++) {
            if (o->f0 == 4 && o != arg0 && o->fA == arg0->fA) {
                PlayerWarp_Spawn(&p->x, o->f2, o->f4, o->f6, o->fB);
                if (arg0->fB != o->fB && arg0->fB != 0 && (*(Game_03C330 *) &gGameState).f196 != 0xFF)
                    SectionClear_Spawn(arg0->fB);
                p->st->flags |= 0x40;
            }
        }
    }
}

s32 MapTrigger_Push(MapObj_03C3DC *o)
{
    Ent_03C3DC *q = (*(Game_03C3DC *) &gGameState).pl;
    s32 t;
    if (q->y > 0)
        return 0;
    switch (o->f8) {
    case 0:
        q->vz = 0x200;
        q->vx = 0;
        t = (q->x >> 8) & 31;
        if (t < 16)
            q->vx = 0x100;
        else if (t > 16)
            q->vx = -0x100;
        break;
    case 1:
        q->vx = -0x200;
        q->vz = 0;
        t = (q->z >> 8) & 31;
        if (t < 16)
            q->vz = 0x100;
        else if (t > 16)
            q->vz = -0x100;
        break;
    case 2:
        q->vz = -0x200;
        q->vx = 0;
        t = (q->x >> 8) & 31;
        if (t < 16)
            q->vx = 0x100;
        else if (t > 16)
            q->vx = -0x100;
        break;
    case 3:
        q->vx = 0x200;
        q->vz = 0;
        t = (q->z >> 8) & 31;
        if (t < 16)
            q->vz = 0x100;
        else if (t > 16)
            q->vz = -0x100;
        break;
    }
    q->ax = 0;
    q->az = 0;
    q->st->flags |= 0x80;
}

s32 MapTrigger_SetSection(u8 *arg0)
{
  u8 *e = gGameState.unk_134;
  u8 *s;
  if (arg0[8] == 0)
  {
    if (((u8 *) (&gGameState))[0x196] != 0xFF)
    {
      SectionClear_Spawn(arg0[9]);
    }
  }
  else
  {
    if (arg0[8] != ((u8 *) (&gGameState))[0x196])
    {
      ((u8 *) (&gGameState))[0x196] = arg0[8];
      SectionSpawner_Start(gGameState.unk_C8);
    }
  }
  s = M2C_FIELD(e, u8 **, 56);
  if (M2C_FIELD(s, s32 *, 0x2C) & 0x80)
  {
    M2C_FIELD(e, s32 *, 0x10) = 0;
    M2C_FIELD(e, s32 *, 0x18) = 0;
    M2C_FIELD(s, s32 *, 0x2C) &= ~0x80;
  }
}

s32 MapTrigger_HalfCell(MapObj_03C51C *o)
{
    Ent_03C51C *q = (*(Game_03C51C *) &gGameState).pl;
    St_03C51C *st = q->st;
    s32 r = 0;
    s32 t;
    switch (o->f8) {
    case 0:
        t = (q->z >> 8) & 31;
        if (t > 15) if (t > 16)
            r = 1;
        break;
    case 1:
        t = (q->x >> 8) & 31;
        if (t < 16)
            r = 1;
        break;
    case 2:
        t = (q->z >> 8) & 31;
        if (t < 16)
            r = 1;
        break;
    case 3:
        t = (q->x >> 8) & 31;
        if (t > 15) if (t > 16)
            r = 1;
        break;
    }
    if (r == 1) {
        if (!(q->st->flags & 4)) {
            SpeechText_Show(st->f27 + 51);
            q->st->flags |= 4;
            m4aSongNumStart(119);
        }
    } else if (q->st->flags & 4) {
        SpeechText_Show(st->f27 + 54);
        q->st->flags &= ~4;
        m4aSongNumStart(119);
    }
}

s32 MapTrigger_CharacterWarp(MapObj_03C5E4 *arg0)
{
    Ent_03C5E4 *p = (*(Game_03C5E4 *) &gGameState).pl;
    St_03C5E4 *st = p->st;
    Map_03C5E4 *m;
    MapObj_03C5E4 *o;
    s32 i, n;
    if (p->y <= 0) if (!(st->flags & 0x100)) if (!(st->flags & 0x40)) {
        m = (*(Game_03C5E4 *) &gGameState).map;
        o = (MapObj_03C5E4 *)((u8 *)m + m->off);
        if (arg0->f8 == 0)
            n = p->st->f27 + 1;
        else
            n = 0;
        for (i = 0; i < m->n; i++, o++) {
            if (o->f0 == 14 && o != arg0 && o->f9 == arg0->f9 && o->f8 == n) {
                PlayerWarp_Spawn(&p->x, o->f2, o->f4, o->f6, o->fA);
                if (arg0->fA != o->fA && arg0->fA != 0 && (*(Game_03C5E4 *) &gGameState).f196 != 0xFF)
                    SectionClear_Spawn(arg0->fA);
                p->st->flags |= 0x40;
            }
        }
    }
    return 0;
}

extern void (*const gMapTriggerFuncs_03C6C4[])(void *arg0, void *arg1, s32 arg2, s32 arg3) __asm__("gMapTriggerFuncs");
s32 Map_RunTriggerAt(Map_03C6C4 *m, V3_03C6C4 *b)
{
    u8 *t;
    MapObj_03C6C4 *o, *q; s32 i;
    s16 w, h;
    s32 x, z;
    V3_03C6C4 v;
    if (m == 0)
        return 0;
    t = (u8 *)m + m->f18;
    o = (MapObj_03C6C4 *)((u8 *)m + m->off);
    w = m->f10 / 32;
    h = m->f12 / 32;
    v.x = b->x >> 8;
    v.y = b->y >> 8;
    v.z = b->z >> 8;
    x = b->x >> 13;
    z = b->z >> 13;
    q = &o[t[w * z + x]];
    gMapTriggerFuncs_03C6C4[q->f0](q, &v, x << 5, z << 5);
    return q->f0;
}

void PlayerShot_GetMuzzlePos(s32 arg0, u8 *arg1, u8 *arg2)
{
  u8 *v0;
  v0 = gShotMuzzleOffsets;
  M2C_FIELD(arg2, s32 *, 0) = (M2C_FIELD(arg1, s32 *, 4) + M2C_FIELD((M2C_FIELD(arg1 + 0x2c, s8 *, 0x3) * 0xC) + v0, u32 *, 0)) & 0xFFFFFF00;
  M2C_FIELD(arg2, s32 *, 8) = (M2C_FIELD(arg1, s32 *, 0xC) + M2C_FIELD((M2C_FIELD(arg1, s8 *, 0x2F) * 0xC) + (gShotMuzzleOffsets + 8), s32 *, 0)) & 0xFFFFFF00;
}

void PlayerShot_Destroy(u8 *arg0)
{
  if (arg0[1] == 6)
  {
    u8 *s = M2C_FIELD(gGameState.unk_134, u8 **, 56);
    if (((s8) s[39]) == 1)
    {
      s8 *p = (s8 *) (&s[38]);
      if ((*p) < 0)
      {
        *p = ~(*p);
      }
      else
      {
        if ((--(*p)) < 0)
        {
          *p = 0;
        }
      }
    }
    Sprite_Free(M2C_FIELD(arg0, u32 *, 52));
    StatsPool_Free(M2C_FIELD(arg0, s32 *, 56));
    ((void (*)(u8 *)) Entity_Clear)(arg0);
  }
}

void PlayerShot_Draw(u8 *arg0)
{
  Sprite_Draw(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) ((s8) M2C_FIELD(arg0, u8 *, 0x2F)));
  Sprite_SetPaletteLock1(M2C_FIELD(arg0, void **, 0x34));
}

void PlayerShot_DrawAffine(u8 *arg0)
{
  s32 v0;
  v0 = Oam_AllocAffineScaleRotate(0x80, 0x80, 0);
  Sprite_SetAffine(M2C_FIELD(arg0, s32 *, 0x34), v0, 0);
  Sprite_DrawAffine((void *) M2C_FIELD(arg0, s32 *, 0x34), arg0 + 4, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
}

void *PlayerShot_Alloc(Ent_03C834 *a, s32 b)
{
    Ent_03C834 *p;
    St_03C834 *st, *t;
    void *s;
    volatile u32 *d;
    volatile u32 z;
    s8 *c = &a->st->f26;
    if (*c < 0)
        return 0;
    p = (Ent_03C834 *)Entity_Alloc();
    if (p == 0)
        return 0;
    Entity_Clear(p);
    st = (St_03C834 *)StatsPool_Alloc();
    s = Sprite_Alloc();
    if (st == 0 || s == 0) {
        Sprite_Free(s);
        StatsPool_Free(st);
        return 0;
    }
    p->st = st;
    z = 0;
    d = (volatile u32 *)0x040000D4;
    d[0] = (u32)&z;
    d[1] = (u32)st;
    d[2] = 0x85000012;
    d[2];
    p->spr = s;
    p->f0 = 1;
    p->f1 = 6;
    p->cb = PlayerShot_Draw;
    p->f2D = b;
    p->f50 = (s32)a;
    st = p->st;
    t = a->st;
    st->flags = *c;
    st->f0 = 1;
    st->f2 = 1;
    st->f4 = t->f4;
    st->f8 = t->f8;
    st->f14 = t->f14;
    st->f16 = t->f16;
    st->f18 = t->f18;
    st->f1A = t->f1A;
    st->f20 = t->f20;
    p->flags |= 0x4000000;
    return p;
}

extern V3_03C8FC gShotVelocities_03C8FC[] __asm__("gShotVelocities");
extern V3_03C8FC gShotMuzzleOffsets_03C8FC[] __asm__("gShotMuzzleOffsets");
s32 Item_GetParam_03C8FC(void *arg0, s32 arg1) __asm__("Item_GetParam");
void Sprite_SetPaletteOffset_03C8FC(void *arg0, s32 arg1) __asm__("Sprite_SetPaletteOffset");
void *Bullet_Spawn(Ent_03C8FC *a, V3_03C8FC *b, s32 c, s32 d)
{
    s32 buf[2];
    s32 v;
    s32 w;
    St_03C8FC *st;
    Ent_03C8FC *p = PlayerShot_Alloc(a, d);
    if (p == 0)
        return 0;
    st = a->st;
    st->f26++;
    if (st->f26 == 6)
        st->f26 = -st->f26;
    *(s8 *)&p->f2 = 2;
    p->f3 = 0;
    Sprite_SetShadow(p->spr, 1);
    PlayerShot_GetMuzzlePos(p, a, &p->x);
    p->y = (b->y + gShotMuzzleOffsets_03C8FC[p->dir].y + 0x800) & ~0xFF;
    p->dir = c;
    p->vx = gShotVelocities_03C8FC[c].x;
    p->vy = gShotVelocities_03C8FC[c].y;
    p->vz = gShotVelocities_03C8FC[c].z;
    p->f44 = 32;
    Entity_SetHitboxSize(p, 2, 2);
    v = (s32)GameplayPack_GetFile(48);
    Sprite_InitFile(p->spr, v);
    if (p->f2D == 1)
        Sprite_SetAnim(p->spr, p->dir, 5);
    else
        Sprite_SetAnim(p->spr, p->dir, 4);
    Inventory_GetEquippedWeaponCode(buf, st->f27);
    v = Item_GetParam_03C8FC(buf, 0);
    w = (s16)v;
    Sprite_SetPaletteOffset_03C8FC(p->spr, w);
    return p;
}

void Bullet_Init(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void Bullet_Fly(u8 *arg0)
{
  u8 *temp_r5;
  temp_r5 = M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD(arg0, s32 *, 0x44) = (s32) (M2C_FIELD(arg0, s32 *, 0x44) - 1);
  if (((M2C_FIELD(temp_r5, s32 *, 0x2C) & 7) == (((s32) gGameState.unk_16C) & 7)) && (Battle_AttackNearest(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0) != 0))
  {
    M2C_FIELD(temp_r5, s16 *, 0) = 0;
  }
  if (M2C_FIELD(arg0, s32 *, 0x44) == 0)
  {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    return;
  }
  if (M2C_FIELD(temp_r5, s16 *, 0) == 0)
  {
    PlayerShot_Destroy(arg0);
  }
}

void Bullet_Destroy(s32 arg0)
{
  PlayerShot_Destroy((void *) arg0);
}

void Bullet_Impact(u8 *arg0)
{
  u32 v0;
  Player_StopUnlessInertia(arg0);
  v0 = GameplayPack_GetFile(0x2EU);
  Sprite_InitFile(M2C_FIELD(arg0, void **, 0x34), (s32) v0);
  if (M2C_FIELD(arg0, s8 *, 0x2D) == 1)
  {
    Sprite_SetAnim((s32) M2C_FIELD(arg0, void **, 0x34), 0, 6);
  }
  else
  {
    Sprite_SetAnim((s32) M2C_FIELD(arg0, void **, 0x34), 0, 5);
  }
  M2C_FIELD(arg0, void (**)(void *), 0x3C) = PlayerShot_DrawAffine;
  Sprite_ClearShadow(M2C_FIELD(arg0, void **, 0x34));
  M2C_FIELD(arg0, u8 *, 3) += 1;
}

void Bullet_ImpactWait(u8 *arg0)
{
  if (Sprite_IsAnimDone(M2C_FIELD(arg0, void **, 0x34)) != 0)
  {
    PlayerShot_Destroy(arg0);
  }
}

extern void (*const gBulletFuncs_03CAFC[])(void *arg0) __asm__("gBulletFuncs");

void Bullet_Update(u8 *arg0)
{
  if (MapCollision_TestDirHigh((s32) (arg0 + 4), 8) && (arg0[3] < 2))
  {
    arg0[3] = 2;
  }
  gBulletFuncs_03CAFC[arg0[3]](arg0);
}

extern V3_03CB30 gShotVelocities_03CB30[] __asm__("gShotVelocities");
extern V3_03CB30 gShotMuzzleOffsets_03CB30[] __asm__("gShotMuzzleOffsets");
s32 Item_GetParam_03CB30(void *arg0, s32 arg1) __asm__("Item_GetParam");
void Sprite_SetPaletteOffset_03CB30(void *arg0, s32 arg1) __asm__("Sprite_SetPaletteOffset");
void *Bazooka_Spawn(Ent_03CB30 *a, V3_03CB30 *b, s32 c, s32 d)
{
    s32 buf[2];
    s32 v;
    s32 w;
    St_03CB30 *st;
    Ent_03CB30 *p = PlayerShot_Alloc(a, d);
    if (p == 0)
        return 0;
    st = a->st;
    st->f26++;
    if (st->f26 == 2)
        st->f26 = -st->f26;
    *(s8 *)&p->f2 = 3;
    p->f3 = 0;
    Sprite_SetShadow(p->spr, 1);
    PlayerShot_GetMuzzlePos(p, a, &p->x);
    p->y = (b->y + gShotMuzzleOffsets_03CB30[p->dir].y + 0x1000) & ~0xFF;
    p->dir = c;
    p->vx = gShotVelocities_03CB30[c].x / 2;
    p->vy = 64;
    p->vz = gShotVelocities_03CB30[c].z / 2;
    p->ay = -8;
    p->f44 = 64;
    Entity_SetHitboxSize(p, 2, 2);
    p->flags |= 0x2000000;
    v = (s32)GameplayPack_GetFile(48);
    Sprite_InitFile(p->spr, v);
    if (p->f2D == 1)
        Sprite_SetAnim(p->spr, p->dir, 1);
    else
        Sprite_SetAnim(p->spr, p->dir, 0);
    Inventory_GetEquippedWeaponCode(buf, st->f27);
    v = Item_GetParam_03CB30(buf, 0);
    w = (s16)v;
    Sprite_SetPaletteOffset_03CB30(p->spr, w);
    return p;
}

void Bazooka_Init(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void Bazooka_Fly(u8 *arg0)
{
  u8 *temp_r5;
  temp_r5 = M2C_FIELD(arg0, s16 **, 0x38);
  M2C_FIELD(arg0, s32 *, 0x44) = (s32) (M2C_FIELD(arg0, s32 *, 0x44) - 1);
  if (Battle_AttackNearest(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0) != 0)
  {
    M2C_FIELD(temp_r5, s16 *, 0) = 0;
  }
  if (((M2C_FIELD(arg0, s32 *, 0x44) == 0) || (M2C_FIELD(temp_r5, s16 *, 0) == 0)) || (((s32) M2C_FIELD(arg0, s32 *, 8)) < 0))
  {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  }
}

void Bazooka_Explode(Ent_03CCB0 *arg0)
{
    St_03CCB0 *st = arg0->st;
    s32 v;
    arg0->vx = 0;
    arg0->vy = 0;
    arg0->vz = 0;
    arg0->ay = 0;
    Entity_SetHitboxSize(arg0, 0x30, 0x30);
    st->f4 = gBazookaExplosionAttackData;
    v = (s32)GameplayPack_GetFile(0x2E);
    Sprite_InitFile(arg0->spr, v);
    if (arg0->f2D == 1)
        Sprite_SetAnim(arg0->spr, 0, 6);
    else
        Sprite_SetAnim(arg0->spr, 0, 5);
    Sprite_ClearShadow(arg0->spr);
    arg0->f44 = 0;
    arg0->f48 = 0;
    m4aSongNumStart(0x233);
    arg0->f3++;
}

void Bazooka_ExplodeUpdate(Ent_03CD28 *arg0)
{
  s32 t;
  if ((arg0->f48 != 0) && (arg0->f44 < 0x48))
  {
    Battle_AttackNext(arg0, arg0->f2D, 0x800000, &arg0->f44);
    Battle_AttackNext(arg0, t = arg0->f2D, 0x800000, &arg0->f44);
    Battle_AttackNext(arg0, arg0->f2D, 0x800000, &arg0->f44);
  }
  t = arg0->f44;
  if (t == 0)
  {
    arg0->f48--;
  }
  if (Sprite_IsAnimDone(arg0->spr) != 0)
  {
    PlayerShot_Destroy(arg0);
  }
}

void Bazooka_Destroy(s32 arg0)
{
  PlayerShot_Destroy((void *) arg0);
}

extern void (*const gBazookaFuncs_03CD9C[])(void *arg0) __asm__("gBazookaFuncs");

void Bazooka_Update(u8 *arg0)
{
  if (MapCollision_TestDirHigh((s32) (arg0 + 4), 8) && (arg0[3] < 2))
  {
    arg0[3] = 2;
  }
  gBazookaFuncs_03CD9C[arg0[3]](arg0);
}

extern V3_03CDD0 gShotVelocities_03CDD0[] __asm__("gShotVelocities");
extern V3_03CDD0 gShotMuzzleOffsets_03CDD0[] __asm__("gShotMuzzleOffsets");
s32 Item_GetParam_03CDD0(void *arg0, s32 arg1) __asm__("Item_GetParam");
void Sprite_SetPaletteOffset_03CDD0(void *arg0, s32 arg1) __asm__("Sprite_SetPaletteOffset");
void *Mpod_Spawn(Ent_03CDD0 *a, V3_03CDD0 *b, s32 c, s32 d, s32 e)
{
    s32 buf[2];
    s32 v, w, i;
    St_03CDD0 *st;
    Ent_03CDD0 *p = (Ent_03CDD0 *)PlayerShot_Alloc(a, d);
    if (p == 0)
        return 0;
    st = a->st;
    st->f26++;
    if (st->f26 == 6)
        st->f26 = -st->f26;
    *(s8 *)&p->f2 = 4;
    p->f3 = 0;
    Sprite_SetShadow(p->spr, 1);
    PlayerShot_GetMuzzlePos(p, a, &p->x);
    p->y = (b->y + gShotMuzzleOffsets_03CDD0[p->dir].y + 0x1000) & ~0xFF;
    p->dir = c;
    i = (c + e) & 7;
    p->vx = gShotVelocities_03CDD0[i].x / 3;
    p->vy = gShotVelocities_03CDD0[i].y;
    p->vz = gShotVelocities_03CDD0[i].z / 3;
    p->f4C = e;
    p->ax = p->vx / 24;
    p->az = p->vz / 24;
    p->f44 = 10;
    Entity_SetHitboxSize(p, 2, 2);
    v = (s32)GameplayPack_GetFile(49);
    Sprite_InitFile(p->spr, v);
    if (p->f2D == 1)
        Sprite_SetAnim(p->spr, p->dir, 4);
    else
        Sprite_SetAnim(p->spr, p->dir, 2);
    Sprite_Stop(p->spr);
    Inventory_GetEquippedWeaponCode(buf, st->f27);
    v = Item_GetParam_03CDD0(buf, 0);
    w = (s16)v;
    Sprite_SetPaletteOffset_03CDD0(p->spr, w);
    return p;
}

s32 Mpod_SpawnThree(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  ((void *(*)(void *, s32, s32, s32, s32, s32)) Mpod_Spawn)((void *) arg0, arg1, arg2, arg3, 0, 0);
  ((void *(*)(void *, s32, s32, s32, s32, s32)) Mpod_Spawn)((void *) arg0, arg1, arg2, arg3, -2, 0);
  return (s32) ((void *(*)(void *, s32, s32, s32, s32, s32)) Mpod_Spawn)((void *) arg0, arg1, arg2, arg3, 2, 0);
}

void Mpod_Launch(u8 *arg0)
{
  s32 temp_r0;
  if (((((struct { u8 pad[0x2C]; s32 f; } *) (((struct { u8 pad[0x38]; void * f; } *) (arg0))->f))->f & 7) == (((s32) gGameState.unk_16C) & 7)) && (Battle_AttackNearest(arg0, (s32) ((struct { u8 pad[0x2D]; s8 f; } *) (arg0))->f, 0x800000, 0) != 0))
  {
    Mpod_SetImpact(arg0);
    return;
  }
  temp_r0 = ((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f;
  if ((((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f--) != 0)
  {
    return;
  }
  ((struct { u8 pad[3]; u8 f; } *) (arg0))->f = (u8) (((struct { u8 pad[3]; u8 f; } *) (arg0))->f + 1);
}

void Mpod_StartHover(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x10) = 0;
  M2C_FIELD(arg0, s32 *, 0x14) = 0;
  M2C_FIELD(arg0, s32 *, 0x18) = 0;
  Sprite_Resume(M2C_FIELD(arg0, void **, 0x34));
  M2C_FIELD(arg0, s32 *, 0x44) = 0x14;
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void Mpod_Hover(u8 *arg0)
{
  s32 temp_r0;
  if (Sprite_IsAnimDone(((struct { u8 pad[0x34]; void * f; } *) (arg0))->f) != 0)
  {
    Sprite_Stop(((struct { u8 pad[0x34]; void * f; } *) (arg0))->f);
  }
  if (((((struct { u8 pad[0x2C]; s32 f; } *) (((struct { u8 pad[0x38]; void * f; } *) (arg0))->f))->f & 7) == (((s32) gGameState.unk_16C) & 7)) && (Battle_AttackNearest(arg0, ((struct { u8 pad[0x2D]; s8 f; } *) (arg0))->f, 0x800000, 0) != 0))
  {
    Mpod_SetImpact(arg0);
    return;
  }
  temp_r0 = ((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f;
  if ((((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f--) == 0)
  {
    ((struct { u8 pad[3]; u8 f; } *) (arg0))->f += 1;
    m4aSongNumStart(0x41);
  }
}

extern V3_03D06C gShotVelocities_03D06C[] __asm__("gShotVelocities");
void Mpod_StartFlight(Ent_03D06C *arg0)
{
    s32 d = (arg0->dir + arg0->f4C / 2) & 7;
    arg0->vx = (gShotVelocities_03D06C[d].x + gShotVelocities_03D06C[arg0->dir].x * 4) / 5;
    arg0->vy = (gShotVelocities_03D06C[d].y + gShotVelocities_03D06C[arg0->dir].y * 4) / 5;
    arg0->vz = (gShotVelocities_03D06C[d].z + gShotVelocities_03D06C[arg0->dir].z * 4) / 5;
    if (arg0->f2D == 1)
        Sprite_SetAnim(arg0->spr, arg0->dir, 5);
    else
        Sprite_SetAnim(arg0->spr, arg0->dir, 3);
    arg0->f44 = 30;
    arg0->f3++;
}

void Mpod_Fly(u8 *arg0)
{
  u8 *temp_r5;
  temp_r5 = M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD(arg0, s32 *, 0x44) = (s32) (M2C_FIELD(arg0, s32 *, 0x44) - 1);
  if (((M2C_FIELD(temp_r5, s32 *, 0x2C) & 7) == (((s32) gGameState.unk_16C) & 7)) && (Battle_AttackNearest(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0) != 0))
  {
    M2C_FIELD(temp_r5, s16 *, 0) = 0;
  }
  if ((M2C_FIELD(arg0, s32 *, 0x44) == 0) || (M2C_FIELD(temp_r5, s16 *, 0) == 0))
  {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  }
}

void Mpod_SetImpact(u8 *arg0)
{
  M2C_FIELD(arg0, s8 *, 3) = 6;
}

void Mpod_Impact(u8 *arg0)
{
  s32 v0;
  Player_StopUnlessInertia(arg0);
  v0 = GameplayPack_GetFile(0x2E);
  Sprite_InitFile(M2C_FIELD(arg0, void **, 0x34), v0);
  if (M2C_FIELD(arg0, s8 *, 0x2D) == 1)
  {
    Sprite_SetAnim(M2C_FIELD(arg0, void **, 0x34), 0, 6);
  }
  else
  {
    Sprite_SetAnim(M2C_FIELD(arg0, void **, 0x34), 0, 5);
  }
  M2C_FIELD(arg0, void (**)(void *), 0x3C) = PlayerShot_DrawAffine;
  Sprite_Resume(M2C_FIELD(arg0, void **, 0x34));
  Sprite_ClearShadow(M2C_FIELD(arg0, void **, 0x34));
  M2C_FIELD(arg0, u8 *, 3) = (u8) (1 + M2C_FIELD(arg0, u8 *, 3));
  m4aSongNumStart(0x235);
}

void Mpod_ImpactWait(u8 *arg0)
{
  if (Sprite_IsAnimDone(M2C_FIELD(arg0, void **, 0x34)) != 0)
  {
    PlayerShot_Destroy(arg0);
  }
}

extern void (*const gMpodFuncs_03D208[])(void *arg0) __asm__("gMpodFuncs");

void Mpod_Update(u8 *arg0)
{
  if (MapCollision_TestDirHigh((s32) (arg0 + 4), 8) && (arg0[3] < 6))
  {
    arg0[3] = 6;
  }
  gMpodFuncs_03D208[arg0[3]](arg0);
}

extern Game_03D23C gGameState_03D23C __asm__("gGameState");
extern V3_03D23C gShotMuzzleOffsets_03D23C[] __asm__("gShotMuzzleOffsets");
s32 Item_GetParam_03D23C(void *arg0, s32 arg1) __asm__("Item_GetParam");
void Sprite_SetPaletteOffset_03D23C(void *arg0, s32 arg1) __asm__("Sprite_SetPaletteOffset");
void *Flame_Spawn(Ent_03D23C *a, V3_03D23C *b, s32 c, s32 d)
{
    s32 buf[2];
    s32 v;
    s32 w;
    St_03D23C *st;
    Ent_03D23C *p = PlayerShot_Alloc(a, d);
    if (p == 0)
        return 0;
    st = a->st;
    st->f26++;
    if (a->f48 % 3 == 0)
        p->f4C = 1;
    else
        p->f4C = 0;
    if (st->f26 == 1)
        m4aSongNumStart(67);
    if (st->f26 == 20)
        st->f26 = -st->f26;
    p->f2 = 5;
    p->f3 = 0;
    Sprite_ClearShadow(p->spr);
    v = (s32)GameplayPack_GetFile(48);
    Sprite_InitFile(p->spr, v);
    if (p->f2D == 1)
        Sprite_SetAnim(p->spr, 0, 3);
    else
        Sprite_SetAnim(p->spr, 0, 2);
    Inventory_GetEquippedWeaponCode(buf, st->f27);
    v = Item_GetParam_03D23C(buf, 0);
    w = (s16)v;
    Sprite_SetPaletteOffset_03D23C(p->spr, w);
    PlayerShot_GetMuzzlePos(p, a, &p->x);
    p->dir = c;
    p->f44 = 0;
    p->f48 = (gGameState_03D23C.f16C >> 1) & 0xFF;
    ((St2_03D23C *)p->st)->f20 = p->x;
    ((St2_03D23C *)p->st)->f24 = p->z;
    p->y = (b->y + gShotMuzzleOffsets_03D23C[p->dir].y + 0x800) & ~0xFF;
    p->vx = 0;
    p->vy = -0x66;
    p->vz = 0;
    Entity_SetHitboxSize(p, 2, 2);
    return p;
}

void Flame_Init(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void Flame_Fly(Ent_03D38C *p)
{
  int new_var; s32 q;
  V3_03D38C v;
  T16_03D38C t = (*(T16_03D38C *) &gUnk_080696D8);
  Ent_03D38C *o = (Ent_03D38C *) p->f50;
  St2_03D38C *st = (St2_03D38C *) p->st;
  s32 r;
  s32 n;
  s32 a;
  s32 k;
  s32 c;
  s32 s;
  if ((p->f4C != 0) && ((st->f2C & 7) == ((*(Game_03D38C *) &gGameState).f16C & 7)))
  {
    if (Battle_AttackNearest(p, p->f2D, 0xC00000, 0) != 0)
    {
      st->f0 = 0;
    }
  }
  PlayerShot_GetMuzzlePos(p, o, &v);
  q = p->f48 << 4; r = gSineTable[q & 0xFF] * 2 / t.a[p->f44 >> 1];
  n = p->f44 * ((V3_03D38C *) &gUnk_08069678)[0].z;
  a = (0x100 - (p->dir << 5)) & 0xFF;
  c = gSineTable[a + 64];
  new_var = c * r;
  s = gSineTable[a];
  p->x = st->f20 + ((new_var + (n * s)) >> 12);
  p->z = st->f24 + (((-(r * s)) + (n * c)) >> 12);
  if ((p->f44 > 19) || (st->f0 == 0))
  {
    p->f3++;
  }
  p->f44++;
  if (Sprite_IsAnimDone(p->spr) != 0)
  {
    Sprite_Stop(p->spr);
  }
}

void Flame_Destroy(u8 *arg0)
{
  if (((s8) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), void **, 0x38), u8 *, 0x26)) == 1)
  {
    Sound_StopSongIfCurrent(0x43);
  }
  PlayerShot_Destroy(arg0);
}

extern void (*const gFlameFuncs_03D4D4[])(void *arg0) __asm__("gFlameFuncs");

void Flame_Update(u8 *arg0)
{
  gFlameFuncs_03D4D4[arg0[3]](arg0);
}

void Laser_Draw(u8 *arg0)
{
  s32 a = ((s8) arg0[47]) * 32;
  s32 v = M2C_FIELD(arg0, s32 *, 68);
  s32 r;
  if (v < 8)
  {
    v++;
    v <<= 6;
    r = ((s32 (*)(s32, s32, s32)) Oam_AllocAffineScaleRotate)(256, v, a);
    Sprite_SetAffine(M2C_FIELD(arg0, s32 *, 52), r, 1);
  }
  else
  {
    r = ((s32 (*)(s32, s32, s32)) Oam_AllocAffineScaleRotate)(256, 512, a);
    Sprite_SetAffine(M2C_FIELD(arg0, s32 *, 52), r, 1);
  }
  Sprite_DrawAffine(M2C_FIELD(arg0, void **, 52), arg0 + 4, (s8) arg0[47]);
}

extern V3_03D548 gShotVelocities_03D548[] __asm__("gShotVelocities");
extern V3_03D548 gShotMuzzleOffsets_03D548[] __asm__("gShotMuzzleOffsets");
s32 Item_GetParam_03D548(void *arg0, s32 arg1) __asm__("Item_GetParam");
void Sprite_SetPaletteOffset_03D548(void *arg0, s32 arg1) __asm__("Sprite_SetPaletteOffset");
void *Laser_Spawn(Ent_03D548 *a, V3_03D548 *b, s32 c, s32 d)
{
    s32 buf[2];
    s32 v;
    s32 w;
    s16 x;
    St_03D548 *st;
    Ent_03D548 *p = PlayerShot_Alloc(a, d);
    if (p == 0)
        return 0;
    st = a->st;
    st->f26++;
    if (st->f26 == 10)
        st->f26 = -st->f26;
    *(s8 *)&p->f2 = 6;
    p->f3 = 0;
    p->cb = Laser_Draw;
    PlayerShot_GetMuzzlePos(p, a, &p->x);
    p->y = (b->y + gShotMuzzleOffsets_03D548[p->dir].y + 0x800) & ~0xFF;
    p->dir = c;
    p->vx = gShotVelocities_03D548[c].x;
    p->vy = gShotVelocities_03D548[c].y;
    p->vz = gShotVelocities_03D548[c].z;
    p->f44 = 0;
    v = (s32)GameplayPack_GetFile(49);
    Sprite_InitFile(p->spr, v);
    if (p->f2D == 1)
        Sprite_SetAnim(p->spr, 0, 1);
    else
        Sprite_SetAnim(p->spr, 0, 0);
    Inventory_GetEquippedWeaponCode(buf, st->f27);
    x = Item_GetParam_03D548(buf, 0);
    w = x;
    Sprite_SetPaletteOffset_03D548(p->spr, w);
    Sprite_Stop(p->spr);
    Entity_SetHitboxSize(p, 2, 2);
    p->flags |= 0x2000000;
    return p;
}

void Laser_Init(u8 *arg0)
{
  m4aSongNumStart(0x42);
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

extern V3_03D690 gShotMuzzleOffsets_03D690[] __asm__("gShotMuzzleOffsets");
void Laser_Fly(Ent_03D690 *arg0)
{
    s32 i = arg0->dir + 16;
    s32 dx = gShotMuzzleOffsets_03D690[i].x;
    s32 dz = gShotMuzzleOffsets_03D690[i].z;
    s32 x = arg0->x;
    s32 z = arg0->z;
    if (arg0->f44 % 12 == 0) {
        arg0->x = x + dx;
        arg0->z = z + dz;
        Battle_AttackNearest(arg0, arg0->f2D, 0x800000, 0);
        arg0->x = x;
        arg0->z = z;
        Battle_AttackNearest(arg0, arg0->f2D, 0x800000, 0);
        arg0->x -= dx;
        arg0->z -= dz;
        Battle_AttackNearest(arg0, arg0->f2D, 0x800000, 0);
        arg0->x = x;
        arg0->z = z;
    }
    if (arg0->f44 >= 30)
        arg0->f3++;
    arg0->f44++;
}

void Laser_Destroy(s32 arg0)
{
  PlayerShot_Destroy((void *) arg0);
}

extern void (*const gLaserFuncs_03D750[])(void *arg0) __asm__("gLaserFuncs");

void Laser_Update(u8 *arg0)
{
  gLaserFuncs_03D750[arg0[3]](arg0);
}

void *ScatterBomb_Spawn(Ent_03D768 *a, V3_03D768 *b, s32 c, s32 d)
{
    s32 z, v, r, s;
    St_03D768 *st;
    Ent_03D768 *p = PlayerShot_Alloc(a, d);
    if (p == 0)
        return 0;
        st = a->st;
    if (++st->f26 == 12)
        st->f26 = -st->f26;
    *(s8 *)&p->f2 = 8;
    p->f3 = 0;
    Sprite_SetShadow(p->spr, 2);
    p->x = b->x & ~0xFF;
    p->y = b->y & ~0xFF;
    p->z = b->z & ~0xFF;
    r = Random_Next();
    r &= 15;
    r <<= 4;
    s = ((Random_Next() & 15) + 16) << 4;
    p->vx = gSineTable[r + 64] * s >> 11;
    p->vy = 0;
    p->vz = gSineTable[r] * s >> 11;
    p->ay = -16;
    p->f44 = 64;
    Entity_SetHitboxSize(p, 4, 8);
    v = (s32)GameplayPack_GetFile(2);
    Sprite_InitFile(p->spr, v);
    Sprite_SetAnim(p->spr, p->dir, 8);
    return p;
}

void ScatterBomb_Init(u8 *arg0)
{
  m4aSongNumStart(0x45);
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void ScatterBomb_Fly(u8 *arg0)
{
  u8 *v2;
  s16 *v0;
  v2 = arg0;
  v0 = M2C_FIELD(v2 + 0x38, s16 **, 0x0);
  M2C_FIELD(v2, s32 *, 0x44) -= 1;
  if ((M2C_FIELD(v2, s32 *, 0x44) != 0) && (0 != M2C_FIELD(v0, s16 *, 0)))
  {
    if (0 > M2C_FIELD(v2 + 0x8, s32 *, 0x0))
    {
      M2C_FIELD(v2, s32 *, 8) = 0;
      goto block_4;
    }
  }
  else
  {
    block_4:
    M2C_FIELD(v2, s8 *, 3) = 2;

  }
}

void ScatterBomb_Explode(u8 *arg0)
{
  s32 v0;
  u8 *temp_r4;
  temp_r4 = M2C_FIELD(arg0, void **, 0x38);
  M2C_FIELD(arg0, s32 *, 8) = 0;
  M2C_FIELD(arg0, s32 *, 0x10) = 0;
  M2C_FIELD(arg0, s32 *, 0x14) = 0;
  M2C_FIELD(arg0, s32 *, 0x18) = 0;
  M2C_FIELD(arg0, s32 *, 0x20) = 0;
  Entity_SetHitboxSize(arg0, 0x30, 0x30);
  M2C_FIELD(temp_r4, s32 **, 4) = gScatterBombExplosionAttackData;
  v0 = GameplayPack_GetFile(0x2E);
  Sprite_InitFile(M2C_FIELD(arg0, void **, 0x34), (s32) v0);
  if (((s8) M2C_FIELD(arg0, u8 *, 0x2D)) == 1)
  {
    Sprite_SetAnim((s32) M2C_FIELD(arg0, void **, 0x34), 0, 6);
  }
  else
  {
    Sprite_SetAnim((s32) M2C_FIELD(arg0, void **, 0x34), 0, 5);
  }
  m4aSongNumStart(0x46);
  M2C_FIELD(arg0, s32 *, 0x44) = 0;
  M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void ScatterBomb_ExplodeUpdate(u8 *arg0)
{
  if (((s32) M2C_FIELD(arg0, s32 *, 0x44)) <= 0x47)
  {
    Battle_AttackNext(arg0, (s32) M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, (s32) (arg0 + 0x44));
  }
  if (Sprite_IsAnimDone(M2C_FIELD(arg0, void **, 0x34)) != 0)
  {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
  }
}

void ScatterBomb_Destroy(s32 arg0)
{
  PlayerShot_Destroy((void *) arg0);
}

extern void (*const gScatterBombFuncs_03D92C[])(void *arg0) __asm__("gScatterBombFuncs");

void ScatterBomb_Update(u8 *arg0)
{
  gScatterBombFuncs_03D92C[arg0[3]](arg0);
}

extern V3_03D944 gShotVelocities_03D944[] __asm__("gShotVelocities");
extern V3_03D944 gShotMuzzleOffsets_03D944[] __asm__("gShotMuzzleOffsets");
void *PlayerShot_SpawnKind11(Ent_03D944 *a, V3_03D944 *b, s32 c, s32 d)
{
    s32 v;
    s8 *q;
    Ent_03D944 *p = PlayerShot_Alloc(a, d);
    if (p == 0)
        return 0;
        q = &a->st->f26;
    if (++*q == 10)
        *q = -*q;
    *(s8 *)&p->f2 = 11;
    p->f3 = 0;
    Sprite_SetShadow(p->spr, 1);
    PlayerShot_GetMuzzlePos(p, a, &p->x);
    p->y = (b->y + gShotMuzzleOffsets_03D944[p->dir].y + 0x800) & ~0xFF;
    p->dir = c;
    p->vx = gShotVelocities_03D944[c].x;
    p->vy = gShotVelocities_03D944[c].y;
    p->vz = gShotVelocities_03D944[c].z;
    p->f44 = 64;
    Entity_SetHitboxSize(p, 2, 2);
    v = (s32)GameplayPack_GetFile(2);
    Sprite_InitFile(p->spr, v);
    Sprite_SetAnim(p->spr, p->dir, 10);
    return p;
}
