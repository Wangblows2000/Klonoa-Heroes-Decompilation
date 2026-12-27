#include "global.h"

void Entity3C_Draw(struct Entity *arg0)
{
  s16 new_var;
  u16 v[4];
  new_var = ENTITY_DATA(arg0, Entity3CData)->unk_0A;
  if (new_var != 0)
  {
    s32 c;
    Affine_SetRotation(new_var, v);
    c = ((s32 (*)(u16, u16, u16, u16)) Oam_AllocAffine)(((struct AffineInfo *) v)->unk_00, ((struct AffineInfo *) v)->unk_02, ((struct AffineInfo *) v)->unk_04, ((struct AffineInfo *) v)->unk_06);
    Sprite_SetAffine(M2C_FIELD(arg0, s32 *, 0x34), c, 1);
    Sprite_DrawAffine(arg0->sprite, &arg0->posX, arg0->direction);
  }
  else
  {
    Sprite_Draw(arg0->sprite, &arg0->posX, arg0->direction);
  }
}

struct Entity *Entity3C_SpawnType(struct Entity *self, s32 arg1)
{
  struct EnemyStatsInfo *d;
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
  temp_r0_2 = M2C_FIELD(d, u16 *, 0x1E);
  temp_r5->unk_0C = temp_r0_2;
  if (temp_r0_2 << 0x10 <= 0)
  {
    temp_r5->unk_0C = 0x64U;
  }
  Entity6F_SpawnOffscreenArrow(temp_r0, 0x20U, 0x20U, 0x20U, 0x20);
  d = EnemyStats_GetEntry(0, temp_r0->type);
  temp_r0->stats->unk_02 = d->unk_16;
  temp_r0->stats->unk_00 = d->unk_16;
  if (IsWorld10() != 0)
  {
    Entity_ScaleStatsPercent(temp_r0, 0x78);
  }
  sub_08024FF0(temp_r0, 0);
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
  data->unk_00 = 0x96;
  self->state = 2;
}

void Entity3C_State2(struct Entity *self, struct Entity3CData *data)
{
  data->unk_00 -= 1;
  if (((s32) data->unk_00) <= 0)
  {
    self->state = 3;
  }
}

void Entity3C_State3(struct Entity *self, struct Entity3CData *data)
{
  s8 t[96];
  s32 n;
  memcpy(t, gEntity3CActionTable, 0x60);
  data->unk_02 &= ~0x200;
  if (data->unk_02 & 1)
  {
    data->unk_04 = Entity_GetDirectionToHome(self);
    data->unk_02 |= 0x200;
    self->velX = 0;
    self->velY = 0;
    self->velZ = 0;
  }
  else
  {
    if (data->unk_02 & 2)
    {
      data->unk_04 = Entity_GetDirectionToHome(self);
      data->unk_02 |= 0x200;
    }
    else
    {
      if (self->stats->unk_00 < ((s16) (self->stats->unk_02 / 3)))
      {
        n = 6;
      }
      else
      {
        n = 0;
      }
      if (n == 6 && !(data->unk_02 & 0x4000))
      {
        data->unk_04 = 0;
        data->unk_02 |= 0x2000;
        data->unk_07 = 0;
        data->unk_02 |= 0x4000;
      }
      else
      {
        switch (t[(Random_Next() & 7) + (n + data->unk_07) * 8])
        {
          case 0:

          default:
            data->unk_04 = Random_Next() & 7;
            data->unk_07 += 1;
            break;

          case 1:
            data->unk_04 = Entity_GetDirection8ToPlayer(self);
            data->unk_07 += 1;
            break;

          case 2:
            data->unk_04 = 0;
            data->unk_02 |= 0x800;
            data->unk_07 = 0;
            break;

          case 3:
            data->unk_04 = 0;
            data->unk_02 |= 0x2000;
            data->unk_07 = 0;
            break;

        }

      }
      if (data->unk_07 > 5)
      {
        data->unk_07 = 5;
      }
    }
  }
  if (!(data->unk_02 & 0x2800))
  {
    data->unk_04 = Entity_PickOpenDirection8(self->direction, data->unk_04, &self->posX);
  }
  Sprite_SetAnim(self->sprite, self->direction, 0xE);
  self->state = 4;
  if (data->unk_02 & 0x100)
  {
    data->unk_00 = 4;
  }
  else
  {
    data->unk_00 = 8;
  }
}

