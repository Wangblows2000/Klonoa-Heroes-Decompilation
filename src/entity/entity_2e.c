#include "global.h"

s32 Entity2E_Spawn(struct Entity *self)
{
  return (s32) ((void *(*)(s32, s32, s32)) Entity2D_SpawnVariant)(self, 0x2E, 0x2D);
}
