#include "global.h"

void Entity67_Draw(struct Entity *arg0)
{
  if (!(ENTITY_DATA(arg0, Entity67Data)->unk_04->flags & 0x80))
  {
    Sprite_Draw(arg0->sprite, &arg0->posX, (s8) ((u8) arg0->direction));
  }
}

struct Entity *Entity67_SpawnOnTarget(struct Entity *arg0, s32 arg1)
{
  s16 temp_r1;
  struct Entity *temp_r0;
  struct EnemyStatsInfo *temp_r0_2;
  temp_r0 = Entity_CreateEffectAnim(0x67, 0xF);
  if (temp_r0 == 0)
  {
    return 0;
  }
  temp_r0->callback = Entity67_Draw;
  Sprite_SetAnim(M2C_FIELD(temp_r0, s32 *, 0x34), (s8) ((u8) temp_r0->direction), 6);
  temp_r0->posX = arg0->posX;
  temp_r0->posY = arg0->posY;
  temp_r0->posZ = arg0->posZ;
  temp_r0_2 = EnemyStats_GetEntry(0, arg1);
  ENTITY_DATA(temp_r0, Entity67Data)->unk_00 = (s16) temp_r0_2->unk_16;
  ENTITY_DATA(temp_r0, Entity67Data)->unk_04 = arg0;
  temp_r1 = M2C_FIELD(temp_r0_2, s16 *, 0x16);
  ENTITY_DATA(temp_r0, Entity67Data)->unk_08 = temp_r1;
  ENTITY_DATA(temp_r0, Entity67Data)->unk_0C = temp_r0_2->unk_1E;
  if (((s32) temp_r1) < 0)
  {
    ENTITY_DATA(temp_r0, Entity67Data)->unk_08 = 1;
  }
  m4aSongNumStart(0xBF);
  return temp_r0;
}

void Entity67_Update(struct Entity *self)
{
  s32 temp_r1;
  s32 temp_r1_2;
  s32 temp_r2;
  s32 temp_r3;
  s32 temp_r4;
  s32 temp_r7;
  struct Entity *temp_r0;
  temp_r0 = ENTITY_DATA(self, Entity67Data)->unk_04;
  temp_r1 = temp_r0->flags & 0x80;
  if (temp_r1 == 0)
  {
    temp_r2 = ENTITY_DATA(self, Entity67Data)->unk_00;
    temp_r3 = temp_r2 - 1;
    ENTITY_DATA(self, Entity67Data)->unk_00 = temp_r3;
    if (temp_r0->active == 1)
    {
      self->posX = temp_r0->posX;
      self->posY = temp_r0->posY;
      self->posZ = temp_r0->posZ;
      temp_r7 = ENTITY_DATA(self, Entity67Data)->unk_08;
      if (temp_r3 < temp_r7)
      {
        temp_r4 = ENTITY_DATA(self, Entity67Data)->unk_0C;
        temp_r1_2 = temp_r4 * temp_r2 / temp_r7 - temp_r3 * temp_r4 / temp_r7;
        if (temp_r1_2 > 0)
        {
          Player_LoseSpecialGauge(temp_r0, temp_r1_2);
        }
      }
    }
    else
    {
      ENTITY_DATA(self, Entity67Data)->unk_00 = temp_r1;
    }
    if (ENTITY_DATA(self, Entity67Data)->unk_00 % 60 == 0)
    {
      Entity_PlaySoundIfOnScreen(self, 0xBE);
    }
    if (ENTITY_DATA(self, Entity67Data)->unk_00 <= 0)
    {
      Sprite_Free(self->sprite);
      Entity_Clear(self);
    }
  }
}
