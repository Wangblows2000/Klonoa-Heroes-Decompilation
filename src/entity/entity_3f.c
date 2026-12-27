#include "global.h"

struct Entity3FData *Entity3F_GetParentData(struct Entity3FInfo *arg0)
{
  struct Entity *temp_r1;
  temp_r1 = ((struct Entity3FData *) arg0)->linkedEntity;
  if (temp_r1->active == 3 && M2C_FIELD(temp_r1, u8 *, 1) == 0x3F)
  {
    return ENTITY_DATA(temp_r1, Entity3FData);
  }
  return 0;
}

void Entity3F_ShootAtPlayer(struct Entity *self, struct Entity3FInfo *data, s32 arg2, s32 arg3)
{
  struct Vec3 pos;
  struct Vec3 v;
  s32 a = Entity_GetAngleToPlayer(self);
  if (data->flags & 0x2000)
  {
    s32 r = Random_Next();
    s32 b = a - 16;
    a = b + r % 32;
  }
  v.x = (gSineTable[a + 0x40 & 0xFF] >> 4) * arg2 / 256;
  v.z = (gSineTable[a & 0xFF] >> 4) * arg2 / 256;
  v.y = 0;
  pos.x = self->posX;
  ((struct Entity *) &pos)->posX = self->posY + 0x700;
  ((struct Entity *) &pos)->posY = self->posZ;
  Entity64_SpawnProjectile(&pos, &v, arg3);
}

void Entity3F_State1_Sub1(struct Entity *self, struct Entity3FInfo *data)
{
  data->timer = 0x96;
  self->substate = 2;
  data->nextSubstate = 3;
}

void Entity3F_State1_Sub3(struct Entity *self)
{
  self->state = 3;
  self->substate = 1;
}

void Entity3F_State1(struct Entity *self, struct Entity3FInfo *data)
{
  gEntity3FState1SubFuncs[self->substate](self, data);
}

void Entity3F_DrawScaledX(struct Entity *arg0)
{
  u16 m[4];
  struct Entity3FData *q = ENTITY_DATA(arg0, Entity3FData);
  s32 v = 0x100 - (gSineTable[q->squashPhase] >> 4);
  if (v > 2)
  {
    if (v != 0x100)
    {
      s32 t;
      ((void (*)(s32, s32, void *)) Affine_SetScale)(v, 0x100, m);
      t = ((s32 (*)(u16, u16, u16, u16)) Oam_AllocAffine)(((struct ScaleMatrix *) m)->pa, ((struct ScaleMatrix *) m)->pb, ((struct ScaleMatrix *) m)->pc, ((struct ScaleMatrix *) m)->pd);
      Sprite_SetAffine(arg0->sprite, t, 0);
      Sprite_DrawAffine(arg0->sprite, &arg0->posX, arg0->direction);
    }
    else
    {
      Sprite_Draw(arg0->sprite, &arg0->posX, arg0->direction);
    }
  }
}

void Entity3F_State2_Sub1(struct Entity *self, struct Entity3FInfo *data)
{
  data->linkedEntity = self;
  data->childNumberOrAngle = 0;
  data->flags = 0x7FFF & data->flags;
  data->formationPhase = 0;
  self->substate = 2;
}

void Entity3F_State2_Sub2(struct Entity *self, struct Entity3FInfo *data)
{
  data->angle = 0;
  data->timer = 6;
  self->substate = 0x1B;
  data->nextSubstate = 3;
}

void Entity3F_State2_Sub3(struct Entity *self, struct Entity3FInfo *data)
{
  s32 v3;
  s32 v2;
  s32 v1;
  s32 v0;
  struct Vec3 pos;
  struct Stats *s = self->stats;
  struct Entity *t = s->placementOrCharacterRecord;
  s32 i;
  s32 k;
  self->velX = (self->velY = (self->velZ = 0));
  k = Random_Next() % 4;
  data->formationPhase = (data->childNumberOrAngle = 0);
  i = 0;
  while (i < 4)
  {
    do
    {
      v0 = *((s16 *) (&t->posX)) + Random_Next() % (t->posY * 2) - t->posY;
      pos.x = v0 << 8;
      pos.y = 0;
      v3 = M2C_FIELD(t, s16 *, 6) + Random_Next() % (2 * t->posY);
      v1 = v3 - t->posY;
      v2 = 8;
      pos.z = v1 << v2;
    }
    while (CollisionMap_GetWallTypeAt(pos.x, pos.z) != 0);
    if (i == k)
    {
      self->accelX = pos.x;
      self->accelY = pos.y;
      self->accelZ = pos.z;
    }
    else
    {
      Entity6B_SpawnFromParent(s->placementOrCharacterRecord, self, &pos, data->childNumberOrAngle);
      data->childNumberOrAngle += 1;
    }
    i++;
  }

  Sprite_SetAnim(self->sprite, self->direction, 3);
  self->substate = 4;
}

void Entity3F_State2_Sub4(struct Entity *self, struct Entity3FInfo *data)
{
  s32 var_r0;
  s32 var_r0_2;
  if (((s8) ((u8) self->sprite->frame)) == 4)
  {
    var_r0 = self->accelX - self->posX;
    if (var_r0 < 0)
    {
      var_r0 += 0xF;
    }
    self->velX = var_r0 >> 4;
    var_r0_2 = self->accelZ - self->posZ;
    if (var_r0_2 < 0)
    {
      var_r0_2 += 0xF;
    }
    self->velZ = var_r0_2 >> 4;
    VecXZ_ClampAndDecelerate(&self->velX, 0x300, 1);
    self->substate = 5;
    data->flags = 0x8000 | data->flags;
    EntityAA_SpawnAttached(self, 0, 0);
    m4aSongNumStart(0xDB);
  }
}

void Entity3F_State2_Sub5(struct Entity *self, struct Entity3FInfo *data)
{
  s32 var_r0;
  s32 var_r0_2;
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_Stop(self->sprite);
  }
  var_r0 = self->accelX - self->posX;
  if (var_r0 < 0)
  {
    var_r0 += 0xF;
  }
  self->velX = var_r0 >> 4;
  var_r0_2 = self->accelZ - self->posZ;
  if (var_r0_2 < 0)
  {
    var_r0_2 += 0xF;
  }
  self->velZ = var_r0_2 >> 4;
  if (VecXZ_ClampAndDecelerate(&self->velX, 0x300, 1) <= 0xFF || 1 & data->flags)
  {
    self->posY = 0;
    self->velZ = 0;
    self->velY = 0;
    self->velX = 0;
    Sprite_Resume(self->sprite);
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 4);
    self->substate = 6;
    data->flags = 0x7FFF & data->flags;
  }
}

