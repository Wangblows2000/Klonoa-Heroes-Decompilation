#include "global.h"

s32 Entity75_Spawn(struct Entity *self)
{
  if (sub_08025064(0x75))
  {
    u8 *p = (u8 *) sub_08024648(0x75, self);
    if (p)
    {
      u32 z;
      u32 k = 0;
      p[2] = 2;
      p[3] = 1;
      {
        void *d = (u8 *) (&gUnk_020316C0);
        volatile u32 *r;
        z = k;
        r = (volatile u32 *) 0x40000D4;
        r[0] = (u32) (&z);
        r[1] = (u32) d;
        r[2] = 0x850000AD;
        r[2];
      }
      return (s32) p;
    }
  }
  return 0;
}
