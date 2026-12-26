#include "global.h"

void Entity46_BlockHomeTile(u8 *arg0)
{
  u8 *temp_r0;
  u8 *temp_r1;
  temp_r0 = M2C_FIELD(arg0, void **, 0x38);
  if (temp_r0 != 0)
  {
    temp_r1 = M2C_FIELD(temp_r0, void **, 0x20);
    if (temp_r1 != 0)
    {
      CollisionMap_SetTile((s32) M2C_FIELD(temp_r1, s16 *, 4), (s32) M2C_FIELD(temp_r1, s16 *, 6), 1U);
    }
  }
}

void Entity46_ClearHomeTile(struct Entity *self)
{
  struct Stats *temp_r0;
  u8 *temp_r1;
  temp_r0 = self->stats;
  if (temp_r0 != 0)
  {
    temp_r1 = temp_r0->unk_20;
    if (temp_r1 != 0)
    {
      CollisionMap_SetTile((s32) M2C_FIELD(temp_r1, s16 *, 4), (s32) M2C_FIELD(temp_r1, s16 *, 6), 0U);
    }
  }
}

void Entity46_OnHit(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4)
{
  u8 *p;
  if (arg4 == 3)
  {
    return;
  }
  p = arg1 + 0x44;
  if (M2C_FIELD(p, u16 *, 2) & 0x40)
  {
    return;
  }
  if ((((M2C_FIELD(arg1, s32 *, 4) - 0x800) < M2C_FIELD(arg0, s32 *, 4)) && (M2C_FIELD(arg0, s32 *, 4) < (M2C_FIELD(arg1, s32 *, 4) + 0x800))) || (((M2C_FIELD(arg1, s32 *, 12) - 0x800) < M2C_FIELD(arg0, s32 *, 12)) && (M2C_FIELD(arg0, s32 *, 12) < (M2C_FIELD(arg1, s32 *, 12) + 0x800))))
  {
    M2C_FIELD(p, u16 *, 2) |= 0x8000;
    arg1[2] = 5;
  }
}

