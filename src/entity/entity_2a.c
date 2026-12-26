#include "global.h"

void Entity2A_OnHit(s32 z, u8 *p, s32 dir, s32 n, s32 k)
{
  u8 *q = p + 0x44;
  u8 *s = M2C_FIELD(p, u8 **, 0x38);
  s32 f;
  s32 e;
  if (!(M2C_FIELD(q, u16 *, 2) & 0x8000))
  {
    e = Entity_GetHomeRange(p);
    f = 1;
    if (e <= 8)
    {
      f = 0;
    }
    if ((k != 3) && (n >= 0))
    {
      n = M2C_FIELD(q, u16 *, 2);
      if (n & 0x400)
      {
        if (f)
        {
          M2C_FIELD(q, s16 *, 4) = dir;
          p[2] = 15;
        }
      }
      else
      {
        s32 d = M2C_FIELD(p, s8 *, 0x2F);
        if (((dir == ((d + 3) & 7)) || (dir == ((d + 4) & 7))) || (dir == ((d + 5) & 7)))
        {
          M2C_FIELD(s, u16 *, 0) = M2C_FIELD(q, u16 *, 8);
          if (f)
          {
            M2C_FIELD(q, s16 *, 6) = 8;
            Entity_SetKnockbackScaled(p, dir, 2, 1);
            m4aSongNumStart(0xAB);
          }
          return;
        }
        if (f)
        {
          if (n & 0x200)
          {
            M2C_FIELD(q, s16 *, 6) = 16;
            Entity_SetKnockbackScaled(p, dir, 2, 1);
          }
          else
          {
            M2C_FIELD(q, s16 *, 4) = dir;
            p[2] = 15;
          }
        }
      }
      M2C_FIELD(q, u16 *, 2) |= 0x100;
    }
    else
    {
      if (f)
      {
        M2C_FIELD(q, s16 *, 6) = 16;
        Entity_SetKnockbackScaled(p, dir, 2, 1);
      }
    }
  }
}

void *Entity2A_SpawnVariant(struct Entity *self, s32 arg1)
{
  s32 temp_r0;
  temp_r0 = Entity_CreateEnemy(arg1, self);
  if (temp_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = Entity_DrawWithHpBarHigh;
  M2C_FIELD(temp_r0, void (**)(s32, s32, s32, s32, s32), 0x40) = Entity2A_OnHit;
  Entity_SetHitboxSize((void *) temp_r0, 0x18, 0x20);
  Sprite_SetShadow(M2C_FIELD(temp_r0, void **, 0x34), 4);
  Sprite_SetAnim((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), 5);
  M2C_FIELD(temp_r0, s8 *, 2) = 1;
  return (void *) temp_r0;
}

s32 Entity2A_Spawn(struct Entity *self)
{
  return (s32) Entity2A_SpawnVariant(self, 0x2A);
}