void Entity3F_State2_Sub6(struct Entity *self, struct Entity3FInfo *data)
{
  data->timer = 0x258;
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  self->accelZ = 0;
  self->accelY = 0;
  self->accelX = 0;
  data->orbitRadiusOrTimer = 0x14;
  data->angle = Random_Next();
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0);
  self->substate = 7;
}

void Entity3F_State2_Sub7(struct Entity *self, struct Entity3FInfo *data)
{
  data->orbitRadiusOrTimer -= 1;
  if (data->orbitRadiusOrTimer <= 0)
  {
    data->orbitRadiusOrTimer = 20;
    data->angle = Random_Next() % 128 - 64 + data->angle;
    self->accelX = (gSineTable[data->angle + 0x40 & 0xFF] >> 4) * 10 / 256;
    self->accelZ = (gSineTable[data->angle] >> 4) * 10 / 256;
    self->accelY = 0;
  }
  if (data->flags & 1)
  {
    self->velX = 0;
    self->velZ = 0;
    self->accelX = -self->accelX;
    self->accelZ = -self->accelZ;
    data->angle += 0x80;
  }
  self->velX += self->accelX;
  self->velZ += self->accelZ;
  VecXZ_ClampAndDecelerate(&self->velX, 0x80, 2);
  self->direction = Entity_GetDirection8ToPlayer(self);
  if (data->timer > 20)
  {
    if (Entity_FindTargetablePlayerInRadius(self, 24) != 0)
    {
      self->velX = (self->velY = (self->velZ = 0));
      Sprite_SetAnim(self->sprite, self->direction, 2);
      data->orbitRadiusOrTimer = 12;
      m4aSongNumStart(0xE1);
      self->substate = 8;
    }
  }
  data->timer -= 1;
  if (data->timer <= 0)
  {
    self->substate = 9;
  }
}

void Entity3F_State2_Sub8(struct Entity *self, struct Entity3FInfo *data)
{
  u16 temp_r0;
  struct Entity *temp_r0_2;
  if (*((u16 *) (&self->sprite->frame)) == 1)
  {
    EntityAA_SpawnAttached(self, 1, 0);
  }
  data->timer = ((u16) data->timer) - 1;
  temp_r0 = ((u16) data->orbitRadiusOrTimer) - 1;
  data->orbitRadiusOrTimer = ((u16) data->orbitRadiusOrTimer) - 1;
  if (temp_r0 << 0x10 == 0)
  {
    Entity_SetAttackRecord(self, 4);
    self->flags |= 0x800;
    temp_r0_2 = Battle_AttackNearest(self, self->attackKindOrParam, 1, 0);
    if (temp_r0_2 != 0)
    {
      Player_Knockback(temp_r0_2, (s8) ((u8) self->direction), 1, 1);
    }
    self->flags &= 0xFFFFF7FF;
    Entity_ResetAttackRecord(self);
  }
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0);
    data->orbitRadiusOrTimer = 0U;
    self->substate = 7;
  }
}

void Entity3F_State2_Sub9(struct Entity *self, struct Entity3FInfo *data)
{
  if (0x2000 & data->flags)
  {
    self->substate = 0x11;
  }
  else
  {
    if (data->childNumberOrAngle > 0)
    {
      self->substate = 0xA;
    }
    else
    {
      self->substate = 0xA;
    }
  }
}

void Entity3F_State2_Sub10(struct Entity *self, struct Entity3FInfo *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->angle = Entity_GetDirection8ToPlayer(self);
  data->timer = 6;
  self->substate = 0x1B;
  data->nextSubstate = 0xB;
}

void Entity3F_State2_Sub11(struct Entity *self, struct Entity3FInfo *data)
{
  data->timer = 0x3C;
  self->substate = 0x1C;
  data->nextSubstate = 0xC;
}

void Entity3F_State2_Sub12(struct Entity *self, struct Entity3FInfo *data)
{
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 2);
  data->timer = 0xC;
  data->orbitRadiusOrTimer = 5;
  self->substate = 0xD;
}

void Entity3F_State2_Sub13(struct Entity *self, struct Entity3FInfo *data)
{
  u16 v1;
  struct Entity *v0;
  v1 = data->timer;
  data->timer = v1 - 1;
  if (v1 - 1 << 0x10 == 0)
  {
    self->direction = Entity_GetDirection8ToPlayer(self);
    Entity3F_ShootAtPlayer(self, data, 0x300, 0);
    m4aSongNumStart(0xE2);
  }
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    if ((data->orbitRadiusOrTimer = ((u16) data->orbitRadiusOrTimer) - 1) << 0x10 <= 0)
    {
      if (0x2000 & data->flags)
      {
        self->substate = 0x18;
        return;
      }
      v0 = self;
      Sprite_SetAnim(v0->sprite, (s8) ((u8) v0->direction), 5);
      data->timer = 0xF0U;
      v0->substate = 0x1C;
      data->nextSubstate = 0xE;
      return;
    }
    data->timer = 0xCU;
  }
}

void Entity3F_State2_Sub14(struct Entity *self)
{
  Sprite_Resume(self->sprite);
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 4);
  self->substate = 2;
}

void Entity3F_State2_Sub15(struct Entity *self, struct Entity3FInfo *data)
{
  Entity54_Spawn(&self->posX, Entity_GetDirection8ToPlayer(self));
  data->timer = 0x258;
  self->substate = 0x1C;
  data->nextSubstate = 0x10;
}

void Entity3F_State2_Sub16(struct Entity *self, struct Entity3FInfo *data)
{
  s32 v0;
  v0 = 0x2000 & ((s16) data->flags);
  if (v0)
  {
    self->substate = 0x18;
  }
  else
  {
    self->substate = 2;
  }
}

void Entity3F_State2_Sub17(struct Entity *self)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  self->direction = 0;
  Sprite_SetAnim(self->sprite, 0, 3);
  self->substate += 1;
}

