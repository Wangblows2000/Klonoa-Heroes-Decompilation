#include "global.h"

struct Entity3FData *Entity3F_GetParentData(struct Entity3FInfo *arg0)
{
  struct Entity *temp_r1;
  temp_r1 = ((struct Entity3FData_old *) arg0)->unk_08;
  if (M2C_FIELD(temp_r1, u8 *, 0) == 3 && M2C_FIELD(temp_r1, u8 *, 1) == 0x3F)
  {
    return ENTITY_DATA(temp_r1, Entity3FData);
  }
  return 0;
}

void Entity3F_ShootAtPlayer(struct Entity *self, struct Entity3FInfo *data, s32 arg2, s32 arg3)
{
  s32 pos[3];
  struct Vec3 v;
  s32 a = Entity_GetAngleToPlayer(self);
  if (data->unk_02 & 0x2000)
  {
    s32 r = Random_Next();
    s32 b = a - 16;
    a = b + r % 32;
  }
  v.x = (gSineTable[a + 0x40 & 0xFF] >> 4) * arg2 / 256;
  v.z = (gSineTable[a & 0xFF] >> 4) * arg2 / 256;
  v.y = 0;
  M2C_FIELD((struct Entity *) pos, s32 *, 0) = self->posX;
  ((struct Entity *) pos)->posX = self->posY + 0x700;
  ((struct Entity *) pos)->posY = self->posZ;
  Entity64_SpawnProjectile(pos, &v, arg3);
}

