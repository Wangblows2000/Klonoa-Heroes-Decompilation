#include "global.h"

struct Entity *Entity75_Spawn(struct Entity *self)
{
  if (Enemy_IsWorld10OrUndefeated(0x75))
  {
    struct Entity *p = Entity_CreateEnemy(0x75, self);
    if (p)
    {
      u32 z;
      u32 k = 0;
      p->state = 2;
      p->substate = 1;
      {
        void *d = gSharedWork;
        volatile u32 *r;
        z = k;
        r = 0x40000D4;
        r[0] = &z;
        r[1] = d;
        r[2] = 0x850000AD;
        r[2];
      }
      return p;
    }
  }
  return 0;
}