void Entity3F_State2_Sub18(struct Entity *self, struct Entity3FInfo *data)
{
  if (((s8) ((u8) self->sprite->frame)) == 4)
  {
    self->velY = 0x800;
    data->flags = 0x8000 | data->flags;
    data->timer = data->childNumberOrAngle * 0x14 + 0x78;
    self->substate += 1;
    m4aSongNumStart(0xDE);
  }
}

void Entity3F_State2_Sub19(struct Entity *self, struct Entity3FInfo *data)
{
  u32 temp_r0;
  struct Entity *temp_r0_2;
  if (self->posY > 0x8000)
  {
    self->posY = 0x8000;
    self->velY = 0;
    self->callback = 0;
  }
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_Stop(self->sprite);
  }
  temp_r0 = ((u16) data->timer) - 1;
  data->timer = temp_r0;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    temp_r0_2 = Entity_FindTargetablePlayerInRadius(self, 0xB504);
    if (0 != temp_r0_2)
    {
      self->posX = temp_r0_2->posX;
      self->posZ = temp_r0_2->posZ;
    }
    self->velY = 0xFFFFF800;
    self->callback = 0;
    self->stats->cursorOrAttachedEntity = EntityAA_SpawnAttached(self, 3, 1);
    self->substate += 1;
  }
}

void Entity3F_State2_Sub20(struct Entity *self, struct Entity3FInfo *data)
{
  if (self->posY <= 0)
  {
    self->posY = 0;
    self->velY = 0;
    data->timer = 0x78;
    self->substate += 1;
    Entity_PlaySoundIfOnScreen(self, 0xDF);
    Sprite_SetAnimAtFrame(self->sprite, (s8) ((u8) self->direction), 3U, 3);
    self->callback = Entity_DrawSprite;
    Sprite_Resume(self->sprite);
    data->flags = 0x7FFF & data->flags;
    *((s32 *) (&ENTITY_DATA(self->stats->cursorOrAttachedEntity, Entity3FData)->angle)) = 0;
    EntityAA_SpawnAttached(self, 4, 0);
  }
}

void Entity3F_State2_Sub21(struct Entity *self, struct Entity3FInfo *data)
{
  s32 temp_r0;
  temp_r0 = ((u16) data->timer) - 1;
  data->timer = temp_r0;
  if (temp_r0 << 0x10 <= 0)
  {
    self->substate = 0x18;
  }
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 4);
  }
}

void Entity3F_State2_Sub22(struct Entity *self, struct Entity3FInfo *data)
{
  s8 var_r0;
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->formationPhase = 1;
  Sprite_Resume(self->sprite);
  Sprite_SetAnim(self->sprite, self->direction, 4);
  if (self->direction != 0)
  {
    data->angle = 0;
    data->timer = 6;
    self->substate = 0x1B;
    var_r0 = 0x16;
  }
  else
  {
    data->timer = 0x3C;
    self->substate = 0x1C;
    var_r0 = 0x17;
  }
  data->nextSubstate = var_r0;
}

void Entity3F_State2_Sub23(struct Entity *self)
{
  self->state = 5;
  self->substate = 1;
}

void Entity3F_State2(struct Entity *self, struct Entity3FInfo *data)
{
  struct Entity3FData *q;
  struct Stats *t;
  gEntity3FState2SubFuncs[self->substate](self, data);
  if (self->active == 0)
  {
    return;
  }
  t = self->stats;
  if (!(data->flags & 0x8000))
  {
    if (data->flags & 0x2000)
    {
      q = Entity3F_GetParentData(data);
      if (q == 0)
      {
        self->substate = 0x18;
        data->flags |= 0x8000;
      }
      else
      {
        if (q->formationPhase == 1)
        {
          self->substate = 0x18;
          data->flags |= 0x8000;
        }
        else
        {
          if (t->hp <= 0 && !(data->flags & 0x8000))
          {
            self->substate = 0x1D;
            data->flags |= 0x8000;
          }
        }
      }
    }
    else
    {
      if (t->hp <= 0)
      {
        self->substate = 0x16;
        data->flags |= 0x8000;
        BossTimer_Stop();
      }
    }
  }
  if (CollisionMap_GetWallTypeAt(self->posX + self->velX, self->posZ + self->velZ) == 0)
  {
    self->posX += self->velX;
    self->posZ += self->velZ;
    data->flags &= 0xFFFE;
  }
  else
  {
    data->flags |= 1;
  }
  self->posY += self->velY;
  if (self->posY <= 0)
  {
    self->posY = 0;
  }
}

void Entity3F_State3_Sub1(struct Entity *self, struct Entity3FInfo *data)
{
  data->flags = 0x7FFF & data->flags;
  data->formationPhase = 0;
  data->linkedEntity = Entity3F_SpawnChildState3(self->stats->placementOrCharacterRecord, self);
  self->substate = 2;
}

void Entity3F_State3_Sub2(struct Entity *self, struct Entity3FInfo *data)
{
  struct Entity *q = self->stats->placementOrCharacterRecord;
  do
  {
    self->accelX = *((s16 *) (&q->posX)) + Random_Next() % q->posY - q->posY / 2 << 8;
    self->accelY = 0;
    self->accelZ = M2C_FIELD(q, s16 *, 6) + Random_Next() % q->posY - q->posY / 2 << 8;
  }
  while (CollisionMap_GetWallTypeAt(self->accelX, self->accelZ));
  data->flags |= 0x8000;
  data->formationPhase = 0;
  Sprite_SetAnim(self->sprite, self->direction, 3);
  self->substate = 3;
}

void Entity3F_State3_Sub3(struct Entity *self)
{
  s32 var_r0;
  s32 var_r0_2;
  s32 temp_r5;
  temp_r5 = self->sprite->frame;
  if (temp_r5 == 4)
  {
    var_r0 = self->accelX - self->posX;
    if (var_r0 < 0)
    {
      var_r0 += 0xF;
    }
    self->velX = var_r0 >> 4;
    var_r0_2 = self->accelZ - self->posZ;
    if (var_r0_2 < 0)
    {
      var_r0_2 += 0xF;
    }
    self->velZ = var_r0_2 >> 4;
    VecXZ_ClampAndDecelerate(&self->velX, 0x300, 1);
    self->substate = temp_r5;
    m4aSongNumStart(0xDB);
    EntityAA_SpawnAttached(self, 0, 0);
  }
}

