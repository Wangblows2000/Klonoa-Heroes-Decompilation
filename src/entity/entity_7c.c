#include "global.h"

void Entity7C_Draw(u8 *arg0)
{
  Sprite_ReloadPalettes(M2C_FIELD(arg0, void **, 0x34), (s32) M2C_FIELD(arg0, u8 *, 1));
  Sprite_Draw(M2C_FIELD(arg0, void **, 0x34), arg0 + 4, (s32) M2C_FIELD(arg0, s8 *, 0x2F));
}

void Entity7D_DrawWithGauge(u8 *arg0)
{
  s32 r = Sprite_Draw(M2C_FIELD(arg0, u8 **, 0x34), arg0 + 4, M2C_FIELD(arg0, s8 *, 0x2F));
  if (r < 0)
  {
    u8 *p = M2C_FIELD(arg0, u8 **, 0x38);
    if (M2C_FIELD(p, s16 *, 0x2C))
    {
      s32 x = r & 0x1FF;
      s32 y = ((((u32) r) >> 16) & 0xFF) - (M2C_FIELD(arg0, s32 *, 8) >> 8);
      Sprite_DrawTenStepGauge(M2C_FIELD(p, s16 *, 0), M2C_FIELD(p, s16 *, 2), x, y - 16, M2C_FIELD(p, s8 *, 0x30));
    }
  }
}

void Entity7C_OnHit(s32 arg0, s32 arg1, s32 arg2)
{
  Entity_SetKnockback(arg1, arg2, 2, 1);
}

void Entity7C_SetDirectionFromVelocity(u8 *arg0)
{
  s32 temp_r2;
  s8 var_r0;
  temp_r2 = M2C_FIELD(arg0, s32 *, 0x10);
  if (temp_r2 < (-0x10))
  {
    arg0 = arg0 + 0x2F;
    var_r0 = 1;
  }
  else
  {
    if (M2C_FIELD(arg0, s32 *, 0x10) > 0x10)
    {
      arg0 = arg0 + 0x2F;
      var_r0 = 7;
    }
    else
    {
      if (((s32) M2C_FIELD(arg0, u32 *, 0x18)) > 0)
      {
        arg0 = arg0 + 0x2F;
        var_r0 = 0;
      }
      else
      {
        arg0 = arg0 + 0x2F;
        var_r0 = 4;
      }
    }
  }
  M2C_FIELD(arg0, s8 *, 0) = var_r0;
}

void Entity7C_SetAnimation(struct Entity *self, s32 arg1)
{
  s32 k;
  s32 t;
  u8 *g = (u8 *) (&gSharedWork);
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
  Sprite_SetAnim((s32) self->sprite, self->direction, gEntity7CAnimations[k + (arg1 * 4)]);
  g[6] = arg1;
}

void *Entity7C_Spawn(struct Entity *a)
{
  volatile u32 tmp;
  volatile u32 *d;
  s32 z;
  s32 k;
  s32 i;
  u8 *q;
  u8 *g;
  u8 *p;
  u8 *t;
  u8 *s;
  if ((Enemy_IsWorld10OrUndefeated(124) == 0) || ((p = Entity_CreateEnemyEx(124, a, 3)) == 0))
  {
    return 0;
  }
  M2C_FIELD(p, void **, 0x3C) = Entity7C_Draw;
  M2C_FIELD(p, void **, 0x40) = Entity7C_OnHit;
  Sprite_SetShadow(M2C_FIELD(p, u8 **, 0x34), 4);
  Entity_SetHitboxSize(p, 24, 24);
  M2C_FIELD(p, s32 *, 0x30) |= 0x100;
  g = (u8 *) (&gSharedWork);
  z = 0;
  tmp = z;
  d = (volatile u32 *) 0x040000D4;
  d[0] = (u32) (&tmp);
  d[1] = (u32) g;
  d[2] = 0x850000C2;
  d[2];
  q = p + 0x44;
  M2C_FIELD(q, s32 *, 0) = z;
  M2C_FIELD(q, s16 *, 12) = 0xC00;
  M2C_FIELD(g, u8 **, 32) = p;
  {
    u8 *u = Entity85_Spawn(p);
    k = 1;
    M2C_FIELD(g, u8 **, 36) = u;
  }
  M2C_FIELD(g, u8 **, 40) = ((void *(*)()) Entity7D_Spawn)();
  M2C_FIELD(g, u8 **, 44) = ((void *(*)()) Entity7E_Spawn)();
  M2C_FIELD(g, u8 **, 48) = ((void *(*)()) Entity7F_Spawn)();
  M2C_FIELD(g, s32 *, 28) = 5;
  M2C_FIELD(g, u8 **, 64) = Entity86_Spawn(p);
  M2C_FIELD(g, u8 **, 68) = Entity87_Spawn(p);
  M2C_FIELD(g, s32 *, 8) = M2C_FIELD(p, s32 *, 4);
  M2C_FIELD(g, s32 *, 12) = M2C_FIELD(p, s32 *, 8);
  M2C_FIELD(g, s32 *, 16) = M2C_FIELD(p, s32 *, 12);
  M2C_FIELD(g, s16 *, 22) = z;
  M2C_FIELD(g, s16 *, 24) = z;
  Entity7C_SetAnimation(p, 0);
  p[2] = k;
  Entity6F_SpawnOffscreenArrow(p, 64, 16, 32, 32);
  {
    u8 *t = EnemyStats_GetEntry(0, p[1]);
    M2C_FIELD(M2C_FIELD(p, u8 **, 0x38), s16 *, 2) = M2C_FIELD(t, u16 *, 22);
    M2C_FIELD(M2C_FIELD(p, u8 **, 0x38), s16 *, 0) = M2C_FIELD(t, u16 *, 22);
  }
  if (IsWorld10())
  {
    Entity_ScaleStatsPercent(p, 120);
  }
  sub_08024FF0(p, 0);
  s = g + 0x2EC;
  Sprite_InitEnemy(s, 124);
  Sprite_ClearShadow(s);
  Sprite_SetAnim(s, 0, 12);
  for (i = 0; i < 8; i++)
  {
    Entity_Clear((((u8 *) (&gSharedWork)) + 76) + (i * 84));
  }

  BossTimer_Reset();
  return p;
}

