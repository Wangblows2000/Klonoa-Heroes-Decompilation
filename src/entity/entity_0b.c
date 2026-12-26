#include "global.h"

void Entity0B_OnHitKnockback(s32 arg0, s32 arg1, s32 arg2)
{
  Entity_SetKnockbackScaled(arg1, arg2, 2, 1);
}

extern u8 gEntity0BAnimIds_016CA4[][3] __asm__("gEntity0BAnimIds");

void *Entity0B_SpawnType(struct Entity *self, s32 arg1, s32 arg2)
{
  u8 *p;
  u8 *q;
  s32 n;
  p = (u8 *) Entity_CreateEnemy(arg1, self);
  if (p == 0)
  {
    return 0;
  }
  if (Entity_GetHomeRange(p) > 8)
  {
    M2C_FIELD(p, void (**)(s32, s32, s32), 0x40) = Entity0B_OnHitKnockback;
  }
  Entity_SetHitboxSize(p, 8, 0x10);
  Sprite_SetShadowSize3(M2C_FIELD(p, u8 **, 0x34));
  q = p + 0x44;
  n = M2C_FIELD(EnemyStats_GetEntry(0, arg1), s8 *, 0x15) * 60;
  M2C_FIELD(p, u8 *, 0x2F) = Random_Next() & 6;
  M2C_FIELD(q, s16 *, 0) = 0;
  M2C_FIELD(q, s16 *, 8) = n + (Random_Next() & 0x7F);
  M2C_FIELD(q, s16 *, 0xA) = n;
  switch (arg2)
  {
    case 0:

    default:
      M2C_FIELD(q, u8 *, 0xC) = 0;
      break;

    case 13:
      M2C_FIELD(q, u8 *, 0xC) = 1;
      break;

    case 15:
      M2C_FIELD(q, u8 *, 0xC) = 2;
      break;

  }

  M2C_FIELD(p, u8 *, 2) = 1;
  Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), M2C_FIELD(p, s8 *, 0x2F), gEntity0BAnimIds_016CA4[M2C_FIELD(q, u8 *, 0xC)][0]);
  return p;
}

s32 Entity0B_IsPlayerInRange(struct Entity *self)
{
  if (0 != Entity_FindTargetablePlayerInRadius((void *) self, Entity_GetRange1((void *) self)))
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
    if (M2C_FIELD(self->sprite, s8 *, 0x10) != gEntity0BAnimIds_016D88[data->unk_0C][1])
    {
      Sprite_SetAnim((s32) self->sprite, 0, gEntity0BAnimIds_016D88[data->unk_0C][1]);
    }
    return;
  }
  if (data->unk_02 & 1)
  {
    if (Random_Next() & 1)
    {
      data->unk_04 = (self->direction + 2) & 6;
    }
    else
    {
      data->unk_04 = (self->direction - 2) & 6;
    }
    if (data->unk_02 & 4)
    {
      if (Entity_IsPlayerInDirection((s32) self, data->unk_04) == 0)
      {
        data->unk_04 = (data->unk_04 + 4) & 6;
        data->unk_02 |= 0x20;
      }
    }
  }
  else
  {
    if (data->unk_02 & 2)
    {
      data->unk_04 = Entity_GetDirectionToHome4(self);
      data->unk_02 |= 0x20;
    }
    else
    {
      if (data->unk_02 & 4)
      {
        data->unk_04 = (Entity_GetDirection4ToPlayer((s32) self) + 4) & 6;
        data->unk_02 |= 0x40;
      }
      else
      {
        data->unk_04 = Random_Next() & 6;
      }
    }
  }
  data->unk_04 = Entity_PickOpenDirection4(self->direction, data->unk_04, (s32) (((u8 *) self) + 4));
  if (data->unk_04 != self->direction)
  {
    Sprite_SetAnim((s32) self->sprite, self->direction, gEntity0BAnimIds_016D88[data->unk_0C][0]);
    self->state = 2;
    data->unk_00 = 8;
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
  if (self->direction == data->unk_04)
  {
    self->state = 3;
    return;
  }
  data->unk_00 = data->unk_00 - 1;
  if (((s32) data->unk_00) <= 0)
  {
    data->unk_00 = 8U;
    self->direction = (s8) Direction_StepToward((s32) data->unk_04, (s32) self->direction);
  }
}

extern u8 gEntity0BAnimIds_016F10[][3] __asm__("gEntity0BAnimIds");