void Entity3F_State1_Sub1(struct Entity *self, struct Entity3FInfo *data)
{
  data->unk_00 = 0x96;
  self->substate = 2;
  data->unk_07 = 3;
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
  s32 v = 0x100 - (gSineTable[q->unk_0C] >> 4);
  if (v > 2)
  {
    if (v != 0x100)
    {
      s32 t;
      ((void (*)(s32, s32, void *)) Affine_SetScale)(v, 0x100, m);
      t = ((s32 (*)(u16, u16, u16, u16)) Oam_AllocAffine)(((struct EntityA2Info *) m)->unk_00, ((struct EntityA2Info *) m)->unk_02, ((struct EntityA2Info *) m)->unk_04, ((struct EntityA2Info *) m)->unk_06);
      Sprite_SetAffine(M2C_FIELD(arg0, s32 *, 0x34), t, 0);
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
  data->unk_08 = self;
  data->unk_06 = 0;
  data->unk_02 = 0x7FFF & data->unk_02;
  data->unk_05 = 0;
  self->substate = 2;
}

void Entity3F_State2_Sub2(struct Entity *self, struct Entity3FInfo *data)
{
  data->unk_04 = 0;
  data->unk_00 = 6;
  self->substate = 0x1B;
  data->unk_07 = 3;
}

void Entity3F_State2_Sub3(struct Entity *self, struct Entity3FInfo *data)
{
  s32 v3;
  s32 v2;
  s32 v1;
  s32 v0;
  struct Vec3 pos;
  struct Stats *s = self->stats;
  struct Entity *t = s->unk_20;
  s32 i;
  s32 k;
  self->velX = (self->velY = (self->velZ = 0));
  k = Random_Next() % 4;
  data->unk_05 = (data->unk_06 = 0);
  i = 0;
  while (i < 4)
  {
    do
    {
      v0 = M2C_FIELD(t, s16 *, 4) + Random_Next() % (t->posY * 2) - t->posY;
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
      Entity6B_SpawnFromParent(M2C_FIELD(s, s32 *, 0x20), self, &pos, data->unk_06);
      M2C_FIELD(data, u8 *, 6) += 1;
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
  if (((s8) ((u8) self->sprite->unk_0C)) == 4)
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
    data->unk_02 = 0x8000 | data->unk_02;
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
  if (VecXZ_ClampAndDecelerate(&self->velX, 0x300, 1) <= 0xFF || 1 & data->unk_02)
  {
    self->posY = 0;
    self->velZ = 0;
    self->velY = 0;
    self->velX = 0;
    Sprite_Resume(self->sprite);
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 4);
    self->substate = 6;
    data->unk_02 = 0x7FFF & data->unk_02;
  }
}

void Entity3F_State2_Sub6(struct Entity *self, struct Entity3FInfo *data)
{
  data->unk_00 = 0x258;
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  self->accelZ = 0;
  self->accelY = 0;
  self->accelX = 0;
  data->unk_0E = 0x14;
  data->unk_04 = Random_Next();
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 0);
  self->substate = 7;
}

void Entity3F_State2_Sub7(struct Entity *self, struct Entity3FInfo *data)
{
  data->unk_0E -= 1;
  if (data->unk_0E <= 0)
  {
    data->unk_0E = 20;
    data->unk_04 = Random_Next() % 128 - 64 + data->unk_04;
    self->accelX = (gSineTable[data->unk_04 + 0x40 & 0xFF] >> 4) * 10 / 256;
    self->accelZ = (gSineTable[data->unk_04] >> 4) * 10 / 256;
    self->accelY = 0;
  }
  if (data->unk_02 & 1)
  {
    self->velX = 0;
    self->velZ = 0;
    self->accelX = -self->accelX;
    self->accelZ = -self->accelZ;
    data->unk_04 += 0x80;
  }
  self->velX += self->accelX;
  self->velZ += self->accelZ;
  VecXZ_ClampAndDecelerate(&self->velX, 0x80, 2);
  self->direction = Entity_GetDirection8ToPlayer(self);
  if (data->unk_00 > 20)
  {
    if (Entity_FindTargetablePlayerInRadius(self, 24) != 0)
    {
      self->velX = (self->velY = (self->velZ = 0));
      Sprite_SetAnim(self->sprite, self->direction, 2);
      data->unk_0E = 12;
      m4aSongNumStart(0xE1);
      self->substate = 8;
    }
  }
  data->unk_00 -= 1;
  if (data->unk_00 <= 0)
  {
    self->substate = 9;
  }
}

void Entity3F_State2_Sub8(struct Entity *self, struct Entity3FInfo *data)
{
  u16 temp_r0;
  struct Entity *temp_r0_2;
  if (M2C_FIELD(self->sprite, u16 *, 0xC) == 1)
  {
    EntityAA_SpawnAttached(self, 1, 0);
  }
  data->unk_00 = ((u16) data->unk_00) - 1;
  temp_r0 = ((u16) data->unk_0E) - 1;
  data->unk_0E = ((u16) data->unk_0E) - 1;
  if (temp_r0 << 0x10 == 0)
  {
    Entity_SetAttackRecord(self, 4);
    self->flags |= 0x800;
    temp_r0_2 = Battle_AttackNearest(self, M2C_FIELD(self, s8 *, 0x2D), 1, 0);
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
    data->unk_0E = 0U;
    self->substate = 7;
  }
}

void Entity3F_State2_Sub9(struct Entity *self, struct Entity3FInfo *data)
{
  if (0x2000 & data->unk_02)
  {
    self->substate = 0x11;
  }
  else
  {
    if (data->unk_06 > 0)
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
  data->unk_04 = Entity_GetDirection8ToPlayer(self);
  data->unk_00 = 6;
  self->substate = 0x1B;
  data->unk_07 = 0xB;
}

void Entity3F_State2_Sub11(struct Entity *self, struct Entity3FInfo *data)
{
  data->unk_00 = 0x3C;
  self->substate = 0x1C;
  data->unk_07 = 0xC;
}

void Entity3F_State2_Sub12(struct Entity *self, struct Entity3FInfo *data)
{
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 2);
  data->unk_00 = 0xC;
  data->unk_0E = 5;
  self->substate = 0xD;
}

void Entity3F_State2_Sub13(struct Entity *self, struct Entity3FInfo *data)
{
  u16 v1;
  struct Entity *v0;
  v1 = data->unk_00;
  data->unk_00 = v1 - 1;
  if (v1 - 1 << 0x10 == 0)
  {
    self->direction = Entity_GetDirection8ToPlayer(self);
    Entity3F_ShootAtPlayer(self, data, 0x300, 0);
    m4aSongNumStart(0xE2);
  }
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    if ((data->unk_0E = ((u16) data->unk_0E) - 1) << 0x10 <= 0)
    {
      if (0x2000 & data->unk_02)
      {
        self->substate = 0x18;
        return;
      }
      v0 = self;
      Sprite_SetAnim(v0->sprite, (s8) ((u8) v0->direction), 5);
      data->unk_00 = 0xF0U;
      v0->substate = 0x1C;
      data->unk_07 = 0xE;
      return;
    }
    data->unk_00 = 0xCU;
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
  data->unk_00 = 0x258;
  self->substate = 0x1C;
  data->unk_07 = 0x10;
}

void Entity3F_State2_Sub16(struct Entity *self, struct Entity3FInfo *data)
{
  s32 v0;
  v0 = 0x2000 & ((s16) data->unk_02);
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
  if (((s8) ((u8) self->sprite->unk_0C)) == 4)
  {
    self->velY = 0x800;
    data->unk_02 = 0x8000 | data->unk_02;
    data->unk_00 = data->unk_06 * 0x14 + 0x78;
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
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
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
    self->stats->unk_24 = EntityAA_SpawnAttached(self, 3, 1);
    self->substate += 1;
  }
}

void Entity3F_State2_Sub20(struct Entity *self, struct Entity3FInfo *data)
{
  if (self->posY <= 0)
  {
    self->posY = 0;
    self->velY = 0;
    data->unk_00 = 0x78;
    self->substate += 1;
    Entity_PlaySoundIfOnScreen(self, 0xDF);
    Sprite_SetAnimAtFrame(self->sprite, (s8) ((u8) self->direction), 3U, 3);
    self->callback = Entity_DrawSprite;
    Sprite_Resume(self->sprite);
    data->unk_02 = 0x7FFF & data->unk_02;
    M2C_FIELD(ENTITY_DATA(self->stats->unk_24, Entity3FData), s32 *, 4) = 0;
    EntityAA_SpawnAttached(self, 4, 0);
  }
}

void Entity3F_State2_Sub21(struct Entity *self, struct Entity3FInfo *data)
{
  s32 temp_r0;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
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
  data->unk_05 = 1;
  Sprite_Resume(self->sprite);
  Sprite_SetAnim(self->sprite, self->direction, 4);
  if (self->direction != 0)
  {
    data->unk_04 = 0;
    data->unk_00 = 6;
    self->substate = 0x1B;
    var_r0 = 0x16;
  }
  else
  {
    data->unk_00 = 0x3C;
    self->substate = 0x1C;
    var_r0 = 0x17;
  }
  data->unk_07 = var_r0;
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
  if (!(data->unk_02 & 0x8000))
  {
    if (data->unk_02 & 0x2000)
    {
      q = Entity3F_GetParentData(data);
      if (q == 0)
      {
        self->substate = 0x18;
        data->unk_02 |= 0x8000;
      }
      else
      {
        if (q->unk_05 == 1)
        {
          self->substate = 0x18;
          data->unk_02 |= 0x8000;
        }
        else
        {
          if (t->unk_00 <= 0 && !(data->unk_02 & 0x8000))
          {
            self->substate = 0x1D;
            data->unk_02 |= 0x8000;
          }
        }
      }
    }
    else
    {
      if (t->unk_00 <= 0)
      {
        self->substate = 0x16;
        data->unk_02 |= 0x8000;
        BossTimer_Stop();
      }
    }
  }
  if (CollisionMap_GetWallTypeAt(self->posX + self->velX, self->posZ + self->velZ) == 0)
  {
    self->posX += self->velX;
    self->posZ += self->velZ;
    data->unk_02 &= 0xFFFE;
  }
  else
  {
    data->unk_02 |= 1;
  }
  self->posY += self->velY;
  if (self->posY <= 0)
  {
    self->posY = 0;
  }
}

void Entity3F_State3_Sub1(struct Entity *self, struct Entity3FInfo *data)
{
  data->unk_02 = 0x7FFF & data->unk_02;
  data->unk_05 = 0;
  data->unk_08 = Entity3F_SpawnChildState3(M2C_FIELD(self->stats, s32 *, 0x20), self);
  self->substate = 2;
}

void Entity3F_State3_Sub2(struct Entity *self, struct Entity3FInfo *data)
{
  struct Entity *q = self->stats->unk_20;
  do
  {
    self->accelX = M2C_FIELD(q, s16 *, 4) + Random_Next() % q->posY - q->posY / 2 << 8;
    self->accelY = 0;
    self->accelZ = M2C_FIELD(q, s16 *, 6) + Random_Next() % q->posY - q->posY / 2 << 8;
  }
  while (CollisionMap_GetWallTypeAt(self->accelX, self->accelZ));
  data->unk_02 |= 0x8000;
  data->unk_05 = 0;
  Sprite_SetAnim(self->sprite, self->direction, 3);
  self->substate = 3;
}

void Entity3F_State3_Sub3(struct Entity *self)
{
  s32 var_r0;
  s32 var_r0_2;
  s32 temp_r5;
  temp_r5 = self->sprite->unk_0C;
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
  if (VecXZ_ClampAndDecelerate(&self->velX, 0x300, 1) <= 0xFF || 1 & data->unk_02)
  {
    data->unk_05 = 3;
    self->velZ = 0;
    self->velX = 0;
    Sprite_Resume(self->sprite);
    Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 4);
    self->substate = 5;
    data->unk_02 = 0x7FFF & data->unk_02;
  }
}

void Entity3F_State3_Sub5(struct Entity *self, struct Entity3FInfo *data)
{
  struct Entity3FData *temp_r0;
  temp_r0 = Entity3F_GetParentData(data);
  if (temp_r0 != 0 && temp_r0->unk_05 == 3)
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
      data->unk_04 = Random_Next();
    }
    while (((u32) ((data->unk_04 - p->unk_04 & 0xFF) - 9)) > 0xEE);
    Sprite_SetAnim(self->sprite, self->direction, 0);
    data->unk_05 = 0;
    data->unk_00 = (Random_Next() & 0x1F) + 180;
    data->unk_06 = Entity_GetAngleToPlayer(self);
    self->substate = 7;
  }
}

