#include "global.h"

void Pickup_BounceOffWalls(u8 *arg0)
{
  s32 a[3];
  s32 b[3];
  a[0] = M2C_FIELD(arg0, s32 *, 4) + M2C_FIELD(arg0, s32 *, 16);
  a[1] = M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 20);
  a[2] = M2C_FIELD(arg0, s32 *, 12) + M2C_FIELD(arg0, s32 *, 24);
  if (((s32 (*)(s32 *, s32)) MapCollision_TestDir)(a, ((s32 (*)(s32 *, s32 *, s32 *)) Vec3_GetDirection8)((s32 *) (arg0 + 4), a, b)))
  {
    M2C_FIELD(arg0, s32 *, 16) = -M2C_FIELD(arg0, s32 *, 16);
    M2C_FIELD(arg0, s32 *, 24) = -M2C_FIELD(arg0, s32 *, 24);
  }
}

void Pickup_InitBounce(u8 *arg0)
{
  M2C_FIELD(arg0, s32 *, 0x14) = 0x200;
  M2C_FIELD(arg0, s32 *, 0x20) = -0x10;
  M2C_FIELD(arg0, s8 *, 0x2D) = 3;
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void Pickup_UpdateBounce(Ent_03ACD0 *p)
{
    p->x += p->vx;
    p->y += p->vy;
    p->z += p->vz;
    p->vx += p->ax;
    p->vy += p->ay;
    p->vz += p->az;
    if (p->ax != 0 && p->vx * p->ax >= 0) {
        p->vx = 0;
        p->ax = 0;
        p->vz = 0;
        p->az = 0;
    }
    if (p->az != 0 && p->vz * p->az >= 0) {
        p->vx = 0;
        p->ax = 0;
        p->vz = 0;
        p->az = 0;
    }
    if (p->y < 0) {
        p->y = 0;
        p->vy = 0;
        p->ay = 0;
    }
    if (p->y <= 0) {
        p->f2D--;
        if (p->f2D == -1) {
            switch (p->f50) {
            default:
                p->vy = 0;
                p->ay = 0;
                break;
            case 2:
            case 3:
                p->vy = 48;
                p->ay = -1;
                break;
            }
            p->y = 0;
            p->f4C = 0;
            p->f2++;
        } else {
            p->y = 0;
            p->vy = -(p->vy / 2);
        }
    }
    Pickup_CheckPlayerNear(p);
}

void Pickup_Wait(Ent_03AD98 *p)
{
    Ent_03AD98 *q = (*(Game_03AD98 *) &gGameState).pl;
    switch (p->f50) {
    case 0:
    case 1:
    case 4:
        if (!(q->st->flags & 0x100)) {
            if (Pickup_CheckPlayerNear(p) != 0 && ((*(Sy_03AD98 *) &gInput).fA & 3))
                p->f2++;
        }
        break;
    case 2:
    case 3:
        p->y += p->vy;
        p->vy += p->ay;
        if (p->ay != 0 && p->vy * p->ay >= 0) {
            if (p->ay < 0) {
                p->vy = -48;
                p->ay = 1;
            } else {
                p->vy = 48;
                p->ay = -1;
            }
        }
        Pickup_CheckPlayerNear(p);
        break;
    }
}

void Pickup_Collect(Ent_03AE40 *e)
{
    s8 d[5];
    u8 a[5];
    u8 b[5];
    u8 s[6];
    St_03AE40 *st;
    memcpy(a, gItemCharacterLetters, 5);
    memcpy(b, gItemCategoryLetters, 5);
    m4aSongNumStart(106);
    Character_PlayVoice((*(Gm_03AE40 *) &gGameState).f158, 9);
    st = (*(Gm_03AE40 *) &gGameState).pl->st;
    Portrait_ShowTimed(150, 8, 1);
    SpeechText_Show(st->f27 * 16 + 14);
    switch (e->f50) {
    case 0:
    case 4:
        d[0] = (e->f44 >> 4) & 15;
        d[1] = e->f44 & 15;
        d[2] = (e->f48 >> 8) & 15;
        d[3] = (e->f48 >> 4) & 15;
        d[4] = e->f48 & 15;
        s[0] = a[d[0]];
        s[1] = b[d[1]];
        s[2] = d[2] + '0';
        s[3] = d[3] + '0';
        s[4] = d[4] + '0';
        s[5] = 0;
        e->f2D = Inventory_GainById(s);
        e->f4C = 120;
        Sprite_SetAnim(e->spr, e->dir, 1);
        e->f2++;
        m4aSongNumStart(94);
        HitParticles_SpawnBurst(&e->x, 5);
        break;
    case 1:
        (*(Gm_03AE40 *) &gGameState).f160 += e->f44;
        e->f4C = 120;
        Sprite_SetAnim(e->spr, e->dir, 1);
        e->f2++;
        break;
    case 2:
        (*(Gm_03AE40 *) &gGameState).f168++;
        m4aSongNumStart(93);
        Hud_DrawThreeSlotIcons(23, 18, 7);
        e->f2 = 5;
        break;
    case 3:
        (*(Gm_03AE40 *) &gGameState).f169++;
        Hud_DrawThreeSlotIcons(23, 18, 7);
        m4aSongNumStart(93);
        e->f2 = 5;
        break;
    }
    if (e->flags & 1) {
        switch (e->f50) {
        case 0: case 1: case 4:
            MapFlags_Access(6, e->f3, e->f2C, 1);
            break;
        case 2: case 3:
            MapFlags_Access(6, e->f3, e->f2C, 3);
            break;
        }
    } else {
        switch (e->f50) {
        case 0: case 1: case 4:
            if (e->flags & 4)
                MapFlags_Access(7, e->f3, 0, 1);
            else
                MapFlags_Access(3, e->f3, 0, 1);
            break;
        case 2:
            if (e->flags & 2)
                MapFlags_Access(5, e->f3, 5, 3);
            else
                MapFlags_Access(5, e->f3, 1, 3);
            break;
        case 3:
            if (e->flags & 2)
                MapFlags_Access(5, e->f3, 6, 3);
            else
                MapFlags_Access(5, e->f3, 2, 3);
            break;
        }
    }
}

void Pickup_ShowCollected(u8 *arg0)
{
  s32 v = M2C_FIELD(arg0, s32 *, 0x4C)--;
  if (v == 0)
  {
    M2C_FIELD(arg0, u8 *, 2)++;
  }
}

void Pickup_Destroy(u8 *arg0)
{
  Sprite_Free(M2C_FIELD(arg0, u32 *, 0x34));
  Entity_Clear((s32) arg0);
}

extern void (*const gPickupFuncs_03B0F0[])(void *arg0) __asm__("gPickupFuncs");

void ObjectPickup_Update(u8 *arg0)
{
  Pickup_BounceOffWalls(arg0);
  gPickupFuncs_03B0F0[arg0[2]](arg0);
}

void ItemBox_Draw(u8 *arg0)
{
  Sprite_Draw(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
}

void ItemBox_Spawn(Ob_03B12C *o, s32 n)
{
    Ent_03B12C *e;
    void *s;
    e = (Ent_03B12C *)Entity_Alloc();
    if (e == 0)
        return;
    s = Sprite_Alloc();
    if (s == 0)
        return;
    Entity_Clear(e);
    e->f0 = 14;
    e->f1 = 4;
    e->cb = ItemBox_Draw;
    e->f2 = 0;
    e->f3 = n;
    e->spr = s;
    Entity_SetHitboxSize(e, 40, 16);
    e->x = o->x << 8;
    e->y = o->y << 8;
    e->z = o->z << 8;
    e->f50 = o;
    e->dir = 0;
    { void *t = GameplayPack_GetFile(42); Sprite_InitFile(e->spr, t); }
    switch ((*(Gm_03B12C *) &gGameState).fCC) {
    case 3:case 8: default:
        Sprite_SetAnim(e->spr, e->dir, 0);
        break;
    case 4: case 14:
        if ((*(Gm_03B12C *) &gGameState).fCD == 2)
            e->dir = 1;
        Sprite_SetAnim(e->spr, e->dir, 1);
        break;
    case 5:
        if (!((*(Gm_03B12C *) &gGameState).fCD & 1))
            e->dir = 1;
        Sprite_SetAnim(e->spr, e->dir, 2);
    case 15:
        if ((*(Gm_03B12C *) &gGameState).fCE > 3)
            e->dir = 1;
        Sprite_SetAnim(e->spr, e->dir, 2);
        break;
    case 6: case 16:
        if ((*(Gm_03B12C *) &gGameState).fCD > 2)
            e->dir = 1;
        Sprite_SetAnim(e->spr, e->dir, 3);
        break;
    case 7: case 17:
        Sprite_SetAnim(e->spr, e->dir, 4);
        break;
    }
    Sprite_LoadPalette(e->spr, 14);
    e->flags |= 0x100000;
    Sprite_Stop(e->spr);
}

void ItemBox_SetCollision(u8 *arg0)
{
  Map_FillCollision(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0xC), 1, 1, 6);
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void ItemBox_Idle(void)
{
}

void ItemBox_Break(u8 *arg0)
{
  if (Sprite_IsAnimDone(M2C_FIELD(arg0, void **, 0x34)) != 0)
  {
    Pickup_SpawnFromBox(M2C_FIELD(arg0, void **, 0x50), (s32) M2C_FIELD(arg0, u8 *, 3));
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  }
}

void ItemBox_Destroy(u8 *arg0)
{
  Map_FillCollision(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0xC), 1, 1, 0);
  Sprite_Free(M2C_FIELD(arg0, u32 *, 0x34));
  Entity_Clear((s32) arg0);
}

void ItemBox_Hit(u8 *arg0)
{
  if (M2C_FIELD(arg0, u8 *, 2) == 1)
  {
    Sprite_Resume(M2C_FIELD(arg0, void **, 0x34));
    m4aSongNumStart(0x6B);
    M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
  }
}

extern void (*const gItemBoxFuncs_03B370[])(void *arg0) __asm__("gItemBoxFuncs");

void ItemBox_Update(u8 *arg0)
{
  gItemBoxFuncs_03B370[arg0[2]](arg0);
}

void ExitDoor_DrawArrow(u8 *arg0)
{
  Sprite_DrawBlend(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
}

void ExitDoor_Draw(u8 *arg0)
{
  Sprite_Draw(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
}

void ExitDoor_Spawn(Ob_03B3B8 *o)
{
    Ent_03B3B8 *e;
    void *s;
    s32 f;
    if (o->fF == 1)
        return;
    e = (Ent_03B3B8 *)Entity_Alloc();
    if (e == 0)
        return;
    s = Sprite_Alloc();
    if (s == 0)
        return;
    Entity_Clear(e);
    e->f0 = 14;
    e->f1 = 5;
    e->cb = 0;
    e->f2 = 0;
    e->spr = s;
    e->x = o->x << 8;
    e->y = o->y << 8;
    e->z = o->z << 8;
    e->f50 = o;
    if (o->f9 > (*(Gm_03B3B8 *) &gGameState).fCE || o->fD == 2)
        f = 1;
    else
        f = 0;
    switch (o->fB) {
    case 0: case 1: case 3: case 4:
    default:
        if (f == 1) e->dir = 0; else e->dir = 4;
        e->z += -0x1000;
        e->f4C = -0x2000;
        break;
    case 2:
        if (f == 1) e->dir = 4; else e->dir = 0;
        e->z += 0x1000;
        e->f4C = 0x2000;
        break;
    case 5: case 7: case 8:
        if (f == 1) e->dir = 0; else e->dir = 4;
        e->z += -0x2000;
        e->f4C = -0x2000;
        break;
    case 6:
        if (f == 1) e->dir = 4; else e->dir = 0;
        e->z += 0x2000;
        e->f4C = 0x2000;
        break;
    }
    if (o->fF == 2)
        e->x += -0x1000;
    else if (o->fF == 3)
        e->x += 0x1000;
    { void *t = GameplayPack_GetFile(40); Sprite_InitFile(e->spr, t); }
    Sprite_SetAnim(e->spr, e->dir, 21);
    e->flags |= 0x100000;
    switch ((*(Gm_03B3B8 *) &gGameState).fCC) {
    case 3: case 5: case 7: case 13: case 14: case 15: case 17:
        (*(Gm_03B3B8 *) &gGameState).f103 = 1;
        break;
    case 4:
        if ((*(Gm_03B3B8 *) &gGameState).fCD == 1) (*(Gm_03B3B8 *) &gGameState).f103 = 0; else (*(Gm_03B3B8 *) &gGameState).f103 = 1;
        break;
    case 6:
        if ((*(Gm_03B3B8 *) &gGameState).fCD == 3) (*(Gm_03B3B8 *) &gGameState).f103 = 1; else (*(Gm_03B3B8 *) &gGameState).f103 = 0;
        break;
    case 10:
        if ((*(Gm_03B3B8 *) &gGameState).fCD > 2) (*(Gm_03B3B8 *) &gGameState).f103 = 1; else (*(Gm_03B3B8 *) &gGameState).f103 = 0;
        break;
    default:
        (*(Gm_03B3B8 *) &gGameState).f103 = 0;
        break;
    }
}

void ExitDoor_Init(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void ExitDoor_WaitPlayer(Ent_03B65C *p)
{
    Ent_03B65C *q = (*(Game_03B65C *) &gGameState).pl;
    s32 dx = q->x - p->x;
    s32 dz = q->z - p->z;
    s32 r;
    if (dx < 0)
        dx = -dx;
    if (dz < 0)
        dz = -dz;
    r = (q->st->flags & 0x1000) ? 0x8C00 : 0x5000;
    p->cb = dx + dz < r ? ExitDoor_DrawArrow : 0;
    if (p->cb != 0 && (*(Game_03B65C *) &gGameState).f103 == 2) {
        if (p->f4C > 0)
            p->f2++;
        else
            (*(Game_03B65C *) &gGameState).f103 = 3;
    }
}

void ExitDoor_Open(Ent_03B6E0 *e)
{
    s32 i;
    Ent_03B6E0 *p;
    s32 k = ((*(Gm_03B6E0 *) &gGameState).fCC << 8) | (*(Gm_03B6E0 *) &gGameState).fCD;
    { void *t = GameplayPack_GetFile(9); Sprite_InitFile(e->spr, t); }
    switch (k) {
    case 0x301: case 0x302: case 0x303: case 0x304: case 0x305: case 0xA03: case 0xD01:
        e->dir = 0; Sprite_SetAnim(e->spr, 0, 0); m4aSongNumStart(118); break;
    case 0x403: case 0x404: case 0xA04: case 0xE01:
        e->dir = 0; Sprite_SetAnim(e->spr, 0, 1); m4aSongNumStart(117); break;
    case 0x402:
        e->dir = 1; Sprite_SetAnim(e->spr, 1, 1); m4aSongNumStart(117); break;
    case 0xF01:
        if ((*(Gm_03B6E0 *) &gGameState).fCE > 2) {
            e->dir = 1; Sprite_SetAnim(e->spr, 1, 2); m4aSongNumStart(115); break;
        }
    case 0x501: case 0x503:
        e->dir = 0; Sprite_SetAnim(e->spr, 0, 2); m4aSongNumStart(114); break;
    case 0x502: case 0x504: case 0xA05:
        e->dir = 1; Sprite_SetAnim(e->spr, 1, 2); m4aSongNumStart(115); break;
    case 0x603: case 0xA06:
        e->dir = 0; Sprite_SetAnim(e->spr, 0, 3); m4aSongNumStart(116); break;
    case 0x701: case 0x702: case 0x703: case 0xA07: case 0x1101:
        e->dir = 0; Sprite_SetAnim(e->spr, 0, 4); m4aSongNumStart(113); break;
    default:
        e->f2++;
        break;
    }
    e->z -= e->f4C;
    Sprite_LoadPalette(e->spr, 15);
    e->cb = ExitDoor_Draw;
    e->f44 = 60;
    e->f2++;
    p = (*(Gm_03B6E0 *) &gGameState).ents;
    for (i = 0; i < 72; i++, p++) {
        if ((p->flags & 0x800000) && e->f1 == 4) {
            Sprite_Free(p->spr);
            Entity_Clear(p);
        }
    }
}

void ExitDoor_OpenWait(u8 *arg0)
{
  s32 temp_r0;
  temp_r0 = ((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f;
  if ((((struct { u8 pad[0x44]; s32 f; } *) (arg0))->f--) == 0)
  {
    ((struct { u8 pad[2]; u8 f; } *) (arg0))->f = ((struct { u8 pad[2]; u8 f; } *) (arg0))->f + 1;
  }
  if (Sprite_IsAnimDone(((struct { u8 pad[0x34]; void * f; } *) (arg0))->f) != 0)
  {
    Sprite_Stop(((struct { u8 pad[0x34]; void * f; } *) (arg0))->f);
  }
}

void ExitDoor_SetOpened(void)
{
  gGameState.unk_103 = 3;
}

void ExitDoor_Destroy(u8 *arg0)
{
  Sprite_Free(M2C_FIELD(arg0, u32 *, 0x34));
  Entity_Clear((s32) arg0);
}

extern void (*const gExitDoorFuncs_03B94C[])(void *arg0) __asm__("gExitDoorFuncs");

void ExitDoor_Update(u8 *arg0)
{
  gExitDoorFuncs_03B94C[arg0[2]](arg0);
}

void TimeLimit_DrawGlyph(s32 arg0, s32 arg1, s32 arg2)
{
  s32 sp0[7];
  Sprite_InitFile((u8 *) sp0, (s32) GameplayPack_GetFile(0x2C));
  if (arg0 <= 7)
  {
    Sprite_SetAnim((s32) ((u8 *) sp0), arg0, 0);
  }
  else
  {
    arg0 -= 8;
    Sprite_SetAnim((s32) ((u8 *) sp0), arg0, 1);
  }
  Sprite_DrawScreenBlend((u8 *) sp0, arg1, arg2, arg0);
}

void TimeLimit_DrawTwoDigits(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  s16 q;
  s32 y;
  if (arg0 > 99)
  {
    arg0 %= 99;
  }
  q = arg0 / 10;
  arg0 -= q * 10;
  y = arg2;
  if (arg3 & 1)
  {
    arg2 -= 4;
  }
  TimeLimit_DrawGlyph(q, arg1, arg2);
  arg2 = y;
  if (arg3 & 2)
  {
    arg2 -= 4;
  }
  TimeLimit_DrawGlyph(arg0, arg1 + 8, arg2);
}

void TimeLimit_Draw(Ent_03BA14 *p)
{
    s32 k, n;
    if (p->f2D == 1 && p->f48 != 0)
        k = 1 << ((3600 - p->f48) % 60 / 5);
    else
        k = 0;
    n = p->f48 % 60 * 10 / 6;
    TimeLimit_DrawTwoDigits(p->f4C, 104, 144, k & 3);
    TimeLimit_DrawTwoDigits(p->f48 / 60, 128, 144, (k >> 2) & 3);
    TimeLimit_DrawTwoDigits(n, 152, 144, (k >> 4) & 3);
    TimeLimit_DrawGlyph(10, 120, 144);
    TimeLimit_DrawGlyph(11, 144, 144);
}

void TimeLimit_Spawn(u8 *arg0)
{
  u8 *temp_r0;
  temp_r0 = Entity_Alloc();
  if (temp_r0 != 0)
  {
    Entity_Clear((s32) temp_r0);
    M2C_FIELD(temp_r0, u8 *, 0) = 0xE;
    M2C_FIELD(temp_r0, s8 *, 1) = 6;
    M2C_FIELD(temp_r0, void (**)(s32), 0x3C) = TimeLimit_Draw;
    M2C_FIELD(temp_r0, s8 *, 2) = 0;
    M2C_FIELD(temp_r0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s16 *, 2) << 8);
    M2C_FIELD(temp_r0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s16 *, 4) << 8);
    M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s16 *, 6) << 8);
    M2C_FIELD(temp_r0, void **, 0x50) = arg0;
    M2C_FIELD(temp_r0, s32 *, 0x4C) = (s32) ((M2C_FIELD(arg0, u8 *, 9) * 0xA) + M2C_FIELD(arg0, u8 *, 0xA));
    M2C_FIELD(temp_r0, s32 *, 0x48) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x2D) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100000);
  }
}

