#include "global.h"

struct Entity *Entity02_Spawn(struct Entity *self)
{
  return Entity01_SpawnType(self, 2);
}