void Entity3F_State3_Sub7(struct Entity *self, struct Entity3FInfo *data)
{
  struct Entity3FData *q;
  if (data->unk_02 & 0x10)
  {
    self->substate = 8;
    return;
  }
  if (data->unk_02 & 1)
  {
    data->unk_04 = CollisionMap_ReflectAngle(&self->posX, &self->velX, data->unk_04);
  }
  data->unk_06 = Entity_GetAngleToPlayer(self);
  self->velX = (gSineTable[data->unk_04 + 0x40 & 0xFF] >> 4) * 0x180 / 256;
  self->velZ = (gSineTable[data->unk_04] >> 4) * 0x180 / 256;
  if (data->unk_02 & 0x2000)
  {
    q = Entity3F_GetParentData(data);
    if (q == 0)
    {
      return;
    }
    if ((q->unk_06 & 0x7C) == (((u8) data->unk_06) & 0x7C) && (((s8) q->unk_06) & 0x80) != (data->unk_06 & 0x80))
    {
      q->unk_02 |= 0x10;
      data->unk_02 |= 0x10;
    }
    else
    {
      q->unk_02 &= 0xFFEF;
      data->unk_02 &= 0xFFEF;
    }
  }
  data->unk_00 -= 1;
  if (data->unk_00 <= 0)
  {
    data->unk_00 = (Random_Next() & 0x1F) + 0xB4;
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
  data->unk_00 = 0xA;
  self->substate = 0x12;
  data->unk_07 = 9;
}

void Entity3F_State3_Sub9(struct Entity *self, struct Entity3FInfo *data)
{
  data->unk_00 = 0x258;
  Sprite_SetAnim(self->sprite, (s8) ((u8) self->direction), 1);
  self->substate = 0xA;
  m4aSongNumStart(0xDC);
}

extern const s16 gSineTable_0100A0[] __asm__("gSineTable");

void Entity3F_State3_Sub10(struct Entity *self, struct Entity3FInfo *data)
{
  s32 pos[3];
  struct Vec3 vel;
  s32 a;
  s32 lim;
  s32 dx;
  s32 dz;
  struct Entity3FData *q;
  struct Entity *t;
  if (!(data->unk_02 & 0x10))
  {
    self->velX = (self->velY = (self->velZ = 0));
    Sprite_SetAnim(self->sprite, self->direction, 4);
    data->unk_04 = 0;
    data->unk_00 = 6;
    self->substate = 0x11;
    data->unk_07 = 0xB;
    if (!(data->unk_02 & 0x2000))
    {
      for (a = 0; a < 0x100; a += 0x20)
      {
        vel.x = (gSineTable_0100A0[a + 0x40 & 0xFF] >> 4) * 2;
        vel.z = (gSineTable_0100A0[a & 0xFF] >> 4) * 2;
        vel.y = 0;
        M2C_FIELD((struct Entity *) pos, s32 *, 0) = self->posX;
        ((struct Entity *) pos)->posX = self->posY + 0x700;
        ((struct Entity *) pos)->posY = self->posZ;
        Entity64_SpawnProjectile(pos, &vel, 1);
      }

    }
    return;
  }
  if (data->unk_02 & 0x2000)
  {
    q = Entity3F_GetParentData(data);
    if (q == 0)
    {
      return;
    }
    t = data->unk_08;
    dx = self->posX - t->posX >> 8;
    dz = self->posZ - t->posZ >> 8;
    lim = 49;
    if (dx * dx + dz * dz < lim)
    {
      self->posX = t->posX;
      self->posZ = t->posZ;
      q->unk_02 &= 0xFFEF;
      data->unk_02 &= 0xFFEF;
      EntityAA_SpawnAttached(self, 2, 0);
      m4aSongNumStart(0xDD);
    }
    data->unk_00 -= 1;
    if (data->unk_00 <= 0)
    {
      self->posX = data->unk_08->posX;
      self->posZ = data->unk_08->posZ;
      q->unk_02 &= 0xFFEF;
      data->unk_02 &= 0xFFEF;
      m4aSongNumStart(0xDD);
    }
  }
  self->velX = data->unk_08->posX - self->posX;
  self->velY = data->unk_08->posY - self->posY;
  self->velZ = data->unk_08->posZ - self->posZ;
  Vec3_Normalize(&self->velX);
  self->velX = self->velX * 0x380 / 256;
  self->velY = self->velY * 0x380 / 256;
  self->velZ = self->velZ * 0x380 / 256;
}

void Entity3F_State3_Sub11(struct Entity *self, struct Entity3FInfo *data)
{
  if (0x2000 & data->unk_02)
  {
    self->substate = 0x13;
    return;
  }
  data->unk_00 = 0xB4;
  self->substate = 0x12;
  data->unk_07 = 1;
}

void Entity3F_State3_Sub12(struct Entity *self, struct Entity3FInfo *data)
{
  s8 var_r0;
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->unk_05 = 1;
  Sprite_Resume(self->sprite);
  Sprite_SetAnim(self->sprite, self->direction, 4);
  if (self->direction != 0)
  {
    data->unk_04 = 0;
    data->unk_00 = 6;
    self->substate = 0x11;
    var_r0 = 0xC;
  }
  else
  {
    data->unk_00 = 0x3C;
    self->substate = 0x12;
    var_r0 = 0xD;
  }
  data->unk_07 = var_r0;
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
  if (data->unk_02 & 0x2000)
  {
    if (!(data->unk_02 & 0x8000))
    {
      q = Entity3F_GetParentData(data);
      if (q == 0)
      {
        self->substate = 0xE;
        data->unk_02 |= 0x8000;
      }
      else
      {
        if (q->unk_05 == 1)
        {
          self->substate = 0xE;
          data->unk_02 |= 0x8000;
        }
      }
    }
  }
  else
  {
    if (t->unk_00 <= t->unk_02 * 2 / 3 && !(data->unk_02 & 0x8000))
    {
      self->substate = 0xC;
      data->unk_02 |= 0x8000;
    }
  }
  if (CollisionMap_GetWallTypeAt(self->posX + self->velX, self->posZ + self->velZ) == 0)
  {
    self->posX += self->velX;
    self->posY += self->velY;
    self->posZ += self->velZ;
    data->unk_02 &= 0xFFFE;
  }
  else
  {
    data->unk_02 |= 1;
  }
}

void Entity3F_State4_Sub1(struct Entity *self, struct Entity3FInfo *data)
{
  struct Stats *q;
  s32 i;
  s32 a;
  data->unk_02 &= 0x7FFF;
  data->unk_05 = 0;
  q = self->stats;
  a = -64;
  data->unk_06 = a;
  a = 21;
  for (i = 0; i < 2; i++)
  {
    Entity3F_SpawnChildState4(q->unk_20, self, a & 0xFF);
    a += 85;
  }

  data->unk_08 = self;
  data->unk_0E = 0;
  q->unk_34 = self->posX;
  q->unk_38 = self->posY;
  q->unk_3C = self->posZ;
  self->substate = 2;
}

void Entity3F_State4_Sub2(struct Entity *self, struct Entity3FInfo *data)
{
  self->velX = (self->velY = (self->velZ = 0));
  self->accelX = (self->accelY = (self->accelZ = 0));
  Sprite_SetAnim(self->sprite, self->direction, 3);
  data->unk_04 = gEntity3FAngles[Random_Next() % 6];
  data->unk_0E = 0;
  data->unk_05 = 0;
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
    t = data->unk_08->stats;
    a = data->unk_06 + q->unk_04;
    r = ((gSineTable[(q->unk_0E >> 1) - 0x40 & 0xFF] >> 4) + 0x100) * (arg3 - arg2) / 2 + (arg2 << 8);
    self->velX = t->unk_34 + (gSineTable[a + 0x40 & 0xFF] >> 4) * r / 256 - self->posX;
    self->velZ = t->unk_3C + (gSineTable[a & 0xFF] >> 4) * r / 256 - self->posZ;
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
    x = p->posX - q->unk_34 >> 8;
    z = p->posZ - q->unk_3C >> 8;
    d = x * x + z * z;
    x = arg0->posX - q->unk_34 >> 8;
    z = arg0->posZ - q->unk_3C >> 8;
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
  temp_r0 = (s8) ((u8) self->sprite->unk_0C);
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
  if (data->unk_02 & 0x2000)
  {
    q = Entity3F_GetParentData(data);
    if (q != 0 && q->unk_05 == 4)
    {
      self->substate = 5;
      data->unk_0C = 0xF0;
      if (Random_Next() & 1)
      {
        data->unk_02 |= 0x20;
      }
      else
      {
        data->unk_02 &= 0xFFDF;
      }
    }
  }
  else
  {
    if (((u8) data->unk_05) == 4)
    {
      data->unk_00 = (Random_Next() & 0xFF) + 0x12C;
      data->unk_0C = 0xF0;
      self->substate = 5;
      if (Random_Next() & 1)
      {
        data->unk_02 |= 0x20;
      }
      else
      {
        data->unk_02 &= 0xFFDF;
      }
    }
    else
    {
      data->unk_0E += 2;
      if (data->unk_0E >= 0x100)
      {
        data->unk_05 = 4;
      }
    }
  }
  if (self->sprite->unk_10 == 3 && Sprite_IsAnimDone(self->sprite) != 0)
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
    if (q->unk_05 == 5)
    {
      if (!(data->unk_02 & 0x2000))
      {
        data->unk_0E = ((gSineTable[(data->unk_0E >> 1) - 0x40 & 0xFF] >> 4) + 0x100) * 16 + 0x2000;
      }
      self->substate = 6;
      return;
    }
    if (q->unk_05 == 6)
    {
      Sprite_SetAnim(self->sprite, self->direction, 2);
      data->unk_00 = 8;
      data->unk_0C = 20;
      self->substate = 8;
      return;
    }
  }
  if (!(data->unk_02 & 0x2000))
  {
    if (data->unk_00 <= 0)
    {
      if (data->unk_04 == ((struct Entity3FAngles *) gEntity3FAngles)->unk_00 || data->unk_04 == ((struct Entity3FAngles *) gEntity3FAngles)->unk_02 || data->unk_04 == ((struct Entity3FAngles *) gEntity3FAngles)->unk_04 || data->unk_04 == ((struct Entity3FAngles *) gEntity3FAngles)->unk_06 || data->unk_04 == ((struct Entity3FAngles *) gEntity3FAngles)->unk_08 || data->unk_04 == ((struct Entity3FAngles *) gEntity3FAngles)->unk_0A)
      {
        if (((s32 (*)(u8 *, u8 *)) Entity3F_IsPlayerNearerCentre)(self, data) != 0)
        {
          data->unk_05 = 5;
        }
        else
        {
          data->unk_05 = 6;
        }
      }
    }
    else
    {
      data->unk_00 -= 1;
    }
    t = self->stats;
    p = Entity_FindTargetablePlayerInRadius(self, 0xB504);
    if (p != 0)
    {
      a = Position_GetAngle(&t->unk_34, &p->posX);
      self->accelX += (gSineTable[a + 0x40 & 0xFF] >> 4) / 64;
      self->accelZ += (gSineTable[a & 0xFF] >> 4) / 64;
    }
    VecXZ_ClampAndDecelerate(&self->accelX, 0xCC, 2);
    CollisionMap_MoveAndSlide(&t->unk_34, &self->accelX);
    if (data->unk_02 & 0x20)
    {
      data->unk_04 += 1;
    }
    else
    {
      data->unk_04 -= 1;
    }
    data->unk_0E += 2;
    if (data->unk_0E > 0x200)
    {
      data->unk_0E -= 0x200;
    }
  }
  Entity3F_MoveOnCircle(self, data, 0x20, 0x40);
}

