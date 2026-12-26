#include "global.h"

s32 Entity02_Spawn(struct Entity *self)
{
  return (s32) Entity01_SpawnType((void *) self, 2);
}
