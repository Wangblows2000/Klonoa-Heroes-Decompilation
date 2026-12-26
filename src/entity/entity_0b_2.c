#include "global.h"

s32 Entity0F_ApplyEffectToPlayer(u8 *arg0)
{
  if (((M2C_FIELD(arg0, s32 *, 0x30) & 1) || (GetPlayerIndex((s32) arg0) == (-1))) || (Entity67_SpawnOnTarget(arg0, 0xF) != 0))
  {
    return 1;
  }
  return 0;
}

s32 Entity10_ApplyEffectToPlayer(u8 *arg0)
{
  if (((M2C_FIELD(arg0, s32 *, 0x30) & 1) || (GetPlayerIndex((s32) arg0) == (-1))) || (Entity67_SpawnOnTarget(arg0, 0x10) != 0))
  {
    return 1;
  }
  return 0;
}

s32 Entity43_ApplyEffectToPlayer(u8 *arg0)
{
  if (((M2C_FIELD(arg0, s32 *, 0x30) & 1) || (GetPlayerIndex((s32) arg0) == (-1))) || (Entity67_SpawnOnTarget(arg0, 0x43) != 0))
  {
    return 1;
  }
  return 0;
}

s32 Entity0B_Spawn(struct Entity *self)
{
  return (s32) Entity0B_SpawnType(self, 0xB, 0xB);
}