void Entity3F_State4_Sub6(struct Entity *self, struct Entity3FInfo *data)
{
  struct Stats *t;
  s32 a;
  struct Entity3FData *q = Entity3F_GetParentData(data);
  if (q != 0 && q->unk_05 != 5)
  {
    self->velX = (self->velY = (self->velZ = 0));
    data->unk_07 = 2;
    self->substate = 0x10;
    data->unk_00 = 0x3C;
    return;
  }
  if (!(data->unk_02 & 0x2000))
  {
    if (data->unk_0E > 0)
    {
      if (data->unk_02 & 0x20)
      {
        data->unk_04 += 3;
      }
      else
      {
        data->unk_04 -= 3;
      }
      data->unk_0E -= 0x100;
    }
    else
    {
      data->unk_05 = 0;
      data->unk_0E = 0;
    }
  }
  q = Entity3F_GetParentData(data);
  if (q != 0)
  {
    t = data->unk_08->stats;
    a = data->unk_06 + q->unk_04;
    self->velX = t->unk_34 + (gSineTable[a + 0x40 & 0xFF] >> 4) * q->unk_0E / 256 - self->posX;
    self->velZ = t->unk_3C + (gSineTable[a & 0xFF] >> 4) * q->unk_0E / 256 - self->posZ;
    VecXZ_ClampAndDecelerate(&self->velX, 0x300, 1);
    self->direction = Entity_GetDirection8ToPlayer(self);
  }
}

