#include "global.h"

s32 Entity11_IsPlayerInRange(u8 *arg0, u8 *arg1)
{
  s32 var_r1;
  u8 *temp_r1;
  if (!(8 & M2C_FIELD(arg1, u16 *, 2)))
  {
    temp_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x20);
    if (4 & M2C_FIELD(arg1, u16 *, 2))
    {
      var_r1 = M2C_FIELD(temp_r1, s32 *, 0x10);
    }
    else
    {
      var_r1 = M2C_FIELD(temp_r1, s32 *, 0xC);
    }
    arg1 = Entity_FindTargetablePlayerInRadius(arg0, var_r1);
    if (((arg1 != 0) && (Entity_IsPointOutsideHomeRange(arg0, 4 + arg1) == 0)) && (PlayerMask_Test(GetPlayerIndex((s32) arg1), 0) == 0))
    {
      return 1;
    }
    goto block_8;
  }
  block_8:
  return 0;

}

s32 Entity11_IsPlayerAligned(struct Entity *self, struct Entity11Data *data)
{
  u8 *temp_r0;
  if (!(8 & data->unk_02))
  {
    temp_r0 = Entity_FindTargetablePlayerInRadius(self, 0x40);
    if ((((temp_r0 != 0) && (Entity_IsPointOutsideHomeRange(self, temp_r0 + 4) == 0)) && (PlayerMask_Test(GetPlayerIndex((s32) temp_r0), 0) == 0)) && ((((u32) ((self->posX - M2C_FIELD(temp_r0, s32 *, 4)) + 0x7FF)) <= 0xFFEU) || (((u32) ((self->posZ - M2C_FIELD(temp_r0, s32 *, 0xC)) + 0x7FF)) <= 0xFFEU)))
    {
      return 1;
    }
  }
  return 0;
}

void Entity11_OnHit(s32 arg0, s32 arg1, s32 arg2)
{
  s32 v0;
  v0 = arg1 + 0x44;
  if (0x20 & M2C_FIELD(v0, u16 *, 2))
  {
  }
  else
  {
    Entity_SetKnockbackScaled(arg1, arg2, 2, 1);
  }
}

s16 Entity11_GetParam16(struct Entity *self)
{
  u16 var_r1;
  u8 *temp_r0;
  temp_r0 = EnemyStats_GetEntry(0, (s32) self->type);
  var_r1 = M2C_FIELD(temp_r0, u16 *, 0x16);
  if (((s32) ((s16) M2C_FIELD(temp_r0, u16 *, 0x16))) <= 0)
  {
    var_r1 = 0x3C;
  }
  return (s16) var_r1;
}

s16 Entity11_GetParam1E(struct Entity *self)
{
  u16 var_r1;
  u8 *temp_r0;
  temp_r0 = EnemyStats_GetEntry(0, (s32) self->type);
  var_r1 = M2C_FIELD(temp_r0, u16 *, 0x1E);
  if (((s32) ((s16) M2C_FIELD(temp_r0, u16 *, 0x1E))) <= 0)
  {
    var_r1 = 0x258;
  }
  return (s16) var_r1;
}

void *Entity11_SpawnType(struct Entity *self, s32 arg1)
{
  s32 temp_r0;
  temp_r0 = Entity_CreateEnemy(arg1, self);
  if (temp_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = Entity_DrawWithHpBarHigh;
  if (Entity_GetHomeRange((void *) temp_r0) > 8)
  {
    M2C_FIELD(temp_r0, void (**)(s32, s32, s32), 0x40) = Entity11_OnHit;
  }
  Entity_SetHitboxSize((void *) temp_r0, 8, 0x10);
  Sprite_SetShadowSize3(M2C_FIELD(temp_r0, void **, 0x34));
  Sprite_SetAnim((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) M2C_FIELD(temp_r0, s8 *, 0x2F), 0);
  M2C_FIELD(temp_r0, s8 *, 2) = 1;
  M2C_FIELD(temp_r0, s8 *, 0x2F) = (s8) (Random_Next() & 6);
  M2C_FIELD(temp_r0, s32 *, 8) = 0x800;
  PlayerMask_Clear();
  return (void *) temp_r0;
}

s32 Entity11_Spawn(struct Entity *self)
{
  return (s32) Entity11_SpawnType(self, 0x11);
}
