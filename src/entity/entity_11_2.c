#include "global.h"

void Entity11_State0(struct Entity *None)
{
}

void Entity11_State1(struct Entity *a, struct Entity *b)
{
  M2C_FIELD(b, u16 *, 2) &= 0xFFBF;
  if (Entity_GetHomeRange(a) <= 8)
  {
    if (Entity_GetHomeRange(a) > 7)
    {
      *((s16 *) (&b->posX)) = Entity_GetDirection4ToPlayer(a);
      if (a->direction != *((s16 *) (&b->posX)))
      {
        a->state = 2;
        *((s16 *) (&b->active)) = 4;
        Sprite_SetAnim(a->sprite, a->direction, 2);
        return;
      }
    }
    else
    {
      a->direction = Entity_GetHomeRange(a) & 6;
    }
    if (a->sprite->anim)
    {
      Sprite_SetAnim(a->sprite, a->direction, 0);
    }
  }
  else
  {
    *((s16 *) (&b->posX)) = a->direction + Random_Next() % 4 * 2 & 6;
    if (*((u16 *) (&b->state)) & 1)
    {
      M2C_FIELD(b, u16 *, 2) |= 0x40;
    }
    else
    {
      if (*((u16 *) (&b->state)) & 2)
      {
        *((s16 *) (&b->posX)) = Entity_GetDirectionToHome4(a);
        M2C_FIELD(b, u16 *, 2) |= 0x40;
      }
      else
      {
        if (*((u16 *) (&b->state)) & 4)
        {
          *((s16 *) (&b->posX)) = Entity_GetDirection4ToPlayer(a);
        }
      }
    }
    if (*((s16 *) (&b->posX)) != a->direction)
    {
      s32 z;
      Sprite_SetAnim(a->sprite, a->direction, 2);
      z = 0;
      a->state = 2;
      *((s16 *) (&b->active)) = 4;
      a->velX = z;
      a->velY = z;
      a->velZ = z;
    }
    else
    {
      a->state = 3;
    }
  }
}

void Entity11_State2(struct Entity *self, struct Entity *data)
{
  u16 temp_r0;
  if (self->direction == *((s16 *) (&data->posX)))
  {
    self->state = 3;
  }
  else
  {
    temp_r0 = ((u16) (*((s16 *) (&data->active)))) - 1;
    *((s16 *) (&data->active)) = ((u16) (*((s16 *) (&data->active)))) - 1;
    if (temp_r0 << 0x10 <= 0)
    {
      *((s16 *) (&data->active)) = 4U;
      self->direction = Direction_StepToward(*((s16 *) (&data->posX)), self->direction);
    }
  }
}

void Entity11_State3(struct Entity *self, struct Entity *data)
{
  s32 temp_r0;
  s32 temp_r0_2;
  s8 var_r0;
  if (Entity_GetHomeRange(self) <= 8)
  {
    var_r0 = 1;
  }
  else
  {
    Vec3_FromDirection(self->direction, &self->velX, 6, 7);
    self->velX = self->velX * gTimeScale / 0x100;
    self->velZ = self->velZ * gTimeScale / 0x100;
    *((s16 *) (&data->active)) = (Random_Next() & 0x3F) + 0x3C;
    Sprite_SetAnim(self->sprite, self->direction, 0);
    if (Random_Next() % 3 == 0)
    {
      if (self->posY > 0x1000)
      {
        temp_r0 = 0x4000 / gTimeScale;
        self->velY = -0x3000 / (temp_r0 / 2);
        var_r0 = 6;
      }
      else
      {
        temp_r0_2 = 0x4000 / gTimeScale;
        self->velY = 0x3000 / (temp_r0_2 / 2);
        var_r0 = 5;
      }
    }
    else
    {
      var_r0 = 4;
    }
  }
  self->state = var_r0;
}

