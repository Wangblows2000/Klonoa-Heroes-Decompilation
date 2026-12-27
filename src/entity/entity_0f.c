#include "global.h"

s32 Entity0D_SpawnEffectOnTwoTargets(struct Entity *self, s32 arg1)
{
  s32 t[2];
  s32 k;
  s32 z;
  s32 i;
  struct Entity *p;
  u16 tag[2];
  for (i = 0; i < 2; i++)
  {
    t[i] = 0;
    tag[i] = 0;
  }

  z = 0;
  k = ((u16) arg1) | 0x400000;
  do
  {
    p = Collision_NextByCategory(self, &self->posX, &k, 3, &z);
    if (p != 0 && p->flags & 0x800000 && M2C_FIELD(p->stats, s16 *, 0) > 0)
    {
      for (i = 0; i < 2; i++)
      {
        if (t[i] == 0)
        {
          t[i] = p;
          break;
        }
      }

    }
  }
  while (p != 0);
  for (i = 0; i < 2; i++)
  {
    if (t[i] == 0)
    {
      break;
    }
    if (Entity66_SpawnOnTarget(t[i], self->type) == 0)
    {
      break;
    }
  }

  return 1;
}

s32 Entity0D_ApplyEffectToTarget(struct Entity *arg0)
{
  if (((u32) arg0->type) > 0x4FU || !(arg0->flags & 0x800000) || ((s32) M2C_FIELD(arg0->stats, s16 *, 0)) <= 0 || Entity66_SpawnOnTarget(arg0, 0xD) != 0)
  {
    return 1;
  }
  return 0;
}

s32 Entity0E_ApplyEffectToTarget(struct Entity *arg0)
{
  if (((u32) arg0->type) > 0x4FU || !(arg0->flags & 0x800000) || ((s32) M2C_FIELD(arg0->stats, s16 *, 0)) <= 0 || Entity66_SpawnOnTarget(arg0, 0xE) != 0)
  {
    return 1;
  }
  return 0;
}

s32 Entity42_ApplyEffectToTarget(struct Entity *arg0)
{
  if (((u32) arg0->type) > 0x4FU || !(arg0->flags & 0x800000) || ((s32) M2C_FIELD(arg0->stats, s16 *, 0)) <= 0 || Entity66_SpawnOnTarget(arg0, 0x42) != 0)
  {
    return 1;
  }
  return 0;
}

struct Entity *Entity0F_Spawn(struct Entity *self)
{
  return Entity0B_SpawnType(self, 0xF, 0xF);
}
