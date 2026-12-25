#include "global.h"

s32 Entity2F_Spawn(struct Entity *self)
{
  return (s32) ((void *(*)(s32, s32, s32)) sub_0800C44C)(self, 0x2F, 0x2D);
}
