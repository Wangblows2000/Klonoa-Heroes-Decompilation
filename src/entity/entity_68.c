#include "global.h"

void Entity3C_UpdateRecoilVelocity(struct Vec3 *arg0, struct Entity *arg1, s32 arg2, s32 arg3)
{
  struct Vec3 v;
  struct Vec3 *a = arg0;
  struct Vec3 *b = arg1;
  a->x += b->x;
  a->y += b->y;
  a->z += b->z;
  VecXZ_ClampAndDecelerate(b, 0x200, 3);
  if (arg3 == 2)
  {
    Vec3_FromDirection(arg2, &v, 2, 20);
    b->x += v.x;
    b->y += ((struct Entity *) &v)->posX;
    b->z += ((struct Entity *) &v)->posY;
  }
}

struct Entity *Entity68_Spawn(struct Entity *o, s32 spd, s32 div)
{
  struct Entity *e;
  s32 a;
  s32 x;
  s32 z;
  struct MapLayers *g;
  e = Entity_CreateEffect(0x68, 0x3C);
  if (e == 0)
    return 0;
  g = (u8 *) (&gMapLayers);
  e->posY = 0;
  switch (Random_Next() % 4)
  {
    default:

    case 0:
      e->posX = Random_Next() % g->width << 8;
      e->posZ = 0;
      break;

    case 1:
      e->posX = Random_Next() % g->width << 8;
      e->posZ = g->height << 8;
      break;

    case 2:
      e->posX = 0;
      e->posZ = Random_Next() % g->height << 8;
      break;

    case 3:
      e->posX = g->width << 8;
      e->posZ = Random_Next() % g->height << 8;
      break;

  }

  e->direction = 0;
  switch (Random_Next() % 3)
  {
    default:

    case 0:
      Sprite_SetAnim(e->sprite, e->direction, 8);
      break;

    case 1:
      Sprite_SetAnim(e->sprite, e->direction, 9);
      break;

    case 2:
      Sprite_SetAnim(e->sprite, e->direction, 10);
      break;

  }

  ENTITY_DATA(e, Entity68Data)->speed = spd;
  ENTITY_DATA(e, Entity68Data)->speedDivisor = div;
  ENTITY_DATA(e, Entity68Data)->target = o;
  x = o->posX - e->posX;
  z = o->posZ - e->posZ;
  a = (ArcTan2(x << 8 >> 16, z << 8 >> 16) >> 8) + 0x20 & 0xFF;
  e->velX = (gSineTable[a + 0x40 & 0xFF] >> 4) * ENTITY_DATA(e, Entity68Data)->speed / ENTITY_DATA(e, Entity68Data)->speedDivisor;
  e->velY = 0;
  e->velZ = (gSineTable[a & 0xFF] >> 4) * ENTITY_DATA(e, Entity68Data)->speed / ENTITY_DATA(e, Entity68Data)->speedDivisor;
  return e;
}

void Entity68_Update(struct Entity *e)
{
  s32 k;
  s32 *kp = &k;
  s32 x;
  s32 z;
  s32 a;
  struct Entity *o;
  struct Entity68Data *q;
  k = 0;
  o = ENTITY_DATA(e, Entity68Data)->target;
  if (o->active == 3 && o->type == 0x3C)
  {
    q = ENTITY_DATA(o, Entity68Data);
    if (M2C_FIELD(q, s8 *, 5) != 3)
      k = 1;
  }
  else
    goto a;
  if (k)
  {
    a:
    if (CollisionMap_IsAheadOutside(&e->posX, 0))
    {
      Sprite_Free(e->sprite);
      Entity_Clear(e);
      return;
    }

  }
  else
  {
    x = o->posX - e->posX >> 8;
    z = o->posZ - e->posZ >> 8;
    a = (ArcTan2(x, z) >> 8) + 0x20 & 0xFF;
    e->velX = ENTITY_DATA(e, Entity68Data)->speed * (gSineTable[a + 0x40 & 0xFF] >> 4) / ENTITY_DATA(e, Entity68Data)->speedDivisor;
    e->velY = 0;
    e->velZ = ENTITY_DATA(e, Entity68Data)->speed * (gSineTable[a & 0xFF] >> 4) / ENTITY_DATA(e, Entity68Data)->speedDivisor;
    if (x * x + z * z < 64)
    {
      Sprite_Free(e->sprite);
      Entity_Clear(e);
      return;
    }
  }
  e->posX += e->velX;
  e->posY += e->velY;
  e->posZ += e->velZ;
}
