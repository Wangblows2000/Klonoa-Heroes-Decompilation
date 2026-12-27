#include "global.h"

void Entity7C_Draw(struct Entity *arg0)
{
  Sprite_ReloadPalettes(arg0->sprite, arg0->type);
  Sprite_Draw(arg0->sprite, &arg0->posX, arg0->direction);
}

void Entity7D_DrawWithGauge(struct Entity *arg0)
{
  s32 r = Sprite_Draw(arg0->sprite, &arg0->posX, arg0->direction);
  if (r < 0)
  {
    struct Stats *p = arg0->stats;
    if (M2C_FIELD(p, s16 *, 0x2C))
    {
      s32 x = r & 0x1FF;
      s32 y = (((u32) r) >> 16 & 0xFF) - (arg0->posY >> 8);
      Sprite_DrawTenStepGauge(p->unk_00, p->unk_02, x, y - 16, M2C_FIELD(p, s8 *, 0x30));
    }
  }
}

void Entity7C_OnHit(s32 arg0, struct Entity *arg1, s32 arg2)
{
  Entity_SetKnockback(arg1, arg2, 2, 1);
}

void Entity7C_SetDirectionFromVelocity(struct Entity *arg0)
{
  s32 temp_r2;
  s8 var_r0;
  temp_r2 = arg0->velX;
  if (temp_r2 < -0x10)
  {
    arg0 = &arg0->direction;
    var_r0 = 1;
  }
  else
  {
    if (arg0->velX > 0x10)
    {
      arg0 = &arg0->direction;
      var_r0 = 7;
    }
    else
    {
      if (((s32) ((u32) arg0->velZ)) > 0)
      {
        arg0 = &arg0->direction;
        var_r0 = 0;
      }
      else
      {
        arg0 = &arg0->direction;
        var_r0 = 4;
      }
    }
  }
  arg0->active = var_r0;
}

void Entity7C_SetAnimation(struct Entity *self, s32 arg1)
{
  s32 k;
  s32 t;
  struct Entity7CWork *g = (struct Entity7CWork *) gSharedWork;
  if (M2C_FIELD(g, s32 *, 0x40) == 0)
  {
    t = M2C_FIELD(g, s32 *, 0x44);
    k = 1;
    if (t == 0)
    {
      k = 3;
    }
  }
  else
  {
    t = M2C_FIELD(g, s32 *, 0x44);
    k = 0;
    if (t == 0)
    {
      k = 2;
    }
  }
  Sprite_SetAnim(self->sprite, self->direction, gEntity7CAnimations[k + arg1 * 4]);
  g->unk_06 = arg1;
}

struct Entity *Entity7C_Spawn(struct Entity *a)
{
  volatile u32 tmp;
  volatile u32 *d;
  s32 z;
  s32 k;
  s32 i;
  struct Entity7CData *q;
  struct Entity7CWork *g;
  struct Entity *p;
  struct EnemyStatsInfo *t;
  struct Sprite *s;
  if (Enemy_IsWorld10OrUndefeated(124) == 0 || (p = Entity_CreateEnemyEx(124, a, 3)) == 0)
  {
    return 0;
  }
  p->callback = Entity7C_Draw;
  p->onHit = Entity7C_OnHit;
  Sprite_SetShadow(p->sprite, 4);
  Entity_SetHitboxSize(p, 24, 24);
  p->flags |= 0x100;
  g = (struct Entity7CWork *) gSharedWork;
  z = 0;
  tmp = z;
  d = 0x040000D4;
  d[0] = &tmp;
  d[1] = g;
  d[2] = 0x850000C2;
  d[2];
  q = ENTITY_DATA(p, Entity7CData);
  q->unk_00 = z;
  q->unk_0C = 0xC00;
  g->unk_20[0] = p;
  {
    struct Entity *u = Entity85_Spawn(p);
    k = 1;
    g->unk_20[1] = u;
  }
  g->unk_20[2] = ((void *(*)()) Entity7D_Spawn)();
  g->unk_20[3] = ((void *(*)()) Entity7E_Spawn)();
  g->unk_20[4] = ((void *(*)()) Entity7F_Spawn)();
  g->unk_1C = 5;
  g->unk_40[0] = Entity86_Spawn(p);
  g->unk_40[1] = Entity87_Spawn(p);
  g->unk_08 = p->posX;
  g->unk_0C = p->posY;
  g->unk_10 = p->posZ;
  g->unk_16 = z;
  g->unk_18 = z;
  Entity7C_SetAnimation(p, 0);
  p->state = k;
  Entity6F_SpawnOffscreenArrow(p, 64, 16, 32, 32);
  {
    struct EnemyStatsInfo *t = EnemyStats_GetEntry(0, p->type);
    p->stats->unk_02 = t->unk_16;
    p->stats->unk_00 = t->unk_16;
  }
  if (IsWorld10())
  {
    Entity_ScaleStatsPercent(p, 120);
  }
  sub_08024FF0(p, 0);
  s = ((u8 *) g) + 0x2EC;
  Sprite_InitEnemy(s, 124);
  Sprite_ClearShadow(s);
  Sprite_SetAnim(s, 0, 12);
  for (i = 0; i < 8; i++)
  {
    Entity_Clear(((u8 *) ((struct Entity7CWork *) gSharedWork)) + 76 + i * 84);
  }

