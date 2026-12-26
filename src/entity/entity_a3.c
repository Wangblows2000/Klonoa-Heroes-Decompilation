#include "global.h"

void *EntityA3_SpawnInFront(struct Entity *self, s32 arg1)
{
  s8 var_r0;
  u8 *temp_r0;
  u8 *temp_r6;
  temp_r0 = Entity_CreateEnemyEx(0xA3, 0, 1);
  if (temp_r0 == 0)
  {
    return 0;
  }
  Entity_SetHitboxSize(temp_r0, 0x20, 0x10);
  Sprite_ClearShadow(M2C_FIELD(temp_r0, void **, 0x34));
  M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) ((M2C_FIELD(temp_r0, s32 *, 0x30) & 0xFF7FFFFF) | 0x400000);
  temp_r6 = temp_r0 + 0x44;
  M2C_FIELD(temp_r6, void **, 8) = self;
  M2C_FIELD(temp_r6, u8 *, 4) = Direction_ToAngle((s32) self->direction);
  M2C_FIELD(temp_r0, s16 *, 0x44) = 0x168;
  if (arg1 == 0)
  {
    Sprite_SetAnim((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), 7);
    var_r0 = 1;
  }
  else
  {
    Sprite_SetAnim((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), 8);
    var_r0 = 0xFF;
  }
  M2C_FIELD(temp_r6, s8 *, 5) = var_r0;
  Vec3_FromDirection((s32) self->direction, temp_r0 + 4, 0x10, 1);
  M2C_FIELD(temp_r0, s32 *, 4) = (s32) (M2C_FIELD(temp_r0, s32 *, 4) + self->posX);
  M2C_FIELD(temp_r0, s32 *, 8) = (s32) (M2C_FIELD(temp_r0, s32 *, 8) + self->posY);
  M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) (M2C_FIELD(temp_r0, s32 *, 0xC) + self->posZ);
  Vec3_FromDirection((s32) self->direction, temp_r0 + 0x10, 2, 1);
  M2C_FIELD(temp_r0, s8 *, 2) = 1;
  if (IsWorld10() != 0)
  {
    Entity_ScaleStatsPercent(temp_r0, 0x78);
  }
  return temp_r0;
}

void EntityA3_State0(struct Entity *None)
{
}

void EntityA3_State1(struct Entity *a, struct EntityA3Data *b)
{
  s32 v[3];
  if (b->unk_02 & 1)
  {
    Vec3_FromDirection(Direction_FromVelocity(((u8 *) a) + 16), v, 24, 1);
    v[0] += a->velX;
    v[2] += a->velZ;
    ((u8 *) b)[4] = CollisionMap_ReflectAngle(((u8 *) a) + 4, v, ((u8 *) b)[4]);
  }
  else
  {
    if (b->unk_02 & 8)
    {
      ((u8 *) b)[4] = Entity_GetAngleToPlayer(a) - 0x80;
    }
  }
  ((u8 *) b)[4] += ((u8 *) b)[5];
  a->velX = (gSineTable[(((u8 *) b)[4] + 0x40) & 0xFF] >> 4) * 2;
  a->velZ = (gSineTable[((u8 *) b)[4]] >> 4) * 2;
  if (M2C_FIELD(b->unk_08, u8 *, 0x4B) == 4)
  {
    b->unk_02 |= 0x200;
    ((u8 *) a)[2]++;
  }
}

extern u16 gSineTable_00BB5C[] __asm__("gSineTable");

void EntityA3_State2(struct Entity *self, struct EntityA3Data *data)
{
  u8 *t = data->unk_08;
  s32 x = (self->posX - M2C_FIELD(t, s32 *, 4)) >> 8;
  s32 z = (self->posZ - M2C_FIELD(t, s32 *, 12)) >> 8;
  s32 a;
  if (((x * x) + (z * z)) <= 255)
  {
    ((u8 *) self)[2]++;
  }
  else
  {
    a = Position_GetAngle(((u8 *) self) + 4, t + 4);
    self->velX = (((s16) gSineTable_00BB5C[(a + 0x40) & 0xFF]) >> 4) * 2;
    self->velZ = (((s16) gSineTable_00BB5C[a & 0xFF]) >> 4) * 2;
  }
}

void EntityA3_State3(struct Entity *self, struct EntityA3Data *data)
{
  u8 *temp_r1;
  temp_r1 = data->unk_08;
  M2C_FIELD(temp_r1, u8 *, 0x4E) = (u8) (M2C_FIELD(temp_r1, u8 *, 0x4E) - 1);
  StatsPool_Free((s32) self->stats);
  Sprite_Free((u32) self->sprite);
  Entity_Clear((s32) self);
}

void EntityA3_Update(struct Entity *a)
{
  s32 v[3];
  u8 *q = ((u8 *) a) + 0x44;
  if (M2C_FIELD(M2C_FIELD(q, u8 **, 8), u16 *, 0) != 0x3903)
  {
    StatsPool_Free((s32) a->stats);
    Sprite_Free((s32) a->sprite);
    Entity_Clear(a);
    return;
  }
  if (Entity_CheckPlayerContact(a, ((M2C_FIELD(q, u16 *, 2) >> 3) & 1) == 0, 0))
  {
    M2C_FIELD(q, u16 *, 2) |= 8;
  }
  else
  {
    M2C_FIELD(q, u16 *, 2) &= 0xFFF7;
  }
  gEntityA3StateFuncs[((u8 *) a)[2]](a, q);
  if (((u8 *) a)[0])
  {
    if (!(M2C_FIELD(q, u16 *, 2) & 0x200))
    {
      Vec3_FromDirection(Direction_FromVelocity(((u8 *) a) + 16), v, 24, 1);
      if (CollisionMap_GetWallTypeAt((a->posX + a->velX) + v[0], (a->posZ + a->velZ) + v[2]) == 0)
      {
        a->posX += a->velX;
        a->posZ += a->velZ;
        M2C_FIELD(q, u16 *, 2) &= 0xFFFE;
      }
      else
      {
        M2C_FIELD(q, u16 *, 2) |= 1;
      }
    }
    else
    {
      a->posX += a->velX;
      a->posZ += a->velZ;
    }
    if (M2C_FIELD(a->stats, s16 *, 0) <= 0)
    {
      EntityA3_State3(a, q);
    }
  }
}
