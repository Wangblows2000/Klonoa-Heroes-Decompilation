#include "global.h"

s32 Entity2C_Spawn(struct Entity *self)
{
  return (s32) Entity2A_SpawnVariant(self, 0x2C);
}