extern const s16 gSineTable_010904[] __asm__("gSineTable");

void Entity3F_State4_Sub7(struct Entity *self, struct Entity3FInfo *data)
{
  s32 pos[3];
  struct Vec3 vel;
  s32 a;
  s32 r;
  struct Stats *t;
  struct Entity3FData *q;
  if (!(data->unk_02 & 0x2000))
  {
    if (data->unk_02 & 0x20)
    {
      data->unk_04 += 1;
    }
    else
    {
      data->unk_04 -= 1;
    }
    if (data->unk_0E < 0x100)
    {
      if (data->unk_0E > 0)
      {
        data->unk_0E -= 1;
      }
      else
      {
        data->unk_0E = 0;
      }
    }
    else
    {
      if (data->unk_0E < 0x200)
      {
        data->unk_0E += 1;
      }
      else
      {
        data->unk_0E = 0x200;
      }
    }
  }
  q = Entity3F_GetParentData(data);
  if (q != 0)
  {
    t = data->unk_08->stats;
    a = data->unk_06 + q->unk_04;
    r = (gSineTable_010904[(q->unk_0E >> 1) - 0x40 & 0xFF] >> 4) * 16 + 0x3000;
    self->velX = t->unk_34 + (gSineTable_010904[a + 0x40 & 0xFF] >> 4) * r / 256 - self->posX;
    self->velZ = t->unk_3C + (gSineTable_010904[a & 0xFF] >> 4) * r / 256 - self->posZ;
    VecXZ_ClampAndDecelerate(&self->velX, 0x300, 1);
    self->direction = Vec3_GetDirection8(&self->posX, &t->unk_34, pos);
    data->unk_00 -= 1;
    if (data->unk_00 == 0)
    {
      a += 0x80;
      vel.x = (gSineTable_010904[a + 0x40 & 0xFF] >> 4) * 3;
      vel.z = (gSineTable_010904[a & 0xFF] >> 4) * 3;
      vel.y = 0;
      M2C_FIELD((struct Entity *) pos, s32 *, 0) = self->posX;
      ((struct Entity *) pos)->posX = self->posY + 0x700;
      ((struct Entity *) pos)->posY = self->posZ;
      Entity64_SpawnProjectile(pos, &vel, 0);
      m4aSongNumStart(0xE2);
    }
    if (Sprite_IsAnimDone(self->sprite) != 0)
    {
      data->unk_00 = 8;
      data->unk_0C -= 1;
      if (data->unk_0C <= 0)
      {
        Sprite_SetAnim(self->sprite, self->direction, 0);
        data->unk_00 = (Random_Next() & 0xFF) + 0x12C;
        data->unk_05 = 4;
        self->substate = 5;
        if (Random_Next() & 1)
        {
          data->unk_02 |= 0x20;
        }
        else
        {
          data->unk_02 &= 0xFFDF;
        }
      }
    }
  }
}

