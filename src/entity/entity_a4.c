#include "global.h"

s32 EntityA4_Spawn(struct Entity *self)
{
  return (s32) Entity01_SpawnType((void *) self, 0xA4);
}
