#include "global.h"

void *Entity82_Spawn(s32 arg0, s32 arg1)
{
  s32 v0;
  u8 *temp_r0;
  v0 = arg0;
  temp_r0 = Entity81_SpawnType(0x82, (void *) v0, arg1);
  if (temp_r0 == 0)
  {
    return 0;
  }
  Sprite_SetAnim(M2C_FIELD(temp_r0, s32 *, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), 2);
  Entity_SetHitboxSize(temp_r0, 8, 8);
  M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) ((M2C_FIELD(temp_r0, s32 *, 0x30) & (-0x800001)) | 0x400000);
  return temp_r0;
}

typedef struct { s32 x, y, z; } V3_01CD78;
typedef struct Ent_s01CD78 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; u32 flags; void *spr; s16 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_01CD78;

void Entity83_OnHit(s32 arg0, void *e, s32 dir) {
    V3_01CD78 v;
    s32 d;
    u16 *o = (u16 *) ((Ent_01CD78 *) e)->f48;
    if (*o == 0x7603) {
        d = Vec3_GetDirection8((u8 *) &((Ent_01CD78 *) e)->x, (u8 *) (o + 2), (u8 *) &v);
        if (dir == d || dir == ((d + 1) & 7) || dir == ((d - 1) & 7)) {
            d = Position_GetAngle((u8 *) &((Ent_01CD78 *) e)->x, (u8 *) (o + 2));
            ((Ent_01CD78 *) e)->vx = (gSineTable[(d + 0x40) & 0xFF] >> 4) * 4;
            ((Ent_01CD78 *) e)->vy = 0x180;
            ((Ent_01CD78 *) e)->vz = (gSineTable[d & 0xFF] >> 4) * 4;
            ((Ent_01CD78 *) e)->f4C |= 0x10000;
            Sprite_Resume(((Ent_01CD78 *) e)->spr);
            return;
        }
    }
    ((Ent_01CD78 *) e)->f4C |= 0x10000;
    Vec3_FromDirection(dir, &((Ent_01CD78 *) e)->vx, 4, 1);
    ((Ent_01CD78 *) e)->vy = 0x180;
    Sprite_Resume(((Ent_01CD78 *) e)->spr);
}

void *Entity83_Spawn(u8 *arg0, struct Entity *arg1)
{
  s32 temp_r0;
  temp_r0 = Entity_CreateEnemy(0x83, 0);
  if (temp_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = Entity_DrawSprite2;
  M2C_FIELD(temp_r0, void (**)(s32, void *, s32), 0x40) = Entity83_OnHit;
  Sprite_InitEnemy(M2C_FIELD(temp_r0, s32 *, 0x34), 0x81);
  Sprite_SetShadowSize3((void *) M2C_FIELD(temp_r0, s32 *, 0x34));
  Sprite_SetOffscreenShadow((void *) M2C_FIELD(temp_r0, s32 *, 0x34));
  Sprite_SetAnim(M2C_FIELD(temp_r0, s32 *, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), 4);
  Entity_SetHitboxSize((void *) temp_r0, 0x10, 0x10);
  M2C_FIELD(temp_r0, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0);
  M2C_FIELD(temp_r0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 4);
  M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 8);
  M2C_FIELD(temp_r0, s32 *, 0x10) = 0;
  M2C_FIELD(temp_r0, s32 *, 0x14) = 0x800;
  M2C_FIELD(temp_r0, s32 *, 0x18) = 0;
  M2C_FIELD(temp_r0, s32 *, 0x44) = 0x1E;
  M2C_FIELD(temp_r0, s32 *, 0x48) = arg1;
  M2C_FIELD(temp_r0, s8 *, 2) = 1;
  m4aSongNumStart(0xFE);
  if (IsWorld10() != 0)
  {
    Entity_ScaleStatsPercent((void *) temp_r0, 0x96);
  }
  return (void *) temp_r0;
}

void Entity83_State1(struct Entity *self)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, Entity83Data)->unk_00 - 1;
  ENTITY_DATA(self, Entity83Data)->unk_00 = temp_r0;
  if (temp_r0 <= 0)
  {
    self->state = (u8) (self->state + 1);
  }
}

