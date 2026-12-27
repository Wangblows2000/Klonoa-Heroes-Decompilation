#include "global.h"

void Entity3C_Draw(struct Entity *arg0)
{
  s16 new_var;
  u16 v[4];
  new_var = ENTITY_DATA(arg0, Entity3CData)->rotation;
  if (new_var != 0)
  {
    s32 c;
    Affine_SetRotation(new_var, v);
    c = ((s32 (*)(u16, u16, u16, u16)) Oam_AllocAffine)(((struct AffineMatrix *) v)->pa, ((struct AffineMatrix *) v)->pb, ((struct AffineMatrix *) v)->pc, ((struct AffineMatrix *) v)->pd);
    Sprite_SetAffine(arg0->sprite, c, 1);
    Sprite_DrawAffine(arg0->sprite, &arg0->posX, arg0->direction);
  }
  else
  {
    Sprite_Draw(arg0->sprite, &arg0->posX, arg0->direction);
  }
}

struct Entity *Entity3C_SpawnType(struct Entity *self, s32 arg1)
{
  struct EnemyStatsEntry *d;
  struct Entity *temp_r0;
  u16 temp_r0_2;
  struct Entity3CData *temp_r5;
  if (Enemy_IsWorld10OrUndefeated(arg1) == 0)
  {
    return 0;
  }
  temp_r0 = Entity_CreateEnemy(arg1, self);
  if (temp_r0 == 0)
  {
    return 0;
  }
  temp_r0->callback = Entity3C_Draw;
  temp_r0->onHit = Entity_OnHitNone;
  Entity_SetHitboxSize(temp_r0, 0x18, 0x10);
  Sprite_ClearShadow(temp_r0->sprite);
  Sprite_SetAnim(temp_r0->sprite, temp_r0->direction, 0xE);
  temp_r0->state = 1;
  temp_r0->direction = 0;
  temp_r0->flags |= 0x100;
  temp_r5 = ENTITY_DATA(temp_r0, Entity3CData);
  d = EnemyStats_GetEntry(0, temp_r0->type);
  temp_r0_2 = d->typeParam2;
  temp_r5->pullPercent = temp_r0_2;
  if (temp_r0_2 << 0x10 <= 0)
  {
    temp_r5->pullPercent = 0x64U;
  }
  Entity6F_SpawnOffscreenArrow(temp_r0, 0x20U, 0x20U, 0x20U, 0x20);
  d = EnemyStats_GetEntry(0, temp_r0->type);
  temp_r0->stats->maxHp = d->typeParam1;
  temp_r0->stats->hp = d->typeParam1;
  if (IsWorld10() != 0)
  {
    Entity_ScaleStatsPercent(temp_r0, 0x78);
  }
  EnemyGauge_CreateForEntity(temp_r0, 0);
  Shadow_DisableBlend();
  BossTimer_Reset();
  return temp_r0;
}

struct Entity *Entity3C_Spawn(struct Entity *self)
{
  return Entity3C_SpawnType(self, 0x3C);
}

void Entity3C_State0(struct Entity *None)
{
}

void Entity3C_State1(struct Entity *self, struct Entity3CData *data)
{
  data->timer = 0x96;
  self->state = 2;
}

void Entity3C_State2(struct Entity *self, struct Entity3CData *data)
{
  data->timer -= 1;
  if (((s32) data->timer) <= 0)
  {
    self->state = 3;
  }
}

void Entity3C_State3(struct Entity *self, struct Entity3CData *data)
{
  s8 t[96];
  s32 n;
  memcpy(t, gEntity3CActionTable, 0x60);
  data->flags &= ~0x200;
  if (data->flags & 1)
  {
    data->direction = Entity_GetDirectionToHome(self);
    data->flags |= 0x200;
    self->velX = 0;
    self->velY = 0;
    self->velZ = 0;
  }
  else
  {
    if (data->flags & 2)
    {
      data->direction = Entity_GetDirectionToHome(self);
      data->flags |= 0x200;
    }
    else
    {
      if (self->stats->hp < ((s16) (self->stats->maxHp / 3)))
      {
        n = 6;
      }
      else
      {
        n = 0;
      }
      if (n == 6 && !(data->flags & 0x4000))
      {
        data->direction = 0;
        data->flags |= 0x2000;
        data->actionStep = 0;
        data->flags |= 0x4000;
      }
      else
      {
        switch (t[(Random_Next() & 7) + (n + data->actionStep) * 8])
        {
          case 0:

          default:
            data->direction = Random_Next() & 7;
            data->actionStep += 1;
            break;

          case 1:
            data->direction = Entity_GetDirection8ToPlayer(self);
            data->actionStep += 1;
            break;

          case 2:
            data->direction = 0;
            data->flags |= 0x800;
            data->actionStep = 0;
            break;

          case 3:
            data->direction = 0;
            data->flags |= 0x2000;
            data->actionStep = 0;
            break;

        }

      }
      if (data->actionStep > 5)
      {
        data->actionStep = 5;
      }
    }
  }
  if (!(data->flags & 0x2800))
  {
    data->direction = Entity_PickOpenDirection8(self->direction, data->direction, &self->posX);
  }
  Sprite_SetAnim(self->sprite, self->direction, 0xE);
  self->state = 4;
  if (data->flags & 0x100)
  {
    data->timer = 4;
  }
  else
  {
    data->timer = 8;
  }
}

