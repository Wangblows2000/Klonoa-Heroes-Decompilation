#include "global.h"

void Entity7A_OnHit(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
  if (arg4 != 3)
  {
    m4aSongNumStart(0xF6);
  }
}

struct Entity *Entity7A_Spawn(struct Entity *self, struct Vec3 *arg1, struct Vec3 *arg2, s32 arg3)
{
  struct Entity *temp_r0;
  temp_r0 = Entity_CreateEnemy(0x7A, 0);
  if (temp_r0 == 0)
  {
    return 0;
  }
  temp_r0->onHit = Entity7A_OnHit;
  Sprite_SetShadowSize3(temp_r0->sprite);
  Sprite_SetAnim(temp_r0->sprite, (s8) ((u8) temp_r0->direction), 1);
  Entity_SetHitboxSize(temp_r0, 8, 0x10);
  ENTITY_DATA(temp_r0, Entity7AData)->parent = self;
  ENTITY_DATA(temp_r0, Entity7AData)->orbitAngleOffset = arg3;
  temp_r0->posX = arg1->x;
  temp_r0->posY = arg1->y;
  temp_r0->posZ = arg1->z;
  temp_r0->velX = arg2->x;
  temp_r0->velY = arg2->y;
  temp_r0->velZ = arg2->z;
  temp_r0->state = 1;
  if (IsWorld10() != 0)
  {
    Entity_ScaleStatsPercent(temp_r0, 0x96);
  }
  return temp_r0;
}

void Entity7A_State1(struct Entity *self)
{
  s32 temp_r1;
  temp_r1 = self->velY - 8;
  self->velY = temp_r1;
  if (self->posY + temp_r1 <= 0)
  {
    self->velZ = 0;
    self->velY = 0;
    self->velX = 0;
    self->posY = 0;
    self->state += 1;
  }
}

void Entity7A_State2(struct Entity *self)
{
  struct Vec3 v;
  struct Vec3 w;
  struct Entity *p = ((struct Entity7AData *) ENTITY_DATA(self, Entity7AData))->parent;
  ((s32 *) &v)[0] = p->posX + (gSineTable[(M2C_FIELD(p, s32 *, 0x44) >> 8) + ((struct Entity7AData *) ENTITY_DATA(self, Entity7AData))->orbitAngleOffset + 0x40 & 0xFF] >> 4) * (M2C_FIELD(p, s32 *, 0x48) >> 8);
  ((s32 *) &v)[1] = 0;
  ((s32 *) &v)[2] = p->posZ + (gSineTable[(M2C_FIELD(p, s32 *, 0x44) >> 8) + ((struct Entity7AData *) ENTITY_DATA(self, Entity7AData))->orbitAngleOffset & 0xFF] >> 4) * (M2C_FIELD(p, s32 *, 0x48) >> 8);
  w.x = ((s32 *) &v)[0] - ((struct Entity *) self)->posX >> 3;
  w.y = 0;
  w.z = ((s32 *) &v)[2] - ((struct Entity *) self)->posZ >> 3;
  VecXZ_ClampLength(&w, 0x200);
  ((struct Entity *) self)->velX = w.x;
  ((struct Entity *) self)->velZ = w.z;
}

void Entity7A_State3(struct Entity *self)
{
  s32 a = Entity_GetAngleToPlayer(self);
  s16 *t = gSineTable;
  self->velX = (t[a + 0x40 & 0xFF] >> 4) * 3;
  self->velY = 0;
  self->velZ = (t[a & 0xFF] >> 4) * 3;
  self->state++;
  m4aSongNumStart(0xF7);
}

void Entity7A_State4(struct Entity *self)
{
  if (CollisionMap_GetWallTypeAt(self->posX, self->posZ) != 0)
  {
    StatsPool_Free(self->stats);
    Sprite_Free(self->sprite);
    Entity_Clear(self);
  }
}

void Entity7A_Update(struct Entity *self)
{
  s32 d;
  struct Entity *t;
  struct Stats *q;
  struct Entity *p = ENTITY_DATA(self, Entity7AData)->parent;
  if (*((u16 *) (&p->active)) != 0x7503)
  {
    StatsPool_Free(self->stats);
    Sprite_Free(self->sprite);
    Entity_Clear(self);
    return;
  }
  t = Entity_CheckPlayerContact(self, !(((u32) ENTITY_DATA(self, Entity7AData)->flags) >> 3 & 1), &d);
  if (t != 0)
  {
    if (self->state > 1)
    {
      d = Entity_GetDirection8ToPlayer(p);
    }
    Player_RequestKnockback(t, d, 3, 1);
    ENTITY_DATA(self, Entity7AData)->flags |= 8;
  }
  else
  {
    ENTITY_DATA(self, Entity7AData)->flags &= ~8;
  }
  gEntity7AStateTable[self->state](self);
  if (self->active == 0)
  {
    return;
  }
  self->posX += self->velX;
  self->posY += self->velY;
  self->posZ += self->velZ;
  if (ENTITY_DATA(p, Entity7AData)->orbitAngleOffset <= 0)
  {
    StatsPool_Free(self->stats);
    Sprite_Free(self->sprite);
    Entity_Clear(self);
    return;
  }
  if (ENTITY_DATA(self, Entity7AData)->launchRequest != 0)
  {
    ENTITY_DATA(self, Entity7AData)->launchRequest = 0;
    self->state = 3;
  }
  self->direction = Entity_GetDirection8ToPlayer(self);
  q = self->stats;
  if (*((s16 *) (&q->statusFlagsOrGaugeTimer)) != 0)
  {
    *((s16 *) (&q->statusFlagsOrGaugeTimer)) -= 1;
  }
  if (q->hp <= 0)
  {
    KillCount_AddEnemy(self->type);
    StatsPool_Free(self->stats);
    Sprite_Free(self->sprite);
    Entity_Clear(self);
  }
}