void Entity3F_State4_Sub8(struct Entity *self, struct Entity3FInfo *data)
{
  s32 pos[3];
  struct Vec3 vel;
  s32 i;
  s32 a;
  struct Entity3FData *q = Entity3F_GetParentData(data);
  if (q != 0)
  {
    for (i = -1; i < 2; i++)
    {
      a = data->unk_06 + q->unk_04 + i * 16 + 0x80;
      vel.x = (gSineTable[a + 0x40 & 0xFF] >> 4) * 2;
      vel.z = (gSineTable[a & 0xFF] >> 4) * 2;
      vel.y = 0;
      M2C_FIELD((struct Entity *) pos, s32 *, 0) = self->posX;
      ((struct Entity *) pos)->posX = self->posY + 0x700;
      ((struct Entity *) pos)->posY = self->posZ;
      Entity64_SpawnProjectile(pos, &vel, 0);
    }

    m4aSongNumStart(0xE2);
    Entity3F_MoveOnCircle(self, data, 0x20, 0x40);
    self->direction = Vec3_GetDirection8(&self->posX, &data->unk_08->stats->unk_34, pos);
    self->substate += 1;
  }
}

void Entity3F_State4_Sub9(struct Entity *self, struct Entity3FInfo *data)
{
  s32 sp0[3];
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_SetAnim(self->sprite, self->direction, 0);
    data->unk_00 = (Random_Next() & 0xFF) + 0x12C;
    data->unk_05 = 4;
    self->substate = 5;
    if (Random_Next() & 1)
    {
      data->unk_02 |= 0x20;
    }
    else
    {
      data->unk_02 &= 0xFFDF;
    }
  }
  Entity3F_MoveOnCircle(self, data, 0x20, 0x40);
  self->direction = Vec3_GetDirection8(&self->posX, ((s32) data->unk_08->stats) + 0x34, sp0);
}

