#include "global.h"

typedef struct St_s0040E8 { s16 f0, f2; u8 p4[0x10]; s16 f14; u8 p16[4]; s16 f1A; u8 p1C[0x10]; s16 f2C; u8 p2E[2]; s8 f30; } St_0040E8;
typedef struct Ent_s0040E8 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; u32 flags; void *spr; struct St_s0040E8 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_0040E8;

void ChainLink_Draw(struct ChainLink *e, struct Sprite *spr)
{
  u16 m[4];
  if (e->active)
  {
    struct ChainLinkInfo4 *o = e->armSideLink;
    Ent_0040E8 *t = e->bodySideLink;
    s32 a = e->angle;
    if (a == -1)
    {
      if (t)
      {
        s32 y;
        s32 x;
        y = o->posZ - o->posY - (t->z - t->y);
        x = o->posX - t->x;
        a = ArcTan2(x << 8 >> 16, y << 8 >> 16) >> 8;
      }
      else
      {
        s32 y;
        s32 x;
        y = o->posZ - o->posY - (e->posZ - e->posY);
        x = o->posX - e->posX;
        a = ArcTan2(x << 8 >> 16, y << 8 >> 16) >> 8;
      }
    }
    a -= 0x40;
    a &= 0xFF;
    ((void (*)(s32, u16 *)) Affine_SetRotation)(a, m);
    Sprite_SetAffine(spr, ((s32 (*)(u16 a, u16 b, u16 c, u16 d)) Oam_AllocAffine)(((struct AffineMatrix *) m)->pa, ((struct AffineMatrix *) m)->pb, ((struct AffineMatrix *) m)->pc, ((struct AffineMatrix *) m)->pd), 0);
    Sprite_DrawAffine(spr, &e->posX, 0);
  }
}

struct ChainLinkInfo *ChainLink_Init(struct ChainLinkInfo *arg0, struct Entity86Info *arg1, u8 arg2)
{
  s32 temp_r1;
  s32 temp_r2;
  s32 temp_r2_2;
  arg0->active = 1;
  *((void **) (&arg0->linkData[64])) = arg1;
  *((s32 *) (&arg0->linkData[68])) = 0;
  *((s32 *) (&arg0->linkData[72])) = 1;
  *((s32 *) (&arg0->linkData[76])) = arg2;
  temp_r2 = arg1->posX;
  *((s32 *) (&arg0->linkData[24])) = temp_r2;
  *((s32 *) (&arg0->linkData)) = temp_r2;
  temp_r2_2 = arg1->posY;
  *((s32 *) (&arg0->linkData[28])) = temp_r2_2;
  *((s32 *) (&arg0->linkData[4])) = temp_r2_2;
  temp_r1 = arg1->posZ;
  *((s32 *) (&arg0->linkData[32])) = temp_r1;
  *((s32 *) (&arg0->linkData[8])) = temp_r1;
  *((s32 *) (&arg0->linkData[12])) = 0;
  *((s32 *) (&arg0->linkData[16])) = 0;
  *((s32 *) (&arg0->linkData[20])) = 0;
  arg0->linkData[43] = 0;
  return arg0;
}

typedef struct { s32 x, y, z; } V3_0041B8;
typedef struct St_s0041B8 { s16 f0, f2; u8 p4[0x28]; s16 f2C; u8 p2E[2]; s8 f30; } St_0041B8;
typedef struct Ent_s0041B8 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; u32 flags; void *spr; struct St_s0041B8 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_0041B8;

void ChainLink_Update(struct ChainLink *e)
{
  V3_0041B8 v;
  struct Vec3 w;
  struct ChainLinkInfo2 *o;
  struct ChainLinkInfo3 *t;
  Ent_0041B8 *c;
  if (e->active == 0)
    return;
  o = e->armSideLink;
  t = e->bodySideLink;
  if (t == 0 && e->attachState < 0)
  {
    e->active = 0;
    return;
  }
  v.x = o->posX - e->posX;
  ((struct Entity *) &v)->posX = o->posY - e->posY;
  ((struct Entity *) &v)->posY = o->posZ - e->posZ;
  if (((struct Entity *) &v)->posX > 0x100)
    e->posY = o->posY - 0x100;
  else
    if (((struct Entity *) &v)->posX < -0x100)
    e->posY = o->posY + 0x100;
  if (VecXZ_ClampLength((struct Entity *) &v, 0x700) > 0x700)
  {
    e->posX = o->posX - v.x;
    e->posZ = o->posZ - ((struct Entity *) &v)->posY;
    e->angle = -1;
  }
  if (t)
    return;
  c = ((struct ChainLinkWork *) gSharedWork)->bodyPart;
  if (((struct ChainLinkWork *) gSharedWork)->partCommands & 4)
    w.x = c->x - 0xE00;
  else
    w.x = c->x + 0xE00;
  w.y = c->y + 0x1200;
  w.z = c->z;
  v.x = w.x - e->posX;
  ((struct Entity *) &v)->posX = w.y - e->posY;
  ((struct Entity *) &v)->posY = w.z - e->posZ;
  if (((struct Entity *) &v)->posX > 0x100)
    e->posY = w.y - 0x100;
  else
    if (((struct Entity *) &v)->posX < -0x100)
    e->posY = w.y + 0x100;
  if (VecXZ_ClampLength((struct Entity *) &v, 0x380) > 0x380)
  {
    e->posX = w.x - v.x;
    e->posZ = w.z - ((struct Entity *) &v)->posY;
  }
  for (o = e->armSideLink;; o = o->armSideLink)
  {
    t = o->bodySideLink;
    v.x = t->posX - o->posX;
    ((struct Entity *) &v)->posX = t->posY - o->posY;
    ((struct Entity *) &v)->posY = t->posZ - o->posZ;
    if (((struct Entity *) &v)->posX > 0x100)
      o->posY = t->posY - 0x100;
    else
      if (((struct Entity *) &v)->posX < -0x100)
      o->posY = t->posY + 0x100;
    if (VecXZ_ClampLength((struct Entity *) &v, 0x700) > 0x700)
    {
      o->posX = t->posX - v.x;
      o->posZ = t->posZ - ((struct Entity *) &v)->posY;
    }
    if (o == ((struct ChainLinkWork *) gSharedWork)->leftArm || o == ((struct ChainLinkWork *) gSharedWork)->rightArm)
      break;
  }

  if (((struct ChainLinkWork *) gSharedWork)->chainReleased & 1)
  {
    o = e->armSideLink;
    o->bodySideLink = 0;
    e->attachState = -1;
  }
}

struct Entity *Entity88_Spawn(struct Vec3 *arg0, s32 arg1)
{
  struct Entity *temp_r0;
  temp_r0 = Entity_CreateEnemy(0x88, 0);
  if (temp_r0 == 0)
  {
    return 0;
  }
  temp_r0->onHit = Entity_OnHitNone;
  Sprite_InitEnemy(temp_r0->sprite, 0x7D);
  Sprite_SetShadow(temp_r0->sprite, 1);
  Sprite_SetAnim(temp_r0->sprite, temp_r0->direction, 5);
  Entity_SetHitboxSize(temp_r0, 8, 8);
  temp_r0->flags = temp_r0->flags & 0xFF7FFFFF | 0x400000;
  temp_r0->posX = arg0->x;
  temp_r0->posY = arg0->y;
  temp_r0->posZ = arg0->z;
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