void Entity3C_State4(struct Entity *self, struct Entity3CData *data)
{
  if (self->direction == data->direction)
  {
    if (data->flags & 0x2000)
    {
      self->state = 0x12;
    }
    else
    {
      if (data->flags & 0x800)
      {
        self->state = 0xB;
      }
      else
      {
        if (data->flags & 0x100)
        {
          self->state = 8;
        }
        else
        {
          self->state = 5;
        }
      }
    }
    return;
  }
  data->timer -= 1;
  if (data->timer <= 0)
  {
    if (data->flags & 0x100)
    {
      if (data->direction <= 4)
      {
        self->direction -= 1;
      }
      else
      {
        self->direction += 1;
      }
      self->direction &= 7;
      data->timer = 3;
    }
    else
    {
      self->direction = Direction_StepToward(data->direction, self->direction);
      data->timer = 8;
    }
  }
}

void Entity3C_State5(struct Entity *self, struct Entity3CData *data)
{
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0xB);
  data->timer = 0x10;
  self->state = 6;
}

void Entity3C_State6(struct Entity *self, struct Entity3CData *arg1)
{
  struct Vec3 v;
  if (--arg1->timer <= 0)
  {
    arg1->timer = 0x50;
    self->state = 7;
  }
  Vec3_FromDirection(self->direction, &v, 2, 10);
  self->velX += v.x;
  self->velY += ((struct Entity *) &v)->posX;
  self->velZ += ((struct Entity *) &v)->posY;
  if (Sprite_IsAnimDone(self->sprite))
  {
    Sprite_SetAnim(self->sprite, self->direction, 15);
  }
}

void Entity3C_State7(struct Entity *self, struct Entity3CData *data)
{
  s32 t;
  data->timer -= 1;
  if (data->timer <= 0)
  {
    self->state = 3;
  }
  if (data->flags & 1)
  {
    self->state = 3;
    return;
  }
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    if (Sqrt(self->velX * self->velX + self->velZ * self->velZ) <= 0xFF)
    {
      self->state = 5;
    }
    else
    {
      Sprite_SetAnim(self->sprite, self->direction, 0xF);
    }
    return;
  }
  if (data->flags & 4)
  {
    if (!(data->flags & 0x200))
    {
      t = Entity_GetDirection8ToPlayer(self);
      if ((t - 2 & 7) == self->direction || (t - 1 & 7) == self->direction || (t & 7) == self->direction || (t + 1 & 7) == self->direction || (t + 2 & 7) == self->direction)
      {
        Sprite_SetAnim(self->sprite, self->direction, 0xE);
        self->state = 4;
        data->direction = t;
        data->timer = 3;
        data->flags |= 0x100;
        m4aSongNumStart(0xCD);
      }
    }
  }
}

void Entity3C_State8(struct Entity *self, struct Entity3CData *data)
{
  data->timer = 0x2D;
  self->state = 9;
  if (data->direction < 5)
  {
    self->direction--;
  }
  else
  {
    self->direction++;
  }
  self->direction &= 7;
}

void Entity3C_State9(struct Entity *self, struct Entity3CData *data)
{
  s32 t;
  data->timer -= 1;
  if (data->timer <= 0)
  {
    Sprite_SetAnim(self->sprite, self->direction, 1);
    data->timer = 0x10;
    self->state = 0xA;
  }
  VecXZ_ClampAndDecelerate(&self->velX, 0x180, 2);
  if (((s16) (data->timer % 3)) == 0)
  {
    if (data->direction <= 4)
    {
      self->direction -= 1;
    }
    else
    {
      self->direction += 1;
    }
    self->direction &= 7;
  }
  if (4 & data->flags && data->timer <= 0x18)
  {
    t = Entity_GetDirection8ToPlayer(self);
    if (data->direction <= 4)
    {
      if (t <= 4 && t == self->direction)
      {
        Sprite_SetAnim(self->sprite, t, 1);
        data->timer = 0x10;
        self->state = 0xA;
      }
    }
    else
    {
      if (t > 4 && t == self->direction)
      {
        Sprite_SetAnim(self->sprite, t, 1);
        data->timer = 0x10;
        self->state = 0xA;
      }
    }
  }
}

