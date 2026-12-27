#include "global.h"

void Entity3C_UpdateRecoilVelocity(struct Entity *arg0, struct Entity *arg1, s32 arg2, s32 arg3)
{
  s32 v[3];
  struct Entity *a = arg0;
  struct Entity *b = arg1;
  M2C_FIELD(a, s32 *, 0) += M2C_FIELD(b, s32 *, 0);
  a->posX += b->posX;
  a->posY += b->posY;
  VecXZ_ClampAndDecelerate(b, 0x200, 3);
  if (arg3 == 2)
  {
    Vec3_FromDirection(arg2, v, 2, 20);
    M2C_FIELD(b, s32 *, 0) += M2C_FIELD((struct Entity *) v, s32 *, 0);
    b->posX += ((struct Entity *) v)->posX;
    b->posY += ((struct Entity *) v)->posY;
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
      e->posX = Random_Next() % g->unk_10 << 8;
      e->posZ = 0;
      break;

    case 1:
      e->posX = Random_Next() % g->unk_10 << 8;
      e->posZ = g->unk_12 << 8;
      break;

    case 2:
      e->posX = 0;
      e->posZ = Random_Next() % g->unk_12 << 8;
      break;

    case 3:
      e->posX = g->unk_10 << 8;
      e->posZ = Random_Next() % g->unk_12 << 8;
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

  ENTITY_DATA(e, Entity68Data)->unk_00 = spd;
  ENTITY_DATA(e, Entity68Data)->unk_04 = div;
  ENTITY_DATA(e, Entity68Data)->unk_0C = o;
  x = o->posX - e->posX;
  z = o->posZ - e->posZ;
  a = (ArcTan2(x << 8 >> 16, z << 8 >> 16) >> 8) + 0x20 & 0xFF;
  e->velX = (gSineTable[a + 0x40 & 0xFF] >> 4) * ENTITY_DATA(e, Entity68Data)->unk_00 / ENTITY_DATA(e, Entity68Data)->unk_04;
  e->velY = 0;
  e->velZ = (gSineTable[a & 0xFF] >> 4) * ENTITY_DATA(e, Entity68Data)->unk_00 / ENTITY_DATA(e, Entity68Data)->unk_04;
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
  o = ENTITY_DATA(e, Entity68Data)->unk_0C;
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
    e->velX = ENTITY_DATA(e, Entity68Data)->unk_00 * (gSineTable[a + 0x40 & 0xFF] >> 4) / ENTITY_DATA(e, Entity68Data)->unk_04;
    e->velY = 0;
    e->velZ = ENTITY_DATA(e, Entity68Data)->unk_00 * (gSineTable[a & 0xFF] >> 4) / ENTITY_DATA(e, Entity68Data)->unk_04;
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