void Entity7C_State0(struct Entity *None)
{
}

void Entity7C_State1(struct Entity *self, struct Entity7CData *data)
{
  data->unk_00 = 0x96;
  self->substate = 2;
  self->state = 5;
}

void Entity7C_State2(struct Entity *a, struct Entity7CData *b)
{
  s32 d;
  s32 t;
  if (Entity_FindTargetablePlayerInRadius(a, 80))
  {
    d = Entity_GetDirection8ToPlayer(a);
    if (d == 0)
    {
      d = ((b->unk_14++) & 1) ? (1) : (7);
    }
    if ((d == 1) || (d == 2))
    {
      if (Random_Next() & 1)
      {
        b->unk_07 = 4;
      }
    }
    else
    {
      if ((d == 6) || (d == 7))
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
  if (b->unk_28 == 0)
  {
    b->unk_07 &= ~1;
  }
  if (b->unk_2C == 0)
  {
    b->unk_07 &= ~2;
  }
  if (b->unk_40 == 0)
  {
    b->unk_07 &= ~4;
  }
  if (b->unk_44 == 0)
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
    ((u8 *) a)[2] = 6;
  }
  else
  {
    ((u8 *) a)[2] = 3;
  }
}

void Entity7C_State3(struct Entity *self, struct Entity7CData *data)
{
  s32 v[3];
  s32 i;
  ((u8 *) data)[4] = Random_Next() & 6;
  for (i = 0; i < 4; i++)
  {
    Vec3_FromDirection(data->unk_04, v, 100, 1);
    v[0] += self->posX;
    v[2] += self->posZ;
    if (CollisionMap_GetWallTypeAt(v[0], v[2]) == 0)
    {
      break;
    }
    ((u8 *) data)[4] = (((u8 *) data)[4] + 2) & 7;
  }

  Vec3_FromDirection(data->unk_04, ((u8 *) self) + 0x10, 2, 1);
  data->unk_00 = 60;
  data->unk_02 &= ~0x10;
  Entity7C_SetAnimation(self, 1);
  ((u8 *) self)[2] = 4;
  m4aSongNumStart(209);
}

void Entity7C_State4(struct Entity *self, struct Entity7CData *data)
{
  s32 v[3];
  if (((--data->unk_00) <= 0) || (data->unk_02 & 1))
  {
    self->velX = 0;
    self->velY = 0;
    self->velZ = 0;
    data->unk_02 |= 0x10;
    data->unk_00 = 180;
    ((u8 *) self)[3] = 2;
    ((u8 *) self)[2] = 5;
    Sound_StopSongIfCurrent(209);
    return;
  }
  Vec3_FromDirection(data->unk_04, v, 48, 1);
  v[0] += self->posX;
  v[2] += self->posZ;
  if (CollisionMap_GetWallTypeAt(v[0], v[2]))
  {
    self->velX = 0;
    self->velY = 0;
    self->velZ = 0;
    data->unk_02 |= 0x10;
    data->unk_00 = 180;
    ((u8 *) self)[3] = 2;
    ((u8 *) self)[2] = 5;
    Sound_StopSongIfCurrent(209);
  }
}

void Entity7C_State5(struct Entity *self, struct Entity7CData *data)
{
  u16 temp_r0;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = ((u16) data->unk_00) - 1;
  if (0 >= ((s32) (temp_r0 << 0x10)))
  {
    self->state = (u8) self->substate;
  }
}

void Entity7C_State6(struct Entity *self, struct Entity7CData *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->unk_02 = (u16) (0xFFEF & data->unk_02);
  self->state = 7;
}

void Entity7C_State7(struct Entity *self, struct Entity7CData *data)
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
    if (((s8) (data->unk_07 & (~3))) == 0)
    {
      Entity7C_SetAnimation(self, 1);
      data->unk_02 |= 0x10;
      data->unk_00 = 0x3C;
      self->substate = 2;
      self->state = 5;
    }
  }
}