void Entity3C_State4(struct Entity *self, struct Entity3CData *data)
{
  if (self->direction == data->unk_04)
  {
    if (data->unk_02 & 0x2000)
    {
      self->state = 0x12;
    }
    else
    {
      if (data->unk_02 & 0x800)
      {
        self->state = 0xB;
      }
      else
      {
        if (data->unk_02 & 0x100)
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
  data->unk_00 -= 1;
  if (data->unk_00 <= 0)
  {
    if (data->unk_02 & 0x100)
    {
      if (data->unk_04 <= 4)
      {
        self->direction -= 1;
      }
      else
      {
        self->direction += 1;
      }
      self->direction &= 7;
      data->unk_00 = 3;
    }
    else
    {
      self->direction = Direction_StepToward(data->unk_04, self->direction);
      data->unk_00 = 8;
    }
  }
}

void Entity3C_State5(struct Entity *self, struct Entity3CData *data)
{
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0xB);
  data->unk_00 = 0x10;
  self->state = 6;
}

void Entity3C_State6(struct Entity *self, struct Entity3CData *arg1)
{
  s32 v[3];
  if (--arg1->unk_00 <= 0)
  {
    arg1->unk_00 = 0x50;
    self->state = 7;
  }
  Vec3_FromDirection(self->direction, v, 2, 10);
  self->velX += M2C_FIELD((struct Entity *) v, s32 *, 0);
  self->velY += ((struct Entity *) v)->posX;
  self->velZ += ((struct Entity *) v)->posY;
  if (Sprite_IsAnimDone(self->sprite))
  {
    Sprite_SetAnim(self->sprite, self->direction, 15);
  }
}

void Entity3C_State7(struct Entity *self, struct Entity3CData *data)
{
  s32 t;
  data->unk_00 -= 1;
  if (data->unk_00 <= 0)
  {
    self->state = 3;
  }
  if (data->unk_02 & 1)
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
  if (data->unk_02 & 4)
  {
    if (!(data->unk_02 & 0x200))
    {
      t = Entity_GetDirection8ToPlayer(self);
      if ((t - 2 & 7) == self->direction || (t - 1 & 7) == self->direction || (t & 7) == self->direction || (t + 1 & 7) == self->direction || (t + 2 & 7) == self->direction)
      {
        Sprite_SetAnim(self->sprite, self->direction, 0xE);
        self->state = 4;
        data->unk_04 = t;
        data->unk_00 = 3;
        data->unk_02 |= 0x100;
        m4aSongNumStart(0xCD);
      }
    }
  }
}

void Entity3C_State8(struct Entity *self, struct Entity3CData *data)
{
  data->unk_00 = 0x2D;
  self->state = 9;
  if (data->unk_04 < 5)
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
  data->unk_00 -= 1;
  if (data->unk_00 <= 0)
  {
    Sprite_SetAnim(self->sprite, self->direction, 1);
    data->unk_00 = 0x10;
    self->state = 0xA;
  }
  VecXZ_ClampAndDecelerate(&self->velX, 0x180, 2);
  if (((s16) (data->unk_00 % 3)) == 0)
  {
    if (data->unk_04 <= 4)
    {
      self->direction -= 1;
    }
    else
    {
      self->direction += 1;
    }
    self->direction &= 7;
  }
  if (4 & data->unk_02 && data->unk_00 <= 0x18)
  {
    t = Entity_GetDirection8ToPlayer(self);
    if (data->unk_04 <= 4)
    {
      if (t <= 4 && t == self->direction)
      {
        Sprite_SetAnim(self->sprite, t, 1);
        data->unk_00 = 0x10;
        self->state = 0xA;
      }
    }
    else
    {
      if (t > 4 && t == self->direction)
      {
        Sprite_SetAnim(self->sprite, t, 1);
        data->unk_00 = 0x10;
        self->state = 0xA;
      }
    }
  }
}

void Entity3C_State10(struct Entity *self, struct Entity3CData *data)
{
  s32 v[3];
  data->unk_00 -= 1;
  if (data->unk_00 == 0)
  {
    Vec3_FromDirection(self->direction, v, 0x20, 1);
    M2C_FIELD((struct Entity *) v, s32 *, 0) += self->posX;
    ((struct Entity *) v)->posX += self->posY;
    ((struct Entity *) v)->posY += self->posZ;
    Entity54_Spawn(v, self->direction);
    m4aSongNumStart(0xCF);
  }
  if (data->unk_00 < 0)
  {
    Vec3_FromDirection(self->direction + 4 & 7, v, 3, 0xA);
    self->velX += M2C_FIELD((struct Entity *) v, s32 *, 0);
    self->velY += ((struct Entity *) v)->posX;
    self->velZ += ((struct Entity *) v)->posY;
  }
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_SetAnim(self->sprite, self->direction, 0xF);
    data->unk_00 = 0xA0;
    data->unk_02 &= ~0x100;
    self->state = 7;
    self->direction = self->direction + 4 & 7;
  }
}

void Entity3C_State11(struct Entity *self, struct Entity3CData *data)
{
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 2);
  self->state = 0xC;
  data->unk_05 = 1;
  data->unk_08 = ((u16) self->stats->unk_00) - 0xC8;
  data->unk_02 = 0xEFFF & data->unk_02;
}

