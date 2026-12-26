#include "global.h"

void Entity5F_OnHit(s32 arg0, s32 arg1, s32 arg2)
{
  Entity_SetKnockbackScaled(arg1, arg2, 2, 1);
}

void *Entity5F_SpawnType(struct Entity *self, s32 arg1)
{
  s32 temp_r0;
  temp_r0 = Entity_CreateEnemy(arg1, self);
  if (temp_r0 == 0)
  {
    return 0;
  }
  if (Entity_GetHomeRange((void *) temp_r0) > 8)
  {
    M2C_FIELD(temp_r0, void (**)(s32, s32, s32), 0x40) = Entity5F_OnHit;
  }
  Entity_SetHitboxSize((void *) temp_r0, 8, 0x10);
  Sprite_SetShadowSize3(M2C_FIELD(temp_r0, void **, 0x34));
  Sprite_SetAnim((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), 3);
  M2C_FIELD(temp_r0, s8 *, 2) = 1;
  M2C_FIELD(temp_r0, s32 *, 8) = 0x800;
  return (void *) temp_r0;
}

s32 Entity5F_Spawn(struct Entity *self)
{
  return (s32) Entity5F_SpawnType(self, 0x5F);
}
