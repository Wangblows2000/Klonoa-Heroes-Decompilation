#include "global.h"

void Entity57_State1_Sub0(struct Entity *None)
{
}

void Entity57_State1_Sub1(struct Entity *self, struct Entity57Data *data)
{
  s32 v3;
  s32 v2;
  s32 v1;
  struct Entity *v0;
  self->accelZ = 0;
  self->accelY = 0;
  self->accelX = 0;
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  self->callback = Entity_DrawWithHpBar;
  self->substate = 2;
  EnemyStats_CopyToEntity(self, self->type);
  v1 = 0x7FFF & data->flags;
  v3 = 0xFEFF;
  data->flags = v1 & v3;
  v0 = self;
  v2 = 0x7FFFFFFF & v0->flags;
  v0->flags = -0x100001 & v2;
}

void Entity57_OnHit(s32 arg0, struct Entity *arg1, s32 arg2)
{
  struct Entity57Data *v0;
  v0 = ENTITY_DATA(arg1, Entity57Data);
  Entity_SetKnockback(arg1, arg2, 4, 1);
  v0->knockbackTimer = 0x10;
}

void Entity57_State1_Sub2(struct Entity *self)
{
  u8 temp_r0;
  temp_r0 = self->type;
  if (temp_r0 == 0x57 || temp_r0 == 0x9B)
  {
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 9);
  }
  else
  {
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 6);
  }
  self->substate = 3;
}

void Entity57_State1_Sub3(struct Entity *self, struct Entity57Data *data)
{
  s32 a;
  s32 x;
  s32 y;
  s32 z;
  struct Stats *t;
  self->direction = data->parent->direction;
  a = M2C_FIELD(ENTITY_DATA(data->parent, Entity57Data), u8 *, 5);
  if (self->type == 0x57 || self->type == 0x9B)
  {
    a += 0x40;
  }
  else
  {
    a -= 0x40;
  }
  x = data->parent->posX + (gSineTable[a + 0x40 & 0xFF] >> 4) * 0x20;
  y = data->parent->posY;
  z = data->parent->posZ + (gSineTable[a & 0xFF] >> 4) * 0x20;
  t = self->stats;
  t->storedPosXOrPushVelY = x;
  t->storedPosYOrPushVelZ = y;
  t->storedPosZOrKnockbackDir = z;
  self->velX = x - self->posX >> 3;
  self->velY = y - self->posY >> 3;
  self->velZ = z - self->posZ >> 3;
}

void Entity57_State1_Sub4(struct Entity *self, struct Entity57Data *data)
{
  struct Stats *temp_r3;
  self->direction = (u8) data->parent->direction;
  temp_r3 = self->stats;
  self->velX = temp_r3->storedPosXOrPushVelY - self->posX >> 3;
  self->velY = temp_r3->storedPosYOrPushVelZ - self->posY >> 3;
  self->velZ = temp_r3->storedPosZOrKnockbackDir - self->posZ >> 3;
}

void Entity57_State1_Sub5(struct Entity *self, struct Entity57Data *data)
{
  u8 v0;
  struct Vec3 sp10;
  u8 temp_r0_2;
  struct Entity *temp_r0;
  struct Stats *temp_r1;
  temp_r0 = Entity_FindTargetablePlayerInRadius(data->parent, 0x80);
  if (temp_r0 != 0)
  {
    temp_r1 = self->stats;
    temp_r1->storedPosXOrPushVelY = temp_r0->posX;
    temp_r1->storedPosYOrPushVelZ = temp_r0->posY + 0x800;
    temp_r1->storedPosZOrKnockbackDir = temp_r0->posZ;
    self->direction = Vec3_GetDirection8(&self->posX, &temp_r0->posX, &sp10);
    data->timer = 0x20;
    self->substate = 6;
    temp_r0_2 = self->type;
    if (temp_r0_2 == 0x57 || temp_r0_2 == 0x9B)
    {
      v0 = self->direction;
      Sprite_SetAnim(self->sprite, (s8) v0, 0xA);
    }
    else
    {
      Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 7);
    }
    Entity8C_Spawn(&self->posX, 0, 0x8C, 0x5A, 2, 0, self, 0x20);
    return;
  }
  self->substate = 2;
}

void Entity57_State1_Sub6(struct Entity *self, struct Entity57Data *data)
{
  s32 sp8[1];
  s32 sp0[2];
  Vec3_FromDirection(((s8) ((u8) self->direction)) + 4 & 7, sp0, (s16) data->timer, 0x20);
  self->velX = sp0[0];
  self->velY = 0x20;
  self->velZ = ((struct 
  {
    volatile s32 f;
  } *) sp8)->f;
  data->timer = ((u16) ((s16) data->timer)) - 1;
  if (0 < ((s32) ((s16) data->timer)))
  {
    return;
  }
  data->flags |= 0x100;
  data->timer = 0x1E;
  self->substate = 7;
  m4aSongNumStart(0xD7);
}

void Entity57_State1_Sub7(struct Entity *self, struct Entity57Data *data)
{
  s32 temp_r0;
  struct Stats *temp_r3;
  temp_r3 = self->stats;
  if (0x20 & data->flags)
  {
    temp_r3->storedPosXOrPushVelY = self->posX;
    temp_r3->storedPosYOrPushVelZ = self->posY;
    temp_r3->storedPosZOrKnockbackDir = self->posZ;
  }
  self->velX = temp_r3->storedPosXOrPushVelY - self->posX >> 3;
  self->velY = temp_r3->storedPosYOrPushVelZ - self->posY >> 3;
  self->velZ = temp_r3->storedPosZOrKnockbackDir - self->posZ >> 3;
  temp_r0 = data->timer - 1;
  data->timer = temp_r0;
  if (temp_r0 << 0x10 <= 0)
  {
    self->velY = (self->velZ = 0);
    self->velX = 0;
    data->timer = 0x78U;
    self->substate = 8;
  }
  if (((s32) ((s16) data->timer)) > 6 && !(2 & data->timer))
  {
    Entity8C_SpawnRandomParticle(&self->posX, 1);
  }
}