void Entity3C_State12(struct Entity *self, struct Entity3CData *data)
{
  if (M2C_FIELD(self->sprite, u16 *, 0xC) == 3)
  {
    m4aSongNumStart(0xCE);
  }
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 3);
    data->unk_00 = 0x30;
    self->state = 0xD;
  }
  VecXZ_ClampAndDecelerate(&self->velX, 0x180, 0x10);
  if (0x1000 & data->unk_02)
  {
    data->unk_00 = 0;
    data->unk_06 = 0;
    self->state = 0x11;
  }
}

void Entity3C_State13(struct Entity *self, struct Entity3CData *data)
{
  u16 temp_r0;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = ((u16) data->unk_00) - 1;
  if (temp_r0 << 0x10 <= 0)
  {
    Sprite_SetAnim(self->sprite, self->direction, 0xE);
    self->state = 0xE;
    data->unk_00 = 0xB4U;
    data->unk_06 = 0x10;
  }
  if (!(3 & ((u16) data->unk_00)))
  {
    Entity55_Spawn(self, &self->posX, 0xFF & Random_Next());
  }
  if (0x1000 & data->unk_02)
  {
    data->unk_00 = 0U;
    data->unk_06 = 0;
    self->state = 0x11;
  }
}

void Entity3C_State14(struct Entity *self, struct Entity3CData *data)
{
  s32 temp_r0;
  struct Stats *temp_r0_2;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  if (temp_r0 << 0x10 <= 0)
  {
    self->state = 0xF;
    data->unk_04 = Entity_GetDirection8ToPlayer(self);
    data->unk_00 = 8U;
    self->accelX = self->posX;
    self->accelY = self->posY;
    self->accelZ = self->posZ;
    temp_r0_2 = self->stats;
    temp_r0_2->unk_34 = 0;
    temp_r0_2->unk_38 = 0;
    self->stats->unk_3C = 0;
  }
  if (0x1000 & data->unk_02)
  {
    data->unk_00 = 0U;
    data->unk_06 = 0;
    self->state = 0x11;
  }
}

void Entity3C_State15(struct Entity *arg0, struct Entity3CData *data)
{
  if (arg0->direction == data->unk_04)
  {
    arg0->state = 16;
    Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0x34), arg0->direction, 11);
    data->unk_00 = Random_Next() % 4 + 14;
    data->unk_05 = 2;
  }
  else
  {
    if (--data->unk_00 <= 0)
    {
      data->unk_00 = 8;
      arg0->direction = Direction_StepToward(data->unk_04, arg0->direction);
    }
  }
  Entity3C_UpdateRecoilVelocity(&arg0->accelX, &arg0->stats->unk_34, data->unk_04, data->unk_05);
  if (data->unk_02 & 0x1000)
  {
    data->unk_00 = 0;
    data->unk_06 = 0;
    arg0->state = 17;
  }
}