void Entity11_State4(struct Entity *a, struct Entity *b)
{
  struct Vec3 v;
  struct Vec3 w;
  s32 n;
  if (--(*((s16 *) (&b->active))) <= 0)
  {
    a->state = 1;
  }
  else
  {
    if (*((u16 *) (&b->state)) & 1)
    {
      a->state = 1;
    }
    else
    {
      u16 z = *((u16 *) (&b->state)) & 2;
      if (z)
      {
        if (!(*((u16 *) (&b->state)) & 0x40))
        {
          a->state = 1;
        }
      }
      else
      {
        if (Entity11_IsPlayerAligned(a, b))
        {
          *((s16 *) (&b->posX)) = Entity_GetDirection4ToPlayer(a);
          Vec3_FromDirection(*((s16 *) (&b->posX)), &w, 6, 7);
          v.x = a->posX + w.x;
          ((struct Entity *) &v)->posX = a->posY + ((struct Entity *) &w)->posX;
          ((struct Entity *) &v)->posY = a->posZ + ((struct Entity *) &w)->posY;
          n = z;
          MapCollision_TestDirGetTile(&v, *((s16 *) (&b->posX)), &n);
          if (n <= 5)
          {
            a->state = 7;
          }
        }
      }
    }
  }
}

void Entity11_State5(struct Entity *self, struct Entity *data)
{
  s32 temp_r0;
  s32 temp_r4;
  s32 temp_r6;
  s32 var_r0;
  Entity11_State4(self, data);
  temp_r6 = self->velY;
  if (temp_r6 > 0)
  {
    temp_r0 = 0x4000 / gTimeScale;
    temp_r4 = ((s32) (temp_r0 + (((u32) temp_r0) >> 0x1F))) >> 1;
    var_r0 = temp_r6 - 0x3000 / temp_r4 / temp_r4;
  }
  else
  {
    var_r0 = 0;
  }
  self->velY = var_r0;
}

void Entity11_State6(struct Entity *self, struct Entity *data)
{
  s32 temp_r0;
  s32 temp_r4;
  s32 temp_r6;
  s32 var_r0;
  Entity11_State4(self, data);
  temp_r6 = self->velY;
  if (temp_r6 < 0)
  {
    temp_r0 = 0x4000 / gTimeScale;
    temp_r4 = ((s32) (temp_r0 + (((u32) temp_r0) >> 0x1F))) >> 1;
    var_r0 = temp_r6 + 0x3000 / temp_r4 / temp_r4;
  }
  else
  {
    var_r0 = 0;
  }
  self->velY = var_r0;
}

void Entity11_State7(struct Entity *self, struct Entity *data)
{
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 2);
  self->velX = 0;
  self->velY = 0;
  self->velZ = 0;
  *((s16 *) (&data->active)) = 4;
  *((s16 *) (&data->posX)) = 6 & ((u16) (*((s16 *) (&data->posX))));
  M2C_FIELD(data, u16 *, 2) = 0x10 | *((u16 *) (&data->state));
  self->state = 8;
}

void Entity11_State8(struct Entity *self, struct Entity *data)
{
  s32 temp_r0;
  s32 temp_r2;
  temp_r2 = self->direction;
  if (temp_r2 == *((s16 *) (&data->posX)))
  {
    Vec3_FromDirection(temp_r2, &self->velX, 8, 7);
    temp_r0 = 0x4000 / gTimeScale;
    self->velY = -0x3000 / (temp_r0 / 2);
    M2C_FIELD(data, s16 *, 0) = temp_r0;
    self->velX = self->velX * gTimeScale / 0x100;
    self->velZ = self->velZ * gTimeScale / 0x100;
    Sprite_SetAnim(self->sprite, self->direction, 1);
    self->state = 9;
    return;
  }
  *((s16 *) (&data->active)) -= 1;
  if (((s32) (*((s16 *) (&data->active)))) <= 0)
  {
    *((s16 *) (&data->active)) = 4U;
    self->direction = Direction_StepToward(*((s16 *) (&data->posX)), self->direction);
  }
}

void Entity11_State9(struct Entity *self, struct Entity *data)
{
  s32 temp_r0;
  s32 temp_r4;
  M2C_FIELD(data, s16 *, 0) = ((u16) (*((s16 *) (&data->active)))) - 1;
  temp_r0 = 0x4000 / gTimeScale;
  temp_r4 = ((s32) (temp_r0 + (((u32) temp_r0) >> 0x1F))) >> 1;
  self->velY = self->velY + 0x3000 / temp_r4 / temp_r4;
  if (self->posY > 0x1FFF)
  {
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 2);
    *((u16 *) (&data->state)) = 0xFFEF & *((u16 *) (&data->state));
    self->state = 1;
    self->velZ = 0;
    self->velY = 0;
    self->velX = 0;
    self->posY = 0x2000;
  }
}

