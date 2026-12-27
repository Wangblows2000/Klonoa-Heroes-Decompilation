#include "global.h"

void Entity0B_OnHitKnockback(s32 arg0, struct Entity *arg1, s32 arg2)
{
  Entity_SetKnockbackScaled(arg1, arg2, 2, 1);
}

extern u8 gEntity0BAnimIds_016CA4[][3] __asm__("gEntity0BAnimIds");

struct Entity *Entity0B_SpawnType(struct Entity *self, s32 arg1, s32 arg2)
{
  struct Entity *p;
  struct Entity0BData *q;
  s32 n;
  p = Entity_CreateEnemy(arg1, self);
  if (p == 0)
  {
    return 0;
  }
  if (Entity_GetHomeRange(p) > 8)
  {
    p->onHit = Entity0B_OnHitKnockback;
  }
  Entity_SetHitboxSize(p, 8, 0x10);
  Sprite_SetShadowSize3(p->sprite);
  q = ENTITY_DATA(p, Entity0BData);
  n = ((s8) EnemyStats_GetEntry(0, arg1)->actionSeconds) * 60;
  p->direction = Random_Next() & 6;
  q->timer = 0;
  q->actionTimer = n + (Random_Next() & 0x7F);
  q->actionInterval = n;
  switch (arg2)
  {
    case 0:

    default:
      q->variant = 0;
      break;

    case 13:
      q->variant = 1;
      break;

    case 15:
      q->variant = 2;
      break;

  }

  p->state = 1;
  Sprite_SetAnim(p->sprite, p->direction, gEntity0BAnimIds_016CA4[q->variant][0]);
  return p;
}

s32 Entity0B_IsPlayerInRange(struct Entity *self)
{
  if (0 != Entity_FindTargetablePlayerInRadius(self, Entity_GetRange1(self)))
  {
    return 1;
  }
  return 0;
}

void Entity0B_State0(struct Entity *None)
{
}

extern u8 gEntity0BAnimIds_016D88[][3] __asm__("gEntity0BAnimIds");

void Entity0B_State1(struct Entity *self, struct Entity0BData *data)
{
  M2C_FIELD(data, s16 *, 2) &= ~0x60;
  if (Entity_GetHomeRange(self) <= 8)
  {
    self->direction = 0;
    if (self->sprite->anim != gEntity0BAnimIds_016D88[data->variant][1])
    {
      Sprite_SetAnim(self->sprite, 0, gEntity0BAnimIds_016D88[data->variant][1]);
    }
    return;
  }
  if (data->flags & 1)
  {
    if (Random_Next() & 1)
    {
      data->direction = self->direction + 2 & 6;
    }
    else
    {
      data->direction = self->direction - 2 & 6;
    }
    if (data->flags & 4)
    {
      if (Entity_IsPlayerInDirection(self, data->direction) == 0)
      {
        data->direction = data->direction + 4 & 6;
        data->flags |= 0x20;
      }
    }
  }
  else
  {
    if (data->flags & 2)
    {
      data->direction = Entity_GetDirectionToHome4(self);
      data->flags |= 0x20;
    }
    else
    {
      if (data->flags & 4)
      {
        data->direction = Entity_GetDirection4ToPlayer(self) + 4 & 6;
        data->flags |= 0x40;
      }
      else
      {
        data->direction = Random_Next() & 6;
      }
    }
  }
  data->direction = Entity_PickOpenDirection4(self->direction, data->direction, &self->posX);
  if (data->direction != self->direction)
  {
    Sprite_SetAnim(self->sprite, self->direction, gEntity0BAnimIds_016D88[data->variant][0]);
    self->state = 2;
    data->timer = 8;
    self->velX = 0;
    self->velY = 0;
    self->velZ = 0;
  }
  else
  {
    self->state = 3;
  }
}

void Entity0B_State2(struct Entity *self, struct Entity0BData *data)
{
  if (self->direction == data->direction)
  {
    self->state = 3;
    return;
  }
  data->timer -= 1;
  if (((s32) data->timer) <= 0)
  {
    data->timer = 8U;
    self->direction = Direction_StepToward(data->direction, self->direction);
  }
}

extern u8 gEntity0BAnimIds_016F10[][3] __asm__("gEntity0BAnimIds");

void Entity0B_State3(struct Entity *self, struct Entity0BData *data)
{
  if (data->flags & 4)
  {
    Vec3_FromDirection(self->direction, &self->velX, 7, 5);
    data->timer = (Random_Next() & 31) + 30;
  }
  else
  {
    Vec3_FromDirection(self->direction, &self->velX, 1, 2);
    data->timer = (Random_Next() & 63) + 60;
  }
  Vec3_ScaleXZByTimeScale(&self->velX);
  data->timer = ScaleDurationByTimeScale(data->timer);
  Sprite_SetAnim(self->sprite, self->direction, gEntity0BAnimIds_016F10[data->variant][1]);
  self->state = 4;
}