void Entity3C_State10(struct Entity *self, struct Entity3CData *data)
{
  struct Vec3 v;
  data->timer -= 1;
  if (data->timer == 0)
  {
    Vec3_FromDirection(self->direction, &v, 0x20, 1);
    v.x += self->posX;
    ((struct Entity *) &v)->posX += self->posY;
    ((struct Entity *) &v)->posY += self->posZ;
    Entity54_Spawn(&v, self->direction);
    m4aSongNumStart(0xCF);
  }
  if (data->timer < 0)
  {
    Vec3_FromDirection(self->direction + 4 & 7, &v, 3, 0xA);
    self->velX += v.x;
    self->velY += ((struct Entity *) &v)->posX;
    self->velZ += ((struct Entity *) &v)->posY;
  }
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_SetAnim(self->sprite, self->direction, 0xF);
    data->timer = 0xA0;
    data->flags &= ~0x100;
    self->state = 7;
    self->direction = self->direction + 4 & 7;
  }
}

void Entity3C_State11(struct Entity *self, struct Entity3CData *data)
{
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 2);
  self->state = 0xC;
  data->attackPhase = 1;
  data->hpThreshold = ((u16) self->stats->hp) - 0xC8;
  data->flags = 0xEFFF & data->flags;
}

void Entity3C_State12(struct Entity *self, struct Entity3CData *data)
{
  if (*((u16 *) (&self->sprite->frame)) == 3)
  {
    m4aSongNumStart(0xCE);
  }
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 3);
    data->timer = 0x30;
    self->state = 0xD;
  }
  VecXZ_ClampAndDecelerate(&self->velX, 0x180, 0x10);
  if (0x1000 & data->flags)
  {
    data->timer = 0;
    data->chargesLeft = 0;
    self->state = 0x11;
  }
}

void Entity3C_State13(struct Entity *self, struct Entity3CData *data)
{
  u16 temp_r0;
  temp_r0 = ((u16) data->timer) - 1;
  data->timer = ((u16) data->timer) - 1;
  if (temp_r0 << 0x10 <= 0)
  {
    Sprite_SetAnim(self->sprite, self->direction, 0xE);
    self->state = 0xE;
    data->timer = 0xB4U;
    data->chargesLeft = 0x10;
  }
  if (!(3 & ((u16) data->timer)))
  {
    Entity55_Spawn(self, &self->posX, 0xFF & Random_Next());
  }
  if (0x1000 & data->flags)
  {
    data->timer = 0U;
    data->chargesLeft = 0;
    self->state = 0x11;
  }
}

void Entity3C_State14(struct Entity *self, struct Entity3CData *data)
{
  s32 temp_r0;
  struct Stats *temp_r0_2;
  temp_r0 = ((u16) data->timer) - 1;
  data->timer = temp_r0;
  if (temp_r0 << 0x10 <= 0)
  {
    self->state = 0xF;
    data->direction = Entity_GetDirection8ToPlayer(self);
    data->timer = 8U;
    self->accelX = self->posX;
    self->accelY = self->posY;
    self->accelZ = self->posZ;
    temp_r0_2 = self->stats;
    temp_r0_2->storedPosXOrPushVelY = 0;
    temp_r0_2->storedPosYOrPushVelZ = 0;
    self->stats->storedPosZOrKnockbackDir = 0;
  }
  if (0x1000 & data->flags)
  {
    data->timer = 0U;
    data->chargesLeft = 0;
    self->state = 0x11;
  }
}

void Entity3C_State15(struct Entity *arg0, struct Entity3CData *data)
{
  if (arg0->direction == data->direction)
  {
    arg0->state = 16;
    Sprite_SetAnim(arg0->sprite, arg0->direction, 11);
    data->timer = Random_Next() % 4 + 14;
    data->attackPhase = 2;
  }
  else
  {
    if (--data->timer <= 0)
    {
      data->timer = 8;
      arg0->direction = Direction_StepToward(data->direction, arg0->direction);
    }
  }
  Entity3C_UpdateRecoilVelocity(&arg0->accelX, &arg0->stats->storedPosXOrPushVelY, data->direction, data->attackPhase);
  if (data->flags & 0x1000)
  {
    data->timer = 0;
    data->chargesLeft = 0;
    arg0->state = 17;
  }
}

