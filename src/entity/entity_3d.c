#include "global.h"

void *Entity8B_SpawnWithResult(u8 *arg0, s32 arg1)
{
  u8 *temp_r0;
  temp_r0 = Entity_CreateEffect(0x8B, 0x8B);
  if (temp_r0 == 0)
  {
    return (void *) Entity_SpawnFromPlacement((s16 *) arg0);
  }
  M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = Entity8B_DrawScaled;
  M2C_FIELD(temp_r0, s32 *, 0x48) = arg1;
  M2C_FIELD(temp_r0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s16 *, 4) << 8);
  M2C_FIELD(temp_r0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s8 *, 3) << 8);
  M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s16 *, 6) << 8);
  M2C_FIELD(temp_r0, s32 *, 0x50) = 0;
  M2C_FIELD(temp_r0, void **, 0x38) = arg0;
  M2C_FIELD(temp_r0, s8 *, 2) = 1;
  return temp_r0;
}

void Entity3D_Draw(u8 *arg0)
{
  s32 v[3];
  Sprite_ReloadPalettes(M2C_FIELD(arg0, void **, 0x34), arg0[1]);
  v[0] = M2C_FIELD(arg0, s32 *, 4);
  v[1] = 0;
  v[2] = M2C_FIELD(arg0, s32 *, 0xC);
  Sprite_Draw(M2C_FIELD(arg0, void **, 0x50), v, M2C_FIELD(arg0, s8 *, 0x2F));
  Sprite_Draw(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, M2C_FIELD(arg0, s8 *, 0x2F));
}

void *Entity3D_SpawnType(struct Entity *self, s32 arg1)
{
  u8 *temp_r0;
  u8 *temp_r0_2;
  u8 *temp_r0_3;
  u8 *temp_r4;
  if (Enemy_IsWorld10OrUndefeated(arg1) == 0)
  {
    return 0;
  }
  temp_r0 = Entity_CreateEnemyEx(arg1, (void *) self, 2);
  if (temp_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = Entity3D_Draw;
  M2C_FIELD(temp_r0, void (**)(), 0x40) = Entity_OnHitNone;
  Entity_SetHitboxSize(temp_r0, 0x18, 0x10);
  Sprite_InitEnemyAnim(M2C_FIELD(temp_r0, void **, 0x34), 0x3D, 2);
  Sprite_ClearShadow(M2C_FIELD(temp_r0, void **, 0x34));
  Sprite_SetAnim((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) M2C_FIELD(temp_r0, s8 *, 0x2F), 2);
  temp_r4 = temp_r0 + 0x44;
  temp_r0_2 = Sprite_Alloc();
  M2C_FIELD(temp_r4, void **, 0xC) = temp_r0_2;
  Sprite_InitEnemyAnim(temp_r0_2, 0x3D, 1);
  Sprite_ClearShadow(M2C_FIELD(temp_r4, void **, 0xC));
  Sprite_SetAnim((s32) M2C_FIELD(temp_r4, void **, 0xC), (s32) M2C_FIELD(temp_r0, s8 *, 0x2F), 1);
  M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100);
  M2C_FIELD(temp_r0, s8 *, 2) = 1;
  M2C_FIELD(temp_r0, s8 *, 0x2F) = 0;
  M2C_FIELD(temp_r0, s32 *, 8) = 0x400;
  Entity6F_SpawnOffscreenArrow(temp_r0, 0x20U, 0x20U, 0x20U, 0x20);
  temp_r0_3 = EnemyStats_GetEntry(0, (s32) M2C_FIELD(temp_r0, u8 *, 1));
  M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x38), u16 *, 2) = (u16) M2C_FIELD(temp_r0_3, u16 *, 0x16);
  M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x38), u16 *, 0) = (u16) M2C_FIELD(temp_r0_3, u16 *, 0x16);
  if (IsWorld10() != 0)
  {
    Entity_ScaleStatsPercent(temp_r0, 0x78);
  }
  sub_08024FF0(temp_r0, 0);
  BossTimer_Reset();
  return temp_r0;
}

s32 Entity3D_Spawn(struct Entity *self)
{
  return (s32) Entity3D_SpawnType(self, 0x3D);
}
