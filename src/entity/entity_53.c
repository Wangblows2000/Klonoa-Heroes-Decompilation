#include "global.h"

struct Entity *Entity53_SpawnLobbed(struct Entity *arg0, struct Vec3 *arg1, s16 arg2, s16 arg3, u16 arg4, u16 arg5, s32 arg6, s32 arg7)
{
  s32 d[3];
  s16 n;
  struct Entity53Stats *t;
  struct Entity *r;
  struct Entity *p = Entity_CreateEnemyFixedAnim(0x53, 0);
  if (p != 0)
  {
    p->callback = Entity_DrawSprite2;
    p->onHit = Entity_OnHitNone;
    Sprite_SetShadow(p->sprite, 1);
    Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), 0, 1);
    Entity_SetHitboxSize(p, 8, 0x10);
    p->flags &= 0xFF7FFFFF;
    p->flags |= 0x400000;
    n = (arg3 << 8) / gTimeScale;
    M2C_FIELD((struct Entity *) d, s32 *, 0) = arg1->x - M2C_FIELD(arg0, s32 *, 0);
    ((struct Entity *) d)->posY = arg1->z - arg0->posY;
    VecXZ_ClampLength(d, 0x8000);
    p->posX = M2C_FIELD(arg0, s32 *, 0);
    p->posY = arg0->posX;
    p->posZ = arg0->posY;
    p->velX = M2C_FIELD((struct Entity *) d, s32 *, 0) / n;
    p->velZ = ((struct Entity *) d)->posY / n;
    p->velY = (arg2 << 9) / (n / 2);
    p->accelY = p->velY / (n / 2);
    M2C_FIELD(p, s32 *, 0x48) = arg7;
    t = p->stats;
    t->unk_14 = (t->unk_16 = arg4);
    t->unk_1A = arg5;
    p->flags |= arg6;
    r = p;
  }
  else
  {
    r = 0;
  }
  return r;
}

struct Entity *Entity53_SpawnLobbedByShooter(struct Entity *arg0, struct Vec3 *arg1, s16 arg2, s16 arg3, u16 arg4, u16 arg5, struct Entity *arg6)
{
  s16 n;
  s32 id;
  struct Entity53Stats *t;
  struct Entity *p;
  struct Entity *r;
  n = arg6->type;
  switch (((u8 (*)(u8)) EntityType_GetDirection)(n))
  {
    case 0:

    default:
      id = 146;
      break;

    case 1:
      id = 147;
      break;

    case 2:
      id = 148;
      break;

  }

  p = Entity_CreateEnemy(id, 0);
  if (p)
  {
    p->callback = Entity_DrawSprite2;
    p->onHit = Entity_OnHitNone;
    Entity_SetHitboxSize(p, 8, 0x10);
    Sprite_SetShadow(p->sprite, 1);
    Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), p->direction, 0);
    p->flags &= -0x800001;
    p->flags |= 0x400000;
    t = p->stats;
    t->unk_14 = (t->unk_16 = arg4);
    t->unk_1A = arg5;
    p->flags |= arg6->flags & 0xE00;
    n = (arg3 << 8) / gTimeScale;
    p->posX = M2C_FIELD(arg0, s32 *, 0);
    p->posY = arg0->posX;
    p->posZ = arg0->posY;
    p->velX = (arg1->x - p->posX) / n;
    p->velZ = (arg1->z - p->posZ) / n;
    p->velY = (arg2 << 9) / (n / 2);
    p->accelY = p->velY / (n / 2);
    M2C_FIELD(p, s32 *, 0x48) = 0x100;
    r = p;
  }
  else
  {
    r = 0;
  }
  return r;
}

void Entity53_Update(struct Entity *self)
{
  struct Entity53Stats *q;
  if (self->active == 0)
  {
    return;
  }
  q = self->stats;
  if (Entity_CheckPlayerContact(self, 1, 0) == 0)
  {
    if (((u32) CollisionMap_GetWallTypeAt(self->posX, self->posZ)) > 1 && self->posY <= 0x7FF || self->posY < 0)
    {
      Entity_SetHitboxSize(self, (s16) (ENTITY_DATA((struct Entity_old *) self, Entity53Data)->unk_04 >> 4), 32);
      Entity_CheckPlayerContact(self, 1, 0);
    }
    else
    {
      goto move;
    }
  }
  Entity_PlaySoundIfOnScreen(self, 0xB9);
  Entity8A_Spawn(&self->posX, ENTITY_DATA((struct Entity_old *) self, Entity53Data)->unk_04);
  Entity50_Destroy(self);
  return;
  move:
  self->posX += self->velX;

  self->posY += self->velY;
  self->posZ += self->velZ;
  self->velY -= self->accelY;
  if (q->unk_00 <= 0)
  {
    Entity50_Destroy(self);
  }
}
