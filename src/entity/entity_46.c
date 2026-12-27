#include "global.h"

void Entity46_BlockHomeTile(struct Entity *arg0)
{
  struct Stats *temp_r0;
  struct Entity *temp_r1;
  temp_r0 = arg0->stats;
  if (temp_r0 != 0)
  {
    temp_r1 = temp_r0->placementOrCharacterRecord;
    if (temp_r1 != 0)
    {
      CollisionMap_SetTile(*((s16 *) (&temp_r1->posX)), M2C_FIELD(temp_r1, s16 *, 6), 1U);
    }
  }
}

void Entity46_ClearHomeTile(struct Entity *self)
{
  struct Stats *temp_r0;
  struct Entity *temp_r1;
  temp_r0 = self->stats;
  if (temp_r0 != 0)
  {
    temp_r1 = temp_r0->placementOrCharacterRecord;
    if (temp_r1 != 0)
    {
      CollisionMap_SetTile(*((s16 *) (&temp_r1->posX)), M2C_FIELD(temp_r1, s16 *, 6), 0U);
    }
  }
}

void Entity46_OnHit(struct Entity *arg0, struct Entity *arg1, s32 arg2, s32 arg3, s32 arg4)
{
  struct Entity46Data *p;
  if (arg4 == 3)
  {
    return;
  }
  p = ENTITY_DATA(arg1, Entity46Data);
  if (p->flags & 0x40)
  {
    return;
  }
  if (arg1->posX - 0x800 < arg0->posX && arg0->posX < arg1->posX + 0x800 || arg1->posZ - 0x800 < arg0->posZ && arg0->posZ < arg1->posZ + 0x800)
  {
    p->flags |= 0x8000;
    arg1->state = 5;
  }
}

void Entity46_MeasureSightLength(struct Entity *arg0, struct Entity46Data *arg1)
{
  s32 dx;
  s32 dz;
  s32 x;
  s32 z;
  switch (arg0->direction)
  {
    case 0:

    default:
      dx = 0;
      dz = 32;
      break;

    case 2:
      dx = -32;
      dz = 0;
      break;

    case 4:
      dx = 0;
      dz = -32;
      break;

    case 6:
      dx = 32;
      dz = 0;
      break;

  }

  x = arg0->posX >> 8;
  z = arg0->posZ >> 8;
  while (CollisionMap_GetWallTile(x, z) <= 5)
  {
    x += dx;
    z += dz;
  }

  if (dx != 0)
  {
    arg1->sightLength = x - (arg0->posX >> 8);
  }
  else
  {
    arg1->sightLength = z - (arg0->posZ >> 8);
  }
  if (arg1->sightLength < 0)
  {
    arg1->sightLength = -arg1->sightLength;
  }
}

void Entity46_GetSightBounds(struct Entity *self, s32 *a1, s32 *a2, s32 *a3, s32 *a4, s32 **a5, s32 a6)
{
  switch (self->direction)
  {
    case 0:

    default:
      *a1 = (self->posX >> 8) - 16;
      *a2 = (self->posX >> 8) + 16;
      *a3 = (self->posZ >> 8) - 8;
      *a4 = (self->posZ >> 8) + a6;
      *a5 = a4;
      break;

    case 2:
      *a1 = (self->posZ >> 8) - 16;
      *a2 = (self->posZ >> 8) + 16;
      *a3 = (self->posX >> 8) - a6;
      *a4 = (self->posX >> 8) + 8;
      *a5 = a3;
      break;

    case 4:
      *a1 = (self->posX >> 8) - 16;
      *a2 = (self->posX >> 8) + 16;
      *a3 = (self->posZ >> 8) - a6;
      *a4 = (self->posZ >> 8) + 8;
      *a5 = a3;
      break;

    case 6:
      *a1 = (self->posZ >> 8) - 16;
      *a2 = (self->posZ >> 8) + 16;
      *a3 = (self->posX >> 8) - 8;
      *a4 = (self->posX >> 8) + a6;
      *a5 = a4;
      break;

  }

}