  BossTimer_Reset();
  return p;
}

void Entity7C_State0(struct Entity *None)
{
}

void Entity7C_State1(struct Entity *self, struct Entity7CWork *data)
{
  data->unk_00 = 0x96;
  self->substate = 2;
  self->state = 5;
}

void Entity7C_State2(struct Entity *a, struct Entity7CWork *b)
{
  s32 d;
  s32 t;
  if (Entity_FindTargetablePlayerInRadius(a, 80))
  {
    d = Entity_GetDirection8ToPlayer(a);
    if (d == 0)
    {
      d = (b->unk_14++ & 1) ? (1) : (7);
    }
    if (d == 1 || d == 2)
    {
      if (Random_Next() & 1)
      {
        b->unk_07 = 4;
      }
    }
    else
    {
      if (d == 6 || d == 7)
      {
        if (Random_Next() & 1)
        {
          b->unk_07 = 8;
        }
      }
    }
  }
  if (b->unk_07 == 0)
  {
    switch (Random_Next() % 6)
    {
      case 0:
        b->unk_07 = 1;
        break;

      case 1:
        b->unk_07 = 2;
        break;

      default:
        b->unk_07 = 0;
        break;

    }

  }
  if (M2C_FIELD(b, s32 *, 0x28) == 0)
  {
    b->unk_07 &= ~1;
  }
  if (M2C_FIELD(b, s32 *, 0x2C) == 0)
  {
    b->unk_07 &= ~2;
  }
  if (M2C_FIELD(b, s32 *, 0x40) == 0)
  {
    b->unk_07 &= ~4;
  }
  if (M2C_FIELD(b, s32 *, 0x44) == 0)
  {
    b->unk_07 &= ~8;
  }
  t = (s8) (b->unk_07 & 4);
  if (t)
  {
    Entity7C_SetAnimation(a, 2);
    a->direction = 0;
  }
  else
  {
    if (b->unk_07 & 8)
    {
      Entity7C_SetAnimation(a, 3);
      a->direction = 0;
    }
  }
  if (b->unk_07)
  {
    a->state = 6;
  }
  else
  {
    a->state = 3;
  }
}

void Entity7C_State3(struct Entity *self, struct Entity7CWork *data)
{
  s32 v[3];
  s32 i;
  data->unk_04 = Random_Next() & 6;
  for (i = 0; i < 4; i++)
  {
    Vec3_FromDirection(data->unk_04, v, 100, 1);
    M2C_FIELD((struct Entity *) v, s32 *, 0) += self->posX;
    ((struct Entity *) v)->posY += self->posZ;
    if (CollisionMap_GetWallTypeAt(M2C_FIELD((struct Entity *) v, s32 *, 0), ((struct Entity *) v)->posY) == 0)
    {
      break;
    }
    data->unk_04 = ((u8) data->unk_04) + 2 & 7;
  }

  Vec3_FromDirection(data->unk_04, &self->velX, 2, 1);
  data->unk_00 = 60;
  data->unk_02 &= ~0x10;
  Entity7C_SetAnimation(self, 1);
  self->state = 4;
  m4aSongNumStart(209);
}

