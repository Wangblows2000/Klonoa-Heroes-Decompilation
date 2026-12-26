#include "global.h"

void *Entity74_Spawn(u8 *a, struct Entity *b, s32 c)
{
  u8 *q;
  s32 n;
  u8 *p = (u8 *) Entity_CreateEnemy(116, 0);
  if (p == 0)
  {
    return 0;
  }
  Entity_SetHitboxSize(p, 16, 16);
  Sprite_SetShadow(M2C_FIELD(p, u8 **, 0x34), 2);
  Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), M2C_FIELD(p, s8 *, 0x2F), 1);
  q = p + 0x44;
  M2C_FIELD(p, s32 *, 4) = M2C_FIELD(a, s32 *, 0);
  M2C_FIELD(p, s32 *, 8) = M2C_FIELD(a, s32 *, 4) + 0x400;
  M2C_FIELD(p, s32 *, 12) = M2C_FIELD(a, s32 *, 8);
  M2C_FIELD(p, s8 *, 0x2F) = Entity_GetDirection8ToPlayer(p);
  n = Entity_GetAngleToPlayer(p);
  if (c & 1)
  {
    n += (c / 2) * 32;
  }
  else
  {
    n -= (c / 2) * 32;
  }
  M2C_FIELD(p, s32 *, 16) = gSineTable[(n + 0x40) & 0xFF] >> 4;
  M2C_FIELD(p, s32 *, 24) = gSineTable[n & 0xFF] >> 4;
  M2C_FIELD(q, s16 *, 0) = 40;
  M2C_FIELD(q, s32 *, 8) = b;
  p[2] = 1;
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
  if (((s32) (temp_r0 << 0x10)) <= 0)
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
  if ((--data->unk_00) <= 0)
  {
    ((u8 *) self)[0x2F] = Entity_GetDirection8ToPlayer((s32) self);
    a = (Entity_GetAngleToPlayer((s32) self) + (Random_Next() % 8)) - 4;
    self->velX = (((s16) gSineTable_00AD0C[(a + 0x40) & 0xFF]) >> 4) * 4;
    self->velZ = (((s16) gSineTable_00AD0C[a & 0xFF]) >> 4) * 4;
    data->unk_02 |= 0x400;
    ((u8 *) self)[2] = 3;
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
  s32 v[3];
  u8 *q = b->unk_08 + 0x44;
  u8 *t;
  s32 d;
  s32 r = Entity_IsAlivePlayer(b->unk_0C);
  if (r == 0)
  {
    PlayerMask_Set(GetPlayerIndex(b->unk_0C), 0, 0);
    q[7] = r;
    b->unk_02 &= 0xF7FF;
    ((u8 *) a)[2] = 6;
    return;
  }
  b->unk_00--;
  if (((u8 *) b)[4] == 0x80)
  {
    Sprite_Resume(a->sprite);
    Sprite_SetAnim((s32) a->sprite, a->direction, 0);
    ((u8 *) a)[2] = 5;
    v[0] = (gSineTable[(((((u8 *) b)[4] + 0x40) & 0xFF) + 0x40) & 0xFF] >> 4) * 16;
    v[2] = (gSineTable[(((u8 *) b)[4] + 0x40) & 0xFF] >> 4) * 16;
    t = b->unk_0C;
    a->posX = M2C_FIELD(t, s32 *, 4) + v[0];
    a->posY = (-v[2]) + 0x400;
    a->posZ = M2C_FIELD(t, s32 *, 12);
  }
  else
  {
    d = 0x80 - ((u8 *) b)[4];
    if (d > 2)
    {
      d = 2;
    }
    if (d < (-2))
    {
      d = -2;
    }
    ((u8 *) b)[4] = ((u8 *) b)[4] + d;
    v[0] = (gSineTable[(((((u8 *) b)[4] + 0x40) & 0xFF) + 0x40) & 0xFF] >> 4) * 16;
    v[2] = (gSineTable[(((u8 *) b)[4] + 0x40) & 0xFF] >> 4) * 16;
    t = b->unk_0C;
    a->posX = M2C_FIELD(t, s32 *, 4) + v[0];
    a->posZ = M2C_FIELD(t, s32 *, 12) + v[2];
    a->direction = Entity_GetDirection8ToPlayer(a);
    if (((u8) (((u8 *) b)[4] - 0x41)) <= 0x7E)
    {
      a->posY = (-v[2]) + 0x400;
      a->posZ = M2C_FIELD(b->unk_0C, s32 *, 12);
    }
  }
}

