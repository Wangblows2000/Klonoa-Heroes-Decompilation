#include "global.h"

void *Entity54_Spawn(u8 *arg0, s32 arg1)
{
  s32 temp_r0;
  temp_r0 = Entity_CreateEnemy(0x54, 0);
  if (temp_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = Entity_DrawSprite2;
  M2C_FIELD(temp_r0, void (**)(), 0x40) = Entity_OnHitNone;
  Entity_SetHitboxSize((void *) temp_r0, 0x10, 0x10);
  Sprite_ClearShadow(M2C_FIELD(temp_r0, void **, 0x34));
  Sprite_SetAnim((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) M2C_FIELD(temp_r0, s8 *, 0x2F), 0x10);
  M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) ((M2C_FIELD(temp_r0, s32 *, 0x30) & 0xFF7FFFFF) | 0x400000);
  M2C_FIELD(temp_r0, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0);
  M2C_FIELD(temp_r0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 4);
  M2C_FIELD(temp_r0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 8);
  M2C_FIELD(temp_r0, s32 *, 0x44) = 0x3C;
  M2C_FIELD(temp_r0, s8 *, 0x2F) = (s8) arg1;
  Vec3_FromDirection(arg1, temp_r0 + 0x10, 3, 2);
  Vec3_FromDirection((arg1 + 4) & 7, temp_r0 + 0x1C, 3, 0x78);
  if (IsWorld10() != 0)
  {
    Entity_ScaleStatsPercent((void *) temp_r0, 0x78);
  }
  return (void *) temp_r0;
}

void Entity54_Update(void *arg0)
{
  if (Entity_CheckPlayerContact(arg0, (M2C_FIELD(arg0, s32 *, 0x4C) & 1) == 0, 0))
  {
    M2C_FIELD(arg0, s32 *, 0x4C) |= 1;
  }
  else
  {
    M2C_FIELD(arg0, s32 *, 0x4C) &= ~1;
  }
  M2C_FIELD(arg0, s32 *, 4) += M2C_FIELD(arg0, s32 *, 16);
  M2C_FIELD(arg0, s32 *, 8) += M2C_FIELD(arg0, s32 *, 20);
  M2C_FIELD(arg0, s32 *, 12) += M2C_FIELD(arg0, s32 *, 24);
  M2C_FIELD(arg0, s32 *, 16) += M2C_FIELD(arg0, s32 *, 28);
  M2C_FIELD(arg0, s32 *, 20) += M2C_FIELD(arg0, s32 *, 32);
  M2C_FIELD(arg0, s32 *, 24) += M2C_FIELD(arg0, s32 *, 36);
  if ((--M2C_FIELD(arg0, s32 *, 0x44)) <= 0)
  {
    StatsPool_Free(M2C_FIELD(arg0, s32 *, 0x38));
    Sprite_Free(M2C_FIELD(arg0, s32 *, 0x34));
    Entity_Clear((s32) arg0);
  }
  else
  {
    if ((*M2C_FIELD(arg0, s16 **, 0x38)) <= 0)
    {
      StatsPool_Free(M2C_FIELD(arg0, s32 *, 0x38));
      Sprite_Free(M2C_FIELD(arg0, s32 *, 0x34));
      Entity_Clear((s32) arg0);
    }
  }
}