void Entity7C_State8(struct Entity *self, struct Entity7CData *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->unk_00 = 0xB4;
  self->state = 9;
  m4aSongNumStart(0x108);
  BossKill_SetPending((s32) self->type);
}

void Entity7C_State9(struct Entity *a, struct Entity7CData *b)
{
  s32 v[3];
  if ((--b->unk_00) <= 0)
  {
    Sound_StopSongIfCurrent(0x108);
    m4aSongNumStart(0x109);
    Entity8A_Spawn(((u8 *) a) + 4, 0x200);
    ((u8 *) a)[2] = 10;
  }
  if ((b->unk_00 % 8) == 0)
  {
    s32 x;
    s32 y;
    x = (Random_Next() % 32) << 8;
    x += -0x1000;
    y = a->posX;
    y += x;
    v[0] = y;
    v[1] = a->posY;
    x = (Random_Next() % 32) << 8;
    x += -0x1000;
    y = a->posZ;
    y += x;
    v[2] = y;
    Entity8A_Spawn(v, 0x100);
  }
}

struct D2_00228C { u8 p[32]; u8 *l[8]; u8 *m[2]; };

void Entity7C_State10(struct Entity *a)
{
  volatile u32 tmp;
  volatile u32 *d;
  s32 i;
  u8 *t;
  if (IsWorld10())
  {
    Enemy_DropRewards(a, ((u8 *) a) + 4, 173);
  }
  else
  {
    Enemy_DropRewards(a, ((u8 *) a) + 4, ((u8 *) a)[1]);
  }
  for (i = 0; i < 8; i++)
  {
    t = (*((struct D2_00228C *) (&gSharedWork))).l[i];
    if (t)
    {
      if (t[1] != 127)
      {
        Entity8A_Spawn(t + 4, 0x100);
        if (M2C_FIELD(t, s32 *, 0x38))
        {
          StatsPool_Free(M2C_FIELD(t, s32 *, 0x38));
        }
        if (M2C_FIELD(t, s32 *, 0x34))
        {
          Sprite_Free(M2C_FIELD(t, s32 *, 0x34));
        }
        Entity_Clear(t);
      }
      else
      {
        M2C_FIELD(t, s32 *, 0x44) = 0;
        Sprite_SetShadowSize3(M2C_FIELD(t, u8 **, 0x34));
        M2C_FIELD(M2C_FIELD(t, u8 **, 0x38), s16 *, 0) = 0;
        M2C_FIELD(M2C_FIELD(t, u8 **, 0x38), s16 *, 0x2C) = 0;
      }
    }
    (*((struct D2_00228C *) (&gSharedWork))).l[i] = 0;
  }

  for (i = 0; i < 2; i++)
  {
    t = (*((struct D2_00228C *) (&gSharedWork))).m[i];
    if (t)
    {
      Entity8A_Spawn(t + 4, 0x100);
      if (M2C_FIELD(t, s32 *, 0x38))
      {
        StatsPool_Free(M2C_FIELD(t, s32 *, 0x38));
      }
      if (M2C_FIELD(t, s32 *, 0x34))
      {
        Sprite_Free(M2C_FIELD(t, s32 *, 0x34));
      }
      Entity_Clear(t);
    }
    (*((struct D2_00228C *) (&gSharedWork))).m[i] = 0;
  }

  if ((s32) a->stats)
  {
    StatsPool_Free((s32) a->stats);
  }
  if ((s32) a->sprite)
  {
    Sprite_Free((s32) a->sprite);
  }
  if (((u8 *) a)[0] == 3)
  {
    Entity_Clear(a);
  }
  tmp = 0;
  d = (volatile u32 *) 0x040000D4;
  d[0] = (u32) (&tmp);
  d[1] = (u32) (&(*((struct D2_00228C *) (&gSharedWork))));
  d[2] = 0x850000C2;
  d[2];
}

