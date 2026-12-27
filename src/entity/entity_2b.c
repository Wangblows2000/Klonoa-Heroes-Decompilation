#include "global.h"

struct Entity *Entity2B_Spawn(struct Entity *self)
{
  return Entity2A_SpawnVariant(self, 0x2B);
}