void Entity3F_State3_Sub4(struct Entity *self, struct Entity3FInfo *data)
{
  s32 var_r0;
  s32 var_r0_2;
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_Stop(self->sprite);
  }
  var_r0 = self->accelX - self->posX;
  if (var_r0 < 0)
  {
    var_r0 += 0xF;
  }
  self->velX = var_r0 >> 4;
  var_r0_2 = self->accelZ - self->posZ;
  if (var_r0_2 < 0)
  {
    var_r0_2 += 0xF;
  }
  self->velZ = var_r0_2 >> 4;
  if (VecXZ_ClampAndDecelerate(&self->velX, 0x300, 1) <= 0xFF || 1 & data->flags)
  {
    data->formationPhase = 3;
    self->velZ = 0;
    self->velX = 0;
    Sprite_Resume(self->sprite);
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 4);
    self->substate = 5;
    data->flags = 0x7FFF & data->flags;
  }
}

void Entity3F_State3_Sub5(struct Entity *self, struct Entity3FInfo *data)
{
  struct Entity3FData *temp_r0;
  temp_r0 = Entity3F_GetParentData(data);
  if (temp_r0 != 0 && temp_r0->formationPhase == 3)
  {
    self->substate = 6;
  }
}

void Entity3F_State3_Sub6(struct Entity *self, struct Entity3FInfo *data)
{
  struct Entity3FData *p = Entity3F_GetParentData(data);
  if (p)
  {
    do
    {
      data->angle = Random_Next();
    }
    while (((u32) ((data->angle - p->angle & 0xFF) - 9)) > 0xEE);
    Sprite_SetAnim(self->sprite, self->direction, 0);
    data->formationPhase = 0;
    data->timer = (Random_Next() & 0x1F) + 180;
    data->childNumberOrAngle = Entity_GetAngleToPlayer(self);
    self->substate = 7;
  }
}

void Entity3F_State3_Sub7(struct Entity *self, struct Entity3FInfo *data)
{
  struct Entity3FData *q;
  if (data->flags & 0x10)
  {
    self->substate = 8;
    return;
  }
  if (data->flags & 1)
  {
    data->angle = CollisionMap_ReflectAngle(&self->posX, &self->velX, data->angle);
  }
  data->childNumberOrAngle = Entity_GetAngleToPlayer(self);
  self->velX = (gSineTable[data->angle + 0x40 & 0xFF] >> 4) * 0x180 / 256;
  self->velZ = (gSineTable[data->angle] >> 4) * 0x180 / 256;
  if (data->flags & 0x2000)
  {
    q = Entity3F_GetParentData(data);
    if (q == 0)
    {
      return;
    }
    if ((q->childNumberOrAngle & 0x7C) == (((u8) data->childNumberOrAngle) & 0x7C) && (((s8) q->childNumberOrAngle) & 0x80) != (data->childNumberOrAngle & 0x80))
    {
      q->flags |= 0x10;
      data->flags |= 0x10;
    }
    else
    {
      q->flags &= 0xFFEF;
      data->flags &= 0xFFEF;
    }
  }
  data->timer -= 1;
  if (data->timer <= 0)
  {
    data->timer = (Random_Next() & 0x1F) + 0xB4;
    Entity3F_ShootAtPlayer(self, data, 0x80, 1);
  }
  self->direction = Entity_GetDirection8ToPlayer(self);
}

void Entity3F_State3_Sub8(struct Entity *self, struct Entity3FInfo *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 4);
  data->timer = 0xA;
  self->substate = 0x12;
  data->nextSubstate = 9;
}

void Entity3F_State3_Sub9(struct Entity *self, struct Entity3FInfo *data)
{
  data->timer = 0x258;
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 1);
  self->substate = 0xA;
  m4aSongNumStart(0xDC);
}

extern const s16 gSineTable_0100A0[] __asm__("gSineTable");

void Entity3F_State3_Sub10(struct Entity *self, struct Entity3FInfo *data)
{
  struct Vec3 pos;
  struct Vec3 vel;
  s32 a;
  s32 lim;
  s32 dx;
  s32 dz;
  struct Entity3FData *q;
  struct Entity *t;
  if (!(data->flags & 0x10))
  {
    self->velX = (self->velY = (self->velZ = 0));
    Sprite_SetAnim(self->sprite, self->direction, 4);
    data->angle = 0;
    data->timer = 6;
    self->substate = 0x11;
    data->nextSubstate = 0xB;
    if (!(data->flags & 0x2000))
    {
      for (a = 0; a < 0x100; a += 0x20)
      {
        vel.x = (gSineTable_0100A0[a + 0x40 & 0xFF] >> 4) * 2;
        vel.z = (gSineTable_0100A0[a & 0xFF] >> 4) * 2;
        vel.y = 0;
        pos.x = self->posX;
        ((struct Entity *) &pos)->posX = self->posY + 0x700;
        ((struct Entity *) &pos)->posY = self->posZ;
        Entity64_SpawnProjectile(&pos, &vel, 1);
      }

    }
    return;
  }
  if (data->flags & 0x2000)
  {
    q = Entity3F_GetParentData(data);
    if (q == 0)
    {
      return;
    }
    t = data->linkedEntity;
    dx = self->posX - t->posX >> 8;
    dz = self->posZ - t->posZ >> 8;
    lim = 49;
    if (dx * dx + dz * dz < lim)
    {
      self->posX = t->posX;
      self->posZ = t->posZ;
      q->flags &= 0xFFEF;
      data->flags &= 0xFFEF;
      EntityAA_SpawnAttached(self, 2, 0);
      m4aSongNumStart(0xDD);
    }
    data->timer -= 1;
    if (data->timer <= 0)
    {
      self->posX = data->linkedEntity->posX;
      self->posZ = data->linkedEntity->posZ;
      q->flags &= 0xFFEF;
      data->flags &= 0xFFEF;
      m4aSongNumStart(0xDD);
    }
  }
  self->velX = data->linkedEntity->posX - self->posX;
  self->velY = data->linkedEntity->posY - self->posY;
  self->velZ = data->linkedEntity->posZ - self->posZ;
  Vec3_Normalize(&self->velX);
  self->velX = self->velX * 0x380 / 256;
  self->velY = self->velY * 0x380 / 256;
  self->velZ = self->velZ * 0x380 / 256;
}