void Entity7C_State4(struct Entity *self, struct Entity7CWork *data)
{
  s32 v[3];
  if (--data->unk_00 <= 0 || data->unk_02 & 1)
  {
    self->velX = 0;
    self->velY = 0;
    self->velZ = 0;
    data->unk_02 |= 0x10;
    data->unk_00 = 180;
    self->substate = 2;
    self->state = 5;
    Sound_StopSongIfCurrent(209);
    return;
  }
  Vec3_FromDirection(data->unk_04, v, 48, 1);
  M2C_FIELD((struct Entity *) v, s32 *, 0) += self->posX;
  ((struct Entity *) v)->posY += self->posZ;
  if (CollisionMap_GetWallTypeAt(M2C_FIELD((struct Entity *) v, s32 *, 0), ((struct Entity *) v)->posY))
  {
    self->velX = 0;
    self->velY = 0;
    self->velZ = 0;
    data->unk_02 |= 0x10;
    data->unk_00 = 180;
    self->substate = 2;
    self->state = 5;
    Sound_StopSongIfCurrent(209);
  }
}

void Entity7C_State5(struct Entity *self, struct Entity7CWork *data)
{
  u16 temp_r0;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = ((u16) data->unk_00) - 1;
  if (0 >= temp_r0 << 0x10)
  {
    self->state = self->substate;
  }
}

void Entity7C_State6(struct Entity *self, struct Entity7CWork *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->unk_02 = 0xFFEF & data->unk_02;
  self->state = 7;
}

void Entity7C_State7(struct Entity *self, struct Entity7CWork *data)
{
  if (((u8) data->unk_07) & 3)
  {
    Entity7C_SetAnimation(self, 1);
    data->unk_02 |= 0x10;
    data->unk_00 = 0x3C;
    data->unk_07 = 0;
    self->substate = 2;
    self->state = 5;
  }
  else
  {
    if (((s8) (data->unk_07 & ~3)) == 0)
    {
      Entity7C_SetAnimation(self, 1);
      data->unk_02 |= 0x10;
      data->unk_00 = 0x3C;
      self->substate = 2;
      self->state = 5;
    }
  }
}

void Entity7C_State8(struct Entity *self, struct Entity7CWork *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->unk_00 = 0xB4;
  self->state = 9;
  m4aSongNumStart(0x108);
  BossKill_SetPending(self->type);
}

void Entity7C_State9(struct Entity *a, struct Entity7CWork *b)
{
  s32 v[3];
  if (--b->unk_00 <= 0)
  {
    Sound_StopSongIfCurrent(0x108);
    m4aSongNumStart(0x109);
    Entity8A_Spawn(&a->posX, 0x200);
    a->state = 10;
  }
  if (b->unk_00 % 8 == 0)
  {
    s32 x;
    s32 y;
    x = Random_Next() % 32 << 8;
    x += -0x1000;
    y = a->posX;
    y += x;
    M2C_FIELD((struct Entity *) v, s32 *, 0) = y;
    ((struct Entity *) v)->posX = a->posY;
    x = Random_Next() % 32 << 8;
    x += -0x1000;
    y = a->posZ;
    y += x;
    ((struct Entity *) v)->posY = y;
    Entity8A_Spawn(v, 0x100);
  }
}

