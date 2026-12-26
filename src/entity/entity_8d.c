#include "global.h"

s32 Entity8D_Spawn(struct Entity *self)
{
  return (s32) Entity3D_SpawnType(self, 0x8D);
}