void Entity3F_State3_Sub11(struct Entity *self, struct Entity3FInfo *data)
{
  if (0x2000 & data->flags)
  {
    self->substate = 0x13;
    return;
  }
  data->timer = 0xB4;
  self->substate = 0x12;
  data->nextSubstate = 1;
}

void Entity3F_State3_Sub12(struct Entity *self, struct Entity3FInfo *data)
{
  s8 var_r0;
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->formationPhase = 1;
  Sprite_Resume(self->sprite);
  Sprite_SetAnim(self->sprite, self->direction, 4);
  if (self->direction != 0)
  {
    data->angle = 0;
    data->timer = 6;
    self->substate = 0x11;
    var_r0 = 0xC;
  }
  else
  {
    data->timer = 0x3C;
    self->substate = 0x12;
    var_r0 = 0xD;
  }
  data->nextSubstate = var_r0;
}

void Entity3F_State3_Sub13(struct Entity *self)
{
  self->state = 4;
  self->substate = 1;
}

void Entity3F_State3(struct Entity *self, struct Entity3FInfo *data)
{
  struct Entity3FData *q;
  struct Stats *t;
  gEntity3FState3SubFuncs[self->substate](self, data);
  if (self->active == 0)
  {
    return;
  }
  t = self->stats;
  if (data->flags & 0x2000)
  {
    if (!(data->flags & 0x8000))
    {
      q = Entity3F_GetParentData(data);
      if (q == 0)
      {
        self->substate = 0xE;
        data->flags |= 0x8000;
      }
      else
      {
        if (q->formationPhase == 1)
        {
          self->substate = 0xE;
          data->flags |= 0x8000;
        }
      }
    }
  }
  else
  {
    if (t->hp <= t->maxHp * 2 / 3 && !(data->flags & 0x8000))
    {
      self->substate = 0xC;
      data->flags |= 0x8000;
    }
  }
  if (CollisionMap_GetWallTypeAt(self->posX + self->velX, self->posZ + self->velZ) == 0)
  {
    self->posX += self->velX;
    self->posY += self->velY;
    self->posZ += self->velZ;
    data->flags &= 0xFFFE;
  }
  else
  {
    data->flags |= 1;
  }
}

void Entity3F_State4_Sub1(struct Entity *self, struct Entity3FInfo *data)
{
  struct Stats *q;
  s32 i;
  s32 a;
  data->flags &= 0x7FFF;
  data->formationPhase = 0;
  q = self->stats;
  a = -64;
  data->childNumberOrAngle = a;
  a = 21;
  for (i = 0; i < 2; i++)
  {
    Entity3F_SpawnChildState4(q->placementOrCharacterRecord, self, a & 0xFF);
    a += 85;
  }

  data->linkedEntity = self;
  data->orbitRadiusOrTimer = 0;
  q->storedPosXOrPushVelY = self->posX;
  q->storedPosYOrPushVelZ = self->posY;
  q->storedPosZOrKnockbackDir = self->posZ;
  self->substate = 2;
}

void Entity3F_State4_Sub2(struct Entity *self, struct Entity3FInfo *data)
{
  self->velX = (self->velY = (self->velZ = 0));
  self->accelX = (self->accelY = (self->accelZ = 0));
  Sprite_SetAnim(self->sprite, self->direction, 3);
  data->angle = gEntity3FAngles[Random_Next() % 6];
  data->orbitRadiusOrTimer = 0;
  data->formationPhase = 0;
  self->substate = 3;
}

void Entity3F_MoveOnCircle(struct Entity *self, struct Entity3FInfo *data, s32 arg2, s32 arg3)
{
  struct Stats *t;
  s32 a;
  s32 r;
  struct Entity3FData *q = Entity3F_GetParentData(data);
  if (q != 0)
  {
    t = data->linkedEntity->stats;
    a = data->childNumberOrAngle + q->angle;
    r = ((gSineTable[(q->orbitRadiusOrTimer >> 1) - 0x40 & 0xFF] >> 4) + 0x100) * (arg3 - arg2) / 2 + (arg2 << 8);
    self->velX = t->storedPosXOrPushVelY + (gSineTable[a + 0x40 & 0xFF] >> 4) * r / 256 - self->posX;
    self->velZ = t->storedPosZOrKnockbackDir + (gSineTable[a & 0xFF] >> 4) * r / 256 - self->posZ;
    VecXZ_ClampAndDecelerate(&self->velX, 0x300, 1);
    self->direction = Entity_GetDirection8ToPlayer(self);
  }
}

