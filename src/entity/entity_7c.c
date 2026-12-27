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
    if (*((s16 *) (&p->statusFlagsOrGaugeTimer)))
    {
      s32 x = r & 0x1FF;
      s32 y = (((u32) r) >> 16 & 0xFF) - (arg0->posY >> 8);
      Sprite_DrawTenStepGauge(p->hp, p->maxHp, x, y - 16, *((s8 *) (&p->vulnerableKindOrPushVelX)));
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
  if (*((s32 *) (&g->arms)) == 0)
  {
    t = g->arms[1];
    k = 1;
    if (t == 0)
    {
      k = 3;
    }
  }
  else
  {
    t = g->arms[1];
    k = 0;
    if (t == 0)
    {
      k = 2;
    }
  }
  Sprite_SetAnim(self->sprite, self->direction, gEntity7CAnimations[k + arg1 * 4]);
  g->animAction = arg1;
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
  struct EnemyStatsEntry *t;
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
  q->partBelow = z;
  q->partHeight = 0xC00;
  g->parts[0] = p;
  {
    struct Entity *u = Entity85_Spawn(p);
    k = 1;
    g->parts[1] = u;
  }
  g->parts[2] = ((void *(*)()) Entity7D_Spawn)();
  g->parts[3] = ((void *(*)()) Entity7E_Spawn)();
  g->parts[4] = ((void *(*)()) Entity7F_Spawn)();
  g->partCount = 5;
  g->arms[0] = Entity86_Spawn(p);
  g->arms[1] = Entity87_Spawn(p);
  g->spawnX = p->posX;
  g->spawnY = p->posY;
  g->spawnZ = p->posZ;
  g->trailSpawnCount = z;
  g->entity80Count = z;
  Entity7C_SetAnimation(p, 0);
  p->state = k;
  Entity6F_SpawnOffscreenArrow(p, 64, 16, 32, 32);
  {
    struct EnemyStatsEntry *t = EnemyStats_GetEntry(0, p->type);
    p->stats->maxHp = t->typeParam1;
    p->stats->hp = t->typeParam1;
  }
  if (IsWorld10())
  {
    Entity_ScaleStatsPercent(p, 120);
  }
  EnemyGauge_CreateForEntity(p, 0);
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
  data->timer = 0x96;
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
      d = (b->sideToggle++ & 1) ? (1) : (7);
    }
    if (d == 1 || d == 2)
    {
      if (Random_Next() & 1)
      {
        b->partCommands = 4;
      }
    }
    else
    {
      if (d == 6 || d == 7)
      {
        if (Random_Next() & 1)
        {
          b->partCommands = 8;
        }
      }
    }
  }
  if (b->partCommands == 0)
  {
    switch (Random_Next() % 6)
    {
      case 0:
        b->partCommands = 1;
        break;

      case 1:
        b->partCommands = 2;
        break;

      default:
        b->partCommands = 0;
        break;

    }

  }
  if (b->parts[2] == 0)
  {
    b->partCommands &= ~1;
  }
  if (b->parts[3] == 0)
  {
    b->partCommands &= ~2;
  }
  if (*((s32 *) (&b->arms)) == 0)
  {
    b->partCommands &= ~4;
  }
  if (b->arms[1] == 0)
  {
    b->partCommands &= ~8;
  }
  t = (s8) (b->partCommands & 4);
  if (t)
  {
    Entity7C_SetAnimation(a, 2);
    a->direction = 0;
  }
  else
  {
    if (b->partCommands & 8)
    {
      Entity7C_SetAnimation(a, 3);
      a->direction = 0;
    }
  }
  if (b->partCommands)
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
  struct Vec3 v;
  s32 i;
  data->direction = Random_Next() & 6;
  for (i = 0; i < 4; i++)
  {
    Vec3_FromDirection(data->direction, &v, 100, 1);
    v.x += self->posX;
    ((struct Entity *) &v)->posY += self->posZ;
    if (CollisionMap_GetWallTypeAt(v.x, ((struct Entity *) &v)->posY) == 0)
    {
      break;
    }
    data->direction = ((u8) data->direction) + 2 & 7;
  }

  Vec3_FromDirection(data->direction, &self->velX, 2, 1);
  data->timer = 60;
  data->flags &= ~0x10;
  Entity7C_SetAnimation(self, 1);
  self->state = 4;
  m4aSongNumStart(209);
}

void Entity7C_State4(struct Entity *self, struct Entity7CWork *data)
{
  struct Vec3 v;
  if (--data->timer <= 0 || data->flags & 1)
  {
    self->velX = 0;
    self->velY = 0;
    self->velZ = 0;
    data->flags |= 0x10;
    data->timer = 180;
    self->substate = 2;
    self->state = 5;
    Sound_StopSongIfCurrent(209);
    return;
  }
  Vec3_FromDirection(data->direction, &v, 48, 1);
  v.x += self->posX;
  ((struct Entity *) &v)->posY += self->posZ;
  if (CollisionMap_GetWallTypeAt(v.x, ((struct Entity *) &v)->posY))
  {
    self->velX = 0;
    self->velY = 0;
    self->velZ = 0;
    data->flags |= 0x10;
    data->timer = 180;
    self->substate = 2;
    self->state = 5;
    Sound_StopSongIfCurrent(209);
  }
}

