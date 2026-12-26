#include "global.h"

void *Entity66_SpawnOnTarget(u8 *arg0, s32 arg1)
{
  u8 *temp_r0;
  u8 *temp_r0_2;
  temp_r0 = Entity_CreateEffectAnim(0x66, 0xD);
  if (temp_r0 == 0)
  {
    return 0;
  }
  if (0x10 & EntityType_GetFlags(M2C_FIELD(arg0, u8 *, 1)))
  {
    Sprite_SetAnim(M2C_FIELD(temp_r0, s32 *, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), 7);
  }
  else
  {
    Sprite_SetAnim(M2C_FIELD(temp_r0, s32 *, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), 6);
  }
  M2C_FIELD(temp_r0, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
  M2C_FIELD(temp_r0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 8);
  M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
  temp_r0_2 = EnemyStats_GetEntry(0, arg1);
  M2C_FIELD(temp_r0, s32 *, 0x44) = (s32) M2C_FIELD(temp_r0_2, s16 *, 0x16);
  M2C_FIELD(temp_r0, void **, 0x48) = arg0;
  M2C_FIELD(temp_r0, s32 *, 0x4C) = (s32) M2C_FIELD(temp_r0_2, s16 *, 0x16);
  M2C_FIELD(temp_r0, s32 *, 0x50) = (s32) M2C_FIELD(temp_r0_2, s16 *, 0x1E);
  M2C_FIELD(temp_r0, s8 *, 2) = 0;
  M2C_FIELD(temp_r0, s8 *, 3) = 1;
  Entity_PlaySoundIfOnScreen(temp_r0, 0xBD);
  return temp_r0;
}

void Entity66_Update(struct Entity *self)
{
  s32 temp_r0;
  u8 temp_r1;
  u8 *temp_r5;
  temp_r5 = ENTITY_DATA(self, Entity66Data)->unk_04;
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    self->substate = 0U;
  }
  if (M2C_FIELD(temp_r5, u8 *, 0) == 3)
  {
    temp_r1 = self->substate;
    if (temp_r1 != 0)
    {
      M2C_FIELD(temp_r5, s32 *, 4) = (s32) self->posX;
      M2C_FIELD(temp_r5, s32 *, 8) = (s32) self->posY;
      M2C_FIELD(temp_r5, s32 *, 0xC) = (s32) self->posZ;
    }
    else
    {
      self->posX = (s32) M2C_FIELD(temp_r5, s32 *, 4);
      self->posY = (s32) temp_r1;
      self->posZ = (s32) M2C_FIELD(temp_r5, s32 *, 0xC);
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
    Sprite_Free((u32) self->sprite);
    Entity_Clear((s32) self);
  }
}
