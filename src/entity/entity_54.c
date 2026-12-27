#include "global.h"

struct Entity *Entity54_Spawn(struct Entity *arg0, s32 arg1)
{
  struct Entity *temp_r0;
  temp_r0 = Entity_CreateEnemy(0x54, 0);
  if (temp_r0 == 0)
  {
    return 0;
  }
  temp_r0->callback = Entity_DrawSprite2;
  temp_r0->onHit = Entity_OnHitNone;
  Entity_SetHitboxSize(temp_r0, 0x10, 0x10);
  Sprite_ClearShadow(temp_r0->sprite);
  Sprite_SetAnim(temp_r0->sprite, temp_r0->direction, 0x10);
  temp_r0->flags = temp_r0->flags & 0xFF7FFFFF | 0x400000;
  temp_r0->posX = M2C_FIELD(arg0, s32 *, 0);
  temp_r0->posY = arg0->posX;
  temp_r0->posZ = arg0->posY;
  ENTITY_DATA(temp_r0, Vec3)->x = 0x3C;
  temp_r0->direction = arg1;
  Vec3_FromDirection(arg1, &temp_r0->velX, 3, 2);
  Vec3_FromDirection(arg1 + 4 & 7, &temp_r0->accelX, 3, 0x78);
  if (IsWorld10() != 0)
  {
    Entity_ScaleStatsPercent(temp_r0, 0x78);
  }
  return temp_r0;
}

void Entity54_Update(struct Entity *arg0)
{
  if (Entity_CheckPlayerContact(arg0, (ENTITY_DATA(arg0, Vec3)->z & 1) == 0, 0))
  {
    ENTITY_DATA(arg0, Vec3)->z |= 1;
  }
  else
  {
    ENTITY_DATA(arg0, Vec3)->z &= ~1;
  }
  arg0->posX += arg0->velX;
  arg0->posY += arg0->velY;
  arg0->posZ += arg0->velZ;
  arg0->velX += arg0->accelX;
  arg0->velY += arg0->accelY;
  arg0->velZ += arg0->accelZ;
  if (--ENTITY_DATA(arg0, Vec3)->x <= 0)
  {
    StatsPool_Free(M2C_FIELD(arg0, s32 *, 0x38));
    Sprite_Free(M2C_FIELD(arg0, s32 *, 0x34));
    Entity_Clear(arg0);
  }
  else
  {
    if (arg0->stats->unk_00 <= 0)
    {
      StatsPool_Free(M2C_FIELD(arg0, s32 *, 0x38));
      Sprite_Free(M2C_FIELD(arg0, s32 *, 0x34));
      Entity_Clear(arg0);
    }
  }
}
