#include "global.h"

struct Entity *Entity76_Spawn(struct Entity *self)
{
  if (Enemy_IsWorld10OrUndefeated(118))
  {
    struct Entity *p = Entity_CreateEnemy(118, self);
    if (p)
    {
      u32 z;
      u32 k = 0;
      s32 one;
      void *d;
      volatile u32 *r;
      p->state = 3;
      one = 1;
      p->substate = one;
      d = gSharedWork;
      z = k;
      r = 0x40000D4;
      r[0] = &z;
      r[1] = d;
      r[2] = 0x850000AD;
      r[2];
      *((u16 *) p->stats) = one;
      return p;
    }
  }
  return 0;
}