void Entity46_MeasureSightLength(u8 *arg0, u8 *arg1)
{
  s32 dx;
  s32 dz;
  s32 x;
  s32 z;
  switch (M2C_FIELD(arg0, s8 *, 0x2F))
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

  x = M2C_FIELD(arg0, s32 *, 4) >> 8;
  z = M2C_FIELD(arg0, s32 *, 12) >> 8;
  while (CollisionMap_GetWallTile(x, z) <= 5)
  {
    x += dx;
    z += dz;
  }

  if (dx != 0)
  {
    M2C_FIELD(arg1, s32 *, 4) = x - (M2C_FIELD(arg0, s32 *, 4) >> 8);
  }
  else
  {
    M2C_FIELD(arg1, s32 *, 4) = z - (M2C_FIELD(arg0, s32 *, 12) >> 8);
  }
  if (M2C_FIELD(arg1, s32 *, 4) < 0)
  {
    M2C_FIELD(arg1, s32 *, 4) = -M2C_FIELD(arg1, s32 *, 4);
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

void *Entity46_FindOtherInSight(struct Entity *a, s32 b)
{
  s32 v0;
  s32 v1;
  s32 v2;
  s32 v3;
  s32 *v4;
  s32 v5;
  s32 v6;
  u8 *t;
  u8 *r;
  Entity46_GetSightBounds(a, &v0, &v1, &v2, &v3, &v4, b);
  r = 0;
  v6 = 0;
  v5 = 0x20B504;
  if ((a->direction == 0) || (a->direction == 4))
  {
    do
    {
      t = Collision_NextByType(a, ((u8 *) a) + 4, &v5, 3, 70, &v6);
      if (t)
      {
        s32 x = M2C_FIELD(t, s32 *, 4) >> 8;
        if ((v0 <= x) && (x <= v1))
        {
          x = M2C_FIELD(t, s32 *, 12) >> 8;
          if ((v2 <= x) && (x <= v3))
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
      t = Collision_NextByType(a, ((u8 *) a) + 4, &v5, 3, 70, &v6);
      if (t)
      {
        s32 x = M2C_FIELD(t, s32 *, 12) >> 8;
        if ((v0 <= x) && (x <= v1))
        {
          x = M2C_FIELD(t, s32 *, 4) >> 8;
          if ((v2 <= x) && (x <= v3))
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

void *Entity46_FindPlayerInSight(u8 *a, s32 b)
{
  s32 v0;
  s32 v1;
  s32 v2;
  s32 v3;
  s32 *v4;
  u8 *t;
  u8 *r;
  u8 *g;
  s32 x;
  s32 y;
  s32 k;
  Entity46_GetSightBounds(a, &v0, &v1, &v2, &v3, &v4, b);
  r = 0;
  if ((M2C_FIELD(a, s8 *, 0x2F) == 0) || (M2C_FIELD(a, s8 *, 0x2F) == 4))
  {
    g = (u8 *) (&gGameState);
    t = M2C_FIELD(g, u8 **, 0x134);
    x = M2C_FIELD(t, s32 *, 4);
    if (x > 0)
    {
      y = M2C_FIELD(t, s32 *, 12);
      if (((y > 0) && (M2C_FIELD(M2C_FIELD(t, u8 **, 0x38), s16 *, 0) > 0)) && (!(M2C_FIELD(M2C_FIELD(t, u8 **, 0x38), s32 *, 0x2C) & 0x40)))
      {
        k = x >> 8;
        if ((v0 <= k) && (k <= v1))
        {
          k = y >> 8;
          if ((v2 <= k) && (k <= v3))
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
    g = (u8 *) (&gGameState);
    t = M2C_FIELD(g, u8 **, 0x134);
    y = M2C_FIELD(t, s32 *, 4);
    if (y > 0)
    {
      x = M2C_FIELD(t, s32 *, 12);
      if (((x > 0) && (M2C_FIELD(M2C_FIELD(t, u8 **, 0x38), s16 *, 0) > 0)) && (!(M2C_FIELD(M2C_FIELD(t, u8 **, 0x38), s32 *, 0x2C) & 0x40)))
      {
        k = x >> 8;
        if ((v0 <= k) && (k <= v1))
        {
          k = y >> 8;
          if ((v2 <= k) && (k <= v3))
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

s32 Entity46_FindVisiblePlayer(struct Entity *self, u8 *arg1)
{
  s32 d;
  if (M2C_FIELD(arg1, s32 *, 8) == (-1))
  {
    M2C_FIELD(arg1, void **, 8) = Entity46_FindOtherInSight(self, M2C_FIELD(arg1, s32 *, 4));
  }
  if (M2C_FIELD(arg1, u16 **, 8) != 0)
  {
    if ((*M2C_FIELD(arg1, u16 **, 8)) != 0x4603)
    {
      M2C_FIELD(arg1, void **, 8) = Entity46_FindOtherInSight(self, M2C_FIELD(arg1, s32 *, 4));
    }
    if (M2C_FIELD(arg1, u8 **, 8) != 0)
    {
      switch (self->direction)
      {
        case 0:

        default:
          d = (M2C_FIELD(M2C_FIELD(arg1, u8 **, 8), s32 *, 12) - self->posZ) >> 8;
          break;

        case 2:
          d = (self->posX - M2C_FIELD(M2C_FIELD(arg1, u8 **, 8), s32 *, 4)) >> 8;
          break;

        case 4:
          d = (self->posZ - M2C_FIELD(M2C_FIELD(arg1, u8 **, 8), s32 *, 12)) >> 8;
          break;

        case 6:
          d = (M2C_FIELD(M2C_FIELD(arg1, u8 **, 8), s32 *, 4) - self->posX) >> 8;
          break;

      }

      return ((s32 (*)(void *, s32)) Entity46_FindPlayerInSight)(self, d);
    }
  }
  return ((s32 (*)(void *, s32)) Entity46_FindPlayerInSight)(self, M2C_FIELD(arg1, s32 *, 4));
}

void *Entity46_Spawn(struct Entity *self)
{
  s32 temp_r0;
  u8 *temp_r4;
  temp_r0 = Entity_CreateEnemy(0x46, self);
  if (temp_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = Entity_DrawSprite2;
  M2C_FIELD(temp_r0, void (**)(void *, s32, s32, s32, s32), 0x40) = Entity46_OnHit;
  Entity_SetHitboxSize((void *) temp_r0, 0x18, 0x10);
  Sprite_SetShadowSize3(M2C_FIELD(temp_r0, void **, 0x34));
  Sprite_SetAnim((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) M2C_FIELD(temp_r0, s8 *, 0x2F), 0);
  M2C_FIELD(temp_r0, s8 *, 0x2F) = (s8) (M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x38), void **, 0x20), s32 *, 8) & 6);
  temp_r4 = (temp_r0 + 0x2F) + 0x15;
  Entity46_MeasureSightLength((void *) temp_r0, temp_r4);
  M2C_FIELD(temp_r4, s32 *, 8) = -1;
  M2C_FIELD(temp_r0, s8 *, 2) = 1;
  PlayerMask_Clear();
  Entity46_BlockHomeTile((void *) temp_r0);
  return (void *) temp_r0;
}

void Entity46_State0(struct Entity *None)
{
}

void Entity46_State1(struct Entity *self)
{
  u8 *temp_r1;
  temp_r1 = M2C_FIELD(self->stats, void **, 0x20);
  self->posX = (s32) (M2C_FIELD(temp_r1, s16 *, 4) << 8);
  self->posY = (s32) (M2C_FIELD(temp_r1, s8 *, 3) << 8);
  self->posZ = (s32) (M2C_FIELD(temp_r1, s16 *, 6) << 8);
  self->direction = (u8) (M2C_FIELD(temp_r1, s32 *, 8) & 6);
  Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 0);
  self->state = 2;
}

void Entity46_State2(struct Entity *self, struct Entity46Data *data)
{
  if (0x40 & data->unk_02)
  {
    Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 1);
    self->state = 3;
  }
}

void Entity46_State3(struct Entity *self, struct Entity46Data *data)
{
  Player_RequestHold(M2C_FIELD(data, void **, 0xC));
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_SetAnim((s32) self->sprite, (s32) self->direction, 2);
    Vec3_FromDirection((s32) self->direction, ((u8 *) self) + 0x10, 3, 1);
    self->flags = (s32) (self->flags | 0x80000000);
    self->state = 4;
    m4aSongNumStart(0xC5);
  }
}

void Entity46_State4(struct Entity *self, struct Entity46Data *data)
{
  self->posX = (s32) (self->posX + self->velX);
  self->posY = (s32) (self->posY + self->velY);
  self->posZ = (s32) (self->posZ + self->velZ);
  if (data->unk_0C == Entity_FindTargetablePlayerInRadius(self, 0x18))
  {
    m4aSongNumStart(0xC4);
    Game_GotoStageMode();
    PlayerMask_Set(GetPlayerIndex(data->unk_0C), 0, 0);
    data->unk_02 = (u16) (0xFFBF & data->unk_02);
    self->state = 1;
    return;
  }
  Player_RequestHold((void *) data->unk_0C);
}

void Entity46_State5(struct Entity *self, struct Entity46Data *data)
{
  if (0x40 & data->unk_02)
  {
    PlayerMask_Set(GetPlayerIndex(data->unk_0C), 0, 0);
  }
  Entity46_ClearHomeTile(self);
  Enemy_DropRewards((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
  KillCount_AddEnemy((s32) self->type);
  StatsPool_Free((s32) self->stats);
  Sprite_Free((u32) self->sprite);
  Entity_Clear((s32) self);
}

void Entity46_Update(struct Entity *self)
{
  s32 temp_r0;
  s32 temp_r0_2;
  struct Entity46Data *temp_r5;
  struct Stats *temp_r8;
  temp_r5 = ((u8 *) self) + 0x44;
  temp_r8 = self->stats;
  if (!(0x40 & temp_r5->unk_02))
  {
    temp_r0 = Entity46_FindVisiblePlayer(self, temp_r5);
    if (temp_r0 != 0)
    {
      temp_r0_2 = GetPlayerIndex(temp_r0);
      if (PlayerMask_Test(temp_r0_2, 0) == 0)
      {
        PlayerMask_Set(temp_r0_2, 0, 1);
        temp_r5->unk_02 = (u16) (0x40 | temp_r5->unk_02);
        temp_r5->unk_0C = temp_r0;
        Player_DisableUpdate();
      }
    }
  }
  gEntity46StateFuncs[self->state](self, temp_r5);
  if (self->active != 0)
  {
    temp_r8->unk_00 = 0x14;
    temp_r8->unk_2C = 0;
    if ((!(0x8000 & temp_r5->unk_02)) && (self->flags & 0x80000))
    {
      Entity46_ClearHomeTile(self);
      Entity97_SpawnOrRemove(self);
      temp_r5->unk_02 = (u16) (0x8000 | temp_r5->unk_02);
    }
  }
}