void Entity7C_State10(struct Entity *a)
{
  volatile u32 tmp;
  volatile u32 *d;
  s32 i;
  struct Entity *t;
  if (IsWorld10())
  {
    Enemy_DropRewards(a, &a->posX, 173);
  }
  else
  {
    Enemy_DropRewards(a, &a->posX, a->type);
  }
  for (i = 0; i < 8; i++)
  {
    t = ((struct Entity7CWork *) gSharedWork)->unk_20[i];
    if (t)
    {
      if (t->type != 127)
      {
        Entity8A_Spawn(&t->posX, 0x100);
        if (t->stats)
        {
          StatsPool_Free(M2C_FIELD(t, s32 *, 0x38));
        }
        if (t->sprite)
        {
          Sprite_Free(M2C_FIELD(t, s32 *, 0x34));
        }
        Entity_Clear(t);
      }
      else
      {
        ENTITY_DATA(t, Entity7CData)->unk_00 = 0;
        Sprite_SetShadowSize3(t->sprite);
        t->stats->unk_00 = 0;
        M2C_FIELD(t->stats, s16 *, 0x2C) = 0;
      }
    }
    ((struct Entity7CWork *) gSharedWork)->unk_20[i] = 0;
  }

  for (i = 0; i < 2; i++)
  {
    t = ((struct Entity7CWork *) gSharedWork)->unk_40[i];
    if (t)
    {
      Entity8A_Spawn(&t->posX, 0x100);
      if (t->stats)
      {
        StatsPool_Free(M2C_FIELD(t, s32 *, 0x38));
      }
      if (t->sprite)
      {
        Sprite_Free(M2C_FIELD(t, s32 *, 0x34));
      }
      Entity_Clear(t);
    }
    ((struct Entity7CWork *) gSharedWork)->unk_40[i] = 0;
  }

  if ((s32) a->stats)
  {
    StatsPool_Free(a->stats);
  }
  if ((s32) a->sprite)
  {
    Sprite_Free(a->sprite);
  }
  if (a->active == 3)
  {
    Entity_Clear(a);
  }
  tmp = 0;
  d = 0x040000D4;
  d[0] = &tmp;
  d[1] = (struct Entity7CWork *) gSharedWork;
  d[2] = 0x850000C2;
  d[2];
}

typedef struct { s32 x, y, z; } V3_0023A0;
typedef struct St_s0023A0 { s16 f0, f2; u8 p4[0x10]; s16 f14; u8 p16[4]; s16 f1A; u8 p1C[0x10]; s16 f2C; u8 p2E[2]; s8 f30; } St_0023A0;
typedef struct Ent_s0023A0 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; u32 flags; void *spr; struct St_s0023A0 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_0023A0;
typedef struct Gp_s0023A0 { u16 f0, f2; u8 f4; s8 f5, f6; u8 f7; s32 f8, fC, f10; u16 f14, f16; u8 p18[4]; s32 n; Ent_0023A0 *list[8]; } Gp_0023A0;