void Entity3F_State4_Sub10(struct Entity *self, struct Entity3FInfo *data)
{
  s8 var_r0;
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->unk_05 = 1;
  Sprite_Resume(self->sprite);
  Sprite_SetAnim(self->sprite, self->direction, 4);
  if (self->direction != 0)
  {
    data->unk_04 = 0;
    data->unk_00 = 6;
    self->substate = 0xF;
    var_r0 = 0xA;
  }
  else
  {
    data->unk_00 = 0x78;
    self->substate = 0x10;
    var_r0 = 0xB;
  }
  data->unk_07 = var_r0;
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
  if (data->unk_02 & 0x2000)
  {
    if (!(data->unk_02 & 0x8000))
    {
      q = Entity3F_GetParentData(data);
      if (q == 0)
      {
        self->substate = 0xC;
        data->unk_02 |= 0x8000;
      }
      else
      {
        if (q->unk_05 == 1)
        {
          self->substate = 0xC;
          data->unk_02 |= 0x8000;
        }
      }
    }
  }
  else
  {
    if (t->unk_00 <= ((s16) (t->unk_02 / 3)) && !(data->unk_02 & 0x8000))
    {
      self->substate = 0xA;
      data->unk_02 |= 0x8000;
    }
  }
  if (CollisionMap_MoveAndSlide(&self->posX, &self->velX) == 0)
  {
    data->unk_02 &= 0xFFFE;
  }
  else
  {
    data->unk_02 |= 1;
  }
}