void TimeLimit_Init(u8 *arg0)
{
  M2C_FIELD(arg0, u8 *, 2) = (u8) (M2C_FIELD(arg0, u8 *, 2) + 1);
}

void TimeLimit_Countdown(s32 arg0)
{
  s32 temp_r0;
  s32 temp_r1;
  s32 temp_r1_2;
  s32 var_r1;
  s32 var_r5;
  var_r5 = ((struct { u8 pad[4]; s32 f; } *) (gGameState.unk_134))->f - ((struct { u8 pad[4]; s32 f; } *) (arg0))->f;
  var_r1 = ((struct { u8 pad[0xC]; s32 f; } *) (gGameState.unk_134))->f - ((struct { u8 pad[0xC]; s32 f; } *) (arg0))->f;
  if (var_r5 < 0)
  {
    var_r5 = 0 - var_r5;
  }
  if (var_r1 < 0)
  {
    var_r1 = 0 - var_r1;
  }
  if ((var_r5 + var_r1) <= 0x27FF)
  {
    if (3 & ((struct { u8 pad[0xA]; u16 f; } *) ((u8 *) (&gInput)))->f)
    {
      ((struct { u8 pad[2]; u8 f; } *) (arg0))->f = (u8) (((struct { u8 pad[2]; u8 f; } *) (arg0))->f + 1);
    }
  }
  if (gGameState.unk_16B == 0)
  {
    temp_r0 = ((struct { u8 pad[0x48]; s32 f; } *) (arg0))->f;
    if ((((struct { u8 pad[0x48]; s32 f; } *) (arg0))->f--) == 0)
    {
      temp_r1 = ((struct { u8 pad[0x4C]; s32 f; } *) (arg0))->f;
      if (temp_r1 == 0)
      {
        ((struct { u8 pad[2]; u8 f; } *) (arg0))->f = (u8) (((struct { u8 pad[2]; u8 f; } *) (arg0))->f + 1);
        ((struct { u8 pad[0x48]; s32 f; } *) (arg0))->f = temp_r1;
        return;
      }
      ((struct { u8 pad[0x48]; s32 f; } *) (arg0))->f = 0xE10;
      ((struct { u8 pad[0x4C]; s32 f; } *) (arg0))->f = temp_r1 - 1;
      goto block_12;
    }
    block_12:
    if (((struct { u8 pad[0x4C]; s32 f; } *) (arg0))->f == 0)
    {
      temp_r1_2 = ((struct { u8 pad[0x48]; s32 f; } *) (arg0))->f;
      if ((temp_r1_2 <= 0x4B0) && ((temp_r1_2 % 60) == 0))
      {
        ((struct { u8 pad[0x2D]; s8 f; } *) (arg0))->f = 1;
        m4aSongNumStart(0x26B);
      }
    }

  }
}