void Entity7C_Update(struct Entity *e)
{
  V3_0023A0 v;
  V3_0023A0 w;
  struct Vec3 u;
  s32 d;
  struct Entity *t;
  Ent_0023A0 *o;
  struct Entity7CWork *p = (u8 *) ((struct Entity7CWork *) gSharedWork);
  if ((((Gp_0023A0 *) p)->f2 & 0x8000) == 0)
  {
    t = Entity_CheckPlayerContact(e, (((Gp_0023A0 *) p)->f2 >> 2 & 1) == 0, &d);
    if (t)
    {
      Player_RequestKnockback(t, d, 2, 1);
      Entity_SetKnockback(e, d + 4 & 7, 2, 1);
      ((Gp_0023A0 *) p)->f2 |= 4;
    }
    else
    {
      ((Gp_0023A0 *) p)->f2 &= 0xFFFB;
    }
  }
  gEntity7CStateFuncs[((Ent_0023A0 *) e)->f2](e, p);
  if (((Ent_0023A0 *) e)->f0 == 0)
    return;
  if (((Gp_0023A0 *) p)->f2 & 0x10)
  {
    o = ((Gp_0023A0 *) p)->list[((Gp_0023A0 *) p)->n - 1];
    ((Ent_0023A0 *) e)->vx = o->vx / 4;
    ((Ent_0023A0 *) e)->vz = o->vz / 4;
    VecXZ_ClampAndDecelerate(&e->velX, 0x80, 2);
  }
  v.x = ((Ent_0023A0 *) e)->vx + ((Ent_0023A0 *) e)->ax;
  v.y = ((Ent_0023A0 *) e)->vy + ((Ent_0023A0 *) e)->ay;
  v.z = ((Ent_0023A0 *) e)->vz + ((Ent_0023A0 *) e)->az;
  w.x = (w.y = (w.z = 0));
  d = Vec3_GetDirection8((struct Entity *) (&w), (struct Entity *) (&v), (struct Entity *) (&w));
  w.x = (w.x << 4) + ((Ent_0023A0 *) e)->x;
  w.y = (w.y << 4) + ((Ent_0023A0 *) e)->y;
  w.z = (w.z << 4) + ((Ent_0023A0 *) e)->z;
  if (MapCollision_TestDir((struct Entity *) (&w), d) == 0)
  {
    ((Ent_0023A0 *) e)->x += v.x;
    ((Ent_0023A0 *) e)->z += v.z;
  }
  VecXZ_ClampAndDecelerate(&e->accelX, 0x800, 0x20);
  Entity7C_SetDirectionFromVelocity(e);
  if (((Gp_0023A0 *) p)->f5)
  {
    Entity7C_SetAnimation(e, ((Gp_0023A0 *) p)->f6);
    ((Gp_0023A0 *) p)->f5 = 0;
  }
  if (((Gp_0023A0 *) p)->f6 == 1)
  {
    if (((Ent_0023A0 *) e)->vx == 0 && ((Ent_0023A0 *) e)->vz == 0)
      Entity7C_SetAnimation(e, 0);
  }
  else
    if (((Gp_0023A0 *) p)->f6 == 0)
  {
    if (((Ent_0023A0 *) e)->vx != 0 || ((Ent_0023A0 *) e)->vz != 0)
      Entity7C_SetAnimation(e, 1);
  }
  if (((Gp_0023A0 *) p)->f8 + 0x1000 < ((Ent_0023A0 *) e)->x || ((Gp_0023A0 *) p)->f8 - 0x1000 > ((Ent_0023A0 *) e)->x || ((Gp_0023A0 *) p)->f10 + 0x1000 < ((Ent_0023A0 *) e)->z || ((Gp_0023A0 *) p)->f10 - 0x1000 > ((Ent_0023A0 *) e)->z)
  {
    (*((V3_0023A0 *) (&u))).x = ((Ent_0023A0 *) e)->x;
    (*((V3_0023A0 *) (&u))).y = ((Ent_0023A0 *) e)->y;
    (*((V3_0023A0 *) (&u))).z = ((Ent_0023A0 *) e)->z;
    switch (d)
    {
      case 0:
        if (((Gp_0023A0 *) p)->f16 & 1)
        (*((V3_0023A0 *) (&u))).x += 0x800;
      else
        (*((V3_0023A0 *) (&u))).x -= 0x800;
        break;

      case 2:
        if (((Gp_0023A0 *) p)->f16 & 1)
        (*((V3_0023A0 *) (&u))).z += 0x800;
      else
        (*((V3_0023A0 *) (&u))).z -= 0x800;
        break;

      case 4:
        if (((Gp_0023A0 *) p)->f16 & 1)
        (*((V3_0023A0 *) (&u))).x -= 0x800;
      else
        (*((V3_0023A0 *) (&u))).x += 0x800;
        break;

      case 6:
        if (((Gp_0023A0 *) p)->f16 & 1)
        (*((V3_0023A0 *) (&u))).z -= 0x800;
      else
        (*((V3_0023A0 *) (&u))).z += 0x800;
        break;

    }

    Entity80_Spawn(&u);
    ((Gp_0023A0 *) p)->f8 = ((Ent_0023A0 *) e)->x;
    ((Gp_0023A0 *) p)->f10 = ((Ent_0023A0 *) e)->z;
    ((Gp_0023A0 *) p)->f16++;
  }
  if ((((Gp_0023A0 *) p)->f2 & 0x8000) == 0 && ((Ent_0023A0 *) e)->st->f0 <= 0)
  {
    ((Gp_0023A0 *) p)->f2 |= 0x8000;
    ((Ent_0023A0 *) e)->f2 = 8;
    BossTimer_Stop();
  }
}
