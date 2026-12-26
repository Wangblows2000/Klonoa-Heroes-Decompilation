#include "global.h"

void Entity19_OnHit(s32 arg0, u8 *arg1, s32 arg2)
{
  Entity_SetKnockbackScaled((s32) arg1, arg2, 3, 1);
  M2C_FIELD(arg1, s8 *, 0x2F) = (s8) ((arg2 + 4) & 7);
  M2C_FIELD(arg1, s32 *, 0x50) = 0x10;
  M2C_FIELD(arg1, s32 *, 0x44) = 0x14;
  M2C_FIELD(arg1, s8 *, 2) = 3;
  M2C_FIELD(arg1, s8 *, 3) = 1;
  M2C_FIELD(arg1, s32 *, 0x18) = 0;
  M2C_FIELD(arg1, s32 *, 0x14) = 0;
  M2C_FIELD(arg1, s32 *, 0x10) = 0;
  Sprite_SetAnim(M2C_FIELD(arg1, s32 *, 0x34), (s32) M2C_FIELD(arg1, s8 *, 0x2F), 1);
}

s32 Entity19_FindPlayerInHome(struct Entity *self)
{
  s32 sp0[3];
  u8 *temp_r2;
  u8 *temp_r5;
  u8 *var_r0;
  temp_r2 = M2C_FIELD(self->stats, void **, 0x20);
  if (M2C_FIELD(self, s32 *, 0x4C) & 4)
  {
    var_r0 = Entity_FindTargetablePlayerInRadius(self, M2C_FIELD(temp_r2, s32 *, 0x10));
  }
  else
  {
    var_r0 = Entity_FindTargetablePlayerInRadius(self, M2C_FIELD(temp_r2, s32 *, 0xC));
  }
  if (var_r0 != 0)
  {
    temp_r5 = var_r0 + 4;
    if (Entity_IsPointOutsideHomeRange(self, temp_r5) == 0)
    {
      M2C_FIELD(self, s32 *, 0x48) = Vec3_GetDirection8(((u8 *) self) + 4, temp_r5, (u8 *) sp0);
      return 1;
    }
  }
  return 0;
}

void *Entity19_SpawnType(struct Entity *self, s32 arg1)
{
  s32 temp_r0;
  temp_r0 = Entity_CreateEnemy(arg1, self);
  if (temp_r0 == 0)
  {
    return 0;
  }
  if (Entity_GetHomeRange((void *) temp_r0) > 8)
  {
    M2C_FIELD(temp_r0, void (**)(s32, void *, s32), 0x40) = Entity19_OnHit;
  }
  Entity_SetHitboxSize((void *) temp_r0, 8, 0x10);
  Sprite_SetShadowSize3(M2C_FIELD(temp_r0, void **, 0x34));
  Sprite_SetAnim((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) M2C_FIELD(temp_r0, s8 *, 0x2F), 0);
  M2C_FIELD(temp_r0, s8 *, 0x2F) = (s8) (Random_Next() & 7);
  M2C_FIELD(temp_r0, s32 *, 0x44) = 0;
  M2C_FIELD(temp_r0, s8 *, 2) = 1;
  return (void *) temp_r0;
}

s32 Entity19_Spawn(struct Entity *self)
{
  return (s32) Entity19_SpawnType(self, 0x19);
}
