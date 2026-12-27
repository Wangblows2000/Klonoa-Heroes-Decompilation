#include "global.h"

struct Entity *EntityA3_SpawnInFront(struct Entity *self, s32 arg1)
{
  s8 var_r0;
  struct Entity *temp_r0;
  struct EntityA3Data *temp_r6;
  temp_r0 = Entity_CreateEnemyEx(0xA3, 0, 1);
  if (temp_r0 == 0)
  {
    return 0;
  }
  Entity_SetHitboxSize(temp_r0, 0x20, 0x10);
  Sprite_ClearShadow(temp_r0->sprite);
  temp_r0->flags = temp_r0->flags & 0xFF7FFFFF | 0x400000;
  temp_r6 = ENTITY_DATA(temp_r0, EntityA3Data);
  temp_r6->unk_08 = self;
  temp_r6->unk_04 = Direction_ToAngle(self->direction);
  ENTITY_DATA(temp_r0, EntityA3Data)->unk_00 = 0x168;
  if (arg1 == 0)
  {
    Sprite_SetAnim(temp_r0->sprite, (s8) ((u8) temp_r0->direction), 7);
    var_r0 = 1;
  }
  else
  {
    Sprite_SetAnim(temp_r0->sprite, (s8) ((u8) temp_r0->direction), 8);
    var_r0 = 0xFF;
  }
  temp_r6->unk_05 = var_r0;
  Vec3_FromDirection(self->direction, &temp_r0->posX, 0x10, 1);
  temp_r0->posX = temp_r0->posX + self->posX;
  temp_r0->posY = temp_r0->posY + self->posY;
  temp_r0->posZ = temp_r0->posZ + self->posZ;
  Vec3_FromDirection(self->direction, &temp_r0->velX, 2, 1);
  temp_r0->state = 1;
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
    Vec3_FromDirection(Direction_FromVelocity(&a->velX), v, 24, 1);
    M2C_FIELD((struct Entity *) v, s32 *, 0) += a->velX;
    ((struct Entity *) v)->posY += a->velZ;
    b->unk_04 = CollisionMap_ReflectAngle(&a->posX, v, b->unk_04);
  }
  else
  {
    if (b->unk_02 & 8)
    {
      b->unk_04 = Entity_GetAngleToPlayer(a) - 0x80;
    }
  }
  b->unk_04 += (u8) b->unk_05;
  a->velX = (gSineTable[b->unk_04 + 0x40 & 0xFF] >> 4) * 2;
  a->velZ = (gSineTable[b->unk_04] >> 4) * 2;
  if (ENTITY_DATA(b->unk_08, EntityA3Data)->unk_07 == 4)
  {
    b->unk_02 |= 0x200;
    a->state++;
  }
}

extern u16 gSineTable_00BB5C[] __asm__("gSineTable");

void EntityA3_State2(struct Entity *self, struct EntityA3Data *data)
{
  struct Entity *t = data->unk_08;
  s32 x = self->posX - t->posX >> 8;
  s32 z = self->posZ - t->posZ >> 8;
  s32 a;
  if (x * x + z * z <= 255)
  {
    self->state++;
  }
  else
  {
    a = Position_GetAngle(&self->posX, &t->posX);
    self->velX = (((s16) gSineTable_00BB5C[a + 0x40 & 0xFF]) >> 4) * 2;
    self->velZ = (((s16) gSineTable_00BB5C[a & 0xFF]) >> 4) * 2;
  }
}

void EntityA3_State3(struct Entity *self, struct EntityA3Data *data)
{
  struct Entity *temp_r1;
  temp_r1 = data->unk_08;
  M2C_FIELD(ENTITY_DATA(temp_r1, EntityA3Data), u8 *, 0xA) -= 1;
  StatsPool_Free(self->stats);
  Sprite_Free(self->sprite);
  Entity_Clear(self);
}

void EntityA3_Update(struct Entity *a)
{
  s32 v[3];
  struct EntityA3Data *q = ENTITY_DATA(a, EntityA3Data);
  if (M2C_FIELD(q->unk_08, u16 *, 0) != 0x3903)
  {
    StatsPool_Free(a->stats);
    Sprite_Free(a->sprite);
    Entity_Clear(a);
    return;
  }
  if (Entity_CheckPlayerContact(a, (q->unk_02 >> 3 & 1) == 0, 0))
  {
    q->unk_02 |= 8;
  }
  else
  {
    q->unk_02 &= 0xFFF7;
  }
  gEntityA3StateFuncs[a->state](a, q);
  if (a->active)
  {
    if (!(q->unk_02 & 0x200))
    {
      Vec3_FromDirection(Direction_FromVelocity(&a->velX), v, 24, 1);
      if (CollisionMap_GetWallTypeAt(a->posX + a->velX + M2C_FIELD((struct Entity *) v, s32 *, 0), a->posZ + a->velZ + ((struct Entity *) v)->posY) == 0)
      {
        a->posX += a->velX;
        a->posZ += a->velZ;
        q->unk_02 &= 0xFFFE;
      }
      else
      {
        q->unk_02 |= 1;
      }
    }
    else
    {
      a->posX += a->velX;
      a->posZ += a->velZ;
    }
    if (a->stats->unk_00 <= 0)
    {
      EntityA3_State3(a, q);
    }
  }
}