struct Entity *Entity46_FindOtherInSight(struct Entity *a, s32 b)
{
  s32 v0;
  s32 v1;
  s32 v2;
  s32 v3;
  s32 *v4;
  s32 v5;
  s32 v6;
  struct Entity *t;
  struct Entity *r;
  Entity46_GetSightBounds(a, &v0, &v1, &v2, &v3, &v4, b);
  r = 0;
  v6 = 0;
  v5 = 0x20B504;
  if (a->direction == 0 || a->direction == 4)
  {
    do
    {
      t = Collision_NextByType(a, &a->posX, &v5, 3, 70, &v6);
      if (t)
      {
        s32 x = t->posX >> 8;
        if (v0 <= x && x <= v1)
        {
          x = t->posZ >> 8;
          if (v2 <= x && x <= v3)
          {
            *v4 = x;
            r = t;
          }
        }
      }
    }
    while (t);
  }
  else
  {
    do
    {
      t = Collision_NextByType(a, &a->posX, &v5, 3, 70, &v6);
      if (t)
      {
        s32 x = t->posZ >> 8;
        if (v0 <= x && x <= v1)
        {
          x = t->posX >> 8;
          if (v2 <= x && x <= v3)
          {
            *v4 = x;
            r = t;
          }
        }
      }
    }
    while (t);
  }
  return r;
}

struct Entity *Entity46_FindPlayerInSight(struct Entity *a, s32 b)
{
  s32 v0;
  s32 v1;
  s32 v2;
  s32 v3;
  s32 *v4;
  struct Entity *t;
  struct Entity *r;
  struct GameState *g;
  s32 x;
  s32 y;
  s32 k;
  Entity46_GetSightBounds(a, &v0, &v1, &v2, &v3, &v4, b);
  r = 0;
  if (a->direction == 0 || a->direction == 4)
  {
    g = &gGameState;
    t = g->playerEntity;
    x = t->posX;
    if (x > 0)
    {
      y = t->posZ;
      if (y > 0 && t->stats->hp > 0 && !(((s32) t->stats->statusFlagsOrGaugeTimer) & 0x40))
      {
        k = x >> 8;
        if (v0 <= k && k <= v1)
        {
          k = y >> 8;
          if (v2 <= k && k <= v3)
          {
            *v4 = k;
            r = t;
          }
        }
      }
    }
  }
  else
  {
    g = &gGameState;
    t = g->playerEntity;
    y = t->posX;
    if (y > 0)
    {
      x = t->posZ;
      if (x > 0 && t->stats->hp > 0 && !(((s32) t->stats->statusFlagsOrGaugeTimer) & 0x40))
      {
        k = x >> 8;
        if (v0 <= k && k <= v1)
        {
          k = y >> 8;
          if (v2 <= k && k <= v3)
          {
            *v4 = k;
            r = t;
          }
        }
      }
    }
  }
  return r;
}

struct Entity *Entity46_FindVisiblePlayer(struct Entity *self, struct Entity46Data *arg1)
{
  s32 d;
  if (arg1->sightBlocker == -1)
  {
    arg1->sightBlocker = Entity46_FindOtherInSight(self, arg1->sightLength);
  }
  if (arg1->sightBlocker != 0)
  {
    if (*((u16 *) (&arg1->sightBlocker->active)) != 0x4603)
    {
      arg1->sightBlocker = Entity46_FindOtherInSight(self, arg1->sightLength);
    }
    if (arg1->sightBlocker != 0)
    {
      switch (self->direction)
      {
        case 0:

        default:
          d = arg1->sightBlocker->posZ - self->posZ >> 8;
          break;

        case 2:
          d = self->posX - arg1->sightBlocker->posX >> 8;
          break;

        case 4:
          d = self->posZ - arg1->sightBlocker->posZ >> 8;
          break;

        case 6:
          d = arg1->sightBlocker->posX - self->posX >> 8;
          break;

      }

      return ((s32 (*)(void *, s32)) Entity46_FindPlayerInSight)(self, d);
    }
  }
  return ((s32 (*)(void *, s32)) Entity46_FindPlayerInSight)(self, arg1->sightLength);
}

