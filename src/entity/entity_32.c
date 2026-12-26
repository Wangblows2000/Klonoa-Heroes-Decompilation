#include "global.h"

s32 Entity32_Spawn(struct Entity *self)
{
  return (s32) Entity31_SpawnType(self, 0x32);
}