s32 Entity3F_IsPlayerNearerCentre(struct Entity *arg0)
{
  struct Stats *q = arg0->stats;
  struct Entity *p = Entity_FindTargetablePlayerInRadius(arg0, 0xB504);
  s32 x;
  s32 z;
  s32 d;
  if (p)
  {
    x = p->posX - q->storedPosXOrPushVelY >> 8;
    z = p->posZ - q->storedPosZOrKnockbackDir >> 8;
    d = x * x + z * z;
    x = arg0->posX - q->storedPosXOrPushVelY >> 8;
    z = arg0->posZ - q->storedPosZOrKnockbackDir >> 8;
    if (d < x * x + z * z)
    {
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return -1;
}

void Entity3F_State4_Sub3(struct Entity *self)
{
  s32 temp_r0;
  temp_r0 = (s8) ((u8) self->sprite->frame);
  if (temp_r0 == 4)
  {
    self->substate = temp_r0;
    EntityAA_SpawnAttached(self, 0, 0);
    m4aSongNumStart(0xDB);
  }
}

void Entity3F_State4_Sub4(struct Entity *self, struct Entity3FInfo *data)
{
  struct Entity3FData *q;
  if (data->flags & 0x2000)
  {
    q = Entity3F_GetParentData(data);
    if (q != 0 && q->formationPhase == 4)
    {
      self->substate = 5;
      data->squashPhaseOrShotCounter = 0xF0;
      if (Random_Next() & 1)
      {
        data->flags |= 0x20;
      }
      else
      {
        data->flags &= 0xFFDF;
      }
    }
  }
  else
  {
    if (((u8) data->formationPhase) == 4)
    {
      data->timer = (Random_Next() & 0xFF) + 0x12C;
      data->squashPhaseOrShotCounter = 0xF0;
      self->substate = 5;
      if (Random_Next() & 1)
      {
        data->flags |= 0x20;
      }
      else
      {
        data->flags &= 0xFFDF;
      }
    }
    else
    {
      data->orbitRadiusOrTimer += 2;
      if (data->orbitRadiusOrTimer >= 0x100)
      {
        data->formationPhase = 4;
      }
    }
  }
  if (self->sprite->anim == 3 && Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_SetAnim(self->sprite, self->direction, 0);
  }
  Entity3F_MoveOnCircle(self, data, 0, 0x40);
}

void Entity3F_State4_Sub5(struct Entity *self, struct Entity3FInfo *data)
{
  s32 a;
  struct Stats *t;
  struct Entity *p;
  struct Entity3FData *q = Entity3F_GetParentData(data);
  if (q != 0)
  {
    if (q->formationPhase == 5)
    {
      if (!(data->flags & 0x2000))
      {
        data->orbitRadiusOrTimer = ((gSineTable[(data->orbitRadiusOrTimer >> 1) - 0x40 & 0xFF] >> 4) + 0x100) * 16 + 0x2000;
      }
      self->substate = 6;
      return;
    }
    if (q->formationPhase == 6)
    {
      Sprite_SetAnim(self->sprite, self->direction, 2);
      data->timer = 8;
      data->squashPhaseOrShotCounter = 20;
      self->substate = 8;
      return;
    }
  }
  if (!(data->flags & 0x2000))
  {
    if (data->timer <= 0)
    {
      if (data->angle == ((struct Entity3FAngles *) gEntity3FAngles)->angle0 || data->angle == ((struct Entity3FAngles *) gEntity3FAngles)->angle1 || data->angle == ((struct Entity3FAngles *) gEntity3FAngles)->angle2 || data->angle == ((struct Entity3FAngles *) gEntity3FAngles)->angle3 || data->angle == ((struct Entity3FAngles *) gEntity3FAngles)->angle4 || data->angle == ((struct Entity3FAngles *) gEntity3FAngles)->angle5)
      {
        if (((s32 (*)(u8 *, u8 *)) Entity3F_IsPlayerNearerCentre)(self, data) != 0)
        {
          data->formationPhase = 5;
        }
        else
        {
          data->formationPhase = 6;
        }
      }
    }
    else
    {
      data->timer -= 1;
    }
    t = self->stats;
    p = Entity_FindTargetablePlayerInRadius(self, 0xB504);
    if (p != 0)
    {
      a = Position_GetAngle(&t->storedPosXOrPushVelY, &p->posX);
      self->accelX += (gSineTable[a + 0x40 & 0xFF] >> 4) / 64;
      self->accelZ += (gSineTable[a & 0xFF] >> 4) / 64;
    }
    VecXZ_ClampAndDecelerate(&self->accelX, 0xCC, 2);
    CollisionMap_MoveAndSlide(&t->storedPosXOrPushVelY, &self->accelX);
    if (data->flags & 0x20)
    {
      data->angle += 1;
    }
    else
    {
      data->angle -= 1;
    }
    data->orbitRadiusOrTimer += 2;
    if (data->orbitRadiusOrTimer > 0x200)
    {
      data->orbitRadiusOrTimer -= 0x200;
    }
  }
  Entity3F_MoveOnCircle(self, data, 0x20, 0x40);
}

void Entity3F_State4_Sub6(struct Entity *self, struct Entity3FInfo *data)
{
  struct Stats *t;
  s32 a;
  struct Entity3FData *q = Entity3F_GetParentData(data);
  if (q != 0 && q->formationPhase != 5)
  {
    self->velX = (self->velY = (self->velZ = 0));
    data->nextSubstate = 2;
    self->substate = 0x10;
    data->timer = 0x3C;
    return;
  }
  if (!(data->flags & 0x2000))
  {
    if (data->orbitRadiusOrTimer > 0)
    {
      if (data->flags & 0x20)
      {
        data->angle += 3;
      }
      else
      {
        data->angle -= 3;
      }
      data->orbitRadiusOrTimer -= 0x100;
    }
    else
    {
      data->formationPhase = 0;
      data->orbitRadiusOrTimer = 0;
    }
  }
  q = Entity3F_GetParentData(data);
  if (q != 0)
  {
    t = data->linkedEntity->stats;
    a = data->childNumberOrAngle + q->angle;
    self->velX = t->storedPosXOrPushVelY + (gSineTable[a + 0x40 & 0xFF] >> 4) * q->orbitRadiusOrTimer / 256 - self->posX;
    self->velZ = t->storedPosZOrKnockbackDir + (gSineTable[a & 0xFF] >> 4) * q->orbitRadiusOrTimer / 256 - self->posZ;
    VecXZ_ClampAndDecelerate(&self->velX, 0x300, 1);
    self->direction = Entity_GetDirection8ToPlayer(self);
  }
}

extern const s16 gSineTable_010904[] __asm__("gSineTable");

void Entity3F_State4_Sub7(struct Entity *self, struct Entity3FInfo *data)
{
  struct Vec3 pos;
  struct Vec3 vel;
  s32 a;
  s32 r;
  struct Stats *t;
  struct Entity3FData *q;
  if (!(data->flags & 0x2000))
  {
    if (data->flags & 0x20)
    {
      data->angle += 1;
    }
    else
    {
      data->angle -= 1;
    }
    if (data->orbitRadiusOrTimer < 0x100)
    {
      if (data->orbitRadiusOrTimer > 0)
      {
        data->orbitRadiusOrTimer -= 1;
      }
      else
      {
        data->orbitRadiusOrTimer = 0;
      }
    }
    else
    {
      if (data->orbitRadiusOrTimer < 0x200)
      {
        data->orbitRadiusOrTimer += 1;
      }
      else
      {
        data->orbitRadiusOrTimer = 0x200;
      }
    }
  }
  q = Entity3F_GetParentData(data);
  if (q != 0)
  {
    t = data->linkedEntity->stats;
    a = data->childNumberOrAngle + q->angle;
    r = (gSineTable_010904[(q->orbitRadiusOrTimer >> 1) - 0x40 & 0xFF] >> 4) * 16 + 0x3000;
    self->velX = t->storedPosXOrPushVelY + (gSineTable_010904[a + 0x40 & 0xFF] >> 4) * r / 256 - self->posX;
    self->velZ = t->storedPosZOrKnockbackDir + (gSineTable_010904[a & 0xFF] >> 4) * r / 256 - self->posZ;
    VecXZ_ClampAndDecelerate(&self->velX, 0x300, 1);
    self->direction = Vec3_GetDirection8(&self->posX, &t->storedPosXOrPushVelY, &pos);
    data->timer -= 1;
    if (data->timer == 0)
    {
      a += 0x80;
      vel.x = (gSineTable_010904[a + 0x40 & 0xFF] >> 4) * 3;
      vel.z = (gSineTable_010904[a & 0xFF] >> 4) * 3;
      vel.y = 0;
      pos.x = self->posX;
      ((struct Entity *) &pos)->posX = self->posY + 0x700;
      ((struct Entity *) &pos)->posY = self->posZ;
      Entity64_SpawnProjectile(&pos, &vel, 0);
      m4aSongNumStart(0xE2);
    }
    if (Sprite_IsAnimDone(self->sprite) != 0)
    {
      data->timer = 8;
      data->squashPhaseOrShotCounter -= 1;
      if (data->squashPhaseOrShotCounter <= 0)
      {
        Sprite_SetAnim(self->sprite, self->direction, 0);
        data->timer = (Random_Next() & 0xFF) + 0x12C;
        data->formationPhase = 4;
        self->substate = 5;
        if (Random_Next() & 1)
        {
          data->flags |= 0x20;
        }
        else
        {
          data->flags &= 0xFFDF;
        }
      }
    }
  }
}

void Entity3F_State4_Sub8(struct Entity *self, struct Entity3FInfo *data)
{
  struct Vec3 pos;
  struct Vec3 vel;
  s32 i;
  s32 a;
  struct Entity3FData *q = Entity3F_GetParentData(data);
  if (q != 0)
  {
    for (i = -1; i < 2; i++)
    {
      a = data->childNumberOrAngle + q->angle + i * 16 + 0x80;
      vel.x = (gSineTable[a + 0x40 & 0xFF] >> 4) * 2;
      vel.z = (gSineTable[a & 0xFF] >> 4) * 2;
      vel.y = 0;
      pos.x = self->posX;
      ((struct Entity *) &pos)->posX = self->posY + 0x700;
      ((struct Entity *) &pos)->posY = self->posZ;
      Entity64_SpawnProjectile(&pos, &vel, 0);
    }

    m4aSongNumStart(0xE2);
    Entity3F_MoveOnCircle(self, data, 0x20, 0x40);
    self->direction = Vec3_GetDirection8(&self->posX, &data->linkedEntity->stats->storedPosXOrPushVelY, &pos);
    self->substate += 1;
  }
}

void Entity3F_State4_Sub9(struct Entity *self, struct Entity3FInfo *data)
{
  struct Vec3 sp0;
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_SetAnim(self->sprite, self->direction, 0);
    data->timer = (Random_Next() & 0xFF) + 0x12C;
    data->formationPhase = 4;
    self->substate = 5;
    if (Random_Next() & 1)
    {
      data->flags |= 0x20;
    }
    else
    {
      data->flags &= 0xFFDF;
    }
  }
  Entity3F_MoveOnCircle(self, data, 0x20, 0x40);
  self->direction = Vec3_GetDirection8(&self->posX, ((s32) data->linkedEntity->stats) + 0x34, &sp0);
}

void Entity3F_State4_Sub10(struct Entity *self, struct Entity3FInfo *data)
{
  s8 var_r0;
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->formationPhase = 1;
  Sprite_Resume(self->sprite);
  Sprite_SetAnim(self->sprite, self->direction, 4);
  if (self->direction != 0)
  {
    data->angle = 0;
    data->timer = 6;
    self->substate = 0xF;
    var_r0 = 0xA;
  }
  else
  {
    data->timer = 0x78;
    self->substate = 0x10;
    var_r0 = 0xB;
  }
  data->nextSubstate = var_r0;
}

void Entity3F_State4_Sub11(struct Entity *self)
{
  self->state = 2;
  self->substate = 1;
}

void Entity3F_State4(struct Entity *self, struct Entity3FInfo *data)
{
  struct Entity3FData *q;
  struct Stats *t;
  gEntity3FState4SubFuncs[self->substate](self, data);
  if (self->active == 0)
  {
    return;
  }
  t = self->stats;
  if (data->flags & 0x2000)
  {
    if (!(data->flags & 0x8000))
    {
      q = Entity3F_GetParentData(data);
      if (q == 0)
      {
        self->substate = 0xC;
        data->flags |= 0x8000;
      }
      else
      {
        if (q->formationPhase == 1)
        {
          self->substate = 0xC;
          data->flags |= 0x8000;
        }
      }
    }
  }
  else
  {
    if (t->hp <= ((s16) (t->maxHp / 3)) && !(data->flags & 0x8000))
    {
      self->substate = 0xA;
      data->flags |= 0x8000;
    }
  }
  if (CollisionMap_MoveAndSlide(&self->posX, &self->velX) == 0)
  {
    data->flags &= 0xFFFE;
  }
  else
  {
    data->flags |= 1;
  }
}

void Entity3F_State5_Sub1(struct Entity *self, struct Entity3FInfo *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->timer = 0xF0;
  self->substate = 2;
  m4aSongNumStart(0x108);
  BossKill_SetPending(self->type);
}

void Entity3F_State5_Sub2(struct Entity *self, struct Entity3FInfo *data)
{
  struct Vec3 pos;
  s32 a;
  s32 b;
  if (--data->timer <= 0)
  {
    Sound_StopSongIfCurrent(0x108);
    self->substate = 3;
    Entity8A_Spawn(&self->posX, 0x200);
    m4aSongNumStart(0x109);
  }
  if (((u16) data->timer) % 8u == 0)
  {
    a = Random_Next() % 32 << 8;
    a += -0x1000;
    b = self->posX;
    b += a;
    pos.x = b;
    ((struct Entity *) &pos)->posX = self->posY;
    a = Random_Next() % 32 << 8;
    a += -0x1000;
    b = self->posZ;
    b += a;
    ((struct Entity *) &pos)->posY = b;
    Entity8A_Spawn(&pos, 0x100);
  }
}

void Entity3F_State5_Sub3(struct Entity *self)
{
  if (IsWorld10() != 0)
  {
    Enemy_DropRewards(self, &self->posX, 0xB0);
  }
  else
  {
    Enemy_DropRewards(self, &self->posX, self->type);
  }
  StatsPool_Free(self->stats);
  Sprite_Free(self->sprite);
  Entity_Clear(self);
}

void Entity3F_State5(struct Entity *self, struct Entity3FInfo *data)
{
  gEntity3FState5SubFuncs[self->substate](self, data);
}

void Entity3F_State0(struct Entity *None)
{
}

void Entity3F_State2_Sub27(struct Entity *self, struct Entity3FInfo *data)
{
  u32 temp_r0;
  if (self->direction == data->angle)
  {
    self->substate = data->nextSubstate;
  }
  else
  {
    temp_r0 = ((u16) data->timer) - 1;
    data->timer = temp_r0;
    if (((s32) (temp_r0 << 0x10)) <= 0)
    {
      data->timer = 6U;
      self->direction = Direction_StepToward(data->angle, self->direction);
    }
  }
}

void Entity3F_State1_Sub2(struct Entity *self, struct Entity3FInfo *data)
{
  u16 temp_r0;
  temp_r0 = ((u16) data->timer) - 1;
  data->timer = ((u16) data->timer) - 1;
  if (temp_r0 << 0x10 <= 0)
  {
    self->substate = data->nextSubstate;
  }
}

void Entity3F_State2_Sub29(struct Entity *self, struct Entity3FInfo *data)
{
  struct Entity3FData *temp_r0;
  if (0x2000 & data->flags)
  {
    temp_r0 = Entity3F_GetParentData(data);
    if (temp_r0 != 0)
    {
      temp_r0->childNumberOrAngle -= 1;
    }
  }
  StatsPool_Free(self->stats);
  Sprite_Free(self->sprite);
  Entity_Clear(self);
}

void Entity3F_State2_Sub24(struct Entity *self, struct Entity3FInfo *data)
{
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 4);
  self->velX = 0;
  self->velY = 0;
  self->velZ = 0;
  data->timer = 2;
  data->squashPhaseOrShotCounter = 0;
  self->callback = Entity3F_DrawScaledX;
  self->substate += 1;
  Entity_PlaySoundIfOnScreen(self, 0xE0);
}