void Entity0B_State4(struct Entity *self, struct Entity0BData *data)
{
  if (--data->timer <= 0)
  {
    self->state = 1;
  }
  else
  {
    if (data->flags & 1)
    {
      if (MapCollision_TestDir(&self->posX, self->direction))
      {
        self->state = 1;
      }
    }
    else
    {
      if (data->flags & 2)
      {
        if (!(data->flags & 0x20))
        {
          self->state = 1;
        }
      }
      else
      {
        if (data->flags & 4)
        {
          if (!(data->flags & 0x20))
          {
            if (!(data->flags & 0x40))
            {
              self->state = 1;
            }
          }
          else
          {
            if (!Entity_IsPlayerInDirection(self, self->direction))
            {
              self->state = 1;
            }
          }
        }
      }
    }
  }
}

s32 Entity0B_HasEffectTarget(struct Entity *self)
{
  u8 *p = ((struct Entity0BStats *) self->stats)->placement;
  if (self->type == 0xF || self->type == 0x10 || self->type == 0x43)
  {
    return ((s32 (*)(u8 *, s32, s32, s32)) Entity_HitTestFiltered)(self, 1, M2C_FIELD(p, s32 *, 0x10), 0);
  }
  if (self->type == 0xB || self->type == 0xC || self->type == 0x41 || self->type == 0xA8)
  {
    return Entity0B_IsAnyDamagedInRange(self, M2C_FIELD(p, s32 *, 0x10));
  }
  return ((s32 (*)(u8 *, s32, s32, s32)) Entity_HitTestFiltered)(self, 3, M2C_FIELD(p, s32 *, 0x10), 0);
}

s32 Entity0B_CastEffect(struct Entity *self)
{
  s32 (*fn)(u8 *);
  u8 *t;
  s32 r;
  switch (self->type)
  {
    case 11:

    default:
      fn = Entity0B_ApplyHealToTarget;
      break;

    case 12:
      fn = Entity0C_ApplyHealToTarget;
      break;

    case 65:
      fn = Entity41_ApplyHealToTarget;
      break;

    case 168:
      fn = EntityA8_ApplyHealToTarget;
      break;

    case 13:
      fn = Entity0D_ApplyEffectToTarget;
      break;

    case 14:
      fn = Entity0E_ApplyEffectToTarget;
      break;

    case 66:
      fn = Entity42_ApplyEffectToTarget;
      break;

    case 15:
      fn = Entity0F_ApplyEffectToPlayer;
      break;

    case 16:
      fn = Entity10_ApplyEffectToPlayer;
      break;

    case 67:
      fn = Entity43_ApplyEffectToPlayer;
      break;

  }

  t = ((struct Entity0BStats *) self->stats)->placement;
  if (((u8) (self->type - 15)) <= 1 || self->type == 67)
  {
    r = ((s32 (*)(u8 *, s32, s32, void *)) Entity_HitTestFiltered)(self, 1, M2C_FIELD(t, s32 *, 0x10), fn);
  }
  else
  {
    if (((u8) (self->type - 11)) <= 1 || self->type == 65 || self->type == 168)
    {
      r = Entity0B_HealTwoMostDamaged(self, M2C_FIELD(t, s32 *, 0x10));
    }
    else
    {
      r = Entity0D_SpawnEffectOnTwoTargets(self, M2C_FIELD(t, s32 *, 0x10));
    }
  }
  if (r != 0)
  {
    return 0;
  }
  return 1;
}

extern u8 gEntity0BAnimIds_017150[][3] __asm__("gEntity0BAnimIds");

void Entity0B_State5(struct Entity *self, struct Entity0BData *data)
{
  s32 z;
  if (Entity0B_HasEffectTarget(self))
  {
    Sprite_SetAnim(self->sprite, self->direction, gEntity0BAnimIds_017150[data->variant][0]);
    z = 0;
    self->state = 6;
    self->velX = z;
    self->velY = z;
    self->velZ = z;
    data->timer = 2;
    data->actionTimer = 0x7FFF;
  }
  else
  {
    self->state = 1;
    data->actionTimer = data->actionInterval;
  }
}

extern u8 gEntity0BAnimIds_0171A8[][3] __asm__("gEntity0BAnimIds");

void Entity0B_State6(struct Entity *self, struct Entity0BData *data)
{
  s8 *d = &self->direction;
  if (*d == 0)
  {
    Sprite_SetAnim(self->sprite, *d, gEntity0BAnimIds_0171A8[data->variant][2]);
    data->timer = 90;
    self->state = 7;
    Entity_PlaySoundIfOnScreen(self, 0xBC);
  }
  else
  {
    if (--data->timer <= 0)
    {
      data->timer = 2;
      *d = Direction_StepToward(0, *d);
    }
  }
}

extern u8 gEntity0BAnimIds_01720C[][3] __asm__("gEntity0BAnimIds");

void Entity0B_State7(struct Entity *self, struct Entity0BData *data)
{
  if (--data->timer == 60)
  {
    Entity0B_CastEffect(self);
  }
  if (Sprite_IsAnimDone(self->sprite))
  {
    Sprite_Stop(self->sprite);
  }
  if (data->timer <= 0)
  {
    self->state = 1;
    Sprite_Resume(self->sprite);
    Sprite_SetAnim(self->sprite, self->direction, gEntity0BAnimIds_01720C[data->variant][0]);
    data->actionTimer = data->actionInterval;
  }
}