void Entity3C_State16(struct Entity *arg0, struct Entity3CData *data)
{
  if (--data->unk_00 <= 0)
  {
    Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0x34), arg0->direction, 14);
    data->unk_05 = 1;
    data->unk_00 = 30;
    arg0->state = 17;
  }
  if (Sprite_IsAnimDone(arg0->sprite))
  {
    Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0x34), arg0->direction, 14);
  }
  Entity3C_UpdateRecoilVelocity(&arg0->accelX, &arg0->stats->unk_34, data->unk_04, data->unk_05);
  if (data->unk_02 & 0x1000)
  {
    data->unk_00 = 0;
    data->unk_06 = 0;
    arg0->state = 17;
  }
}

void Entity3C_State17(struct Entity *arg0, struct Entity3CData *data)
{
  s32 v1;
  s32 v0;
  s32 sp0[3];
  u16 temp_r1;
  struct Entity *temp_r0_3;
  v0 = ((u16) data->unk_00) - 1;
  data->unk_00 = v0;
  if (v0 << 0x10 <= 0)
  {
    data->unk_06 -= 1;
    if (data->unk_06 <= 0)
    {
      Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0x34), arg0->direction, 0xE);
      data->unk_05 = 0;
      arg0->state = 3;
      temp_r1 = 0xF7FF & data->unk_02;
      data->unk_02 = temp_r1;
      arg0->accelZ = 0;
      arg0->accelY = 0;
      arg0->accelX = 0;
      data->unk_08 = M2C_FIELD(arg0->stats, volatile u16 *, 0) - 0xC8;
      v0 = 0xEFFF;
      v0 &= temp_r1;
      data->unk_02 = v0;
    }
    else
    {
      temp_r0_3 = Entity_FindTargetablePlayerInRadius(arg0, 0xB504);
      if (temp_r0_3 != 0)
      {
        data->unk_04 = Vec3_GetDirection8(&arg0->accelX, &temp_r0_3->posX, sp0);
      }
      else
      {
        data->unk_04 = 0;
      }
      data->unk_00 = 8U;
      arg0->state = 0xF;
    }
  }
  Entity3C_UpdateRecoilVelocity(&arg0->accelX, &arg0->stats->unk_34, data->unk_04, data->unk_05);
  if (0x1000 & data->unk_02)
  {
    data->unk_00 = 0U;
    data->unk_06 = 0U;
    arg0->state = 0x11;
  }
}

void Entity3C_State18(struct Entity *self, struct Entity3CData *data)
{
  data->unk_00 = 0x258;
  self->state = 0x13;
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0x12);
  data->unk_08 = ((u16) self->stats->unk_00) - 0xC8;
  data->unk_02 = 0xEFFF & data->unk_02;
  data->unk_05 = 3;
  data->unk_0E = 0;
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
  if (p->unk_0E)
  {
    p->unk_0E--;
    return;
  }
  t = Entity_FindTargetablePlayerInRadius(e, 0x400);
  if (t)
  {
    x = e->posX - t->posX;
    z = e->posZ - t->posZ;
    a = ArcTan2(x << 8 >> 16, z << 8 >> 16) / 256;
    a &= 0xFF;
    M2C_FIELD((struct Entity *) (&v), s32 *, 0) = (gSineTable[a + 0x40 & 0xFF] >> 4) * p->unk_0C / 100;
    ((struct Entity *) (&v))->posX = 0;
    ((struct Entity *) (&v))->posY = (gSineTable[a & 0xFF] >> 4) * p->unk_0C / 100;
    Player_RequestCarry(t, (struct Entity *) (&v));
  }
}

void Entity3C_State19(struct Entity *self, struct Entity3CData *data)
{
  data->unk_00 = ((u16) data->unk_00) - 1;
  Entity3C_PullPlayer(self, data);
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_SetAnimAtFrame(self->sprite, (s8) ((u8) self->direction), 0x13U, 1);
    self->state = 0x14;
  }
  if (0x1000 & data->unk_02)
  {
    self->state = 0x15;
  }
}

void Entity3C_State20(struct Entity *self, struct Entity3CData *data)
{
  s32 temp_r0;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  if (temp_r0 << 0x10 <= 0 && Sprite_IsAnimDone(self->sprite) != 0)
  {
    self->state = 0x15;
  }
  Entity3C_PullPlayer(self, data);
  if (0x1000 & data->unk_02)
  {
    self->state = 0x15;
  }
  if (!(0xFU & ((u16) data->unk_00)))
  {
    Entity68_Spawn(self, 3, 1);
  }
}