void Entity3F_State2_Sub25(struct Entity *self, struct Entity3FInfo *data)
{
  u32 temp_r0;
  temp_r0 = ((u16) data->timer) - 1;
  data->timer = temp_r0;
  if (((s32) (temp_r0 * 0x10000)) <= 0)
  {
    data->timer = 2U;
    self->direction = ((u8) self->direction) + 1 & 7;
  }
  if (((s32) (data->squashPhaseOrShotCounter += 2)) > 0x40)
  {
    self->substate += 1;
  }
}

void Entity3F_State2_Sub26(struct Entity *self, struct Entity3FInfo *data)
{
  struct Entity3FData *temp_r0;
  temp_r0 = Entity3F_GetParentData(data);
  if (temp_r0 != 0)
  {
    temp_r0->childNumberOrAngle -= 1;
  }
  StatsPool_Free(self->stats);
  Sprite_Free(self->sprite);
  Entity_Clear(self);
}

extern void (*const gEntity3FStateFuncs_010F9C[])(u8 *arg0, u8 *arg1) __asm__("gEntity3FStateFuncs");

void Entity3F_Update(struct Entity *self)
{
  struct F
  {
    u16 t;
    u16 a : 3;
    u16 b : 1;
  };
  s32 l;
  struct Entity *r;
  struct Entity3FData *p = ENTITY_DATA(self, Entity3FData);
  if (!(p->flags & 0x8000))
  {
    r = Entity_CheckPlayerContact(self, !(p->flags >> 3 & 1), &l);
    if (r)
    {
      Player_RequestKnockback(r, l, 2, 1);
      p->flags |= 8;
    }
    else
    {
      p->flags &= 0xFFF7;
    }
  }
  gEntity3FStateFuncs_010F9C[self->state](self, p);
  if (self->active)
  {
    if (Entity_IsOutsideHomeRange(self, (u16) (p->flags & 2)))
    {
      p->flags |= 2;
    }
    else
    {
      p->flags &= 0xFFFD;
    }
    if (*((s16 *) (&self->stats->statusFlagsOrGaugeTimer)))
    {
      (*((s16 *) (&self->stats->statusFlagsOrGaugeTimer)))--;
    }
  }
}

