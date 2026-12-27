#include "global.h"

void Entity7D_State0(struct Entity *None)
{
}

extern u8 gSharedWork_002854[] __asm__("gSharedWork");

void Entity7D_State1(struct Entity *arg0, struct Entity7DData *arg1)
{
  struct Entity7DData *q = ENTITY_DATA(arg1->partBelow, Entity7DData);
  Entity7C_FollowPart(arg0, arg1->partBelow, 0x600);
  arg1->tiltAngle = (ArcTan2(arg1->partBelow->posX - arg0->posX, q->partHeight) >> 8) - 0x40;
  Entity7C_SetDirectionFromVelocity(arg0);
  if (arg0->type == 125)
  {
    if (((u8) ((struct Entity7DWork *) gSharedWork)->partCommands) & 1)
      arg0->state++;
  }
  else
    if (arg0->type == 126)
  {
    if (((u8) ((struct Entity7DWork *) gSharedWork)->partCommands) & 2)
      arg0->state++;
  }
}

void Entity7D_State2(struct Entity *a, struct Entity7DData *b)
{
  s32 n;
  struct Entity *p = b->partBelow;
  ENTITY_DATA(b->partAbove, Entity7DData)->partBelow = p;
  ENTITY_DATA(p, Entity7DData)->partAbove = b->partAbove;
  n = Entity_GetAngleToPlayer(a);
  if (a->type == 125)
  {
    a->velX = (gSineTable[n + 0x80 & 0xFF] >> 4) * 2;
    a->velZ = (gSineTable[n + 0x40 & 0xFF] >> 4) * 2;
  }
  else
  {
    a->velX = (gSineTable[n & 0xFF] >> 4) * 2;
    a->velZ = (gSineTable[n - 0x40 & 0xFF] >> 4) * 2;
  }
  a->accelX = -a->velX / 50;
  a->accelZ = -a->velZ / 50;
  a->velY = (0x800 - a->posY) / 60;
  b->timer = 60;
  if (a->type == 125)
  {
    Sprite_SetAnim(a->sprite, a->direction, 0);
  }
  else
  {
    Sprite_SetAnim(a->sprite, a->direction, 3);
  }
  Sprite_SetShadow(a->sprite, 2);
  Sprite_SetPriorityOffset(a->sprite, 0);
  b->tiltAngle = 0;
  b->flags |= 0x100;
  a->state++;
  m4aSongNumStart(213);
}

void Entity7D_State3(struct Entity *a, struct Entity7DData *b)
{
  struct Vec3 v;
  s32 d;
  s32 k;
  if (b->timer > 0)
  {
    b->timer--;
    a->velX += a->accelX;
    a->velZ += a->accelZ;
    b->angle = Entity_GetAngleToPlayer(a);
    k = gSineTable[b->angle + 0x40 & 0xFF] >> 4;
    a->velX += k / 30;
    k = gSineTable[b->angle] >> 4;
    a->velZ += k / 30;
    VecXZ_ClampLength(&a->velX, 0x200);
    a->posY += a->velY;
  }
  else
  {
    if (b->timer == 0)
    {
      if (VecXZ_ClampLength(&a->velX, 0x200) <= 0x1FF)
      {
        k = gSineTable[b->angle + 0x40 & 0xFF] >> 4;
        a->velX += k / 30;
        k = gSineTable[b->angle] >> 4;
        a->velZ += k / 30;
      }
      else
      {
        b->timer--;
      }
    }
  }
  v.x = 0;
  ((struct Entity *) &v)->posX = 0;
  ((struct Entity *) &v)->posY = 0;
  d = Vec3_GetDirection8(&v, &a->velX, &v);
  if (MapCollision_TestDir(&a->posX, d) == 0)
  {
    a->posX += a->velX;
    a->posZ += a->velZ;
  }
  else
  {
    b->timer = 360;
    a->velX = -a->velX;
    a->velZ = -a->velZ;
    VecXZ_ClampLength(&a->velX, 0x80);
    a->velY = 0x200;
    a->state++;
  }
}

