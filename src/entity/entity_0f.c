#include "global.h"

s32 Entity0D_SpawnEffectOnTwoTargets(struct Entity *self, s32 arg1)
{
  s32 t[2];
  s32 k;
  s32 z;
  s32 i;
  u8 *p;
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
    p = Collision_NextByCategory((s32) self, (s32 *) (((u8 *) self) + 4), (s32) (&k), 3, (s32) (&z));
    if (((p != 0) && (M2C_FIELD(p, s32 *, 0x30) & 0x800000)) && (M2C_FIELD(M2C_FIELD(p, u8 **, 0x38), s16 *, 0) > 0))
    {
      for (i = 0; i < 2; i++)
      {
        if (t[i] == 0)
        {
          t[i] = (s32) p;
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
    if (Entity66_SpawnOnTarget((u8 *) t[i], self->type) == 0)
    {
      break;
    }
  }

  return 1;
}

s32 Entity0D_ApplyEffectToTarget(u8 *arg0)
{
  if ((((((u32) M2C_FIELD(arg0, u8 *, 1)) > 0x4FU) || (!(M2C_FIELD(arg0, s32 *, 0x30) & 0x800000))) || (((s32) M2C_FIELD(M2C_FIELD(arg0, s16 **, 0x38), s16 *, 0)) <= 0)) || (Entity66_SpawnOnTarget(arg0, 0xD) != 0))
  {
    return 1;
  }
  return 0;
}

s32 Entity0E_ApplyEffectToTarget(u8 *arg0)
{
  if ((((((u32) M2C_FIELD(arg0, u8 *, 1)) > 0x4FU) || (!(M2C_FIELD(arg0, s32 *, 0x30) & 0x800000))) || (((s32) M2C_FIELD(M2C_FIELD(arg0, s16 **, 0x38), s16 *, 0)) <= 0)) || (Entity66_SpawnOnTarget(arg0, 0xE) != 0))
  {
    return 1;
  }
  return 0;
}

s32 Entity42_ApplyEffectToTarget(u8 *arg0)
{
  if ((((((u32) M2C_FIELD(arg0, u8 *, 1)) > 0x4FU) || (!(M2C_FIELD(arg0, s32 *, 0x30) & 0x800000))) || (((s32) M2C_FIELD(M2C_FIELD(arg0, s16 **, 0x38), s16 *, 0)) <= 0)) || (Entity66_SpawnOnTarget(arg0, 0x42) != 0))
  {
    return 1;
  }
  return 0;
}

s32 Entity0F_Spawn(struct Entity *self)
{
  return (s32) Entity0B_SpawnType(self, 0xF, 0xF);
}