void Entity11_State10(struct Entity *self, struct Entity *data)
{
  M2C_FIELD(data, s16 *, 0) = 0;
  *((u16 *) (&data->state)) = 0xFFEF & *((u16 *) (&data->state)) | 0x20;
  M2C_FIELD(data, s16 *, 6) = 0;
  *((s16 *) (&data->posY)) = Entity11_GetParam16(self);
  M2C_FIELD(data, s16 *, 0xA) = Entity11_GetParam1E(self);
  self->velX = 0;
  self->velY = 0;
  self->velZ = 0;
  self->accelX = 0;
  self->accelY = 0;
  self->accelZ = 0;
  self->state = 0xB;
  Sprite_SetAnim(self->sprite, self->direction, 0);
}

void Entity11_State11(struct Entity *a, struct Entity *b)
{
  struct Entity *t = b->posZ;
  (*((s16 *) (&b->active)))--;
  if (t->posX > 0 && t->posZ > 0 && ((struct Entity11Stats *) t->stats)->hp > 0)
  {
    s32 x = t->posX - a->posX;
    s32 k = a->posY - 0x1500;
    s32 y = t->posY - k;
    s32 z = t->posZ - a->posZ;
    if (((u32) (x + 0x100)) <= 0x200 && ((u32) (y + 0x100)) <= 0x200 && ((u32) (z + 0x100)) <= 0x200)
    {
      a->state = 12;
      a->posX = t->posX;
      a->posY = t->posY + 0x1500;
      a->posZ = t->posZ;
    }
    else
    {
      a->posX += x >> 3;
      a->posY += y >> 3;
      a->posZ += z >> 3;
    }
  }
  else
  {
    PlayerMask_Set(GetPlayerIndex(t), 0, 0);
    M2C_FIELD(b, s16 *, 0) = 0;
    *((s16 *) (&b->posX)) = 0;
    *((u16 *) (&b->state)) &= 0xFFDF;
    M2C_FIELD(b, s16 *, 6) = 0;
    M2C_FIELD(b, s16 *, 0xA) = 120;
    *((u16 *) (&b->state)) |= 8;
    a->state = 1;
  }
  Player_RequestHold(t);
}

void Entity11_State12(struct Entity *self, struct Entity *data)
{
  struct Entity *t;
  if (--(*((s16 *) (&data->posY))) <= 0)
  {
    *((s16 *) (&data->posY)) = Entity11_GetParam16(self);
    self->posY = 0;
    Battle_AttackNearest(self, self->attackKindOrParam, 1, 0);
  }
  self->posY = 0x1500;
  M2C_FIELD(data, s16 *, 0xA)--;
  t = data->posZ;
  if (Entity_IsAlivePlayer(t) && M2C_FIELD(data, s16 *, 0xA) > 0)
  {
    Player_RequestHold(t);
  }
  else
  {
    PlayerMask_Set(GetPlayerIndex(t), 0, 0);
    M2C_FIELD(data, s16 *, 0) = 0;
    *((s16 *) (&data->posX)) = 0;
    *((u16 *) (&data->state)) &= ~0x20;
    M2C_FIELD(data, s16 *, 6) = 0;
    M2C_FIELD(data, s16 *, 0xA) = 120;
    *((u16 *) (&data->state)) |= 8;
    self->state = 1;
  }
}

void Entity11_State13(struct Entity *self, struct Entity *data)
{
  if (0x20 & *((u16 *) (&data->state)))
  {
    PlayerMask_Set(GetPlayerIndex(data->posZ), 0, 0);
  }
  Enemy_DropRewards(self, &self->posX, self->type);
  Entity_Destroy(self);
}

typedef struct { s32 x, y, z; } V3_0084E0;
typedef struct St_s0084E0 { s16 f0, f2; u8 p4[0x10]; s16 f14; u8 p16[4]; s16 f1A; u8 p1C[0x10]; s16 f2C; u8 p2E[2]; s8 f30; } St_0084E0;
typedef struct Ent_s0084E0 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; u32 flags; void *spr; struct St_s0084E0 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_0084E0;

