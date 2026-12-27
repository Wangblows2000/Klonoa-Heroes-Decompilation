#include "global.h"

struct Entity *Entity8D_Spawn(struct Entity *self)
{
  return Entity3D_SpawnType(self, 0x8D);
}
