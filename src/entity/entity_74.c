#include "global.h"

struct Entity *Entity74_Spawn(struct Entity *a, struct Entity *b, s32 c)
{
  struct Entity74Data *q;
  s32 n;
  struct Entity *p = Entity_CreateEnemy(116, 0);
  if (p == 0)
  {
    return 0;
  }
  Entity_SetHitboxSize(p, 16, 16);
  Sprite_SetShadow(p->sprite, 2);
  Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), p->direction, 1);
  q = ENTITY_DATA(p, Entity74Data);
  p->posX = M2C_FIELD(a, s32 *, 0);
  p->posY = a->posX + 0x400;
  p->posZ = a->posY;
  p->direction = Entity_GetDirection8ToPlayer(p);
  n = Entity_GetAngleToPlayer(p);
  if (c & 1)
  {
    n += c / 2 * 32;
  }
  else
  {
    n -= c / 2 * 32;
  }
  p->velX = gSineTable[n + 0x40 & 0xFF] >> 4;
  p->velZ = gSineTable[n & 0xFF] >> 4;
  q->unk_00 = 40;
  q->unk_08 = b;
  p->state = 1;
  PlayerMask_Clear();
  if (IsWorld10())
  {
    Entity_ScaleStatsPercent(p, 120);
  }
  return p;
}

void Entity74_State0(struct Entity *None)
{
}

void Entity74_State1(struct Entity *self, struct Entity74Data *data)
{
  u16 temp_r0;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = ((u16) data->unk_00) - 1;
  if (temp_r0 << 0x10 <= 0)
  {
    self->velZ = 0;
    self->velY = 0;
    self->velX = 0;
    self->state = 2;
    data->unk_00 = 0x3C;
  }
}

extern u16 gSineTable_00AD0C[] __asm__("gSineTable");

void Entity74_State2(struct Entity *self, struct Entity74Data *data)
{
  s32 a;
  if (--data->unk_00 <= 0)
  {
    self->direction = Entity_GetDirection8ToPlayer(self);
    a = Entity_GetAngleToPlayer(self) + Random_Next() % 8 - 4;
    self->velX = (((s16) gSineTable_00AD0C[a + 0x40 & 0xFF]) >> 4) * 4;
    self->velZ = (((s16) gSineTable_00AD0C[a & 0xFF]) >> 4) * 4;
    data->unk_02 |= 0x400;
    self->state = 3;
  }
}

void Entity74_State3(struct Entity *self, struct Entity74Data *data)
{
  if (1 & data->unk_02)
  {
    self->state = 6;
  }
}

void Entity74_State4(struct Entity *a, struct Entity74Data *b)
{
  struct Vec3 v;
  struct Entity74Data *q = ENTITY_DATA(b->unk_08, Entity74Data);
  struct Entity *t;
  s32 d;
  s32 r = Entity_IsAlivePlayer(b->unk_0C);
  if (r == 0)
  {
    PlayerMask_Set(GetPlayerIndex(b->unk_0C), 0, 0);
    q->unk_07 = r;
    b->unk_02 &= 0xF7FF;
    a->state = 6;
    return;
  }
  b->unk_00--;
  if (b->unk_04 == 0x80)
  {
    Sprite_Resume(a->sprite);
    Sprite_SetAnim(a->sprite, a->direction, 0);
    a->state = 5;
    v.x = (gSineTable[(b->unk_04 + 0x40 & 0xFF) + 0x40 & 0xFF] >> 4) * 16;
    v.z = (gSineTable[b->unk_04 + 0x40 & 0xFF] >> 4) * 16;
    t = b->unk_0C;
    a->posX = t->posX + v.x;
    a->posY = -v.z + 0x400;
    a->posZ = t->posZ;
  }
  else
  {
    d = 0x80 - b->unk_04;
    if (d > 2)
    {
      d = 2;
    }
    if (d < -2)
    {
      d = -2;
    }
    b->unk_04 = b->unk_04 + d;
    v.x = (gSineTable[(b->unk_04 + 0x40 & 0xFF) + 0x40 & 0xFF] >> 4) * 16;
    v.z = (gSineTable[b->unk_04 + 0x40 & 0xFF] >> 4) * 16;
    t = b->unk_0C;
    a->posX = t->posX + v.x;
    a->posZ = t->posZ + v.z;
    a->direction = Entity_GetDirection8ToPlayer(a);
    if (((u8) (b->unk_04 - 0x41)) <= 0x7E)
    {
      a->posY = -v.z + 0x400;
      a->posZ = b->unk_0C->posZ;
    }
  }
}