struct Entity *Entity46_Spawn(struct Entity *self)
{
  struct Entity *temp_r0;
  struct Entity46Data *temp_r4;
  temp_r0 = Entity_CreateEnemy(0x46, self);
  if (temp_r0 == 0)
  {
    return 0;
  }
  temp_r0->callback = Entity_DrawSprite2;
  temp_r0->onHit = Entity46_OnHit;
  Entity_SetHitboxSize(temp_r0, 0x18, 0x10);
  Sprite_SetShadowSize3(temp_r0->sprite);
  Sprite_SetAnim(temp_r0->sprite, temp_r0->direction, 0);
  temp_r0->direction = temp_r0->stats->placementOrCharacterRecord->posY & 6;
  temp_r4 = ENTITY_DATA(temp_r0, Entity46Data);
  Entity46_MeasureSightLength(temp_r0, temp_r4);
  temp_r4->sightBlocker = -1;
  temp_r0->state = 1;
  PlayerMask_Clear();
  Entity46_BlockHomeTile(temp_r0);
  return temp_r0;
}

void Entity46_State0(struct Entity *None)
{
}

void Entity46_State1(struct Entity *self)
{
  struct Entity *temp_r1;
  temp_r1 = self->stats->placementOrCharacterRecord;
  self->posX = *((s16 *) (&temp_r1->posX)) << 8;
  self->posY = ((s8) temp_r1->substate) << 8;
  self->posZ = M2C_FIELD(temp_r1, s16 *, 6) << 8;
  self->direction = temp_r1->posY & 6;
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0);
  self->state = 2;
}

void Entity46_State2(struct Entity *self, struct Entity46Data *data)
{
  if (0x40 & data->flags)
  {
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 1);
    self->state = 3;
  }
}

void Entity46_State3(struct Entity *self, struct Entity46Data *data)
{
  Player_RequestHold(data->heldPlayer);
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_SetAnim(self->sprite, self->direction, 2);
    Vec3_FromDirection(self->direction, &self->velX, 3, 1);
    self->flags |= 0x80000000;
    self->state = 4;
    m4aSongNumStart(0xC5);
  }
}

void Entity46_State4(struct Entity *self, struct Entity46Data *data)
{
  self->posX = self->posX + self->velX;
  self->posY = self->posY + self->velY;
  self->posZ = self->posZ + self->velZ;
  if (data->heldPlayer == Entity_FindTargetablePlayerInRadius(self, 0x18))
  {
    m4aSongNumStart(0xC4);
    Game_GotoStageMode();
    PlayerMask_Set(GetPlayerIndex(data->heldPlayer), 0, 0);
    data->flags = 0xFFBF & data->flags;
    self->state = 1;
    return;
  }
  Player_RequestHold(data->heldPlayer);
}

void Entity46_State5(struct Entity *self, struct Entity46Data *data)
{
  if (0x40 & data->flags)
  {
    PlayerMask_Set(GetPlayerIndex(data->heldPlayer), 0, 0);
  }
  Entity46_ClearHomeTile(self);
  Enemy_DropRewards(self, &self->posX, self->type);
  KillCount_AddEnemy(self->type);
  StatsPool_Free(self->stats);
  Sprite_Free(self->sprite);
  Entity_Clear(self);
}

void Entity46_Update(struct Entity *self)
{
  struct Entity *temp_r0;
  s32 temp_r0_2;
  struct Entity46Data *temp_r5;
  struct Stats *temp_r8;
  temp_r5 = ENTITY_DATA(self, Entity46Data);
  temp_r8 = self->stats;
  if (!(0x40 & temp_r5->flags))
  {
    temp_r0 = Entity46_FindVisiblePlayer(self, temp_r5);
    if (temp_r0 != 0)
    {
      temp_r0_2 = GetPlayerIndex(temp_r0);
      if (PlayerMask_Test(temp_r0_2, 0) == 0)
      {
        PlayerMask_Set(temp_r0_2, 0, 1);
        temp_r5->flags = 0x40 | temp_r5->flags;
        temp_r5->heldPlayer = temp_r0;
        Player_DisableUpdate();
      }
    }
  }
  gEntity46StateFuncs[self->state](self, temp_r5);
  if (self->active != 0)
  {
    temp_r8->hp = 0x14;
    *((s16 *) (&temp_r8->statusFlagsOrGaugeTimer)) = 0;
    if (!(0x8000 & temp_r5->flags) && self->flags & 0x80000)
    {
      Entity46_ClearHomeTile(self);
      Entity97_SpawnOrRemove(self);
      temp_r5->flags = 0x8000 | temp_r5->flags;
    }
  }
}
