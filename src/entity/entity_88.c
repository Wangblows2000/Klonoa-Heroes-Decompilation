#include "global.h"

typedef struct St_s0040E8 { s16 f0, f2; u8 p4[0x10]; s16 f14; u8 p16[4]; s16 f1A; u8 p1C[0x10]; s16 f2C; u8 p2E[2]; s8 f30; } St_0040E8;
typedef struct Ent_s0040E8 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; u32 flags; void *spr; struct St_s0040E8 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_0040E8;

void ChainLink_Draw(struct ChainLinks *e, struct Sprite *spr)
{
  u16 m[4];
  if (e->unk_02)
  {
    struct ChainLinkInfo4 *o = e->unk_44;
    Ent_0040E8 *t = e->unk_48;
    s32 a = e->unk_50;
    if (a == -1)
    {
      if (t)
      {
        s32 y;
        s32 x;
        y = o->unk_0C - o->unk_08 - (t->z - t->y);
        x = o->unk_04 - t->x;
        a = ArcTan2(x << 8 >> 16, y << 8 >> 16) >> 8;
      }
      else
      {
        s32 y;
        s32 x;
        y = o->unk_0C - o->unk_08 - (e->unk_0C - e->unk_08);
        x = o->unk_04 - e->unk_04;
        a = ArcTan2(x << 8 >> 16, y << 8 >> 16) >> 8;
      }
    }
    a -= 0x40;
    a &= 0xFF;
    ((void (*)(s32, u16 *)) Affine_SetRotation)(a, m);
    Sprite_SetAffine(spr, ((s32 (*)(u16 a, u16 b, u16 c, u16 d)) Oam_AllocAffine)(((struct AffineInfo *) m)->unk_00, ((struct AffineInfo *) m)->unk_02, ((struct AffineInfo *) m)->unk_04, ((struct AffineInfo *) m)->unk_06), 0);
    Sprite_DrawAffine(spr, &e->unk_04, 0);
  }
}

struct ChainLinkInfo *ChainLink_Init(struct ChainLinkInfo *arg0, struct Entity86Info *arg1, u8 arg2)
{
  s32 temp_r1;
  s32 temp_r2;
  s32 temp_r2_2;
  arg0->unk_02 = 1;
  M2C_FIELD(arg0, void **, 0x44) = arg1;
  M2C_FIELD(arg0, s32 *, 0x48) = 0;
  M2C_FIELD(arg0, s32 *, 0x4C) = 1;
  M2C_FIELD(arg0, s32 *, 0x50) = arg2;
  temp_r2 = arg1->unk_04;
  M2C_FIELD(arg0, s32 *, 0x1C) = temp_r2;
  M2C_FIELD(arg0, s32 *, 4) = temp_r2;
  temp_r2_2 = arg1->unk_08;
  M2C_FIELD(arg0, s32 *, 0x20) = temp_r2_2;
  M2C_FIELD(arg0, s32 *, 8) = temp_r2_2;
  temp_r1 = arg1->unk_0C;
  M2C_FIELD(arg0, s32 *, 0x24) = temp_r1;
  M2C_FIELD(arg0, s32 *, 0xC) = temp_r1;
  M2C_FIELD(arg0, s32 *, 0x10) = 0;
  M2C_FIELD(arg0, s32 *, 0x14) = 0;
  M2C_FIELD(arg0, s32 *, 0x18) = 0;
  M2C_FIELD(arg0, s8 *, 0x2F) = 0;
  return arg0;
}

typedef struct { s32 x, y, z; } V3_0041B8;
typedef struct St_s0041B8 { s16 f0, f2; u8 p4[0x28]; s16 f2C; u8 p2E[2]; s8 f30; } St_0041B8;
typedef struct Ent_s0041B8 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; u32 flags; void *spr; struct St_s0041B8 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_0041B8;