void Entity74_State5(struct Entity *a, struct Entity74Data *b)
{
  s32 v[3];
  u8 *o;
  u8 *q = b->unk_08 + 0x44;
  s32 r = Entity_IsAlivePlayer(b->unk_0C);
  if (r == 0)
  {
    PlayerMask_Set(GetPlayerIndex(b->unk_0C), 0, 0);
    q[7] = r;
    b->unk_02 &= 0xF7FF;
    ((u8 *) a)[2] = 6;
  }
  else
  {
    s32 z;
    u8 *t;
    a->velX = (a->velY = (a->velZ = 0));
    b->unk_00--;
    v[0] = 0;
    o = b->unk_08;
    z = a->posZ - 0x4000;
    v[2] = (M2C_FIELD(o, s32 *, 12) - z) >> 3;
    if (v[2] > 0x180)
    {
      v[2] = 0x180;
    }
    else
    {
      if (v[2] < (-0x180))
      {
        v[2] = -0x180;
      }
      else
      {
        if (((u32) (v[2] + 16)) <= 31)
        {
          v[2] = M2C_FIELD(o, s32 *, 12) - z;
          v[0] = (M2C_FIELD(o, s32 *, 4) - a->posX) >> 3;
          if (v[0] > 0x180)
          {
            v[0] = 0x180;
          }
          else
          {
            if (v[0] < (-0x180))
            {
              v[0] = -0x180;
            }
            else
            {
              if (((u32) (v[0] + 16)) <= 31)
              {
                v[0] = M2C_FIELD(o, s32 *, 4) - a->posX;
                if ((b->unk_00 <= 0) && (q[7] == 5))
                {
                  q[7] = 6;
                  a->flags |= 0x80000000;
                }
              }
            }
          }
        }
      }
    }
    a->posX += v[0];
    a->posZ += v[2];
    t = b->unk_0C;
    M2C_FIELD(t, s32 *, 4) = a->posX;
    M2C_FIELD(t, s32 *, 12) = a->posZ;
  }
}

void Entity74_State6(struct Entity *self, struct Entity74Data *data)
{
  u8 *temp_r5;
  temp_r5 = ((s32) data->unk_08) + 0x44;
  if (0x800 & data->unk_02)
  {
    M2C_FIELD(temp_r5, s8 *, 7) = 0;
    PlayerMask_Set(GetPlayerIndex((s32) data->unk_0C), 0, 0);
  }
  M2C_FIELD(temp_r5, u8 *, 8) = (u8) (M2C_FIELD(temp_r5, u8 *, 8) - 1);
  if (((s32) M2C_FIELD(self->stats, s16 *, 0)) <= 0)
  {
    if (IsWorld10() == 0)
    {
      Enemy_DropRewards((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
    }
    KillCount_AddEnemy((s32) self->type);
  }
  StatsPool_Free((s32) self->stats);
  Sprite_Free((u32) self->sprite);
  Entity_Clear((s32) self);
}

void Entity74_Update(struct Entity *a)
{
  s32 v[3];
  s32 w[3];
  s32 d;
  u8 *t;
  u8 *o;
  u8 *q = ((u8 *) a) + 0x44;
  if (!(M2C_FIELD(q, u16 *, 2) & 0x800))
  {
    t = Entity_CheckPlayerContact(a, 0, &d);
    if (t)
    {
      if (M2C_FIELD(q, u16 *, 2) & 0x400)
      {
        if (PlayerMask_Test(GetPlayerIndex(t), 0) == 0)
        {
          PlayerMask_Set(GetPlayerIndex(t), 0, 1);
          o = M2C_FIELD(q, u8 **, 8) + 0x44;
          o[7] = 5;
          q[4] = Entity_GetAngleToPlayer(a) + 0x40;
          M2C_FIELD(q, s16 *, 0) = 60;
          M2C_FIELD(q, u8 **, 12) = t;
          M2C_FIELD(q, u16 *, 2) |= 0x800;
          ((u8 *) a)[2] = 4;
          Battle_AttackNearest(a, M2C_FIELD(a, s8 *, 45), 1, 0);
          m4aSongNumStart(229);
        }
      }
      else
      {
        Player_RequestKnockback(t, d, 2, 1);
      }
    }
  }
  gEntity74StateFuncs[((u8 *) a)[2]](a, q);
  if (((u8 *) a)[0])
  {
    v[0] = a->velX + a->accelX;
    v[1] = a->velY + a->accelY;
    v[2] = a->velZ + a->accelZ;
    w[0] = 0;
    w[1] = 0;
    w[2] = 0;
    d = Vec3_GetDirection8(w, v, w);
    if (MapCollision_TestDir(((u8 *) a) + 4, d) == 0)
    {
      a->posX += v[0];
      a->posY += v[1];
      a->posZ += v[2];
      M2C_FIELD(q, u16 *, 2) &= 0xFFFE;
    }
    else
    {
      M2C_FIELD(q, u16 *, 2) |= 1;
    }
    if (M2C_FIELD(q, u16 *, 2) & 0x800)
    {
      Player_RequestHold(M2C_FIELD(q, u8 **, 12));
    }
    if (!(M2C_FIELD(q, u16 *, 2) & 0x8000))
    {
      u8 *s = a->stats;
      if (M2C_FIELD(s, s16 *, 0x2C))
      {
        M2C_FIELD(s, s16 *, 0x2C)--;
      }
      if (M2C_FIELD(s, s16 *, 0) <= 0)
      {
        M2C_FIELD(q, u16 *, 2) |= 0x8000;
        ((u8 *) a)[2] = 6;
      }
      o = M2C_FIELD(q, u8 **, 8) + 0x44;
      if (o[7] == 1)
      {
        M2C_FIELD(q, u16 *, 2) |= 0x8000;
        ((u8 *) a)[2] = 6;
      }
    }
  }
}
