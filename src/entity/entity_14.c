#include "global.h"

s32 Entity14_IsPlayerInRange(struct Entity *self)
{
  if (Entity_FindTargetablePlayerInRadius((void *) self, Entity_GetRange1(self)) != 0)
  {
    return 1;
  }
  return 0;
}

void Entity14_OnHit(s32 arg0, s32 arg1, s32 arg2)
{
  s32 v0;
  v0 = 0x44 + arg1;
  if (!(0x30 & M2C_FIELD(v0, u16 *, 2)))
  {
    Entity_SetKnockbackScaled(arg1, arg2, 2, 1);
  }
}

void *Entity14_SpawnVariant(struct Entity *self, s32 arg1, s32 arg2)
{
  s32 temp_r0;
  u8 *temp_r6;
  temp_r0 = Entity_CreateEnemy(arg1, self);
  if (temp_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(s32, s32, s32), 0x40) = Entity14_OnHit;
  Entity_SetHitboxSize((void *) temp_r0, 8, 0x10);
  Sprite_SetShadowSize3(M2C_FIELD(temp_r0, void **, 0x34));
  M2C_FIELD(temp_r0, u8 *, 2) = 1;
  M2C_FIELD(temp_r0, s8 *, 0x2F) = (s8) (Random_Next() & 6);
  temp_r6 = temp_r0 + 0x44;
  M2C_FIELD(temp_r6, u8 **, 0xC) = (u8 *) (&gEntity14AnimSet);
  M2C_FIELD(temp_r0, s16 *, 0x44) = 0;
  Sprite_SetAnim((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) M2C_FIELD(temp_r0, s8 *, 0x2F), (s32) gEntity14AnimSet);
  M2C_FIELD(temp_r6, s16 *, 2) = 0;
  if (Entity_GetHomeRange((void *) temp_r0) < 0x8)
  {
    M2C_FIELD(temp_r6, s16 *, 2) = 0x20;
    M2C_FIELD(temp_r6, s8 *, 0xA) = (s8) Entity_GetHomeRange((void *) temp_r0);
    M2C_FIELD(temp_r0, s8 *, 0x2F) = M2C_FIELD(temp_r6, s8 *, 0xA);
  }
  else
  {
    if (Entity_GetHomeRange((void *) temp_r0) == 8)
    {
      M2C_FIELD(temp_r6, s16 *, 2) = 0x10;
    }
  }
  return (void *) temp_r0;
}

s32 Entity14_Spawn(struct Entity *self)
{
  return (s32) Entity14_SpawnVariant(self, 0x14, 0x14);
}
