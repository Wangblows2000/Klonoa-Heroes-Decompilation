#include "global.h"

struct Entity *Entity04_Spawn(struct Entity *self)
{
  return Entity03_SpawnType(self, 4);
}