void Entity83_State2(struct Entity *self)
{
  s32 r;
  s32 v;
  u8 *t = Entity_FindPlayerInRadius(self, 0xB504);
  if (t != 0)
  {
    self->posX = M2C_FIELD(t, s32 *, 0x4);
    self->posZ = M2C_FIELD(t, s32 *, 0xC);
  }
  else
  {
    self->posX = self->posX - (0x1000 - (Random_Next() & 0x1FFF));
    self->posZ = self->posZ - (0x1000 - (Random_Next() & 0x1FFF));
  }
  if (Random_Next() & 7)
  {
    self->velX = (Random_Next() & 0x3FF) + (-0x200);
    self->velY = -0x800;
    self->velZ = (Random_Next() & 0x3FF) + (-0x200);
  }
  else
  {
    self->velX = 0;
    self->velY = -0x800;
    self->velZ = 0;
  }
  ENTITY_DATA(self, Entity83Data)->unk_00 = 0x258;
  self->state += 2;
  Sprite_SetAnim((s32) self->sprite, self->direction, 5);
}

void Entity83_State3(struct Entity *None)
{
}

void Entity83_State4(struct Entity *self)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, Entity83Data)->unk_00 - 1;
  ENTITY_DATA(self, Entity83Data)->unk_00 = temp_r0;
  if (temp_r0 <= 0)
  {
    self->state = (u8) (self->state + 1);
  }
}

void Entity83_State5(struct Entity *self)
{
  StatsPool_Free((s32) self->stats);
  Sprite_Free((u32) self->sprite);
  Entity_Clear((s32) self);
}

s32 Entity83_TryHitOwner(u8 *arg0, u8 *arg1)
{
  s32 temp_r5;
  s32 temp_r0;
  s32 temp_r2;
  u8 temp_r0_2;
  u8 *temp_r1;
  temp_r2 = (M2C_FIELD(arg1, s32 *, 4) - M2C_FIELD(arg0, s32 *, 4)) >> 8;
  temp_r0 = (M2C_FIELD(arg1, s32 *, 0xC) - M2C_FIELD(arg0, s32 *, 0xC)) >> 8;
  if (((temp_r2 * temp_r2) + (temp_r0 * temp_r0)) <= 0x3FF)
  {
    temp_r1 = M2C_FIELD(arg0, void **, 0x38);
    temp_r5 = M2C_FIELD(temp_r1 + 0x10, s16 *, 0xa);
    M2C_FIELD(temp_r1, s16 *, 0x1A) = M2C_FIELD(M2C_FIELD(arg1, void **, 0x38), s16 *, 0x1A);
    temp_r0_2 = M2C_FIELD(Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 3, 0), u8 *, 1);
    if ((temp_r0_2 == 0x76) || (temp_r0_2 == 0x89))
    {
      return 1;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s16 *, 0x1A) = temp_r5;
    goto block_5;
  }
  block_5:
  return 0;

}

typedef struct { s32 x, y, z; } V3_01D028;
typedef struct St_s01D028 { s16 f0, f2; u8 p4[0x10]; s16 f14; u8 p16[4]; s16 f1A; u8 p1C[0x10]; s16 f2C; u8 p2E[2]; s8 f30; } St_01D028;
typedef struct Ent_s01D028 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; u32 flags; void *spr; struct St_s01D028 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_01D028;

