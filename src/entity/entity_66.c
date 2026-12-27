#include "global.h"

struct Entity *Entity66_SpawnOnTarget(struct Entity *arg0, s32 arg1)
{
  struct Entity *temp_r0;
  struct EnemyStatsEntry *temp_r0_2;
  temp_r0 = Entity_CreateEffectAnim(0x66, 0xD);
  if (temp_r0 == 0)
  {
    return 0;
  }
  if (0x10 & EntityType_GetFlags(arg0->type))
  {
    Sprite_SetAnim(temp_r0->sprite, (s8) ((u8) temp_r0->direction), 7);
  }
  else
  {
    Sprite_SetAnim(temp_r0->sprite, (s8) ((u8) temp_r0->direction), 6);
  }
  temp_r0->posX = arg0->posX;
  temp_r0->posY = arg0->posY;
  temp_r0->posZ = arg0->posZ;
  temp_r0_2 = EnemyStats_GetEntry(0, arg1);
  ENTITY_DATA(temp_r0, Entity66Data)->timer = (s16) temp_r0_2->typeParam1;
  ENTITY_DATA(temp_r0, Entity66Data)->target = arg0;
  ENTITY_DATA(temp_r0, Entity66Data)->duration = (s16) temp_r0_2->typeParam1;
  ENTITY_DATA(temp_r0, Entity66Data)->attackBonus = temp_r0_2->typeParam2;
  temp_r0->state = 0;
  temp_r0->substate = 1;
  Entity_PlaySoundIfOnScreen(temp_r0, 0xBD);
  return temp_r0;
}

void Entity66_Update(struct Entity *self)
{
  s32 temp_r0;
  u8 temp_r1;
  struct Entity *temp_r5;
  temp_r5 = ENTITY_DATA(self, Entity66Data)->target;
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    self->substate = 0U;
  }
  if (temp_r5->active == 3)
  {
    temp_r1 = self->substate;
    if (temp_r1 != 0)
    {
      temp_r5->posX = self->posX;
      temp_r5->posY = self->posY;
      temp_r5->posZ = self->posZ;
    }
    else
    {
      self->posX = temp_r5->posX;
      self->posY = temp_r1;
      self->posZ = temp_r5->posZ;
    }
    if (ENTITY_DATA(self, Entity66Data)->timer == ENTITY_DATA(self, Entity66Data)->duration)
    {
      Entity_AddAttack(temp_r5, ENTITY_DATA(self, Entity66Data)->attackBonus);
    }
  }
  else
  {
    ENTITY_DATA(self, Entity66Data)->timer = 0;
  }
  temp_r0 = ENTITY_DATA(self, Entity66Data)->timer - 1;
  ENTITY_DATA(self, Entity66Data)->timer = temp_r0;
  if (temp_r0 <= 0)
  {
    Entity_ReloadStatsKeepHp(temp_r5);
    Sprite_Free(self->sprite);
    Entity_Clear(self);
  }
}