void Entity3C_State16(struct Entity *arg0, struct Entity3CData *data)
{
  if (--data->timer <= 0)
  {
    Sprite_SetAnim(arg0->sprite, arg0->direction, 14);
    data->attackPhase = 1;
    data->timer = 30;
    arg0->state = 17;
  }
  if (Sprite_IsAnimDone(arg0->sprite))
  {
    Sprite_SetAnim(arg0->sprite, arg0->direction, 14);
  }
  Entity3C_UpdateRecoilVelocity(&arg0->accelX, &arg0->stats->storedPosXOrPushVelY, data->direction, data->attackPhase);
  if (data->flags & 0x1000)
  {
    data->timer = 0;
    data->chargesLeft = 0;
    arg0->state = 17;
  }
}

void Entity3C_State17(struct Entity *arg0, struct Entity3CData *data)
{
  s32 v1;
  s32 v0;
  struct Vec3 sp0;
  u16 temp_r1;
  struct Entity *temp_r0_3;
  v0 = ((u16) data->timer) - 1;
  data->timer = v0;
  if (v0 << 0x10 <= 0)
  {
    data->chargesLeft -= 1;
    if (data->chargesLeft <= 0)
    {
      Sprite_SetAnim(arg0->sprite, arg0->direction, 0xE);
      data->attackPhase = 0;
      arg0->state = 3;
      temp_r1 = 0xF7FF & data->flags;
      data->flags = temp_r1;
      arg0->accelZ = 0;
      arg0->accelY = 0;
      arg0->accelX = 0;
      data->hpThreshold = arg0->stats->hp - 0xC8;
      v0 = 0xEFFF;
      v0 &= temp_r1;
      data->flags = v0;
    }
    else
    {
      temp_r0_3 = Entity_FindTargetablePlayerInRadius(arg0, 0xB504);
      if (temp_r0_3 != 0)
      {
        data->direction = Vec3_GetDirection8(&arg0->accelX, &temp_r0_3->posX, &sp0);
      }
      else
      {
        data->direction = 0;
      }
      data->timer = 8U;
      arg0->state = 0xF;
    }
  }
  Entity3C_UpdateRecoilVelocity(&arg0->accelX, &arg0->stats->storedPosXOrPushVelY, data->direction, data->attackPhase);
  if (0x1000 & data->flags)
  {
    data->timer = 0U;
    data->chargesLeft = 0U;
    arg0->state = 0x11;
  }
}

void Entity3C_State18(struct Entity *self, struct Entity3CData *data)
{
  data->timer = 0x258;
  self->state = 0x13;
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0x12);
  data->hpThreshold = ((u16) self->stats->hp) - 0xC8;
  data->flags = 0xEFFF & data->flags;
  data->attackPhase = 3;
  data->pullCooldown = 0;
  Entity_SetHitboxSize(self, 0x20, 0x10);
  Entity_SetAttackRecord(self, 0xA);
  Entity6A_Spawn(self);
  m4aSongNumStart(0xD0);
}

typedef struct { s32 x, y, z; } V3_01ECC4;

void Entity3C_PullPlayer(struct Entity *e, struct Entity3CData *p)
{
  V3_01ECC4 v;
  struct Entity *t;
  s32 a;
  s32 x;
  s32 z;
  if (p->pullCooldown)
  {
    p->pullCooldown--;
    return;
  }
  t = Entity_FindTargetablePlayerInRadius(e, 0x400);
  if (t)
  {
    x = e->posX - t->posX;
    z = e->posZ - t->posZ;
    a = ArcTan2(x << 8 >> 16, z << 8 >> 16) / 256;
    a &= 0xFF;
    v.x = (gSineTable[a + 0x40 & 0xFF] >> 4) * p->pullPercent / 100;
    ((struct Entity *) &v)->posX = 0;
    ((struct Entity *) &v)->posY = (gSineTable[a & 0xFF] >> 4) * p->pullPercent / 100;
    Player_RequestCarry(t, (struct Entity *) &v);
  }
}

void Entity3C_State19(struct Entity *self, struct Entity3CData *data)
{
  data->timer = ((u16) data->timer) - 1;
  Entity3C_PullPlayer(self, data);
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_SetAnimAtFrame(self->sprite, (s8) ((u8) self->direction), 0x13U, 1);
    self->state = 0x14;
  }
  if (0x1000 & data->flags)
  {
    self->state = 0x15;
  }
}

