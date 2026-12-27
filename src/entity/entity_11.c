#include "global.h"

s32 Entity11_IsPlayerInRange(struct Entity *arg0, struct Entity *arg1)
{
  s32 var_r1;
  u8 *temp_r1;
  if (!(8 & *((u16 *) (&arg1->state))))
  {
    temp_r1 = ((struct Entity11Stats *) arg0->stats)->placement;
    if (4 & *((u16 *) (&arg1->state)))
    {
      var_r1 = M2C_FIELD(temp_r1, s32 *, 0x10);
    }
    else
    {
      var_r1 = M2C_FIELD(temp_r1, s32 *, 0xC);
    }
    arg1 = Entity_FindTargetablePlayerInRadius(arg0, var_r1);
    if (arg1 != 0 && Entity_IsPointOutsideHomeRange(arg0, &arg1->posX) == 0 && PlayerMask_Test(GetPlayerIndex(arg1), 0) == 0)
    {
      return 1;
    }
    goto block_8;
  }
  block_8:
  return 0;

}

s32 Entity11_IsPlayerAligned(struct Entity *self, struct Entity *data)
{
  struct Entity *temp_r0;
  if (!(8 & *((u16 *) (&data->state))))
  {
    temp_r0 = Entity_FindTargetablePlayerInRadius(self, 0x40);
    if (temp_r0 != 0 && Entity_IsPointOutsideHomeRange(self, &temp_r0->posX) == 0 && PlayerMask_Test(GetPlayerIndex(temp_r0), 0) == 0 && (((u32) (self->posX - temp_r0->posX + 0x7FF)) <= 0xFFEU || ((u32) (self->posZ - temp_r0->posZ + 0x7FF)) <= 0xFFEU))
    {
      return 1;
    }
  }
  return 0;
}

void Entity11_OnHit(s32 arg0, struct Entity *arg1, s32 arg2)
{
  struct Entity *v0;
  v0 = ENTITY_DATA(arg1, Entity);
  if (0x20 & *((u16 *) (&v0->state)))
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
  struct EnemyStatsEntry *temp_r0;
  temp_r0 = EnemyStats_GetEntry(0, self->type);
  var_r1 = temp_r0->typeParam1;
  if (((s32) ((s16) temp_r0->typeParam1)) <= 0)
  {
    var_r1 = 0x3C;
  }
  return (s16) var_r1;
}

s16 Entity11_GetParam1E(struct Entity *self)
{
  u16 var_r1;
  struct EnemyStatsEntry *temp_r0;
  temp_r0 = EnemyStats_GetEntry(0, self->type);
  var_r1 = temp_r0->typeParam2;
  if (((s32) ((s16) ((u16) temp_r0->typeParam2))) <= 0)
  {
    var_r1 = 0x258;
  }
  return (s16) var_r1;
}

struct Entity *Entity11_SpawnType(struct Entity *self, s32 arg1)
{
  struct Entity *temp_r0;
  temp_r0 = Entity_CreateEnemy(arg1, self);
  if (temp_r0 == 0)
  {
    return 0;
  }
  temp_r0->callback = Entity_DrawWithHpBarHigh;
  if (Entity_GetHomeRange(temp_r0) > 8)
  {
    temp_r0->onHit = Entity11_OnHit;
  }
  Entity_SetHitboxSize(temp_r0, 8, 0x10);
  Sprite_SetShadowSize3(temp_r0->sprite);
  Sprite_SetAnim(temp_r0->sprite, temp_r0->direction, 0);
  temp_r0->state = 1;
  temp_r0->direction = Random_Next() & 6;
  temp_r0->posY = 0x800;
  PlayerMask_Clear();
  return temp_r0;
}

struct Entity *Entity11_Spawn(struct Entity *self)
{
  return Entity11_SpawnType(self, 0x11);
}
