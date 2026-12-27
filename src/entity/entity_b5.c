#include "global.h"

void EnemyGauge_CreateForEntity(struct Entity *self, s32 arg1)
{
  u8 *priv0;
  s32 var_r1;
  s32 var_r3;
  s32 var_r2;
  priv0 = &self->stats;
  var_r1 = 0 - ((s8) (2 & M2C_FIELD(M2C_FIELD(priv0, void **, 0x0), u8 *, 0x30))) >> 0x1F & 0x02000000;
  if (1 & arg1)
  {
    var_r1 |= 0x01000000;
    var_r2 = 0x14;
  }
  else
  {
    var_r2 = 1;
  }
  var_r3 = 0xA;
  if (2 & arg1)
  {
    var_r3 = 0x14;
    var_r2 = 1;
  }
  EnemyGauge_Create(var_r3, var_r1, var_r2, 0x10, self);
}

s32 IsWorld10(void)
{
  if (((s8) ((u8) gGameState.world)) == 0xA)
  {
    return 1;
  }
  else
  {
    return 0;
  }
}

s32 Enemy_IsWorld10OrUndefeated(s32 arg0)
{
  if (IsWorld10() != 0 || KillCount_Get(arg0) == 0)
  {
    return 1;
  }
  return 0;
}

struct Entity *EntityB5_SpawnTimer(s32 arg0, s32 arg1)
{
  struct Entity *temp_r0;
  if ((temp_r0 = Entity_Alloc()) == 0)
  {
    return 0;
  }
  Entity_Clear(temp_r0);
  temp_r0->active = 3;
  temp_r0->type = 0xB5;
  ENTITY_DATA(temp_r0, EntityB5Data)->timer = arg1;
  ENTITY_DATA(temp_r0, EntityB5Data)->interval = arg1;
  ENTITY_DATA(temp_r0, EntityB5Data)->callback = arg0;
  return temp_r0;
}

void EntityB5_Update(struct Entity *self)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, EntityB5Data)->timer - 1;
  ENTITY_DATA(self, EntityB5Data)->timer = temp_r0;
  if (temp_r0 == 0)
  {
    if (((s32 (*)()) ENTITY_DATA(self, EntityB5Data)->callback)(self) != 0)
    {
      ENTITY_DATA(self, EntityB5Data)->timer = ENTITY_DATA(self, EntityB5Data)->interval;
      return;
    }
    Entity_Clear(self);
  }
}
