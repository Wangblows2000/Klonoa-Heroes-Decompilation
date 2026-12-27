#include "global.h"

struct Entity *Entity7C_GetTopPart(void)
{
  return M2C_FIELD((struct Entity7CWork *) gSharedWork, s32 *, 0x24);
}

void Entity7D_LinkBelowTopPart(struct Entity *self)
{
  struct Entity *a = ((struct Entity7DWork *) gSharedWork)->unk_20[1];
  struct Entity7DData *b = ENTITY_DATA(a, Entity7DData);
  struct Entity *c = b->unk_04;
  ENTITY_DATA(self, Entity7DData)->unk_00 = a;
  ENTITY_DATA(self, Entity7DData)->unk_04 = b->unk_04;
  ENTITY_DATA(c, Entity7DData)->unk_00 = self;
  b->unk_04 = self;
}

void Entity7C_FollowPart(struct Entity *a, struct Entity *b, s32 c)
{
  s32 v[3];
  s32 x;
  s32 z;
  s32 y;
  struct Entity7CData *q;
  if (b)
  {
    x = (b->posX - a->posX) / 64;
    z = (b->posZ - a->posZ) / 64;
    a->velX += x;
    a->velZ += z;
    VecXZ_ClampAndDecelerate(&a->velX, 0x200, 8);
    if (a->velX == 0 && x == 0)
    {
      a->posX = b->posX;
    }
    else
    {
      a->posX += a->velX;
    }
    if (a->velZ == 0 && z == 0)
    {
      a->posZ = b->posZ;
    }
    else
    {
      a->posZ += a->velZ;
    }
    M2C_FIELD((struct Entity *) v, s32 *, 0) = b->posX - a->posX;
    ((struct Entity *) v)->posY = b->posZ - a->posZ;
    if (VecXZ_ClampLength(v, c) > c)
    {
      a->posX = b->posX - M2C_FIELD((struct Entity *) v, s32 *, 0);
      a->posZ = b->posZ - ((struct Entity *) v)->posY;
    }
    a->posY += a->velY;
    a->velY -= 32;
    q = ENTITY_DATA(b, Entity7CData);
    y = b->posY + q->unk_0C;
    if (a->posY <= y)
    {
      a->velY = (y - a->posY) / 4;
      if (a->velY <= 32)
      {
        a->velY = 0;
        a->posY = y;
      }
    }
  }
  else
  {
    Sprite_SetPriorityOffset(a->sprite, 0);
    a->posY += a->velY;
    a->velY -= 32;
    if (a->posY <= 0)
    {
      a->posY = 0;
      a->velY = -a->velY / 2;
      if (a->velY <= 32)
      {
        a->velX = 0;
        a->velY = 0;
        a->velZ = 0;
      }
    }
  }
}

struct Entity *Entity85_Spawn(struct Entity *a)
{
  struct Entity85Data *q;
  struct Entity85Data *s;
  s32 f;
  struct Entity *r;
  struct Entity *p = Entity_CreateEnemy(133, 0);
  if (p)
  {
    p->callback = Entity7D_DrawWithGauge;
    p->onHit = Entity_OnHitNone;
    Sprite_InitEnemy(M2C_FIELD(p, s32 *, 0x34), 127);
    Sprite_ClearShadow(p->sprite);
    Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), p->direction, 1);
    Entity_SetHitboxSize(p, 8, 8);
    f = p->flags;
    f &= 0xFF7FFFFF;
    f |= 0x100000;
    f |= 0x20000;
    f |= 0x80000000;
    f |= 0x100;
    p->flags = f;
    q = ENTITY_DATA(p, Entity85Data);
    q->unk_00 = a;
    s = ENTITY_DATA(a, Entity85Data);
    s->unk_04 = p;
    q->unk_0C = 0x1000;
    p->posX = a->posX;
    p->posY = a->posY + s->unk_0C;
    p->posZ = a->posZ;
    Sprite_SetPriorityOffset(p->sprite, 1);
    r = p;
  }
  else
  {
    r = 0;
  }
  return r;
}

void Entity85_Update(struct Entity *self)
{
  struct Entity85Data *p = ENTITY_DATA(self, Entity85Data);
  struct Entity85Data *q = ENTITY_DATA(ENTITY_DATA(self, Entity85Data)->unk_00, Entity85Data);
  u8 t;
  Entity7C_FollowPart(self, ENTITY_DATA(self, Entity85Data)->unk_00, 0x80);
  self->posZ = ENTITY_DATA(self, Entity85Data)->unk_00->posZ;
  p->unk_0E = (ArcTan2(ENTITY_DATA(self, Entity85Data)->unk_00->posX - self->posX, q->unk_0C) >> 8) - 0x40;
  t = M2C_FIELD(ENTITY_DATA(self, Entity85Data)->unk_00, u8 *, 0x2F);
  self->direction = t;
}
