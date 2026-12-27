#include "global.h"

struct Entity *Entity65_SpawnOnTarget(struct Entity *arg0, s32 arg1)
{
  s16 temp_r1;
  struct Entity *temp_r0;
  struct EnemyStatsInfo *temp_r0_2;
  temp_r0 = Entity_CreateEffectAnim(0x65, 0xB);
  if (temp_r0 == 0)
  {
    return 0;
  }
  if (0x10 & EntityType_GetFlags(arg0->type))
  {
    Sprite_SetAnim(M2C_FIELD(temp_r0, s32 *, 0x34), (s8) ((u8) temp_r0->direction), 1);
  }
  else
  {
    Sprite_SetAnim(M2C_FIELD(temp_r0, s32 *, 0x34), (s8) ((u8) temp_r0->direction), 2);
  }
  temp_r0->posX = arg0->posX;
  temp_r0->posY = arg0->posY;
  temp_r0->posZ = arg0->posZ;
  temp_r0_2 = EnemyStats_GetEntry(0, arg1);
  ENTITY_DATA(temp_r0, Entity65Data)->unk_00 = (s16) temp_r0_2->unk_16;
  ENTITY_DATA(temp_r0, Entity65Data)->unk_04 = arg0;
  temp_r1 = M2C_FIELD(temp_r0_2, s16 *, 0x16);
  ENTITY_DATA(temp_r0, Entity65Data)->unk_08 = temp_r1;
  ENTITY_DATA(temp_r0, Entity65Data)->unk_0C = temp_r0_2->unk_1E;
  if (((s32) temp_r1) < 0)
  {
    ENTITY_DATA(temp_r0, Entity65Data)->unk_08 = 1;
  }
  Sprite_SetPriorityOffset(temp_r0->sprite, 4);
  Entity_PlaySoundIfOnScreen(temp_r0, 0xB0);
  return temp_r0;
}

struct Entity *Entity65_SpawnWithAmount(struct Entity *self, s32 arg1, s32 arg2)
{
  struct Entity *temp_r0;
  temp_r0 = Entity_CreateEffectAnim(0x65, 0xB);
  if (temp_r0 == 0)
  {
    return 0;
  }
  if (0x10 & EntityType_GetFlags(self->type))
  {
    Sprite_SetAnim(M2C_FIELD(temp_r0, s32 *, 0x34), (s8) ((u8) temp_r0->direction), 1);
  }
  else
  {
    Sprite_SetAnim(M2C_FIELD(temp_r0, s32 *, 0x34), (s8) ((u8) temp_r0->direction), 2);
  }
  temp_r0->posX = self->posX;
  temp_r0->posY = self->posY;
  temp_r0->posZ = self->posZ;
  ENTITY_DATA(temp_r0, Entity65Data)->unk_00 = arg1;
  ENTITY_DATA(temp_r0, Entity65Data)->unk_04 = self;
  ENTITY_DATA(temp_r0, Entity65Data)->unk_08 = arg1;
  ENTITY_DATA(temp_r0, Entity65Data)->unk_0C = arg2;
  if (arg1 < 0)
  {
    ENTITY_DATA(temp_r0, Entity65Data)->unk_08 = 1;
  }
  Sprite_SetPriorityOffset(temp_r0->sprite, 8);
  Entity_PlaySoundIfOnScreen(temp_r0, 0xB0);
  return temp_r0;
}

void Entity65_Update(struct Entity *self)
{
  struct Entity *sp0;
  s32 temp_r1;
  s32 temp_r3;
  s32 temp_r4;
  s32 temp_r5;
  struct Entity *temp_r0;
  struct Entity65Stats *temp_r6;
  temp_r0 = ENTITY_DATA(self, Entity65Data)->unk_04;
  temp_r1 = ENTITY_DATA(self, Entity65Data)->unk_00;
  temp_r3 = temp_r1 - 1;
  ENTITY_DATA(self, Entity65Data)->unk_00 = temp_r3;
  if (temp_r0->active == 3)
  {
    temp_r6 = temp_r0->stats;
    if (((s16) temp_r6->unk_00) > 0)
    {
      if (temp_r3 <= ENTITY_DATA(self, Entity65Data)->unk_08)
      {
        temp_r4 = ENTITY_DATA(self, Entity65Data)->unk_0C;
        sp0 = self;
        temp_r5 = temp_r4 * temp_r1 / ENTITY_DATA(self, Entity65Data)->unk_08 - temp_r3 * temp_r4 / ENTITY_DATA(self, Entity65Data)->unk_08;
        if (temp_r5 > 0)
        {
          if (((s16) temp_r6->unk_00) < temp_r6->unk_02 - temp_r5)
          {
            temp_r6->unk_00 = temp_r6->unk_00 + temp_r5;
          }
          else
          {
            temp_r6->unk_00 = M2C_FIELD(temp_r6, u16 *, 2);
          }
        }
        temp_r6->unk_2C = 0x78;
      }
      self->posX = temp_r0->posX;
      self->posY = temp_r0->posY;
      self->posZ = temp_r0->posZ;
    }
  }
  else
  {
    ENTITY_DATA(self, Entity65Data)->unk_00 = 0;
  }
  if (ENTITY_DATA(self, Entity65Data)->unk_00 <= 0)
  {
    sp0 = self;
    Sprite_Free(self->sprite);
    Entity_Clear(self);
  }
}