void TimeLimit_Expire(u8 *arg0)
{
  void *v0;
  u8 *temp_r2;
  v0 = gGameState.unk_134;
  M2C_FIELD(M2C_FIELD(v0, void **, 0x38), s16 *, 0) = 0;
  temp_r2 = M2C_FIELD(v0, void **, 0x38);
  M2C_FIELD(temp_r2, s32 *, 0x2C) = M2C_FIELD(temp_r2, s32 *, 0x2C) | 0x04000000;
  Player_EnterDeathState(arg0);
  M2C_FIELD(arg0, s32 *, 0x44) = 0;
  M2C_FIELD(arg0, u8 *, 2) = (u8) (1 + M2C_FIELD(arg0, u8 *, 2));
}

void TimeLimit_ExplosionLoop(u8 *arg0)
{
  if (!(M2C_FIELD(arg0, s32 *, 0x44) & 7))
  {
    m4aSongNumStart(0x49);
    TimeUp_SpawnRandomExplosion();
  }
  M2C_FIELD(arg0, s32 *, 0x44) = (s32) (M2C_FIELD(arg0, s32 *, 0x44) + 1);
}

extern void (*const gTimeLimitFuncs_03BC2C[])(void *arg0) __asm__("gTimeLimitFuncs");

void TimeLimit_Update(u8 *arg0)
{
  gTimeLimitFuncs_03BC2C[arg0[2]](arg0);
}

