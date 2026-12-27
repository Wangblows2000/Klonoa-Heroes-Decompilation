#include "global.h"

struct Entity *Entity4D_Spawn(struct Entity *self)
{
  return Entity3B_SpawnByChance(self, 0x4D);
}
