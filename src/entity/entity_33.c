#include "global.h"

void *Entity33_SpawnVariant(struct Entity *self, s32 arg1)
{
  s32 temp_r0;
  s16 var_r1;
  u8 *temp_r0_2;
  temp_r0 = Entity_CreateEnemy(arg1, self);
  if (temp_r0 == 0)
  {
    return 0;
  }
  Entity_SetHitboxSize(temp_r0, 8, 1);
  Sprite_ClearShadow(M2C_FIELD(temp_r0, void **, 0x34));
  Sprite_SetAnim(M2C_FIELD(temp_r0, void **, 0x34), M2C_FIELD(temp_r0, s8 *, 0x2F), 0);
  M2C_FIELD(temp_r0, s8 *, 0x2F) = 0;
  M2C_FIELD(temp_r0, s8 *, 2) = 1;
  M2C_FIELD(temp_r0, s32 *, 0x44) = 0xF0;
  temp_r0_2 = EnemyStats_GetEntry(0, M2C_FIELD(temp_r0, u8 *, 1));
  if (M2C_FIELD(temp_r0_2, s16 *, 0x16) < 0)
  {
    var_r1 = (u8) EntityType_GetDirection(M2C_FIELD(temp_r0, u8 *, 1));
    M2C_FIELD(temp_r0, void **, 0x4C) = Entity6C_SpawnForParent((void *) temp_r0, var_r1, 0x64);
  }
  else
  {
    var_r1 = (u8) EntityType_GetDirection(M2C_FIELD(temp_r0, u8 *, 1));
    M2C_FIELD(temp_r0, void **, 0x4C) = Entity6C_SpawnForParent((void *) temp_r0, var_r1, M2C_FIELD(temp_r0_2, s16 *, 0x16));
  }
  Sprite_SetPriorityOffset(M2C_FIELD(temp_r0, void **, 0x34), 4);
  return (void *) temp_r0;
}

s32 Entity33_Spawn(struct Entity *self)
{
  return (s32) Entity33_SpawnVariant(self, 0x33);
}
