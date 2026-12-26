#include "global.h"

s32 Entity76_Spawn(struct Entity *self)
{
  if (Enemy_IsWorld10OrUndefeated(118))
  {
    u8 *p = (u8 *) Entity_CreateEnemy(118, self);
    if (p)
    {
      u32 z;
      u32 k = 0;
      s32 one;
      void *d;
      volatile u32 *r;
      p[2] = 3;
      one = 1;
      p[3] = one;
      d = (u8 *) (&gSharedWork);
      z = k;
      r = (volatile u32 *) 0x40000D4;
      r[0] = (u32) (&z);
      r[1] = (u32) d;
      r[2] = 0x850000AD;
      r[2];
      *M2C_FIELD(p, u16 **, 0x38) = one;
      return (s32) p;
    }
  }
  return 0;
}
