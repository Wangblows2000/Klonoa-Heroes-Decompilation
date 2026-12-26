#include "global.h"

void Entity1C_OnHitKnockback(s32 arg0, u8 *arg1, s32 arg2)
{
  u8 *temp_r5;
  temp_r5 = arg1 + 0x44;
  Entity_SetKnockbackScaled((s32) arg1, arg2, 3, 1);
  M2C_FIELD(arg1, s32 *, 0x18) = 0;
  M2C_FIELD(arg1, s32 *, 0x10) = 0;
  M2C_FIELD(temp_r5, s8 *, 8) = 0;
  M2C_FIELD(temp_r5, s8 *, 9) = 0;
}

void *Entity1C_SpawnType(struct Entity *self, s32 arg1)
{
  s32 temp_r0;
  u16 temp_r1;
  u8 *temp_r0_2;
  u8 *temp_r5;
  temp_r0 = Entity_CreateEnemy(arg1, self);
  if (temp_r0 == 0)
  {
    return 0;
  }
  if (Entity_GetHomeRange((void *) temp_r0) > 8)
  {
    M2C_FIELD(temp_r0, void (**)(s32, void *, s32), 0x40) = Entity1C_OnHitKnockback;
  }
  Entity_SetHitboxSize((void *) temp_r0, 8, 0x10);
  Sprite_SetShadowSize3(M2C_FIELD(temp_r0, void **, 0x34));
  Sprite_SetAnim((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) M2C_FIELD(temp_r0, s8 *, 0x2F), 3);
  temp_r5 = temp_r0 + 0x44;
  M2C_FIELD(temp_r0, s16 *, 0x44) = 0;
  M2C_FIELD(temp_r0, s8 *, 0x2F) = (s8) (Random_Next() & 6);
  M2C_FIELD(temp_r0, s8 *, 2) = 1;
  temp_r0_2 = EnemyStats_GetEntry(0, arg1);
  temp_r1 = M2C_FIELD(temp_r0_2, u16 *, 0x16);
  M2C_FIELD(temp_r5, u16 *, 0xC) = temp_r1;
  M2C_FIELD(temp_r5, u16 *, 0xE) = (u16) M2C_FIELD(temp_r0_2, u16 *, 0x1E);
  if (((s32) ((s16) temp_r1)) <= 2)
  {
    M2C_FIELD(temp_r5, u16 *, 0xC) = 0x78U;
  }
  if (((s32) ((s16) M2C_FIELD(temp_r5, u16 *, 0xE))) <= 2)
  {
    M2C_FIELD(temp_r5, u16 *, 0xE) = 0x78U;
  }
  return (void *) temp_r0;
}

s32 Entity1C_Spawn(struct Entity *self)
{
  return (s32) Entity1C_SpawnType(self, 0x1C);
}
