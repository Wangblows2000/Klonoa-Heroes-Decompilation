#include "global.h"

s32 Entity0F_ApplyEffectToPlayer(struct Entity *arg0)
{
  if (arg0->flags & 1 || GetPlayerIndex(arg0) == -1 || Entity67_SpawnOnTarget(arg0, 0xF) != 0)
  {
    return 1;
  }
  return 0;
}

s32 Entity10_ApplyEffectToPlayer(struct Entity *arg0)
{
  if (arg0->flags & 1 || GetPlayerIndex(arg0) == -1 || Entity67_SpawnOnTarget(arg0, 0x10) != 0)
  {
    return 1;
  }
  return 0;
}

s32 Entity43_ApplyEffectToPlayer(struct Entity *arg0)
{
  if (arg0->flags & 1 || GetPlayerIndex(arg0) == -1 || Entity67_SpawnOnTarget(arg0, 0x43) != 0)
  {
    return 1;
  }
  return 0;
}

struct Entity *Entity0B_Spawn(struct Entity *self)
{
  return Entity0B_SpawnType(self, 0xB, 0xB);
}
