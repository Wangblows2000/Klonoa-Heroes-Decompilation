#include "global.h"

struct Entity *Entity05_Spawn(struct Entity *self)
{
  return Entity03_SpawnType(self, 5);
}