void Entity3C_State21(struct Entity *self, struct Entity3CData *data)
{
  data->unk_00 = 0x46;
  data->unk_0A = 0;
  data->unk_02 = 0xDFFF & data->unk_02;
  data->unk_05 = 0;
  self->state = 0x16;
  Entity_SetHitboxSize(self, 0x18, 0x10);
  Entity_ResetAttackRecord(self);
  Sound_StopSongIfCurrent(0xD0);
}

void Entity3C_State22(struct Entity *self, struct Entity3CData *data)
{
  data->unk_00 -= 1;
  if (((s32) data->unk_00) <= 0)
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
  data->unk_00 = 0xF0;
  self->state = 0x18;
  data->unk_05 = 0;
  Sound_StopSongIfCurrent(0xD0);
  m4aSongNumStart(0x108);
  BossKill_SetPending(self->type);
}

void Entity3C_State24(struct Entity *self, struct Entity3CData *data)
{
  s32 v[3];
  s32 q;
  s32 r;
  data->unk_00 -= 1;
  if (data->unk_00 <= 0)
  {
    Sound_StopSongIfCurrent(0x108);
    self->state = 0x19;
    Entity8A_Spawn(&self->posX, 0x200);
    m4aSongNumStart(0x109);
  }
  if (((u16) data->unk_00) % 8 == 0)
  {
    r = Random_Next() % 32 * 256 - 4096;
    q = self->posX;
    q += r;
    M2C_FIELD((struct Entity *) v, s32 *, 0) = q;
    ((struct Entity *) v)->posX = self->posY;
    r = Random_Next() % 32 * 256 - 4096;
    q = self->posZ;
    q += r;
    ((struct Entity *) v)->posY = q;
    Entity8A_Spawn(v, 0x100);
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
  s32 v[3];
  s32 d;
  s32 n;
  struct Entity *t;
  struct Entity3CData *q = ENTITY_DATA(self, Entity3CData);
  struct Stats *s = self->stats;
  if (!(q->unk_02 & 0x8000))
  {
    t = Entity_CheckPlayerContact(self, (q->unk_02 & 0x400) == 0, &d);
    if (t != 0)
    {
      if (q->unk_02 & 0x2000)
      {
        Player_RequestKnockback(t, d, 5, 1);
        q->unk_0E = 0x1E;
      }
      else
      {
        Player_RequestKnockback(t, d, 2, 1);
      }
      q->unk_02 |= 0x400;
    }
    else
    {
      q->unk_02 &= ~0x400;
    }
  }
  gEntity3CStateTable[self->state](self, q);
  if (self->active != 0)
  {
    M2C_FIELD((struct Entity *) v, s32 *, 0) = 0;
    ((struct Entity *) v)->posX = 0;
    ((struct Entity *) v)->posY = 0;
    d = Vec3_GetDirection8(v, &self->velX, v);
    n = 1;
    MapCollision_TestDirGetTile(&self->posX, d, &n);
    if (n <= 5)
    {
      self->posX += self->velX;
      self->posY += self->velY;
      self->posZ += self->velZ;
      q->unk_02 &= ~1;
    }
    else
    {
      q->unk_02 |= 1;
    }
    VecXZ_ClampAndDecelerate(&self->velX, 0x180, 4);
    if (Entity_IsOutsideHomeRange(self, (u16) (q->unk_02 & 2)) != 0)
    {
      q->unk_02 |= 2;
    }
    else
    {
      q->unk_02 &= ~2;
    }
    if (Entity_FindTargetablePlayerInRadius(self, 0x30) != 0)
    {
      q->unk_02 |= 4;
    }
    else
    {
      q->unk_02 &= ~4;
    }
    if (s->unk_00 <= q->unk_08)
    {
      q->unk_02 |= 0x1000;
    }
    if (s->unk_00 <= 0 && !(q->unk_02 & 0x8000))
    {
      self->state = 0x17;
      q->unk_02 |= 0x8000;
      BossTimer_Stop();
    }
  }
}