void Entity57_State1_Sub8(struct Entity *self, struct Entity57Data *data)
{
  s32 temp_r0;
  temp_r0 = data->timer - 1;
  data->timer = temp_r0;
  if (temp_r0 << 0x10 <= 0)
  {
    data->flags = 0xFEFF & data->flags;
    self->substate = 2;
  }
}

void Entity57_State1_Sub9(struct Entity *arg0, struct Entity57Data *data)
{
  arg0->velX = (arg0->velY = (arg0->velZ = (arg0->accelX = (arg0->accelY = (arg0->accelZ = 0)))));
  Sprite_SetAnim(arg0->sprite, arg0->direction, 6);
  arg0->callback = 0;
  data->timer = data->restSeconds * 60;
  arg0->substate = 0xA;
  arg0->flags |= 0x80000000;
  arg0->flags |= 0x100000;
  arg0->stats->hp = 1;
}

void Entity57_State1_Sub10(struct Entity *self, struct Entity57Data *data)
{
  s32 v0;
  if ((data->timer -= 1) << 0x10 < 0)
  {
    self->substate = 1;
    v0 = 0x7FFFFFFF & self->flags;
    self->flags = v0 & 0xFFEFFFFF;
  }
  if (((s32) ((s16) data->timer)) <= 0x3B)
  {
    if (*((s32 *) (&ENTITY_DATA(self, Entity57Data)->timer)) & 2)
    {
      self->callback = 0;
    }
    else
    {
      self->callback = Entity_DrawSprite2;
    }
  }
}

void Entity57_State1_Sub11(struct Entity *self)
{
  if (IsWorld10() == 0 && self->flags >= 0)
  {
    Enemy_DropRewards(self, &self->posX, self->type);
  }
  StatsPool_Free(self->stats);
  Sprite_Free(self->sprite);
  Entity_Clear(self);
}

typedef struct { u8 pad[6]; u8 a:4; u8 b:4; } NibB_012874;

void Entity57_State1(struct Entity *arg0)
{
  struct Vec3 pos;
  s32 tmp;
  s32 i;
  s32 k;
  struct Entity *r;
  struct Entity57Data *q = ENTITY_DATA(arg0, Entity57Data);
  struct Entity57Data *b = ENTITY_DATA(q->parent, Entity57Data);
  struct Stats *t = arg0->stats;
  if (b->flags & 0x8000)
    q->flags |= 0x4000;
  if ((q->flags & 0xC100) == 0x100)
  {
    r = Entity_CheckPlayerContact(arg0, (q->flags & 0x20) == 0, &tmp);
    if (r != 0)
    {
      if (!(q->flags & 0x20))
      {
        for (i = 0; i < 8; i++)
          Entity8C_SpawnRandomParticle(&r->posX, 0);

      }
      q->flags |= 0x20;
    }
    else
      q->flags &= 0xFFDF;
  }
  if (q->flags & 0x100)
  {
    pos.x = arg0->posX + arg0->velX;
    pos.y = arg0->posY + arg0->velY;
    pos.z = arg0->posZ + arg0->velZ;
    if (CollisionMap_GetWallTypeAt(pos.x, pos.z) <= 1)
    {
      arg0->posX = pos.x;
      arg0->posY = pos.y;
      arg0->posZ = pos.z;
    }
  }
  else
    CollisionMap_MoveAndSlide(&arg0->posX, &arg0->velX);
  if (arg0->type == 0x57 || arg0->type == 0x9B)
    k = ((NibB_012874 *) b)->b;
  else
    k = ((NibB_012874 *) b)->a;
  if (q->lastPartCommand != k)
  {
    q->lastPartCommand = k;
    switch (k)
    {
      case 0:

      default:
        arg0->substate = 11;
        q->flags &= 0xFEFF;
        break;

      case 1:
        if (!(q->flags & 0x8000))
        arg0->substate = 4;
        q->flags &= 0xFEFF;
        break;

      case 2:
        if (!(q->flags & 0x8000))
        arg0->substate = 2;
        q->flags &= 0xFEFF;
        break;

      case 3:
        if (!(q->flags & 0x8000))
        arg0->substate = 5;
        break;

      case 4:
        break;

      case 5:
        arg0->state = 2;
        arg0->substate = 1;
        if (q->flags & 0x8000)
      {
        arg0->posX = q->parent->posX;
        arg0->posY = q->parent->posY;
        arg0->posZ = q->parent->posZ;
      }
        return;

    }

  }
  gEntity57State1SubFuncs[arg0->substate](arg0, q);
  if (arg0->active == 0)
    return;
  if (!(q->flags & 0x8000))
  {
    if (t->hp <= 0)
    {
      *((s16 *) (&t->statusFlagsOrGaugeTimer)) = 0;
      arg0->substate = 9;
      q->flags |= 0x8000;
    }
    if (*((s16 *) (&t->statusFlagsOrGaugeTimer)) > 0)
      *((s16 *) (&t->statusFlagsOrGaugeTimer)) -= 1;
  }
}