typedef struct { s32 x, y, z; } V3_0023A0;
typedef struct St_s0023A0 { s16 f0, f2; u8 p4[0x10]; s16 f14; u8 p16[4]; s16 f1A; u8 p1C[0x10]; s16 f2C; u8 p2E[2]; s8 f30; } St_0023A0;
typedef struct Ent_s0023A0 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; u32 flags; void *spr; struct St_s0023A0 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_0023A0;
typedef struct Gp_s0023A0 { u16 f0, f2; u8 f4; s8 f5, f6; u8 f7; s32 f8, fC, f10; u16 f14, f16; u8 p18[4]; s32 n; Ent_0023A0 *list[8]; } Gp_0023A0;

void Entity7C_Update(void *e) {
    V3_0023A0 v, w, u;
    s32 d;
    void *t;
    Ent_0023A0 *o;
    Gp_0023A0 *p = (Gp_0023A0 *) ((u8 *) &gSharedWork);
    if ((p->f2 & 0x8000) == 0) {
        t = Entity_CheckPlayerContact(e, ((p->f2 >> 2) & 1) == 0, &d);
        if (t) {
            Player_RequestKnockback(t, d, 2, 1);
            Entity_SetKnockback((s32) e, (d + 4) & 7, 2, 1);
            p->f2 |= 4;
        } else {
            p->f2 &= 0xFFFB;
        }
    }
    gEntity7CStateFuncs[((Ent_0023A0 *) e)->f2]((u8 *) e, (u8 *) p);
    if (((Ent_0023A0 *) e)->f0 == 0) return;
    if (p->f2 & 0x10) {
        o = p->list[p->n - 1];
        ((Ent_0023A0 *) e)->vx = o->vx / 4;
        ((Ent_0023A0 *) e)->vz = o->vz / 4;
        VecXZ_ClampAndDecelerate(&((Ent_0023A0 *) e)->vx, 0x80, 2);
    }
    v.x = ((Ent_0023A0 *) e)->vx + ((Ent_0023A0 *) e)->ax;
    v.y = ((Ent_0023A0 *) e)->vy + ((Ent_0023A0 *) e)->ay;
    v.z = ((Ent_0023A0 *) e)->vz + ((Ent_0023A0 *) e)->az;
    w.x = w.y = w.z = 0;
    d = Vec3_GetDirection8((u8 *) &w, (u8 *) &v, (u8 *) &w);
    w.x = (w.x << 4) + ((Ent_0023A0 *) e)->x;
    w.y = (w.y << 4) + ((Ent_0023A0 *) e)->y;
    w.z = (w.z << 4) + ((Ent_0023A0 *) e)->z;
    if (MapCollision_TestDir((s32) &w, d) == 0) {
        ((Ent_0023A0 *) e)->x += v.x;
        ((Ent_0023A0 *) e)->z += v.z;
    }
    VecXZ_ClampAndDecelerate(&((Ent_0023A0 *) e)->ax, 0x800, 0x20);
    Entity7C_SetDirectionFromVelocity((u8 *) e);
    if (p->f5) {
        Entity7C_SetAnimation((u8 *) e, p->f6);
        p->f5 = 0;
    }
    if (p->f6 == 1) {
        if (((Ent_0023A0 *) e)->vx == 0 && ((Ent_0023A0 *) e)->vz == 0) Entity7C_SetAnimation((u8 *) e, 0);
    } else if (p->f6 == 0) {
        if (((Ent_0023A0 *) e)->vx != 0 || ((Ent_0023A0 *) e)->vz != 0) Entity7C_SetAnimation((u8 *) e, 1);
    }
    if (p->f8 + 0x1000 < ((Ent_0023A0 *) e)->x || p->f8 - 0x1000 > ((Ent_0023A0 *) e)->x || p->f10 + 0x1000 < ((Ent_0023A0 *) e)->z || p->f10 - 0x1000 > ((Ent_0023A0 *) e)->z) {
        u.x = ((Ent_0023A0 *) e)->x;
        u.y = ((Ent_0023A0 *) e)->y;
        u.z = ((Ent_0023A0 *) e)->z;
        switch (d) {
        case 0:
            if (p->f16 & 1) u.x += 0x800;
            else u.x -= 0x800;
            break;
        case 2:
            if (p->f16 & 1) u.z += 0x800;
            else u.z -= 0x800;
            break;
        case 4:
            if (p->f16 & 1) u.x -= 0x800;
            else u.x += 0x800;
            break;
        case 6:
            if (p->f16 & 1) u.z -= 0x800;
            else u.z += 0x800;
            break;
        }
        Entity80_Spawn((u8 *) &u);
        p->f8 = ((Ent_0023A0 *) e)->x;
        p->f10 = ((Ent_0023A0 *) e)->z;
        p->f16++;
    }
    if ((p->f2 & 0x8000) == 0 && ((Ent_0023A0 *) e)->st->f0 <= 0) {
        p->f2 |= 0x8000;
        ((Ent_0023A0 *) e)->f2 = 8;
        BossTimer_Stop();
    }
}
