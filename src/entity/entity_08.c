#include "global.h"

struct Entity *Entity08_Spawn(struct Entity *self)
{
  return Entity06_SpawnVariant(self, 8);
}