void Entity83_Update(void *e) {
    V3_01D028 v, u, w;
    s32 d, r, n;
    void *t;
    Ent_01D028 *o = (Ent_01D028 *) ((Ent_01D028 *) e)->f48;
    if (*(u16 *) o != 0x7603) {
        Entity83_State5((u8 *) e);
        return;
    }
    t = Entity_CheckPlayerContact(e, (((u32) ((Ent_01D028 *) e)->f4C >> 3) & 1) == 0, &d);
    if (t) {
        Player_RequestKnockback(t, d, 2, 1);
        Entity_SetKnockback((s32) e, (d + 4) & 7, 1, 1);
        ((Ent_01D028 *) e)->f50 = 16;
        ((Ent_01D028 *) e)->f4C |= 8;
    } else {
        ((Ent_01D028 *) e)->f4C &= ~8;
    }
    gEntity83StateTable[((Ent_01D028 *) e)->f2]((u8 *) e);
    if (((Ent_01D028 *) e)->f0 == 0) return;
    w.x = ((Ent_01D028 *) e)->vx + ((Ent_01D028 *) e)->ax;
    w.z = ((Ent_01D028 *) e)->vz + ((Ent_01D028 *) e)->az;
    d = Direction_FromVelocity((u8 *) &w);
    Vec3_FromDirection(d, &v, 16, 1);
    v.x += ((Ent_01D028 *) e)->x + w.x;
    v.z += ((Ent_01D028 *) e)->z + w.z;
    r = CollisionMap_GetWallShapeAt(v.x, v.z);
    if (r == 0) {
        ((Ent_01D028 *) e)->x += w.x;
        ((Ent_01D028 *) e)->z += w.z;
        ((Ent_01D028 *) e)->f4C &= ~1;
    } else {
        ((Ent_01D028 *) e)->f4C |= 1;
        if (((Ent_01D028 *) e)->f4C & 0x10000) {
            v.x >>= 8;
            v.z >>= 8;
            d = ((u8 (*)(s32, s32, u32)) WallSlide_GetDirection)((s32) &v, d, r);
            n = Sqrt(((Ent_01D028 *) e)->vx * ((Ent_01D028 *) e)->vx + ((Ent_01D028 *) e)->vz * ((Ent_01D028 *) e)->vz);
            Vec3_FromDirection(d, &u, n, 0x100);
            ((Ent_01D028 *) e)->vx = u.x;
            ((Ent_01D028 *) e)->vz = u.z;
            Entity_PlaySoundIfOnScreen((u8 *) e, 0x100);
        }
    }
    ((Ent_01D028 *) e)->y += ((Ent_01D028 *) e)->vy;
    ((Ent_01D028 *) e)->vy -= 0x10;
    if (((Ent_01D028 *) e)->y <= 0) {
        ((Ent_01D028 *) e)->y = 0;
        if (((Ent_01D028 *) e)->f4C & 0x10000) ((Ent_01D028 *) e)->vy = -(((Ent_01D028 *) e)->vy / 2);
        else ((Ent_01D028 *) e)->vy = -(((Ent_01D028 *) e)->vy / 8);
        ((Ent_01D028 *) e)->vx >>= 1;
        ((Ent_01D028 *) e)->vz >>= 1;
        if (((Ent_01D028 *) e)->vy <= 31) {
            ((Ent_01D028 *) e)->vx = ((Ent_01D028 *) e)->vy = ((Ent_01D028 *) e)->vz = 0;
            ((Ent_01D028 *) e)->f4C &= 0xFFFEFFFF;
            Sprite_Stop(((Ent_01D028 *) e)->spr);
        } else {
            Entity_PlaySoundIfOnScreen((u8 *) e, 0xFF);
        }
    }
    if (((Ent_01D028 *) e)->f50 > 0) {
        if (((Ent_01D028 *) e)->f50 <= 15) {
            ((Ent_01D028 *) e)->ax -= ((Ent_01D028 *) e)->ax >> 4;
            ((Ent_01D028 *) e)->ay -= ((Ent_01D028 *) e)->ay >> 4;
            ((Ent_01D028 *) e)->az -= ((Ent_01D028 *) e)->az >> 4;
        }
        ((Ent_01D028 *) e)->f50--;
    } else {
        ((Ent_01D028 *) e)->ax = 0;
        ((Ent_01D028 *) e)->ay = 0;
        ((Ent_01D028 *) e)->az = 0;
    }
    if ((((Ent_01D028 *) e)->f4C & 0x10000) && Entity83_TryHitOwner((u8 *) e, (u8 *) o)) {
        Entity8A_Spawn((u8 *) &((Ent_01D028 *) e)->x, 0x100);
        ((Ent_01D028 *) e)->f2 = 5;
    }
    if (((Ent_01D028 *) e)->f2 > 2 && ((Ent_01D028 *) e)->f44 <= 59) {
        if (((Ent_01D028 *) e)->f44 & 2) ((Ent_01D028 *) e)->cb = Entity_DrawSprite2;
        else ((Ent_01D028 *) e)->cb = 0;
    }
}
