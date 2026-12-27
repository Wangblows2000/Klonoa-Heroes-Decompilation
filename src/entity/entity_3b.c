#include "global.h"

struct Entity *Entity3B_Spawn(struct Entity *self)
{
  return Entity3B_SpawnByChance(self, 0x3B);
}