void Entity3C_State20(struct Entity *self, struct Entity3CData *data)
{
  s32 temp_r0;
  temp_r0 = ((u16) data->timer) - 1;
  data->timer = temp_r0;
  if (temp_r0 << 0x10 <= 0 && Sprite_IsAnimDone(self->sprite) != 0)
  {
    self->state = 0x15;
  }
  Entity3C_PullPlayer(self, data);
  if (0x1000 & data->flags)
  {
    self->state = 0x15;
  }
  if (!(0xFU & ((u16) data->timer)))
  {
    Entity68_Spawn(self, 3, 1);
  }
}

void Entity3C_State21(struct Entity *self, struct Entity3CData *data)
{
  data->timer = 0x46;
  data->rotation = 0;
  data->flags = 0xDFFF & data->flags;
  data->attackPhase = 0;
  self->state = 0x16;
  Entity_SetHitboxSize(self, 0x18, 0x10);
  Entity_ResetAttackRecord(self);
  Sound_StopSongIfCurrent(0xD0);
}

void Entity3C_State22(struct Entity *self, struct Entity3CData *data)
{
  data->timer -= 1;
  if (((s32) data->timer) <= 0)
  {
    self->state = 3;
  }
}

void Entity3C_State23(struct Entity *self, struct Entity3CData *data)
{
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0xE);
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->timer = 0xF0;
  self->state = 0x18;
  data->attackPhase = 0;
  Sound_StopSongIfCurrent(0xD0);
  m4aSongNumStart(0x108);
  BossKill_SetPending(self->type);
}

void Entity3C_State24(struct Entity *self, struct Entity3CData *data)
{
  struct Vec3 v;
  s32 q;
  s32 r;
  data->timer -= 1;
  if (data->timer <= 0)
  {
    Sound_StopSongIfCurrent(0x108);
    self->state = 0x19;
    Entity8A_Spawn(&self->posX, 0x200);
    m4aSongNumStart(0x109);
  }
  if (((u16) data->timer) % 8 == 0)
  {
    r = Random_Next() % 32 * 256 - 4096;
    q = self->posX;
    q += r;
    v.x = q;
    ((struct Entity *) &v)->posX = self->posY;
    r = Random_Next() % 32 * 256 - 4096;
    q = self->posZ;
    q += r;
    ((struct Entity *) &v)->posY = q;
    Entity8A_Spawn(&v, 0x100);
  }
}

void Entity3C_State25(struct Entity *self)
{
  if (IsWorld10() != 0)
  {
    Enemy_DropRewards(self, &self->posX, 0xAC);
  }
  else
  {
    Enemy_DropRewards(self, &self->posX, self->type);
  }
  StatsPool_Free(self->stats);
  Sprite_Free(self->sprite);
  Entity_Clear(self);
}

void Entity3C_Update(struct Entity *self)
{
  struct Vec3 v;
  s32 d;
  s32 n;
  struct Entity *t;
  struct Entity3CData *q = ENTITY_DATA(self, Entity3CData);
  struct Stats *s = self->stats;
  if (!(q->flags & 0x8000))
  {
    t = Entity_CheckPlayerContact(self, (q->flags & 0x400) == 0, &d);
    if (t != 0)
    {
      if (q->flags & 0x2000)
      {
        Player_RequestKnockback(t, d, 5, 1);
        q->pullCooldown = 0x1E;
      }
      else
      {
        Player_RequestKnockback(t, d, 2, 1);
      }
      q->flags |= 0x400;
    }
    else
    {
      q->flags &= ~0x400;
    }
  }
  gEntity3CStateTable[self->state](self, q);
  if (self->active != 0)
  {
    v.x = 0;
    ((struct Entity *) &v)->posX = 0;
    ((struct Entity *) &v)->posY = 0;
    d = Vec3_GetDirection8(&v, &self->velX, &v);
    n = 1;
    MapCollision_TestDirGetTile(&self->posX, d, &n);
    if (n <= 5)
    {
      self->posX += self->velX;
      self->posY += self->velY;
      self->posZ += self->velZ;
      q->flags &= ~1;
    }
    else
    {
      q->flags |= 1;
    }
    VecXZ_ClampAndDecelerate(&self->velX, 0x180, 4);
    if (Entity_IsOutsideHomeRange(self, (u16) (q->flags & 2)) != 0)
    {
      q->flags |= 2;
    }
    else
    {
      q->flags &= ~2;
    }
    if (Entity_FindTargetablePlayerInRadius(self, 0x30) != 0)
    {
      q->flags |= 4;
    }
    else
    {
      q->flags &= ~4;
    }
    if (s->hp <= q->hpThreshold)
    {
      q->flags |= 0x1000;
    }
    if (s->hp <= 0 && !(q->flags & 0x8000))
    {
      self->state = 0x17;
      q->flags |= 0x8000;
      BossTimer_Stop();
    }
  }
}
