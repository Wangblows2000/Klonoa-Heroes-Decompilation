#include "global.h"

typedef struct St_s0040E8 { s16 f0, f2; u8 p4[0x10]; s16 f14; u8 p16[4]; s16 f1A; u8 p1C[0x10]; s16 f2C; u8 p2E[2]; s8 f30; } St_0040E8;
typedef struct Ent_s0040E8 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; u32 flags; void *spr; struct St_s0040E8 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_0040E8;

void ChainLink_Draw(void *e, s32 spr) {
    u16 m[4];
    if (((Ent_0040E8 *) e)->f2) {
        Ent_0040E8 *o = (Ent_0040E8 *) ((Ent_0040E8 *) e)->f44;
        Ent_0040E8 *t = (Ent_0040E8 *) ((Ent_0040E8 *) e)->f48;
        s32 a = ((Ent_0040E8 *) e)->f50;
        if (a == -1) {
            if (t) {
                s32 y, x;
                y = (o->z - o->y) - (t->z - t->y);
                x = o->x - t->x;
                a = ArcTan2(x << 8 >> 16, y << 8 >> 16) >> 8;
            } else {
                s32 y, x;
                y = (o->z - o->y) - (((Ent_0040E8 *) e)->z - ((Ent_0040E8 *) e)->y);
                x = o->x - ((Ent_0040E8 *) e)->x;
                a = ArcTan2(x << 8 >> 16, y << 8 >> 16) >> 8;
            }
        }
        a -= 0x40;
        a &= 0xFF;
        ((void (*)(s32, u16 *)) Affine_SetRotation)(a, m);
        Sprite_SetAffine(spr, ((s32 (*)(u16 a, u16 b, u16 c, u16 d)) Oam_AllocAffine)(m[0], m[1], m[2], m[3]), 0);
        Sprite_DrawAffine((void *) spr, &((Ent_0040E8 *) e)->x, 0);
    }
}

s32 ChainLink_Init(u8 *arg0, u8 *arg1, u8 arg2)
{
  s32 temp_r1;
  s32 temp_r2;
  s32 temp_r2_2;
  M2C_FIELD(arg0, s8 *, 2) = 1;
  M2C_FIELD(arg0, void **, 0x44) = arg1;
  M2C_FIELD(arg0, s32 *, 0x48) = 0;
  M2C_FIELD(arg0, s32 *, 0x4C) = 1;
  M2C_FIELD(arg0, s32 *, 0x50) = (s32) arg2;
  temp_r2 = M2C_FIELD(arg1, s32 *, 4);
  M2C_FIELD(arg0, s32 *, 0x1C) = temp_r2;
  M2C_FIELD(arg0, s32 *, 4) = temp_r2;
  temp_r2_2 = M2C_FIELD(arg1, s32 *, 8);
  M2C_FIELD(arg0, s32 *, 0x20) = temp_r2_2;
  M2C_FIELD(arg0, s32 *, 8) = temp_r2_2;
  temp_r1 = M2C_FIELD(arg1, s32 *, 0xC);
  M2C_FIELD(arg0, s32 *, 0x24) = temp_r1;
  M2C_FIELD(arg0, s32 *, 0xC) = temp_r1;
  M2C_FIELD(arg0, s32 *, 0x10) = 0;
  M2C_FIELD(arg0, s32 *, 0x14) = 0;
  M2C_FIELD(arg0, s32 *, 0x18) = 0;
  M2C_FIELD(arg0, s8 *, 0x2F) = 0;
  return (s32) arg0;
}

typedef struct { s32 x, y, z; } V3_0041B8;
typedef struct St_s0041B8 { s16 f0, f2; u8 p4[0x28]; s16 f2C; u8 p2E[2]; s8 f30; } St_0041B8;
typedef struct Ent_s0041B8 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; u32 flags; void *spr; struct St_s0041B8 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_0041B8;
typedef struct Gs_s0041B8 { u8 p0[7]; u8 f7; u8 p8[0x18]; Ent_0041B8 *f20; u8 p24[0x1C]; Ent_0041B8 *f40, *f44; s32 f48; } Gs_0041B8;