void Entity3F_State5_Sub1(struct Entity *self, struct Entity3FInfo *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->unk_00 = 0xF0;
  self->substate = 2;
  m4aSongNumStart(0x108);
  BossKill_SetPending(self->type);
}

void Entity3F_State5_Sub2(struct Entity *self, struct Entity3FInfo *data)
{
  s32 pos[3];
  s32 a;
  s32 b;
  if (--data->unk_00 <= 0)
  {
    Sound_StopSongIfCurrent(0x108);
    self->substate = 3;
    Entity8A_Spawn(&self->posX, 0x200);
    m4aSongNumStart(0x109);
  }
  if (((u16) data->unk_00) % 8u == 0)
  {
    a = Random_Next() % 32 << 8;
    a += -0x1000;
    b = self->posX;
    b += a;
    M2C_FIELD((struct Entity *) pos, s32 *, 0) = b;
    ((struct Entity *) pos)->posX = self->posY;
    a = Random_Next() % 32 << 8;
    a += -0x1000;
    b = self->posZ;
    b += a;
    ((struct Entity *) pos)->posY = b;
    Entity8A_Spawn(pos, 0x100);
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
  if (self->direction == data->unk_04)
  {
    self->substate = data->unk_07;
  }
  else
  {
    temp_r0 = ((u16) data->unk_00) - 1;
    data->unk_00 = temp_r0;
    if (((s32) (temp_r0 << 0x10)) <= 0)
    {
      data->unk_00 = 6U;
      self->direction = Direction_StepToward(data->unk_04, self->direction);
    }
  }
}

void Entity3F_State1_Sub2(struct Entity *self, struct Entity3FInfo *data)
{
  u16 temp_r0;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = ((u16) data->unk_00) - 1;
  if (temp_r0 << 0x10 <= 0)
  {
    self->substate = data->unk_07;
  }
}

void Entity3F_State2_Sub29(struct Entity *self, struct Entity3FInfo *data)
{
  struct Entity3FData *temp_r0;
  if (0x2000 & data->unk_02)
  {
    temp_r0 = Entity3F_GetParentData(data);
    if (temp_r0 != 0)
    {
      temp_r0->unk_06 -= 1;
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
  data->unk_00 = 2;
  data->unk_0C = 0;
  self->callback = Entity3F_DrawScaledX;
  self->substate += 1;
  Entity_PlaySoundIfOnScreen(self, 0xE0);
}

void Entity3F_State2_Sub25(struct Entity *self, struct Entity3FInfo *data)
{
  u32 temp_r0;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  if (((s32) (temp_r0 * 0x10000)) <= 0)
  {
    data->unk_00 = 2U;
    self->direction = ((u8) self->direction) + 1 & 7;
  }
  if (((s32) (data->unk_0C += 2)) > 0x40)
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
    temp_r0->unk_06 -= 1;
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
  if (!(p->unk_02 & 0x8000))
  {
    r = Entity_CheckPlayerContact(self, !(p->unk_02 >> 3 & 1), &l);
    if (r)
    {
      Player_RequestKnockback(r, l, 2, 1);
      p->unk_02 |= 8;
    }
    else
    {
      p->unk_02 &= 0xFFF7;
    }
  }
  gEntity3FStateFuncs_010F9C[self->state](self, p);
  if (self->active)
  {
    if (Entity_IsOutsideHomeRange(self, (u16) (p->unk_02 & 2)))
    {
      p->unk_02 |= 2;
    }
    else
    {
      p->unk_02 &= 0xFFFD;
    }
    if (M2C_FIELD(self->stats, s16 *, 0x2C))
    {
      M2C_FIELD(self->stats, s16 *, 0x2C)--;
    }
  }
}

struct Entity *Entity3F_Spawn(struct Entity *self)
{
  struct Entity *temp_r0;
  struct EnemyStatsInfo *temp_r0_2;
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
  ENTITY_DATA(temp_r0, Entity3FData)->unk_08 = temp_r0;
  temp_r0->state = 1;
  temp_r0->substate = 1;
  Entity6F_SpawnOffscreenArrow(temp_r0, 0x30U, 0x10U, 0x20U, 0x20);
  temp_r0_2 = EnemyStats_GetEntry(0, temp_r0->type);
  temp_r0->stats->unk_02 = temp_r0_2->unk_16;
  temp_r0->stats->unk_00 = temp_r0_2->unk_16;
  if (IsWorld10() != 0)
  {
    Entity_ScaleStatsPercent(temp_r0, 0x78);
  }
  sub_08024FF0(temp_r0, 0);
  BossTimer_Reset();
  return temp_r0;
}
