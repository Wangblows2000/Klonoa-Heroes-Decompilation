#include "global.h"

struct Entity *Entity01_Spawn(struct Entity *self)
{
  return Entity01_SpawnType(self, 1);
}
