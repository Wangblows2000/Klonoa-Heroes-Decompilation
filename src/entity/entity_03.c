#include "global.h"

void Entity03_OnHit(s32 arg0, struct E974_022974 *e, s32 arg2, s32 arg3, s32 arg4)
{
  struct P974_022974 *p = &e->f44;
  u16 *s = e->f38;
  if (((arg4 != 3) && (arg3 >= 0)) && (((arg2 == ((e->dir + 3) & 7)) || (arg2 == ((e->dir + 4) & 7))) || (arg2 == ((e->dir + 5) & 7))))
  {
    *s = p->f8;
    do
    {
      p->f6 = 8;
    }
    while (0);
    m4aSongNumStart(0xAB);
  }
  else
  {
    if (1)
    {
      p->f6 = 16;
    }
  }
  if (Entity_GetHomeRange((u8 *) e) > 8)
  {
    Entity_SetKnockbackScaled((s32) e, arg2, 2, 1);
  }
  else
  {
    p->f6 = 0;
  }
}

s32 Entity03_SpawnType(struct Entity *self, s32 arg1)
{
  void *p = (void *) Entity_CreateEnemy(arg1, self);
  void *r;
  if (p)
  {
    u8 *q;
    u16 *a;
    M2C_FIELD(p, void **, 0x40) = Entity03_OnHit;
    Entity_SetHitboxSize(p, 16, 16);
    Sprite_SetShadowSize3(M2C_FIELD(p, void **, 0x34));
    Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), M2C_FIELD(p, s8 *, 0x2F), 2);
    a = M2C_FIELD(p, u16 **, 0x38);
    q = ((u8 *) p) + 0x44;
    M2C_FIELD(q, u16 *, 8) = *a;
    M2C_FIELD(p, u8 *, 2) = 1;
    r = p;
  }
  else
  {
    r = 0;
  }
  return (s32) r;
}

s32 Entity03_Spawn(struct Entity *self)
{
  return (s32) Entity03_SpawnType(self, 3);
}
