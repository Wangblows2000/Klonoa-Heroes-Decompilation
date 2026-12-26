#include "global.h"

void Entity09_OnHit(s32 arg0, s32 arg1, s32 arg2)
{
  s32 v0;
  v0 = arg1 + 0x44;
  if (!(0x8000 & M2C_FIELD(v0, u16 *, 2)))
  {
    Entity_SetKnockbackScaled(arg1, arg2, 2, 1);
    m4aSongNumStart(0xAB);
  }
}

void *Entity09_Spawn(struct Entity *self)
{
  s32 temp_r0;
  u8 *temp_r1;
  temp_r0 = Entity_CreateEnemy(9, (s32) self);
  if (temp_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(s32, s32, s32), 0x40) = Entity09_OnHit;
  Entity_SetHitboxSize((void *) temp_r0, 0x10, 0x10);
  Sprite_SetShadowSize3(M2C_FIELD(temp_r0, void **, 0x34));
  Sprite_SetAnim((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) M2C_FIELD(temp_r0, s8 *, 0x2F), 0);
  M2C_FIELD(temp_r0, s8 *, 0x2F) = (s8) (Random_Next() & 6);
  M2C_FIELD(temp_r0, s8 *, 2) = 2;
  temp_r1 = temp_r0 + 0x44;
  M2C_FIELD(temp_r1, s32 **, 8) = gEntity09Animations;
  if (((u32) ((u16) (M2C_FIELD(self, u16 *, 0x1C) - 9))) > 1U)
  {
    M2C_FIELD(self, u16 *, 0x1C) = 9U;
  }
  M2C_FIELD(temp_r1, s8 *, 6) = (s8) M2C_FIELD(self, u16 *, 0x1C);
  return (void *) temp_r0;
}
