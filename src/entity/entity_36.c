#include "global.h"

void Entity36_OnHit(s32 arg0, s32 arg1, s32 arg2)
{
  Entity_SetKnockbackScaled(arg1, arg2, 2, 1);
}

void *Entity36_SpawnType(struct Entity *self, s32 arg1)
{
  s32 temp_r0;
  u8 *temp_r5;
  temp_r0 = Entity_CreateEnemy(arg1, self);
  if (temp_r0 == 0)
  {
    return 0;
  }
  Entity_SetHitboxSize((void *) temp_r0, 8, 0x10);
  Sprite_SetShadowSize3(M2C_FIELD(temp_r0, void **, 0x34));
  Sprite_SetAnim((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) M2C_FIELD(temp_r0, s8 *, 0x2F), 2);
  temp_r5 = temp_r0 + 0x44;
  M2C_FIELD(temp_r5, s32 *, 8) = 0;
  M2C_FIELD(temp_r0, s8 *, 0x2F) = 0;
  M2C_FIELD(temp_r0, s8 *, 2) = 1;
  if (Entity_GetHomeRange((void *) temp_r0) <= 8)
  {
    M2C_FIELD(temp_r5, s8 *, 5) = (s8) Entity_GetHomeRange((void *) temp_r0);
  }
  else
  {
    M2C_FIELD(temp_r5, s8 *, 5) = 9;
    M2C_FIELD(temp_r0, void (**)(s32, s32, s32), 0x40) = Entity36_OnHit;
  }
  return (void *) temp_r0;
}

s32 Entity36_Spawn(struct Entity *self)
{
  return (s32) Entity36_SpawnType(self, 0x36);
}