struct Entity *Entity3F_Spawn(struct Entity *self)
{
  struct Entity *temp_r0;
  struct EnemyStatsEntry *temp_r0_2;
  if (Enemy_IsWorld10OrUndefeated(0x3F) == 0)
  {
    return 0;
  }
  temp_r0 = Entity_CreateEnemy(0x3F, self);
  if (temp_r0 == 0)
  {
    return 0;
  }
  temp_r0->callback = Entity_DrawSprite;
  temp_r0->onHit = Entity_OnHitNone;
  Entity_SetHitboxSize(temp_r0, 0x10, 0x10);
  Sprite_SetShadowSize3(temp_r0->sprite);
  Sprite_SetAnim(temp_r0->sprite, (s8) ((u8) temp_r0->direction), 4);
  temp_r0->flags |= 0x100;
  ENTITY_DATA(temp_r0, Entity3FData)->linkedEntity = temp_r0;
  temp_r0->state = 1;
  temp_r0->substate = 1;
  Entity6F_SpawnOffscreenArrow(temp_r0, 0x30U, 0x10U, 0x20U, 0x20);
  temp_r0_2 = EnemyStats_GetEntry(0, temp_r0->type);
  temp_r0->stats->maxHp = temp_r0_2->typeParam1;
  temp_r0->stats->hp = temp_r0_2->typeParam1;
  if (IsWorld10() != 0)
  {
    Entity_ScaleStatsPercent(temp_r0, 0x78);
  }
  EnemyGauge_CreateForEntity(temp_r0, 0);
  BossTimer_Reset();
  return temp_r0;
}
