#include "global.h"

struct Entity *Entity66_SpawnOnTarget(struct Entity *arg0, s32 arg1)
{
  struct Entity *temp_r0;
  struct EnemyStatsInfo *temp_r0_2;
  temp_r0 = Entity_CreateEffectAnim(0x66, 0xD);
  if (temp_r0 == 0)
  {
    return 0;
  }
  if (0x10 & EntityType_GetFlags(arg0->type))
  {
    Sprite_SetAnim(M2C_FIELD(temp_r0, s32 *, 0x34), (s8) ((u8) temp_r0->direction), 7);
  }
  else
  {
    Sprite_SetAnim(M2C_FIELD(temp_r0, s32 *, 0x34), (s8) ((u8) temp_r0->direction), 6);
  }
  temp_r0->posX = arg0->posX;
  temp_r0->posY = arg0->posY;
  temp_r0->posZ = arg0->posZ;
  temp_r0_2 = EnemyStats_GetEntry(0, arg1);
  ENTITY_DATA(temp_r0, Entity66Data)->unk_00 = (s16) temp_r0_2->unk_16;
  ENTITY_DATA(temp_r0, Entity66Data)->unk_04 = arg0;
  ENTITY_DATA(temp_r0, Entity66Data)->unk_08 = (s16) temp_r0_2->unk_16;
  ENTITY_DATA(temp_r0, Entity66Data)->unk_0C = temp_r0_2->unk_1E;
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
  temp_r5 = ENTITY_DATA(self, Entity66Data)->unk_04;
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
    if (ENTITY_DATA(self, Entity66Data)->unk_00 == ENTITY_DATA(self, Entity66Data)->unk_08)
    {
      Entity_AddAttack(temp_r5, ENTITY_DATA(self, Entity66Data)->unk_0C);
    }
  }
  else
  {
    ENTITY_DATA(self, Entity66Data)->unk_00 = 0;
  }
  temp_r0 = ENTITY_DATA(self, Entity66Data)->unk_00 - 1;
  ENTITY_DATA(self, Entity66Data)->unk_00 = temp_r0;
  if (temp_r0 <= 0)
  {
    Entity_ReloadStatsKeepHp(temp_r5);
    Sprite_Free(self->sprite);
    Entity_Clear(self);
  }
}