void Entity7C_State5(struct Entity *self, struct Entity7CWork *data)
{
  u16 temp_r0;
  temp_r0 = ((u16) data->timer) - 1;
  data->timer = ((u16) data->timer) - 1;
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
  data->flags = 0xFFEF & data->flags;
  self->state = 7;
}

void Entity7C_State7(struct Entity *self, struct Entity7CWork *data)
{
  if (((u8) data->partCommands) & 3)
  {
    Entity7C_SetAnimation(self, 1);
    data->flags |= 0x10;
    data->timer = 0x3C;
    data->partCommands = 0;
    self->substate = 2;
    self->state = 5;
  }
  else
  {
    if (((s8) (data->partCommands & ~3)) == 0)
    {
      Entity7C_SetAnimation(self, 1);
      data->flags |= 0x10;
      data->timer = 0x3C;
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
  data->timer = 0xB4;
  self->state = 9;
  m4aSongNumStart(0x108);
  BossKill_SetPending(self->type);
}

void Entity7C_State9(struct Entity *a, struct Entity7CWork *b)
{
  struct Vec3 v;
  if (--b->timer <= 0)
  {
    Sound_StopSongIfCurrent(0x108);
    m4aSongNumStart(0x109);
    Entity8A_Spawn(&a->posX, 0x200);
    a->state = 10;
  }
  if (b->timer % 8 == 0)
  {
    s32 x;
    s32 y;
    x = Random_Next() % 32 << 8;
    x += -0x1000;
    y = a->posX;
    y += x;
    v.x = y;
    ((struct Entity *) &v)->posX = a->posY;
    x = Random_Next() % 32 << 8;
    x += -0x1000;
    y = a->posZ;
    y += x;
    ((struct Entity *) &v)->posY = y;
    Entity8A_Spawn(&v, 0x100);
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
    t = ((struct Entity7CWork *) gSharedWork)->parts[i];
    if (t)
    {
      if (t->type != 127)
      {
        Entity8A_Spawn(&t->posX, 0x100);
        if (t->stats)
        {
          StatsPool_Free(t->stats);
        }
        if (t->sprite)
        {
          Sprite_Free(t->sprite);
        }
        Entity_Clear(t);
      }
      else
      {
        ENTITY_DATA(t, Entity7CData)->partBelow = 0;
        Sprite_SetShadowSize3(t->sprite);
        t->stats->hp = 0;
        *((s16 *) (&t->stats->statusFlagsOrGaugeTimer)) = 0;
      }
    }
    ((struct Entity7CWork *) gSharedWork)->parts[i] = 0;
  }

  for (i = 0; i < 2; i++)
  {
    t = ((struct Entity7CWork *) gSharedWork)->arms[i];
    if (t)
    {
      Entity8A_Spawn(&t->posX, 0x100);
      if (t->stats)
      {
        StatsPool_Free(t->stats);
      }
      if (t->sprite)
      {
        Sprite_Free(t->sprite);
      }
      Entity_Clear(t);
    }
    ((struct Entity7CWork *) gSharedWork)->arms[i] = 0;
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
  d = Vec3_GetDirection8(&w, &v, &w);
  w.x = (w.x << 4) + ((Ent_0023A0 *) e)->x;
  w.y = (w.y << 4) + ((Ent_0023A0 *) e)->y;
  w.z = (w.z << 4) + ((Ent_0023A0 *) e)->z;
  if (MapCollision_TestDir(&w, d) == 0)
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
    (*((V3_0023A0 *) &u)).x = ((Ent_0023A0 *) e)->x;
    (*((V3_0023A0 *) &u)).y = ((Ent_0023A0 *) e)->y;
    (*((V3_0023A0 *) &u)).z = ((Ent_0023A0 *) e)->z;
    switch (d)
    {
      case 0:
        if (((Gp_0023A0 *) p)->f16 & 1)
        (*((V3_0023A0 *) &u)).x += 0x800;
      else
        (*((V3_0023A0 *) &u)).x -= 0x800;
        break;

      case 2:
        if (((Gp_0023A0 *) p)->f16 & 1)
        (*((V3_0023A0 *) &u)).z += 0x800;
      else
        (*((V3_0023A0 *) &u)).z -= 0x800;
        break;

      case 4:
        if (((Gp_0023A0 *) p)->f16 & 1)
        (*((V3_0023A0 *) &u)).x -= 0x800;
      else
        (*((V3_0023A0 *) &u)).x += 0x800;
        break;

      case 6:
        if (((Gp_0023A0 *) p)->f16 & 1)
        (*((V3_0023A0 *) &u)).z -= 0x800;
      else
        (*((V3_0023A0 *) &u)).z += 0x800;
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
