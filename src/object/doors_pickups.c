#include "global.h"

void EnemyStopTimer_Countdown(u8 *arg0)
{
  s32 temp_r0;
  EnemyStopTimer_UpdatePos(arg0);
  temp_r0 = ((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f;
  if ((((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f--) == 0)
  {
    ((struct { u8 pad[2]; u8 f; } *) (arg0))->f = (u8) (((struct { u8 pad[2]; u8 f; } *) (arg0))->f + 1);
  }
}

void EnemyStopTimer_End(u8 *arg0)
{
  TimeFreeze_EndForItem();
  gGameState.unk_106 = 0;
  Sound_StopSongIfCurrent(0x25E);
  Sprite_Free(M2C_FIELD(arg0, u32 *, 0x34));
  Entity_Clear((s32) arg0);
}

extern void (*const gEnemyStopTimerFuncs_039780[])(void *arg0) __asm__("gEnemyStopTimerFuncs");

void EnemyStopTimer_Update(u8 *arg0)
{
  gEnemyStopTimerFuncs_039780[arg0[2]](arg0);
}

typedef struct { u8 p0[4]; void *f4; u8 p8[0x24]; s32 flags; } St_039798;
typedef struct Ent_s039798 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_039798 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_039798;
typedef struct { u16 a; volatile u16 b; u16 c, d; } Key_039798;
typedef struct { u8 p0[0x16]; u16 n; u8 p18[4]; s32 off; } Map_039798;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_039798 *map; u8 pC4[0x2E]; u8 fF2; u8 pF3[9]; u16 mFC, mFE; u8 p100[0x23]; u8 f123; u8 p124[0xC]; void *ents; Ent_039798 *pl; u8 p138[8]; Key_039798 k[4]; u8 p160[0x36]; u8 f196; } Game_039798;
extern u8 gInput_039798[] __asm__("gInput");
extern u8 gGameState_039798[] __asm__("gGameState");

void ScreenTransition_Spawn(s32 arg0)
{
    Ent_039798 *q = (*(Game_039798 *) &gGameState_039798).pl;
    Ent_039798 *p;
    q->st->flags |= 0xA000;
    q->flags |= 0x80000001;
    p = (Ent_039798 *)Entity_Alloc();
    if (p == 0) {
        switch (arg0) {
        case 0:
        default:
            (*(Game_039798 *) &gGameState_039798).f0++;
            (*(Game_039798 *) &gGameState_039798).f1 = 0;
            break;
        case 1:
            Game_ReturnToWorldMap();
            break;
        }
    } else {
        Entity_Clear(p);
        p->f0 = 2;
        p->f1 = 12;
        p->cb = 0;
        p->f2 = 0;
        p->f48 = 0x180;
        p->f4C = 1;
        switch (arg0) {
        case 0:
        default:
            p->f50 = (s32)GameplayPack_GetFile(25);
            break;
        case 1:
            p->f50 = (s32)GameplayPack_GetFile(26);
            break;
        }
        p->f44 = 0;
        p->f2D = arg0;
        gInput_039798[1] = 1;
        (*(Game_039798 *) &gGameState_039798).f123 = 1;
        p->flags |= 0x100000;
    }
}

void ScreenTransition_Init(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void ScreenTransition_Begin(u8 *arg0)
{
  u8 *var_r1;
  s8 var_r0;
  Portrait_ShowTimed(0, 0xA, -3);
  Bg_ClearTilemapRows(7);
  Character_PlayVoice(gGameState.unk_158, 8);
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  if (M2C_FIELD(arg0, s8 *, 0x2D) == 0)
  {
    var_r1 = ((u8 *) (&gGameState)) + 0x103;
    if (gGameState.unk_103 == 1)
    {
      var_r0 = 2;
    }
    else
    {
      goto block_4;
    }
  }
  else
  {
    var_r1 = ((u8 *) (&gGameState)) + 0x103;
    block_4:
    var_r0 = 3;

  }
  M2C_FIELD(var_r1, s8 *, 0) = var_r0;
}

static inline s32 F7_0398B4(u8 s) { s32 n = 2; if (s != 2) { n = 3; if (s != 3) { n = 4; if (s != 4) { n = 5; if (s != 5) n = 2; } } } return n; }

static inline s32 F8_0398B4(s32 s) { s32 n = 2; if (s == 2) return n; n = 3; if (s == 3) return n; n = 4; if (s == 4) return n; n = 5; if (s == 5) return n; return 2; }

void ScreenTransition_WaitDoor(Ent_0398B4 *p)
{
    s32 n, s;
    if ((*(Game_0398B4 *) &gGameState).f103 == 3) {
        (*(Game_0398B4 *) &gGameState).f11D = 0;
        s = (*(Game_0398B4 *) &gGameState).fD5;
        switch (s) {
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
            if ((*(Game_0398B4 *) &gGameState).fD2 == 0) n = 1; else n = F7_0398B4(s);
e:
            if (CutsceneFlags_CheckSeen((*(Game_0398B4 *) &gGameState).fCC, (*(Game_0398B4 *) &gGameState).fCD, n) <= 0)
                Sound_FadeOutPlayers(0x800007F7, 2);
        }
        p->f2++;
    }
}

void ScreenTransition_Animate(Ent_039944 *p)
{
    u8 *d = gUnk_0202B000;
    void *o = TpArchive_GetFile(p->f50, p->f4C);
    void *q;
    s32 i, a, n;
    p->f4C++;
    if (p->f4C >= 60)
        p->f4C = 60;
    Ct_GetTileSize(o);
    q = Ct_GetTiles(o);
    n = 0x1000;
    ((s32 (*)(void *a, s32 b, s32 c, s32 d)) Ct_LoadPalettes)(o, 14, 0, 1);
    VramQueue_AddVram(q, n, 0x7000);
    Ct_DrawMapToBuffer(o, 0x180, 14, d);
    a = 0x3800;
    for (i = 0; i < 20; i++) {
        VramQueue_AddVram(d, 44, a);
        a += 0x40;
        d += 0x40;
    }
    if (++p->f44 == 60)
        p->f2++;
}

void ScreenTransition_End(u8 *arg0)
{
  s8 temp_r0;
  Sound_StopPlayers(0x2A4);
  if (((temp_r0 = M2C_FIELD((u32) arg0, s8 *, 0x2D)) == 0) || (temp_r0 != 1))
  {
    gGameState.unk_00 = (u8) (((u8) gGameState.unk_00) + 1);
    gGameState.unk_01 = 0;
  }
  else
  {
    Game_ReturnToWorldMap();
  }
  gInput.unk_01 = 0;
  gGameState.unk_123 = 0;
  Entity_Clear(arg0);
}

extern void (*const gScreenTransitionFuncs_039A38[])(void *arg0) __asm__("gScreenTransitionFuncs");

void TransitionEffect_Update(u8 *arg0)
{
  gScreenTransitionFuncs_039A38[arg0[2]](arg0);
}

void EnemyList_SpawnSectionNow(Rh_039A50 *a)
{
    Rc_039A50 *o;
    u32 i;
    o = (Rc_039A50 *)((u8 *)a + a->fC);
    for (i = 0; i < a->f2; i++) {
        if (o->f2 == (*(Game_039A50 *) &gGameState).f196 && (o->f1E >= 0 || (u16)o->f1E == 0x8182)) {
            if (o->f1E == 0 || (u16)o->f1E == 0x8182)
                o->f1E = 0;
            Placement_SpawnEffect8B(o);
        }
        o++;
    }
}

void SectionSpawner_Start(u8 *arg0)
{
  u8 *temp_r0;
  u8 *v0;
  if (arg0 != 0)
  {
    if (0 == (temp_r0 = Entity_Alloc()))
    {
      EnemyList_SpawnSectionNow(arg0);
      return;
    }
    else
    {
      Entity_Clear(temp_r0);
      M2C_FIELD(temp_r0, u8 *, 0) = 2;
      M2C_FIELD(temp_r0, s8 *, 1) = 0xD;
      M2C_FIELD(temp_r0, s32 *, 0x3C) = 0;
      M2C_FIELD(temp_r0, s8 *, 2) = 0;
      v0 = arg0 + M2C_FIELD(arg0, s32 *, 0xC);
      M2C_FIELD(temp_r0, s32 *, 0x44) = 0;
      M2C_FIELD(temp_r0, s32 *, 0x48) = gGameState.unk_196;
      M2C_FIELD(temp_r0, s32 *, 0x4C) = M2C_FIELD(arg0, s16 *, 2);
      M2C_FIELD(temp_r0, void **, 0x50) = (void *) v0;
      M2C_FIELD(temp_r0, s32 *, 0x30) = M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100000;
    }
  }
}

void SectionSpawner_SpawnNext(Ent_039B18 *p)
{
    Rc_039B18 *o;
    s32 i, n;
    if (p->f48 == (*(Game_039B18 *) &gGameState).f196) {
        n = 0;
        o = (Rc_039B18 *)p->f50;
        for (i = p->f44; i < p->f4C; i++) {
            if (o->f2 == (*(Game_039B18 *) &gGameState).f196 && (o->f1E >= 0 || (u16)o->f1E == 0x8182)) {
                if (o->f1E == 0 || (u16)o->f1E == 0x8182)
                    o->f1E = 0;
                Placement_SpawnEffect8B(o);
                n = 1;
            }
            o++;
            p->f44++;
            if (n == 1)
                break;
        }
        p->f50 = (s32)o;
        if (p->f44 >= p->f4C)
            Entity_Clear(p);
    } else {
        Entity_Clear(p);
    }
}

void SectionSpawner_Free(s32 arg0)
{
  Entity_Clear(arg0);
}

extern void (*const gSectionSpawnerFuncs_039BBC[])(void *arg0) __asm__("gSectionSpawnerFuncs");

void SectionSpawner_Update(u8 *arg0)
{
  gSectionSpawnerFuncs_039BBC[arg0[2]](arg0);
}

void DelayedVoice_Spawn(void)
{
  u8 *temp_r0;
  temp_r0 = Entity_Alloc();
  if (temp_r0 != 0)
  {
    Entity_Clear((s32) temp_r0);
    M2C_FIELD(temp_r0, u8 *, 0) = 2;
    M2C_FIELD(temp_r0, s8 *, 1) = 0xE;
    M2C_FIELD(temp_r0, s32 *, 0x3C) = 0;
    M2C_FIELD(temp_r0, s8 *, 2) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x44) = 0x1E;
    M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100000);
  }
}

void DelayedVoice_Wait(u8 *arg0)
{
  s32 temp_r0;
  u8 *temp_r5;
  temp_r5 = ((struct { u8 pad[0x38]; void * f; } *) (gGameState.unk_134))->f;
  temp_r0 = ((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f;
  if ((((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f--) == 0)
  {
    Character_PlayVoice(gGameState.unk_158, 7);
    SpeechText_Show((((s8) ((struct { u8 pad[0x27]; u8 f; } *) (temp_r5))->f) * 0x10) + 0xB);
    Entity_Clear((s32) arg0);
  }
}

void DelayedVoice_Nop(void)
{
}

extern void (*const gDelayedVoiceFuncs_039C58[])(void *arg0) __asm__("gDelayedVoiceFuncs");

void DelayedVoice_Update(u8 *arg0)
{
  gDelayedVoiceFuncs_039C58[arg0[2]](arg0);
}

void DelayedMapExit_Spawn(s32 arg0, s32 arg1)
{
  u8 *temp_r0;
  temp_r0 = Entity_Alloc();
  if (temp_r0 == 0)
  {
    return;
  }
  Entity_Clear((s32) temp_r0);
  M2C_FIELD(temp_r0, u8 *, 0) = 2;
  M2C_FIELD(temp_r0, s8 *, 1) = 0xF;
  M2C_FIELD(temp_r0, s32 *, 0x3C) = 0;
  M2C_FIELD(temp_r0, s8 *, 2) = 0;
  if (arg0 <= 0)
  {
    arg0 = 1;
  }
  M2C_FIELD(temp_r0, s32 *, 0x44) = arg0;
  M2C_FIELD(temp_r0, s32 *, 0x48) = arg1;
  M2C_FIELD(temp_r0, s32 *, 0x30) = M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100000;
}

void DelayedMapExit_Wait(u8 *arg0)
{
  if (!(((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f--))
  {
    ((struct { u8 pad[2]; u8 f; } *) (arg0))->f = (u8) (((struct { u8 pad[2]; u8 f; } *) (arg0))->f + 1);
  }
}

void DelayedMapExit_End(u8 *arg0)
{
  Player_CancelCharge(gGameState.unk_134);
  Game_RequestMapChange(1, M2C_FIELD(arg0, s32 *, 0x48));
  Entity_Clear((s32) arg0);
}

extern void (*const gDelayedMapExitFuncs_039CF4[])(void *arg0) __asm__("gDelayedMapExitFuncs");

void DelayedMapExit_Update(u8 *arg0)
{
  gDelayedMapExitFuncs_039CF4[arg0[2]](arg0);
}

extern void (*const gEntity02Funcs_039D0C[])(void *arg0) __asm__("gEntity02Funcs");

void Entity02_Update(u8 *arg0)
{
  gEntity02Funcs_039D0C[arg0[1]](arg0);
}

typedef struct { s16 f0, f2; void *f4; s32 f8; u8 pC[8]; u16 f14, f16, f18, f1A; u8 p1C[4]; void *f20; u8 f24, f25; s8 f26, f27; s16 f28; u8 p2A[2]; s32 flags; u8 p30[0xC]; u16 f3C; s32 f40, f44; } St_039D24;
typedef struct Ent_s039D24 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; s32 flags; void *spr; St_039D24 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_039D24;
typedef struct { volatile u16 a; volatile u16 b; u16 c, d; } Key_039D24;
typedef struct { u8 p0[0x10]; s16 f10; volatile s16 f12; u8 p14[2]; u16 n; s32 f18; s32 off; } Map_039D24;
typedef struct { u8 f0, f1; u8 p2[0xBE]; Map_039D24 *map; u8 pC4[8]; s8 fCC, fCD; u8 pCE[4]; u16 fD2; u8 fD4, fD5; u8 pD6[0xE]; s16 fE4; u8 pE6[0xC]; u8 fF2; u8 fF3; s8 fF4; u8 fF5; u8 pF6[6]; u16 mFC, mFE; u8 p100[3]; u8 f103, f104; u8 p105[0x18]; u8 f11D; u8 f11E; u8 p11F[3]; u8 f122, f123; u8 p124[0xC]; void *ents; Ent_039D24 *pl; u8 p138[8]; Key_039D24 k[3]; s32 f158; u8 p15C[0xC]; u8 f168, f169, p16A[2]; u32 f16C; u8 p170[0x26]; u8 f196; } Game_039D24;
typedef struct { s32 x, y, z; } V3_039D24;

void TimeUp_SpawnRandomExplosion(void)
{
    Ent_039D24 *q = (*(Game_039D24 *) &gGameState).pl;
    V3_039D24 v;
    s32 a, s, t;
    a = Random_Next() & 0xFF;
    s = ((Random_Next() & 15) + 16) << 8;
    v.x = q->x + (s * gSineTable[(a & 0xFF) + 64] >> 11);
    v.y = q->y;
    v.z = q->z + (s * gSineTable[a & 0xFF] >> 11);
    t = (((*(Game_039D24 *) &gGameState).f16C & 31) << 4) + 128;
    if (t > 512)
        t = 512;
    Entity8A_Spawn(&v, t);
}

void LockedDoor_SetAnimForWorld(Ent_039DB0 *p, s32 k)
{
    switch (k) {
    default:
    case 1:
        Sprite_SetAnim(p->spr, p->dir, 0);
        break;
    case 2:
        if (((*(Game_039DB0 *) &gGameState).fCC == 2 && ((*(Game_039DB0 *) &gGameState).fCD == 3 || (*(Game_039DB0 *) &gGameState).fCD == 4))) {
            p->dir += 2;
            p->f4C = 1;
            p->x += 0x1000;
            p->z -= 0x1000;
        } else if ((*(Game_039DB0 *) &gGameState).fCC == 10 && (*(Game_039DB0 *) &gGameState).fCD == 2) {
            p->dir += 2;
            p->f4C = 1;
            p->x += 0x1000;
            p->z -= 0x1000;
        } else if ((*(Game_039DB0 *) &gGameState).fCC == 12) {
            p->dir += 2;
            p->f4C = 1;
            p->x += 0x1000;
            p->z -= 0x1000;
        }
        Sprite_SetAnim(p->spr, p->dir, 1);
        break;
    case 3:
        Sprite_SetAnim(p->spr, p->dir, 2);
        break;
    case 4:
        p->f4C = 1;
        p->x += 0x1000;
        p->z -= 0x1000;
        Sprite_SetAnim(p->spr, p->dir, 3);
        break;
    case 5:
        if ((*(Game_039DB0 *) &gGameState).fCC == 15) {
            if ((*(Game_039DB0 *) &gGameState).fCE > 2)
                p->dir += 2;
        } else if ((*(Game_039DB0 *) &gGameState).fCC == 10) {
            p->dir += 2;
        } else if (!((*(Game_039DB0 *) &gGameState).fCD & 1)) {
            p->dir += 2;
        }
        Sprite_SetAnim(p->spr, p->dir, 4);
        break;
    case 6:
        p->f4C = 1;
        p->x += 0x1000;
        p->z -= 0x1000;
        Sprite_SetAnim(p->spr, p->dir, 5);
        break;
    case 7:
        Sprite_SetAnim(p->spr, p->dir, 6);
        break;
    }
}

void LockedDoor_Draw(u8 *arg0)
{
  Sprite_Draw(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
}

void LockedDoor_Spawn(MapObj_039F70 *o, s32 x, s32 y, s32 z, s32 e)
{
    Ent_039F70 *q;
    void *s;
    s32 a, b, c, v;
    Ent_039F70 *p = (Ent_039F70 *)Entity_Alloc();
    if (p == 0)
        return;
    s = Sprite_Alloc();
    if (s == 0)
        return;
    a = o->f8;
    b = o->f9;
    c = o->fA;
    Entity_Clear(p);
    p->f0 = 14;
    p->f1 = 1;
    p->cb = LockedDoor_Draw;
    p->f2 = 0;
    p->f3 = e;
    p->spr = s;
    p->x = x << 8;
    p->y = y << 8;
    p->z = z << 8;
    p->f4C = 0;
    p->f50 = a;
    p->dir = b;
    p->f48 = p->dir;
    p->f2D = c;
    v = (s32)GameplayPack_GetFile(38);
    Sprite_InitFile(p->spr, v);
    if ((*(Game_039F70 *) &gGameState).fCC <= 9)
        LockedDoor_SetAnimForWorld(p, (*(Game_039F70 *) &gGameState).fCC);
    else if ((*(Game_039F70 *) &gGameState).fCC > 10)
        LockedDoor_SetAnimForWorld(p, (*(Game_039F70 *) &gGameState).fCC - 10);
    else
        LockedDoor_SetAnimForWorld(p, (*(Game_039F70 *) &gGameState).fCD);
    Sprite_LoadPalette(p->spr, 6);
    q = (*(Game_039F70 *) &gGameState).pl;
    p->f44 = 0x2800;
    if (p->f4C == 1)
        p->f44 |= 0x1400;
    if (q->st->flags & 0x1000)
        p->f44 = p->f44 * 3 / 2;
    p->flags |= 0x100000;
}

void LockedDoor_SetCollision(u8 *arg0)
{
  if (M2C_FIELD(arg0, s32 *, 0x4C) == 1)
  {
    if (((s8) M2C_FIELD(arg0, u8 *, 0x2D)) == 0)
    {
      Map_FillCollision(M2C_FIELD(arg0, s32 *, 4) + 0xFFFFF000, M2C_FIELD(arg0, s32 *, 0xC), 2, 1, 6);
    }
    else
    {
      Map_FillCollision(M2C_FIELD(arg0, s32 *, 4) + 0xFFFFF000, M2C_FIELD(arg0, s32 *, 0xC) + 0xFFFFF000, 2, 2, 6);
    }
  }
  else
  {
    Map_FillCollision(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0xC), 1, 1, 6);
  }
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void LockedDoor_CheckUnlock(Ent_03A0FC *p)
{
    Ent_03A0FC *q = (*(Game_03A0FC *) &gGameState).pl;
    s32 dx = q->x - p->x;
    s32 d, dz = q->z - p->z;
    if (dx < 0)
        dx = -dx;
    if (dz < 0)
        dz = -dz;
    d = dx + dz;
    if (d < p->f44 && ((*(Sy_03A0FC *) &gInput).fA & 3)) {
        switch (p->f48) {
        case 0:
            if ((*(Game_03A0FC *) &gGameState).f168 != 0) {
                (*(Game_03A0FC *) &gGameState).f168--;
                p->f2++;
            }
            break;
        case 1:
            if ((*(Game_03A0FC *) &gGameState).f169 != 0) {
                (*(Game_03A0FC *) &gGameState).f169--;
                p->f2++;
            }
            break;
        }
    }
}

void LockedDoor_Open(u8 *arg0)
{
  s32 temp_r0;
  s8 temp_r2;
  m4aSongNumStart(0x6C);
  if (M2C_FIELD(arg0, s32 *, 0x4C) == 1)
  {
    temp_r2 = M2C_FIELD(arg0, s8 *, 0x2D);
    if (temp_r2 == 0)
    {
      Map_FillCollision(M2C_FIELD(arg0, s32 *, 4) + 0xFFFFF000, M2C_FIELD(arg0, s32 *, 0xC), 2, 1, (s32) temp_r2);
    }
    else
    {
      Map_FillCollision(M2C_FIELD(arg0, s32 *, 4) + 0xFFFFF000, M2C_FIELD(arg0, s32 *, 0xC) + 0xFFFFF000, 2, 2, 0);
    }
  }
  else
  {
    Map_FillCollision(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0xC), 1, 1, 0);
  }
  MapFlags_Access(4U, (s32) M2C_FIELD(arg0, u8 *, 3), 0, 1);
  temp_r0 = M2C_FIELD(arg0, s32 *, 0x48);
  switch (temp_r0)
  {
    case 0:
      MapFlags_Access(5U, (s32) M2C_FIELD(arg0, u8 *, 3), 1, 1);
      break;

    case 1:
      MapFlags_Access(5U, (s32) M2C_FIELD(arg0, u8 *, 3), 2, 1);
      break;

  }

  Hud_DrawThreeSlotIcons(0x17, 0x12, 7);
  Sprite_Free(M2C_FIELD(arg0, u32 *, 0x34));
  Entity_Clear((s32) arg0);
}

extern void (*const gLockedDoorFuncs_03A224[])(void *arg0) __asm__("gLockedDoorFuncs");

void LockedDoor_Update(u8 *arg0)
{
  gLockedDoorFuncs_03A224[arg0[2]](arg0);
}

void SectionClear_Spawn(s32 arg0)
{
  u8 *temp_r0;
  temp_r0 = Entity_Alloc();
  if (temp_r0 != 0)
  {
    Entity_Clear((s32) temp_r0);
    M2C_FIELD(temp_r0, u8 *, 0) = 0xE;
    M2C_FIELD(temp_r0, s8 *, 1) = 2;
    M2C_FIELD(temp_r0, s32 *, 0x3C) = 0;
    M2C_FIELD(temp_r0, s8 *, 2) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x44) = (s32) gGameState.unk_196;
    M2C_FIELD(temp_r0, s32 *, 0x48) = arg0;
    gGameState.unk_196 = 0xFFU;
    M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100000);
  }
}

void SectionClear_MarkEnemies(u8 *arg0)
{
  u8 *e = gGameState.unk_130;
  s32 i;
  for (i = 0; i < 72; i++, e += 84)
  {
    if (M2C_FIELD(e, s32 *, 48) & 0x800000)
    {
      if (M2C_FIELD(M2C_FIELD(M2C_FIELD(e, u8 **, 56), u8 **, 32), s8 *, 2) == M2C_FIELD(arg0, s32 *, 68))
      {
        M2C_FIELD(e, s32 *, 48) |= 0x80000;
      }
    }
  }

  arg0[2]++;
}

void SectionClear_Free(s32 arg0)
{
  Entity_Clear(arg0);
}

extern void (*const gSectionClearFuncs_03A2DC[])(void *arg0) __asm__("gSectionClearFuncs");

void SectionClear_Update(u8 *arg0)
{
  gSectionClearFuncs_03A2DC[arg0[2]](arg0);
}

void ObjectPickup_Draw(u8 *arg0)
{
  u8 *temp_r0;
  Sprite_Draw(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, M2C_FIELD(arg0, s8 *, 0x2F));
  temp_r0 = M2C_FIELD(arg0, void **, 0x38);
  if (temp_r0 != 0)
  {
    Sprite_DrawBlend(temp_r0, arg0 + 4, 0);
  }
}

void Pickup_SetKeyAnimForWorld(Ent_03A320 *p)
{
    s32 k;
    if ((*(Game_03A320 *) &gGameState).fCC == 10)
        k = (*(Game_03A320 *) &gGameState).fCD;
    else
        k = (*(Game_03A320 *) &gGameState).fCC;
    switch (k) {
    default:
    case 1:
        Sprite_SetAnim(p->spr, p->dir, 0);
        break;
    case 2:
        if ((*(Game_03A320 *) &gGameState).fCC == 10)
            p->dir += 2;
        else if ((*(Game_03A320 *) &gGameState).fCD == 3 || (*(Game_03A320 *) &gGameState).fCD == 4)
            p->dir += 2;
        Sprite_SetAnim(p->spr, p->dir, 1);
        break;
    case 12:
        p->dir += 2;
        Sprite_SetAnim(p->spr, p->dir, 1);
        break;
    case 3:
    case 13:
        Sprite_SetAnim(p->spr, p->dir, 2);
        break;
    case 4:
    case 14:
        Sprite_SetAnim(p->spr, p->dir, 3);
        break;
    case 5:
        if ((*(Game_03A320 *) &gGameState).fCC == 10)
            p->dir += 2;
        else if (!((*(Game_03A320 *) &gGameState).fCD & 1))
            p->dir += 2;
        Sprite_SetAnim(p->spr, p->dir, 4);
        break;
    case 15:
        if ((*(Game_03A320 *) &gGameState).fCE > 2)
            p->dir += 2;
        Sprite_SetAnim(p->spr, p->dir, 4);
        break;
    case 6:
    case 16:
        Sprite_SetAnim(p->spr, p->dir, 5);
        break;
    case 7:
    case 17:
        Sprite_SetAnim(p->spr, p->dir, 6);
        break;
    }
}

s32 Pickup_CreateOverlaySprite(s32 arg0)
{
  u8 *temp_r0;
  temp_r0 = Sprite_Alloc();
  if (temp_r0 == 0)
  {
    return 0;
  }
  Sprite_InitFile(temp_r0, GameplayPack_GetFile(0x28));
  Sprite_SetAnim(temp_r0, 0, 0xE);
  return temp_r0;
}

void Pickup_SpawnSectionReward(Ent_03A4C8 *a, MapObj_03A4C8 *o, s32 b, s32 c)
{
  Ent_03A4C8 *q = (*(Game_03A4C8 *) &gGameState).pl;
  void *s;
  s32 v;
  s16 r;
  Ent_03A4C8 *p = (Ent_03A4C8 *) Entity_Alloc();
  if (p == 0)
  {
    return;
  }
  if (0 == (s = Sprite_Alloc()))
  {
    return;
  }
  Entity_Clear(p);
  p->f0 = 14;
  p->f1 = 3;
  p->cb = ObjectPickup_Draw;
  p->f2 = 0;
  p->f3 = b;
  p->f2C = c;
  p->flags |= 1;
  p->spr = s;
  p->st = (St_03A4C8 *) Pickup_CreateOverlaySprite(p);
  if (MapCollision_TestDir(&a->x, 8) != 0)
  {
    p->x = q->x;
    p->y = q->y + 0x2000;
    p->z = q->z;
  }
  else
  {
    p->x = a->x;
    p->y = a->y;
    p->z = a->z;
  }
  r = 0xFF & Random_Next();
  p->vx = (gSineTable[r + 64] * 16) >> 8;
  p->vy = 0x100;
  p->vz = (gSineTable[r] * 16) >> 8;
  p->ax = 0;
  p->ay = -16;
  p->az = 0;
  p->f50 = o->f9;
  p->dir = 0;
  switch (p->f50)
  {
    case 0:
      p->f44 = ((o->fA & 15) << 4) | (o->fB & 15);
      p->f48 = (((o->pC[0] & 15) << 8) | ((o->pC[1] & 15) << 4)) | (o->pC[2] & 15);
      v = (s32) GameplayPack_GetFile(39);
      Sprite_InitFile(p->spr, v);
      Sprite_SetAnim(p->spr, p->dir, 0);
      Sprite_SetShadow(p->spr, 3);
      break;

    case 1:
      p->f44 = (((o->pC[0] * 1000) + (o->pC[1] * 100)) + (o->pC[2] * 10)) + o->pC[3];
      v = (s32) GameplayPack_GetFile(39);
      Sprite_InitFile(p->spr, v);
      Sprite_SetAnim(p->spr, p->dir, 0);
      Sprite_SetShadow(p->spr, 3);
      break;

    case 2:
      p->dir = 4;

    case 3:
      if (p->dir == 0)
    {
      p->dir = 5;
    }
      v = (s32) GameplayPack_GetFile(38);
      Sprite_InitFile(p->spr, v);
      Pickup_SetKeyAnimForWorld(p);
      Sprite_SetShadow(p->spr, 3);
      Sprite_LoadPalette(p->spr, 6);
      break;

  }

  p->flags |= 0x100000;
}

void Pickup_SpawnEnemyDrop(V3_03A68C *a, s32 b)
{
  s32 v1;
  u16 v0;
  u8 buf[8];
  Ent_03A68C *q = (*(Game_03A68C *) &gGameState).pl;
  void *s;
  s32 v;
  s16 r;
  Ent_03A68C *p = Entity_Alloc();
  if (p == 0)
  {
    return;
  }
  if ((s = Sprite_Alloc()) == 0)
  {
    return;
  }
  Entity_Clear(p);
  p->f0 = 14;
  p->f1 = 3;
  p->cb = ObjectPickup_Draw;
  p->f2 = 0;
  p->f3 = 255;
  p->spr = s;
  v1 = Pickup_CreateOverlaySprite(p);
  p->st = v1;
  if (MapCollision_TestDir(a, 8) != 0)
  {
    p->x = q->x;
    p->y = q->y + 0x2000;
    p->z = q->z;
  }
  else
  {
    p->x = a->x;
    p->y = a->y;
    p->z = a->z;
  }
  r = 0xFF & Random_Next();
  p->vx = (gSineTable[r + 64] * 16) >> 8;
  p->vy = 0x100;
  p->vz = (gSineTable[r] * 16) >> 8;
  p->ax = 0;
  p->ay = -16;
  p->az = 0;
  v0 = 8;
  EnemyStats_GetNibbles(b, buf);
  p->f44 = ((buf[0] & 15) << 4) | (buf[1] & 15);
  p->f48 = (((buf[2] & 15) << v0) | (((s32) (buf[3] & 15)) << 4)) | (buf[4] & 15);
  v = GameplayPack_GetFile(39);
  Sprite_InitFile(p->spr, v);
  Sprite_SetAnim(p->spr, p->dir, 0);
  Sprite_SetShadow(p->spr, 3);
  v = GameplayPack_GetFile(40);
  Sprite_InitFile(p->st, v);
  Sprite_SetAnim(p->st, 0, 14);
  p->flags |= 0x100000;
}

void Pickup_SpawnKeyDrop(V3_03A7E4 *a, s32 b, s32 c)
{
    Ent_03A7E4 *q = (*(Game_03A7E4 *) &gGameState).pl;
    Ent_03A7E4 *p;
    void *s;
    s32 k = 3, v;
    if (b == 1)
        k = 2;
    switch (k) {
    case 2:
        if (MapFlags_Access(5, c, 5, 0) == 1)
            return;
        break;
    case 3:
        if (MapFlags_Access(5, c, 6, 0) == 1)
            return;
        break;
    }
    p = (Ent_03A7E4 *)Entity_Alloc();
    if (p == 0)
        return;
    s = Sprite_Alloc();
    if (s == 0)
        return;
    Entity_Clear(p);
    p->f0 = 14;
    p->f1 = 3;
    p->cb = ObjectPickup_Draw;
    p->f2 = 0;
    p->f3 = c;
    p->flags |= 2;
    p->spr = s;
    p->st = (St_03A7E4 *)Pickup_CreateOverlaySprite(p);
    if (MapCollision_TestDir(a, 8) != 0) {
        p->x = q->x;
        p->y = q->y + 0x2000;
        p->z = q->z;
    } else {
        p->x = a->x;
        p->y = a->y;
        p->z = a->z;
    }
    p->f4C = p->y;
    p->vy = 0x100;
    p->ay = -16;
    p->dir = 0;
    p->f50 = k;
    switch (p->f50) {
    case 2:
        p->dir = 4;
    case 3:
        if (p->dir == 0)
            p->dir = 5;
        v = (s32)GameplayPack_GetFile(38);
        Sprite_InitFile(p->spr, v);
        Pickup_SetKeyAnimForWorld(p);
        Sprite_SetShadow(p->spr, 3);
        Sprite_LoadPalette(p->spr, 6);
        break;
    }
    p->flags |= 0x100000;
}

void Pickup_SpawnFromBox(MapObj_03A910 *o, s32 b)
{
    Ent_03A910 *p;
    void *s;
    s32 v;
    if (o->f8 == 0)
        return;
    p = (Ent_03A910 *)Entity_Alloc();
    if (p == 0)
        return;
    s = Sprite_Alloc();
    if (s == 0)
        return;
    Entity_Clear(p);
    p->f0 = 14;
    p->f1 = 3;
    p->cb = ObjectPickup_Draw;
    p->f2 = 2;
    if (o->f8 == 4)
        p->f3 = 255;
    else
        p->f3 = b;
    p->flags |= 4;
    p->spr = s;
    p->st = (St_03A910 *)Pickup_CreateOverlaySprite(p);
    p->x = o->f2 << 8;
    p->y = o->f4 << 8;
    p->z = o->f6 << 8;
    p->dir = 0;
    switch (o->f8) {
    case 1:
    case 4:
        p->f50 = 0;
        p->f44 = ((o->f9 & 15) << 4) | (o->fA & 15);
        p->f48 = ((o->fB & 15) << 8) | ((o->pC[0] & 15) << 4) | (o->pC[1] & 15);
        v = (s32)GameplayPack_GetFile(39);
        Sprite_InitFile(p->spr, v);
        Sprite_SetAnim(p->spr, p->dir, 0);
        Sprite_SetShadow(p->spr, 3);
        break;
    case 2:
        p->f50 = 2;
        p->dir = 4;
    case 3:
        if (p->dir == 0) {
            p->dir = 5;
            p->f50 = 3;
        }
        p->vy = 48;
        p->ay = -1;
        v = (s32)GameplayPack_GetFile(38);
        Sprite_InitFile(p->spr, v);
        Pickup_SetKeyAnimForWorld(p);
        Sprite_SetShadow(p->spr, 3);
        Sprite_LoadPalette(p->spr, 6);
        break;
    }
    p->flags |= 0x100000;
}

void Pickup_SpawnPlaced(MapObj_03AA50 *o, s32 b)
{
    Ent_03AA50 *p;
    void *s;
    s32 v;
    p = (Ent_03AA50 *)Entity_Alloc();
    if (p == 0)
        return;
    s = Sprite_Alloc();
    if (s == 0)
        return;
    Entity_Clear(p);
    p->f0 = 14;
    p->f1 = 3;
    p->cb = ObjectPickup_Draw;
    p->f2 = 2;
    p->f3 = b;
    p->spr = s;
    p->st = (St_03AA50 *)Pickup_CreateOverlaySprite(p);
    p->x = o->f2 << 8;
    p->y = o->f4 << 8;
    p->z = o->f6 << 8;
    p->f50 = o->f8;
    p->dir = 0;
    switch (p->f50) {
    case 0:
    case 4:
        p->f44 = ((o->f9 & 15) << 4) | (o->fA & 15);
        p->f48 = ((o->fB & 15) << 8) | ((o->pC[0] & 15) << 4) | (o->pC[1] & 15);
        v = (s32)GameplayPack_GetFile(39);
        Sprite_InitFile(p->spr, v);
        Sprite_SetAnim(p->spr, p->dir, 0);
        Sprite_SetShadow(p->spr, 3);
        break;
    case 1:
        p->f44 = o->fB * 10000 + o->pC[0] * 1000 + o->pC[1] * 100 + o->pC[2] * 10 + o->pC[3];
        v = (s32)GameplayPack_GetFile(39);
        Sprite_InitFile(p->spr, v);
        Sprite_SetAnim(p->spr, p->dir, 0);
        Sprite_SetShadow(p->spr, 3);
        break;
    case 2:
        p->dir = 4;
    case 3:
        if (p->dir == 0)
            p->dir = 5;
        p->vy = 48;
        p->ay = -1;
        v = (s32)GameplayPack_GetFile(38);
        Sprite_InitFile(p->spr, v);
        Pickup_SetKeyAnimForWorld(p);
        Sprite_SetShadow(p->spr, 3);
        Sprite_LoadPalette(p->spr, 6);
        break;
    }
    p->flags |= 0x100000;
}

s32 Pickup_CheckPlayerNear(Ent_03ABC0 *p)
{
    Ent_03ABC0 *q = (*(Game_03ABC0 *) &gGameState).pl;
    s32 dx = q->x - p->x;
    s32 dz = q->z - p->z;
    s32 r;
    if (dx < 0)
        dx = -dx;
    if (dz < 0)
        dz = -dz;
    r = 0xF00;
    if (q->st->flags & 0x1000)
        r *= 4;
    else if (!(q->st->flags & 0x8000000))
        r *= 2;
    switch (p->f50) {
    case 0:
    case 1:
    case 4:
        if (dx + dz < r && q->y < p->y + 0x1000)
            return 1;
        break;
    case 2:
    case 3:
        if (dx + dz < r && q->y < p->y + 0x1000)
            p->f2 = 3;
        break;
    }
    return 0;
}