void Entity0B_State3(struct Entity *self, struct Entity0BData *data)
{
  if (data->unk_02 & 4)
  {
    Vec3_FromDirection(self->direction, ((u8 *) self) + 0x10, 7, 5);
    data->unk_00 = (Random_Next() & 31) + 30;
  }
  else
  {
    Vec3_FromDirection(self->direction, ((u8 *) self) + 0x10, 1, 2);
    data->unk_00 = (Random_Next() & 63) + 60;
  }
  Vec3_ScaleXZByTimeScale(((u8 *) self) + 0x10);
  data->unk_00 = ScaleDurationByTimeScale(data->unk_00);
  Sprite_SetAnim((s32) self->sprite, self->direction, gEntity0BAnimIds_016F10[((u8 *) data)[0xC]][1]);
  ((u8 *) self)[2] = 4;
}

void Entity0B_State4(struct Entity *self, struct Entity0BData *data)
{
  if ((--data->unk_00) <= 0)
  {
    ((u8 *) self)[2] = 1;
  }
  else
  {
    if (data->unk_02 & 1)
    {
      if (MapCollision_TestDir((s32) (((u8 *) self) + 4), self->direction))
      {
        ((u8 *) self)[2] = 1;
      }
    }
    else
    {
      if (data->unk_02 & 2)
      {
        if (!(data->unk_02 & 0x20))
        {
          ((u8 *) self)[2] = 1;
        }
      }
      else
      {
        if (data->unk_02 & 4)
        {
          if (!(data->unk_02 & 0x20))
          {
            if (!(data->unk_02 & 0x40))
            {
              ((u8 *) self)[2] = 1;
            }
          }
          else
          {
            if (!Entity_IsPlayerInDirection((s32) self, self->direction))
            {
              ((u8 *) self)[2] = 1;
            }
          }
        }
      }
    }
  }
}

s32 Entity0B_HasEffectTarget(struct Entity *self)
{
  u8 *p = M2C_FIELD(self->stats, u8 **, 0x20);
  if (((((u8 *) self)[1] == 0xF) || (((u8 *) self)[1] == 0x10)) || (((u8 *) self)[1] == 0x43))
  {
    return ((s32 (*)(u8 *, s32, s32, s32)) Entity_HitTestFiltered)(self, 1, M2C_FIELD(p, s32 *, 0x10), 0);
  }
  if ((((((u8 *) self)[1] == 0xB) || (((u8 *) self)[1] == 0xC)) || (((u8 *) self)[1] == 0x41)) || (((u8 *) self)[1] == 0xA8))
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

  t = M2C_FIELD(self->stats, u8 **, 0x20);
  if ((((u8) (self->type - 15)) <= 1) || (self->type == 67))
  {
    r = ((s32 (*)(u8 *, s32, s32, void *)) Entity_HitTestFiltered)(self, 1, M2C_FIELD(t, s32 *, 0x10), fn);
  }
  else
  {
    if (((((u8) (self->type - 11)) <= 1) || (self->type == 65)) || (self->type == 168))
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
    Sprite_SetAnim((s32) self->sprite, self->direction, gEntity0BAnimIds_017150[((u8 *) data)[0xC]][0]);
    z = 0;
    ((u8 *) self)[2] = 6;
    self->velX = z;
    self->velY = z;
    self->velZ = z;
    data->unk_00 = 2;
    data->unk_08 = 0x7FFF;
  }
  else
  {
    ((u8 *) self)[2] = 1;
    data->unk_08 = data->unk_0A;
  }
}

extern u8 gEntity0BAnimIds_0171A8[][3] __asm__("gEntity0BAnimIds");

void Entity0B_State6(struct Entity *self, struct Entity0BData *data)
{
  s8 *d = ((s8 *) self) + 0x2F;
  if ((*d) == 0)
  {
    Sprite_SetAnim((s32) self->sprite, *d, gEntity0BAnimIds_0171A8[((u8 *) data)[0xC]][2]);
    data->unk_00 = 90;
    ((u8 *) self)[2] = 7;
    Entity_PlaySoundIfOnScreen(self, 0xBC);
  }
  else
  {
    if ((--data->unk_00) <= 0)
    {
      data->unk_00 = 2;
      *d = Direction_StepToward(0, *d);
    }
  }
}

extern u8 gEntity0BAnimIds_01720C[][3] __asm__("gEntity0BAnimIds");

void Entity0B_State7(struct Entity *self, struct Entity0BData *data)
{
  if ((--data->unk_00) == 60)
  {
    Entity0B_CastEffect(self);
  }
  if (Sprite_IsAnimDone(self->sprite))
  {
    Sprite_Stop(self->sprite);
  }
  if (data->unk_00 <= 0)
  {
    ((u8 *) self)[2] = 1;
    Sprite_Resume(self->sprite);
    Sprite_SetAnim((s32) self->sprite, self->direction, gEntity0BAnimIds_01720C[((u8 *) data)[0xC]][0]);
    data->unk_08 = data->unk_0A;
  }
}
