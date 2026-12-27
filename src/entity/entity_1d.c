#include "global.h"

struct Entity *Entity1D_Spawn(struct Entity *self)
{
  return Entity1C_SpawnType(self, 0x1D);
}