void Entity11_Update(struct Entity *e)
{
  V3_0084E0 v;
  V3_0084E0 w;
  s32 d;
  struct Entity *t;
  struct Entity11Stats *st;
  struct Entity *p = ENTITY_DATA(e, Entity);
  gEntity11StateFuncs[e->state](e, p);
  if (e->active == 0)
    return;
  st = e->stats;
  if ((*((u16 *) (&p->state)) & 0x8020) == 0)
  {
    t = Entity_CheckPlayerContact(e, 0, &d);
    if (t)
    {
      if ((*((u16 *) (&p->state)) & 0x10) == 0)
      {
        Player_RequestKnockback(t, d, 1, 2);
        if (Entity_GetHomeRange(e) > 8)
          Entity_SetKnockbackScaled(e, d + 4 & 7, 2, 1);
      }
      else
        if ((*((u16 *) (&p->state)) & 8) == 0)
      {
        if (PlayerMask_Test(GetPlayerIndex(t), 0) == 0)
        {
          PlayerMask_Set(GetPlayerIndex(t), 0, 1);
          e->state = 10;
          p->posZ = t;
          m4aSongNumStart(0xB5);
        }
      }
    }
  }
  v.x = e->velX + e->accelX;
  ((struct Entity *) (&v))->posX = e->velY + e->accelY;
  ((struct Entity *) (&v))->posY = e->velZ + e->accelZ;
  d = Direction_FromVelocity((struct Entity *) (&v));
  Vec3_FromDirection(d, (struct Entity *) (&w), 16, 1);
  w.x += e->posX;
  ((struct Entity *) (&w))->posX += e->posY;
  ((struct Entity *) (&w))->posY += e->posZ;
  if (CollisionMap_IsAheadOutside((struct Entity *) (&w), d) == 0)
  {
    if (*((u16 *) (&p->state)) & 0x20)
    {
      if (MapCollision_TestDir((struct Entity *) (&w), d) == 0)
      {
        e->posX += v.x;
        e->posZ += ((struct Entity *) (&v))->posY;
        *((u16 *) (&p->state)) &= 0xFFFE;
      }
      else
      {
        M2C_FIELD(p, u16 *, 2) |= 1;
      }
    }
    else
    {
      if (CollisionMap_GetWallTypeAt(w.x, ((struct Entity *) (&w))->posY) <= 1)
      {
        e->posX += v.x;
        e->posZ += ((struct Entity *) (&v))->posY;
        *((u16 *) (&p->state)) &= 0xFFFE;
      }
      else
      {
        M2C_FIELD(p, u16 *, 2) |= 1;
      }
    }
  }
  else
  {
    M2C_FIELD(p, u16 *, 2) |= 1;
  }
  e->posY += ((struct Entity *) (&v))->posX;
  if (e->posY <= 0x7FF)
    e->posY = 0x800;
  if (e->posY > 0x2000)
    e->posY = 0x2000;
  Vec3_DecayByTimeScale(&e->accelX, 0x20);
  if (((s32 (*)(u8 *, u16)) Entity_IsOutsideHomeRange)(e, *((u16 *) (&p->state)) & 2))
    M2C_FIELD(p, u16 *, 2) |= 2;
  else
    *((u16 *) (&p->state)) &= 0xFFFD;
  if (*((u16 *) (&p->state)) & 8)
  {
    if (M2C_FIELD(p, s16 *, 0xA) > 0)
      M2C_FIELD(p, s16 *, 0xA)--;
    else
      *((u16 *) (&p->state)) &= 0xFFF7;
  }
  else
  {
    if (Entity11_IsPlayerInRange(e, p))
      M2C_FIELD(p, u16 *, 2) |= 4;
    else
      *((u16 *) (&p->state)) &= 0xFFFB;
  }
  if ((*((u16 *) (&p->state)) & 0x8000) == 0)
  {
    if (st->gaugeTimer)
      st->gaugeTimer--;
    if (st->hp <= 0)
    {
      st->gaugeTimer = 0;
      e->state = 13;
      *((u16 *) (&p->state)) |= 0x8000;
    }
    if (((u32) e->flags) & 0x80000)
    {
      if (*((u16 *) (&p->state)) & 0x20)
      {
        t = p->posZ;
        PlayerMask_Set(GetPlayerIndex(t), 0, 0);
      }
      Entity97_SpawnOrRemove(e);
      *((u16 *) (&p->state)) |= 0x8000;
    }
  }
}