void ChainLink_Update(void *e) {
    V3_0041B8 v, w;
    Ent_0041B8 *o, *t, *c;
    if (((Ent_0041B8 *) e)->f2 == 0) return;
    o = (Ent_0041B8 *) ((Ent_0041B8 *) e)->f44;
    t = (Ent_0041B8 *) ((Ent_0041B8 *) e)->f48;
    if (t == 0 && ((Ent_0041B8 *) e)->f4C < 0) {
        ((Ent_0041B8 *) e)->f2 = 0;
        return;
    }
    v.x = o->x - ((Ent_0041B8 *) e)->x;
    v.y = o->y - ((Ent_0041B8 *) e)->y;
    v.z = o->z - ((Ent_0041B8 *) e)->z;
    if (v.y > 0x100) ((Ent_0041B8 *) e)->y = o->y - 0x100;
    else if (v.y < -0x100) ((Ent_0041B8 *) e)->y = o->y + 0x100;
    if (VecXZ_ClampLength((s32 *) &v, 0x700) > 0x700) {
        ((Ent_0041B8 *) e)->x = o->x - v.x;
        ((Ent_0041B8 *) e)->z = o->z - v.z;
        ((Ent_0041B8 *) e)->f50 = -1;
    }
    if (t) return;
    c = ((Gs_0041B8 *) ((u8 *) &gSharedWork))->f20;
    if (((Gs_0041B8 *) ((u8 *) &gSharedWork))->f7 & 4) w.x = c->x - 0xE00;
    else w.x = c->x + 0xE00;
    w.y = c->y + 0x1200;
    w.z = c->z;
    v.x = w.x - ((Ent_0041B8 *) e)->x;
    v.y = w.y - ((Ent_0041B8 *) e)->y;
    v.z = w.z - ((Ent_0041B8 *) e)->z;
    if (v.y > 0x100) ((Ent_0041B8 *) e)->y = w.y - 0x100;
    else if (v.y < -0x100) ((Ent_0041B8 *) e)->y = w.y + 0x100;
    if (VecXZ_ClampLength((s32 *) &v, 0x380) > 0x380) {
        ((Ent_0041B8 *) e)->x = w.x - v.x;
        ((Ent_0041B8 *) e)->z = w.z - v.z;
    }
    for (o = (Ent_0041B8 *) ((Ent_0041B8 *) e)->f44;; o = (Ent_0041B8 *) o->f44) {
        t = (Ent_0041B8 *) o->f48;
        v.x = t->x - o->x;
        v.y = t->y - o->y;
        v.z = t->z - o->z;
        if (v.y > 0x100) o->y = t->y - 0x100;
        else if (v.y < -0x100) o->y = t->y + 0x100;
        if (VecXZ_ClampLength((s32 *) &v, 0x700) > 0x700) {
            o->x = t->x - v.x;
            o->z = t->z - v.z;
        }
        if (o == ((Gs_0041B8 *) ((u8 *) &gSharedWork))->f40 || o == ((Gs_0041B8 *) ((u8 *) &gSharedWork))->f44) break;
    }
    if (((Gs_0041B8 *) ((u8 *) &gSharedWork))->f48 & 1) {
        o = (Ent_0041B8 *) ((Ent_0041B8 *) e)->f44;
        o->f48 = 0;
        ((Ent_0041B8 *) e)->f4C = -1;
    }
}

void *Entity88_Spawn(u8 *arg0, s32 arg1)
{
  s32 temp_r0;
  temp_r0 = Entity_CreateEnemy(0x88, 0);
  if (temp_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(), 0x40) = Entity_OnHitNone;
  Sprite_InitEnemy(M2C_FIELD(temp_r0, s32 *, 0x34), 0x7D);
  Sprite_SetShadow((void *) M2C_FIELD(temp_r0, s32 *, 0x34), 1);
  Sprite_SetAnim(M2C_FIELD(temp_r0, s32 *, 0x34), (s32) M2C_FIELD(temp_r0, s8 *, 0x2F), 5);
  Entity_SetHitboxSize((void *) temp_r0, 8, 8);
  M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) ((M2C_FIELD(temp_r0, s32 *, 0x30) & 0xFF7FFFFF) | 0x400000);
  M2C_FIELD(temp_r0, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0);
  M2C_FIELD(temp_r0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 4);
  M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 8);
  M2C_FIELD(temp_r0, s8 *, 0x2F) = (s8) arg1;
  Vec3_FromDirection(arg1, temp_r0 + 0x10, 4, 1);
  M2C_FIELD(temp_r0, s8 *, 2) = 1;
  if (IsWorld10() != 0)
  {
    Entity_ScaleStatsPercent((void *) temp_r0, 0x78);
  }
  return (void *) temp_r0;
}

void Entity88_State1(struct Entity *self)
{
  if (CollisionMap_GetWallTypeAt(self->posX, self->posZ) != 0)
  {
    ENTITY_DATA(self, Entity88Data)->unk_04 = (s32) (ENTITY_DATA(self, Entity88Data)->unk_04 | 0x8000);
    ENTITY_DATA(self, Entity88Data)->unk_00 = 0x78;
    self->velZ = 0;
    self->velY = 0;
    self->velX = 0;
    self->state = (u8) (self->state + 1);
  }
}

void Entity88_State2(struct Entity *self)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, Entity88Data)->unk_00 - 1;
  ENTITY_DATA(self, Entity88Data)->unk_00 = temp_r0;
  if (temp_r0 <= 0)
  {
    self->state = (u8) (self->state + 1);
  }
}

void Entity88_State3(struct Entity *self)
{
  StatsPool_Free((s32) self->stats);
  Sprite_Free((u32) self->sprite);
  Entity_Clear((s32) self);
}

extern void (*const gEntity88StateFuncs_004468[])(void * arg0) __asm__("gEntity88StateFuncs");

void Entity88_Update(struct Entity *self)
{
  if ((!(ENTITY_DATA(self, Entity88Data)->unk_04 & 0x8000)) && Entity_CheckPlayerContact(self, 1, 0))
  {
    ENTITY_DATA(self, Entity88Data)->unk_04 |= 0x8000;
  }
  gEntity88StateFuncs_004468[((u8 *) self)[2]](self);
  if (((u8 *) self)[0])
  {
    self->posX += self->velX;
    self->posY += self->velY;
    self->posZ += self->velZ;
  }
}