void MapProp_Draw(u8 *arg0)
{
  Sprite_Draw(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
}

void MapProp_DrawBlend(u8 *arg0)
{
  Sprite_DrawBlend(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
}

void MapProp_Spawn(Ob_03BC74 *o)
{
    Ent_03BC74 *e;
    void *s;
    s32 dx, dz;
    e = (Ent_03BC74 *)Entity_Alloc();
    if (e == 0)
        return;
    s = Sprite_Alloc();
    if (s == 0)
        return;
    Entity_Clear(e);
    e->f0 = 14;
    e->f1 = 7;
    e->spr = s;
    e->dir = 0;
    e->f50 = o;
    { void *t = GameplayPack_GetFile(46); Sprite_InitFile(e->spr, t); }
    e->flags |= 0x100000;
    if (o->fB <= 8)
        dx = o->fB * 8;
    else
        dx = -((o->fB - 8) * 8);
    if (o->fB <= 8)
        dz = o->fC * 8;
    else
        dz = -((o->fC - 8) * 8);
    e->x = (o->x + dx) << 8;
    e->y = o->y << 8;
    e->z = (o->z + dz) << 8;
    e->cb = MapProp_DrawBlend;
    e->f44 = o->f8;
    e->f48 = o->f9;
    switch ((o->f8 << 8) | o->f9) {
    case 0x800:
        e->f2 = 0;
        Sprite_SetAnim(e->spr, e->dir, 10);
        break;
    case 0x200:
        e->f2 = 1;
        Sprite_SetAnim(e->spr, e->dir, 2);
        break;
    case 0x100:
        e->f2 = 2;
        Sprite_SetAnim(e->spr, e->dir, 3);
        break;
    case 0x101:
        e->f2 = 3;
        Sprite_SetAnim(e->spr, e->dir, 4);
        break;
    case 0x102:
        e->f2 = 4;
        Sprite_SetAnim(e->spr, e->dir, 7);
        e->cb = MapProp_Draw;
        break;
    case 0x300:
        e->f2 = 5;
        Sprite_SetAnim(e->spr, e->dir, 8);
        break;
    case 0x500:
        e->f2 = 6;
        Sprite_SetAnim(e->spr, e->dir, 9);
        break;
    case 0x501:
        e->f2 = 7;
        Sprite_SetAnim(e->spr, e->dir, 0);
        break;
    }
    Sprite_LoadPalette(e->spr, 6);
}

void MapProp_Nop(void)
{
}

extern void (*const gMapPropSubFuncs_03BE18[])(void *arg0) __asm__("gMapPropSubFuncs");

void MapProp_UpdateSub(u8 *arg0)
{
  gMapPropSubFuncs_03BE18[arg0[3]](arg0);
}

extern void (*const gMapPropFuncs_03BE30[])(void *arg0) __asm__("gMapPropFuncs");

void MapProp_Update(u8 *arg0)
{
  gMapPropFuncs_03BE30[arg0[2]](arg0);
}

extern void (*const gEntity0EFuncs_03BE48[])(void *arg0) __asm__("gEntity0EFuncs");

void Entity0E_Update(u8 *arg0)
{
  gEntity0EFuncs_03BE48[arg0[1]](arg0);
}

s32 Map_SpawnPlayers(Oh_03BE60 *a, s32 k)
{
    Oh_03BE60 *h;
    Ob_03BE60 *o, *p;
    V3_03BE60 d;
    s32 i;
    s32 r;
    s32 t;
    if (a == 0) {
        Klonoa_Create(32, 0, 32, 0, 0);
        return 0;
    }
    h = a;
    for (i = 0; i < 256; i++)
        gUnk_030000D0[i] = 0;
    p = (Ob_03BE60 *)((u8 *)h + h->f1C);
    o = p + (*(Gm_03BE60 *) &gGameState).fCF;
    for (i = 0; i < h->f16; i++, p++) {
        if (p->f0 == 1) {
            if ((*(Gm_03BE60 *) &gGameState).fCF == 1 && i == 1)
                o = p;
            if (k & 1) {
                if (p->fD == 1) { o = p; break; }
                if (p->fD == 3) { o = p; break; }
            }
        }
    }
    out: t = o->fB;
    (*(Gm_03BE60 *) &gGameState).f196 = o->fC;
    d.x = 0; d.y = 0; d.z = 0;
    switch (t) {
    case 0: case 1:
    default: d.z = -32; r = 4; break;
    case 2: d.z = 32; r = 0; break;
    case 3: d.x = -32; r = 2; break;
    case 4: d.x = 32; r = 6; break;
    case 5: d.z = -64; r = 4; break;
    case 6: d.z = 64; r = 0; break;
    case 7: d.x = -64; r = 2; break;
    case 8: d.x = 64; r = 6; break;
    }
    Klonoa_Create(o->x + d.x, o->y + d.y, o->z + d.z, 0, r);
    Guntz_Spawn(o->x + d.x, o->y + d.y, o->z + d.z, 0, r);
    Pango_Spawn(o->x + d.x, o->y + d.y, o->z + d.z, 0, r);
}

typedef struct { u16 f0; s16 x, y, z; u8 f8, f9, fA, fB, fC, fD, fE, fF; } Ob_03BFD0;
typedef struct { u8 p0[0x16]; u16 f16; u8 p18[4]; s32 f1C; } Oh_03BFD0;

s32 Map_SpawnObjects(void *a)
{
    Ob_03BFD0 *o;
    s32 n3, n4, n5, n7;
    s32 i;
    Oh_03BFD0 *h; Ob_03BFD0 *p;
    if (a == 0)
        return 0;
    MapFlags_Sync(0);
    h = a;
    p = (Ob_03BFD0 *)((u8 *)h + h->f1C);
    if (h->f16 == 0)
        return 0;
    n3 = 0;
    n4 = 0;
    n5 = 0;
    n7 = 0;
    o = p;
    for (i = 0; i < h->f16; i++, o++) {
        switch (o->f0) {
        case 1:
            ((void (*)(Ob_03BFD0 *o)) ExitDoor_Spawn)(o);
            break;
        case 2:
            if (MapFlags_Access(4, n4, 0, 0) == 0)
                LockedDoor_Spawn(o, o->x, o->y, o->z, n4);
            n4++;
            break;
        case 8:
            TimeLimit_Spawn(o);
            break;
        case 15:
            switch (o->f8) {
            case 0:
            case 1:
                if (MapFlags_Access(3, n3, 0, 0) == 0)
                    Pickup_SpawnPlaced(o, n3);
                n3++;
                break;
            case 2:
                if (MapFlags_Access(5, n5, 1, 0) == 0)
                    Pickup_SpawnPlaced(o, n5);
                n5++;
                break;
            case 3:
                if (MapFlags_Access(5, n5, 2, 0) == 0)
                    Pickup_SpawnPlaced(o, n5);
                n5++;
                break;
            case 4:
            default:
                Pickup_SpawnPlaced(o, -1);
                break;
            }
            break;
        case 12:
            if (o->f8 == 0 || o->f8 == 4) {
                ItemBox_Spawn(o, -1);
            } else if (o->f8 == 1) {
                if (MapFlags_Access(7, n7, 0, 0) == 0)
                    ItemBox_Spawn(o, n7);
                n7++;
            } else if (o->f8 == 2) {
                if (MapFlags_Access(5, n5, 1, 0) == 0)
                    ItemBox_Spawn(o, n5);
                n5++;
            } else if (o->f8 == 3) {
                if (MapFlags_Access(5, n5, 2, 0) == 0)
                    ItemBox_Spawn(o, n5);
                n5++;
            }
            break;
        case 9:
            MapProp_Spawn(o);
            break;
        }
    }
}

s32 Map_SpawnSectionRewards(s32 a, Ent_03C1B8 *b)
{
    Map_03C1B8 *m = (*(Game_03C1B8 *) &gGameState).map;
    MapObj_03C1B8 *o;
    s32 i, off, n, k;
    if (m == 0)
        return 0;
    off = m->off;
    n = -1;
    k = -1;
    o = (MapObj_03C1B8 *)((u8 *)m + off);
    for (i = 0; i < m->n; i++, o++) {
        if (o->f0 == 11) {
            n++;
            k++;
            if (o->f8 == ((s8 *)b)[2]) {
                if (o->f9 == 2 || o->f9 == 3) {
                    if (MapFlags_Access(6, n, k, 0) == 0 && EnemyList_IsSectionCleared(b) == 1) {
                        Pickup_SpawnSectionReward(a, o, n, k);
                        MapFlags_Access(2, n, k, 3);
                    }
                } else {
                    s32 z = -1;
                    if (MapFlags_Access(6, n, z, 0) == 0 && EnemyList_IsSectionCleared(b) == 1) {
                        Pickup_SpawnSectionReward(a, o, n, z);
                        MapFlags_Access(6, n, z, 3);
                    }
                }
            }
        }
    }
}
