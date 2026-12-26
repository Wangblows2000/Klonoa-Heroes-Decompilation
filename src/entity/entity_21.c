#include "global.h"

void Entity21_OnHit(s32 arg0, s32 arg1, s32 arg2)
{
  Entity_SetKnockbackScaled(arg1, arg2, 2, 1);
}

s32 Entity21_IsPlayerInRange(struct Entity *self, struct Entity21Data *data)
{
  u8 *temp_r0;
  if (0x20 & data->unk_02)
  {
    temp_r0 = Entity_FindTargetablePlayerInRadius((void *) self, Entity_GetRange1((void *) self));
    if ((temp_r0 != 0) && ((Entity_GetHomeRange((void *) self) <= 8) || (Entity_IsPointOutsideHomeRange((void *) self, temp_r0 + 4) == 0)))
    {
      return 1;
    }
  }
  return 0;
}

void *Entity21_SpawnType(struct Entity *self, s32 arg1)
{
  s32 temp_r0;
  u8 *temp_r1;
  temp_r0 = Entity_CreateEnemy(arg1, self);
  if (temp_r0 == 0)
  {
    return 0;
  }
  if (Entity_GetHomeRange((void *) temp_r0) > 8)
  {
    M2C_FIELD(temp_r0, void (**)(s32, s32, s32), 0x40) = Entity21_OnHit;
  }
  Entity_SetHitboxSize((void *) temp_r0, 8, 0x10);
  Sprite_SetShadowSize3(M2C_FIELD(temp_r0, void **, 0x34));
  Sprite_SetAnim((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) M2C_FIELD(temp_r0, s8 *, 0x2F), 2);
  temp_r1 = temp_r0 + 0x44;
  M2C_FIELD(temp_r1, s8 *, 0xA) = 1;
  M2C_FIELD(temp_r1, s16 *, 8) = 0xB4;
  M2C_FIELD(temp_r0, s16 *, 0x44) = 0;
  M2C_FIELD(temp_r1, s16 *, 2) = 0;
  M2C_FIELD(temp_r0, s8 *, 2) = 1;
  M2C_FIELD(temp_r0, s8 *, 0x2F) = (s8) (Random_Next() & 6);
  return (void *) temp_r0;
}

s32 Entity21_Spawn(struct Entity *self)
{
  return (s32) Entity21_SpawnType(self, 0x21);
}
