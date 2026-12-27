#include "global.h"

struct Entity *Entity81_SpawnType(s32 arg0, struct Entity *pos, s32 arg2)
{
  struct Entity *e;
  s32 a;
  s32 r;
  s32 s;
  e = Entity_CreateEnemy(arg0, 0);
  if (e == 0)
    return 0;
  e->callback = Entity_DrawSprite2;
  Sprite_InitEnemy(e->sprite, 0x81);
  Sprite_SetShadow(e->sprite, 1);
  e->posX = M2C_FIELD(pos, s32 *, 0);
  e->posY = pos->posX;
  e->posZ = pos->posY;
  a = Direction_ToAngle(arg2) + Random_Next() % 64;
  r = a - 0x20;
  s = (Random_Next() & 0x100) + 0x200;
  e->velX += (gSineTable[a + 0x20 & 0xFF] >> 4) * s >> 8;
  e->velY = 0;
  e->velZ += (gSineTable[r & 0xFF] >> 4) * s >> 8;
  ENTITY_DATA(e, Vec2)->x = 0;
  ENTITY_DATA(e, Vec2)->y = arg2;
  if (IsWorld10())
    Entity_ScaleStatsPercent(e, 0x96);
  return e;
}

struct Entity *Entity81_Spawn(struct Entity *arg0, s32 arg1)
{
  struct Entity *temp_r0;
  temp_r0 = Entity81_SpawnType(0x81, arg0, arg1);
  if (temp_r0 == 0)
  {
    return 0;
  }
  if ((7 & Random_Next()) <= 3)
  {
    Sprite_SetAnim(M2C_FIELD(temp_r0, s32 *, 0x34), (s8) ((u8) temp_r0->direction), 1);
    Entity_SetHitboxSize(temp_r0, 8, 8);
  }
  else
  {
    Sprite_SetAnim(M2C_FIELD(temp_r0, s32 *, 0x34), (s8) ((u8) temp_r0->direction), 0);
    Entity_SetHitboxSize(temp_r0, 4, 8);
  }
  return temp_r0;
}

void Entity81_Update(struct Entity *self)
{
  struct Stats *temp_r1_2;
  s32 temp_r0_2;
  s32 temp_r1;
  struct Entity *temp_r0;
  temp_r0 = Entity_CheckPlayerContact(self, 1, 0);
  if (temp_r0 != 0)
  {
    Player_RequestKnockback(temp_r0, ENTITY_DATA(self, Vec2)->y, 3, 1);
    goto block_3;
  }
  temp_r0_2 = self->posX + self->velX;
  self->posX = temp_r0_2;
  self->posY = self->posY + self->velY;
  temp_r1 = self->posZ + self->velZ;
  self->posZ = temp_r1;
  if (CollisionMap_GetWallTypeAt(temp_r0_2, temp_r1) != 0)
  {
    block_3:
    StatsPool_Free(self->stats);

    Sprite_Free(self->sprite);
    Entity_Clear(self);
    return;
  }
  temp_r1_2 = self->stats;
  if (((s32) temp_r1_2->unk_00) <= 0)
  {
    StatsPool_Free(temp_r1_2);
    Sprite_Free(self->sprite);
    Entity_Clear(self);
  }
}