void ChainLink_Update(struct ChainLinks *e)
{
  V3_0041B8 v;
  struct Vec3 w;
  struct ChainLinkInfo2 *o;
  struct ChainLinkInfo3 *t;
  Ent_0041B8 *c;
  if (e->unk_02 == 0)
    return;
  o = e->unk_44;
  t = e->unk_48;
  if (t == 0 && e->unk_4C < 0)
  {
    e->unk_02 = 0;
    return;
  }
  M2C_FIELD((struct Entity *) (&v), s32 *, 0) = o->unk_04 - e->unk_04;
  ((struct Entity *) (&v))->posX = o->unk_08 - e->unk_08;
  ((struct Entity *) (&v))->posY = o->unk_0C - e->unk_0C;
  if (((struct Entity *) (&v))->posX > 0x100)
    e->unk_08 = o->unk_08 - 0x100;
  else
    if (((struct Entity *) (&v))->posX < -0x100)
    e->unk_08 = o->unk_08 + 0x100;
  if (VecXZ_ClampLength((struct Entity *) (&v), 0x700) > 0x700)
  {
    e->unk_04 = o->unk_04 - M2C_FIELD((struct Entity *) (&v), s32 *, 0);
    e->unk_0C = o->unk_0C - ((struct Entity *) (&v))->posY;
    e->unk_50 = -1;
  }
  if (t)
    return;
  c = ((struct ChainLinkWork *) gSharedWork)->unk_20;
  if (((struct ChainLinkWork *) gSharedWork)->unk_07 & 4)
    w.x = c->x - 0xE00;
  else
    w.x = c->x + 0xE00;
  w.y = c->y + 0x1200;
  w.z = c->z;
  M2C_FIELD((struct Entity *) (&v), s32 *, 0) = w.x - e->unk_04;
  ((struct Entity *) (&v))->posX = w.y - e->unk_08;
  ((struct Entity *) (&v))->posY = w.z - e->unk_0C;
  if (((struct Entity *) (&v))->posX > 0x100)
    e->unk_08 = w.y - 0x100;
  else
    if (((struct Entity *) (&v))->posX < -0x100)
    e->unk_08 = w.y + 0x100;
  if (VecXZ_ClampLength((struct Entity *) (&v), 0x380) > 0x380)
  {
    e->unk_04 = w.x - M2C_FIELD((struct Entity *) (&v), s32 *, 0);
    e->unk_0C = w.z - ((struct Entity *) (&v))->posY;
  }
  for (o = e->unk_44;; o = o->unk_44)
  {
    t = o->unk_48;
    M2C_FIELD((struct Entity *) (&v), s32 *, 0) = t->unk_04 - o->unk_04;
    ((struct Entity *) (&v))->posX = t->unk_08 - o->unk_08;
    ((struct Entity *) (&v))->posY = t->unk_0C - o->unk_0C;
    if (((struct Entity *) (&v))->posX > 0x100)
      o->unk_08 = t->unk_08 - 0x100;
    else
      if (((struct Entity *) (&v))->posX < -0x100)
      o->unk_08 = t->unk_08 + 0x100;
    if (VecXZ_ClampLength((struct Entity *) (&v), 0x700) > 0x700)
    {
      o->unk_04 = t->unk_04 - M2C_FIELD((struct Entity *) (&v), s32 *, 0);
      o->unk_0C = t->unk_0C - ((struct Entity *) (&v))->posY;
    }
    if (o == ((struct ChainLinkWork *) gSharedWork)->unk_40 || o == ((struct ChainLinkWork *) gSharedWork)->unk_44)
      break;
  }

  if (((struct ChainLinkWork *) gSharedWork)->unk_48 & 1)
  {
    o = e->unk_44;
    o->unk_48 = 0;
    e->unk_4C = -1;
  }
}

struct Entity *Entity88_Spawn(struct Entity *arg0, s32 arg1)
{
  struct Entity *temp_r0;
  temp_r0 = Entity_CreateEnemy(0x88, 0);
  if (temp_r0 == 0)
  {
    return 0;
  }
  temp_r0->onHit = Entity_OnHitNone;
  Sprite_InitEnemy(M2C_FIELD(temp_r0, s32 *, 0x34), 0x7D);
  Sprite_SetShadow(temp_r0->sprite, 1);
  Sprite_SetAnim(M2C_FIELD(temp_r0, s32 *, 0x34), temp_r0->direction, 5);
  Entity_SetHitboxSize(temp_r0, 8, 8);
  temp_r0->flags = temp_r0->flags & 0xFF7FFFFF | 0x400000;
  temp_r0->posX = M2C_FIELD(arg0, s32 *, 0);
  temp_r0->posY = arg0->posX;
  temp_r0->posZ = arg0->posY;
  temp_r0->direction = arg1;
  Vec3_FromDirection(arg1, &temp_r0->velX, 4, 1);
  temp_r0->state = 1;
  if (IsWorld10() != 0)
  {
    Entity_ScaleStatsPercent(temp_r0, 0x78);
  }
  return temp_r0;
}

void Entity88_State1(struct Entity *self)
{
  if (CollisionMap_GetWallTypeAt(self->posX, self->posZ) != 0)
  {
    ENTITY_DATA(self, Vec2)->y |= 0x8000;
    ENTITY_DATA(self, Vec2)->x = 0x78;
    self->velZ = 0;
    self->velY = 0;
    self->velX = 0;
    self->state += 1;
  }
}

void Entity88_State2(struct Entity *self)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, Vec2)->x - 1;
  ENTITY_DATA(self, Vec2)->x = temp_r0;
  if (temp_r0 <= 0)
  {
    self->state += 1;
  }
}

void Entity88_State3(struct Entity *self)
{
  StatsPool_Free(self->stats);
  Sprite_Free(self->sprite);
  Entity_Clear(self);
}

extern void (*const gEntity88StateFuncs_004468[])(void * arg0) __asm__("gEntity88StateFuncs");

void Entity88_Update(struct Entity *self)
{
  if (!(ENTITY_DATA(self, Vec2)->y & 0x8000) && Entity_CheckPlayerContact(self, 1, 0))
  {
    ENTITY_DATA(self, Vec2)->y |= 0x8000;
  }
  gEntity88StateFuncs_004468[self->state](self);
  if (self->active)
  {
    self->posX += self->velX;
    self->posY += self->velY;
    self->posZ += self->velZ;
  }
}