void Entity74_State5(struct Entity *a, struct Entity74Data *b)
{
  struct Vec3 v;
  struct Entity *o;
  struct Entity74Data *q = ENTITY_DATA(b->unk_08, Entity74Data);
  s32 r = Entity_IsAlivePlayer(b->unk_0C);
  if (r == 0)
  {
    PlayerMask_Set(GetPlayerIndex(b->unk_0C), 0, 0);
    q->unk_07 = r;
    b->unk_02 &= 0xF7FF;
    a->state = 6;
  }
  else
  {
    s32 z;
    struct Entity *t;
    a->velX = (a->velY = (a->velZ = 0));
    b->unk_00--;
    v.x = 0;
    o = b->unk_08;
    z = a->posZ - 0x4000;
    v.z = o->posZ - z >> 3;
    if (v.z > 0x180)
    {
      v.z = 0x180;
    }
    else
    {
      if (v.z < -0x180)
      {
        v.z = -0x180;
      }
      else
      {
        if (((u32) (v.z + 16)) <= 31)
        {
          v.z = o->posZ - z;
          v.x = o->posX - a->posX >> 3;
          if (v.x > 0x180)
          {
            v.x = 0x180;
          }
          else
          {
            if (v.x < -0x180)
            {
              v.x = -0x180;
            }
            else
            {
              if (((u32) (v.x + 16)) <= 31)
              {
                v.x = o->posX - a->posX;
                if (b->unk_00 <= 0 && q->unk_07 == 5)
                {
                  q->unk_07 = 6;
                  a->flags |= 0x80000000;
                }
              }
            }
          }
        }
      }
    }
    a->posX += v.x;
    a->posZ += v.z;
    t = b->unk_0C;
    t->posX = a->posX;
    t->posZ = a->posZ;
  }
}

void Entity74_State6(struct Entity *self, struct Entity74Data *data)
{
  struct Entity74Data *temp_r5;
  temp_r5 = ENTITY_DATA(data->unk_08, Entity74Data);
  if (0x800 & data->unk_02)
  {
    temp_r5->unk_07 = 0;
    PlayerMask_Set(GetPlayerIndex(data->unk_0C), 0, 0);
  }
  M2C_FIELD(temp_r5, u8 *, 8) -= 1;
  if (((s32) self->stats->unk_00) <= 0)
  {
    if (IsWorld10() == 0)
    {
      Enemy_DropRewards(self, &self->posX, self->type);
    }
    KillCount_AddEnemy(self->type);
  }
  StatsPool_Free(self->stats);
  Sprite_Free(self->sprite);
  Entity_Clear(self);
}

void Entity74_Update(struct Entity *a)
{
  s32 v[3];
  s32 w[3];
  s32 d;
  struct Entity *t;
  struct Entity74Data *o;
  struct Entity74Data *q = ENTITY_DATA(a, Entity74Data);
  if (!(q->unk_02 & 0x800))
  {
    t = Entity_CheckPlayerContact(a, 0, &d);
    if (t)
    {
      if (q->unk_02 & 0x400)
      {
        if (PlayerMask_Test(GetPlayerIndex(t), 0) == 0)
        {
          PlayerMask_Set(GetPlayerIndex(t), 0, 1);
          o = ENTITY_DATA(q->unk_08, Entity74Data);
          o->unk_07 = 5;
          q->unk_04 = Entity_GetAngleToPlayer(a) + 0x40;
          q->unk_00 = 60;
          q->unk_0C = t;
          q->unk_02 |= 0x800;
          a->state = 4;
          Battle_AttackNearest(a, M2C_FIELD(a, s8 *, 0x2D), 1, 0);
          m4aSongNumStart(229);
        }
      }
      else
      {
        Player_RequestKnockback(t, d, 2, 1);
      }
    }
  }
  gEntity74StateFuncs[a->state](a, q);
  if (a->active)
  {
    M2C_FIELD((struct Entity *) v, s32 *, 0) = a->velX + a->accelX;
    ((struct Entity *) v)->posX = a->velY + a->accelY;
    ((struct Entity *) v)->posY = a->velZ + a->accelZ;
    M2C_FIELD((struct Entity *) w, s32 *, 0) = 0;
    ((struct Entity *) w)->posX = 0;
    ((struct Entity *) w)->posY = 0;
    d = Vec3_GetDirection8(w, v, w);
    if (MapCollision_TestDir(&a->posX, d) == 0)
    {
      a->posX += M2C_FIELD((struct Entity *) v, s32 *, 0);
      a->posY += ((struct Entity *) v)->posX;
      a->posZ += ((struct Entity *) v)->posY;
      q->unk_02 &= 0xFFFE;
    }
    else
    {
      q->unk_02 |= 1;
    }
    if (q->unk_02 & 0x800)
    {
      Player_RequestHold(q->unk_0C);
    }
    if (!(q->unk_02 & 0x8000))
    {
      struct Stats *s = a->stats;
      if (M2C_FIELD(s, s16 *, 0x2C))
      {
        M2C_FIELD(s, s16 *, 0x2C)--;
      }
      if (s->unk_00 <= 0)
      {
        q->unk_02 |= 0x8000;
        a->state = 6;
      }
      o = ENTITY_DATA(q->unk_08, Entity74Data);
      if (o->unk_07 == 1)
      {
        q->unk_02 |= 0x8000;
        a->state = 6;
      }
    }
  }
}