void Entity7D_State4(struct Entity *self, struct Entity7DData *data)
{
  s32 temp_r0;
  s32 temp_r0_2;
  s32 temp_r2;
  s32 temp_r3;
  s32 temp_r3_2;
  s32 var_r0;
  s32 temp_r0_3;
  temp_r3 = self->posY;
  if (temp_r3 != 0 || self->velY != 0)
  {
    self->posX = self->posX + self->velX;
    temp_r2 = self->velY;
    temp_r3_2 = temp_r3 + temp_r2;
    self->posY = temp_r3_2;
    self->posZ = self->posZ + self->velZ;
    temp_r0 = temp_r2 - 0x20;
    self->velY = temp_r0;
    if (temp_r3_2 < 0)
    {
      self->posY = 0;
      var_r0 = 0 - temp_r0;
      if (0 > var_r0)
      {
        var_r0 += 3;
      }
      temp_r0_2 = var_r0 >> 2;
      self->velY = temp_r0_2;
      if (temp_r0_2 <= 0x1F)
      {
        self->velY = 0;
      }
    }
  }
  temp_r0_3 = ((u16) data->timer) - 1;
  data->timer = temp_r0_3;
  if (temp_r0_3 << 0x10 <= 0)
  {
    self->state += 1;
  }
}

void Entity7D_State5(struct Entity *self)
{
  struct Entity7DData *priv0;
  s32 temp_r1;
  s32 temp_r1_2;
  s32 temp_r3;
  s32 temp_r3_2;
  u32 temp_r5;
  struct Entity *temp_r0;
  temp_r0 = Entity7C_GetTopPart();
  priv0 = ENTITY_DATA(temp_r0, Entity7DData);
  temp_r3 = temp_r0->posX - self->posX;
  self->velX = temp_r3;
  self->velY = temp_r0->posY + priv0->partHeight - self->posY;
  temp_r1 = temp_r0->posZ - self->posZ;
  self->velZ = temp_r1;
  temp_r3_2 = temp_r3 >> 4;
  temp_r1_2 = temp_r1 >> 4;
  temp_r5 = ((u32) (Sqrt(temp_r3_2 * temp_r3_2 * 2 + temp_r1_2 * temp_r1_2) << 0x10)) >> 0xC;
  if (((s32) temp_r5) > 0x200)
  {
    self->velX = (self->velX << 9) / ((s32) temp_r5);
    self->velY = (self->velY << 9) / ((s32) temp_r5);
    self->velZ = (self->velZ << 9) / ((s32) temp_r5);
  }
  if (0x7F >= ((s32) temp_r5))
  {
    self->state += 1;
  }
  self->posX = self->posX + self->velX;
  self->posY = self->posY + self->velY;
  self->posZ = self->posZ + self->velZ;
}

struct G7_002BF0 { u8 p[7]; u8 a:1; u8 b:1; u8 c:6; };

void Entity7D_State6(struct Entity *self, struct Entity7DData *data)
{
  Entity7D_LinkBelowTopPart(self);
  if (self->type == 125)
  {
    Sprite_SetPriorityOffset(self->sprite, 4);
    Sprite_SetAnim(self->sprite, self->direction, 2);
    ((struct G7_002BF0 *) ((u8 *) ((struct Entity7DWork *) gSharedWork)))->a = 0;
  }
  else
  {
    Sprite_SetPriorityOffset(self->sprite, 5);
    Sprite_SetAnim(self->sprite, self->direction, 2);
    ((struct G7_002BF0 *) ((u8 *) ((struct Entity7DWork *) gSharedWork)))->b = 0;
  }
  Sprite_ClearShadow(self->sprite);
  data->timer = Random_Next() % 60 + 240;
  data->flags &= ~0x100;
  self->state -= 5;
}

void Entity7D_State7(struct Entity *a, struct Entity7DData *b)
{
  s32 i;
  struct Entity7DWork *g;
  struct Entity *p;
  if (!(((u16) b->flags) & 0x100))
  {
    p = b->partBelow;
    ENTITY_DATA(b->partAbove, Entity7DData)->partBelow = p;
    ENTITY_DATA(p, Entity7DData)->partAbove = b->partAbove;
  }
  if (a->type == 125)
  {
    ((struct Entity7DWork *) gSharedWork)->partCommands &= ~1;
  }
  else
  {
    ((struct Entity7DWork *) gSharedWork)->partCommands &= ~2;
  }
  g = (struct Entity7DWork *) gSharedWork;
  for (i = 2; i < g->partCount; i++)
  {
    if (g->parts[i] == a)
    {
      g->parts[i] = 0;
      break;
    }
  }

  Entity8A_Spawn(&a->posX, 0x100);
  if (IsWorld10() == 0)
  {
    Enemy_DropRewards(a, &a->posX, a->type);
  }
  StatsPool_Free(a->stats);
  Sprite_Free(a->sprite);
  Entity_Clear(a);
}
