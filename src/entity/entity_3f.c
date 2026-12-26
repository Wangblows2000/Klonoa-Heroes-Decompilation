#include "global.h"

void *Entity3F_GetParentData(struct Entity3FData *arg0)
{
  u8 *temp_r1;
  temp_r1 = arg0->unk_08;
  if ((M2C_FIELD(temp_r1, u8 *, 0) == 3) && (M2C_FIELD(temp_r1, u8 *, 1) == 0x3F))
  {
    return temp_r1 + 0x44;
  }
  return 0;
}

void Entity3F_ShootAtPlayer(struct Entity *self, struct Entity3FData *data, s32 arg2, s32 arg3)
{
  s32 pos[3];
  s32 v[3];
  s32 a = Entity_GetAngleToPlayer((s32) self);
  if (data->unk_02 & 0x2000)
  {
    s32 r = Random_Next();
    s32 b = a - 16;
    a = b + (r % 32);
  }
  v[0] = ((gSineTable[(a + 0x40) & 0xFF] >> 4) * arg2) / 256;
  v[2] = ((gSineTable[a & 0xFF] >> 4) * arg2) / 256;
  v[1] = 0;
  pos[0] = self->posX;
  pos[1] = self->posY + 0x700;
  pos[2] = self->posZ;
  Entity64_SpawnProjectile((u8 *) pos, (u8 *) v, arg3);
}

void Entity3F_State1_Sub1(struct Entity *self, struct Entity3FData *data)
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

void Entity3F_State1(struct Entity *self, struct Entity3FData *data)
{
  gEntity3FState1SubFuncs[self->substate](self, (void *) data);
}

void Entity3F_DrawScaledX(u8 *arg0)
{
  u16 m[4];
  u8 *q = arg0 + 0x44;
  s32 v = 0x100 - (gSineTable[M2C_FIELD(q, u8 *, 0xC)] >> 4);
  if (v > 2)
  {
    if (v != 0x100)
    {
      s32 t;
      ((void (*)(s32, s32, void *)) Affine_SetScale)(v, 0x100, m);
      t = ((s32 (*)(u16, u16, u16, u16)) Oam_AllocAffine)(m[0], m[1], m[2], m[3]);
      Sprite_SetAffine(M2C_FIELD(arg0, s32 *, 0x34), t, 0);
      Sprite_DrawAffine(M2C_FIELD(arg0, u8 **, 0x34), arg0 + 4, M2C_FIELD(arg0, s8 *, 0x2F));
    }
    else
    {
      Sprite_Draw(M2C_FIELD(arg0, u8 **, 0x34), arg0 + 4, M2C_FIELD(arg0, s8 *, 0x2F));
    }
  }
}

void Entity3F_State2_Sub1(struct Entity *self, struct Entity3FData *data)
{
  data->unk_08 = self;
  data->unk_06 = 0;
  data->unk_02 = (u16) (0x7FFF & data->unk_02);
  data->unk_05 = 0;
  self->substate = 2;
}

void Entity3F_State2_Sub2(struct Entity *self, struct Entity3FData *data)
{
  data->unk_04 = 0;
  data->unk_00 = 6;
  self->substate = 0x1B;
  data->unk_07 = 3;
}

void Entity3F_State2_Sub3(struct Entity *self, struct Entity3FData *data)
{
  s32 v3;
  s32 v2;
  s32 v1;
  s32 v0;
  s32 pos[3];
  u8 *s = self->stats;
  u8 *t = M2C_FIELD(s, u8 **, 0x20);
  s32 i;
  s32 k;
  self->velX = (self->velY = (M2C_FIELD(((u8 *) self) + 0x10, s32 *, 0x8) = 0));
  k = Random_Next() % 4;
  data->unk_05 = (data->unk_06 = 0);
  i = 0;
  while (i < 4)
  {
    do
    {
      v0 = (M2C_FIELD(t, s16 *, 4) + (Random_Next() % (M2C_FIELD(t, s32 *, 8) * 2))) - M2C_FIELD(t, s32 *, 8);
      pos[0] = v0 << 8;
      pos[1] = 0;
      v3 = M2C_FIELD(t, s16 *, 6) + (Random_Next() % (2 * M2C_FIELD(t, s32 *, 8)));
      v1 = v3 - M2C_FIELD(t, s32 *, 8);
      v2 = 8;
      pos[2] = v1 << v2;
    }
    while (CollisionMap_GetWallTypeAt(pos[0], pos[2]) != 0);
    if (i == k)
    {
      self->accelX = pos[0];
      M2C_FIELD(self, u32 *, 0x20) = pos[1];
      self->accelZ = pos[2];
    }
    else
    {
      Entity6B_SpawnFromParent(M2C_FIELD(s, s32 *, 0x20), self, pos, data->unk_06);
      M2C_FIELD(data, u8 *, 6) += 1;
    }
    i++;
  }

  Sprite_SetAnim((s32) self->sprite, self->direction, 3);
  self->substate = 4;
}

void Entity3F_State2_Sub4(struct Entity *self, struct Entity3FData *data)
{
  s32 var_r0;
  s32 var_r0_2;
  if (((s8) M2C_FIELD(self->sprite, u8 *, 0xC)) == 4)
  {
    var_r0 = self->accelX - self->posX;
    if (var_r0 < 0)
    {
      var_r0 += 0xF;
    }
    self->velX = (s32) (var_r0 >> 4);
    var_r0_2 = self->accelZ - self->posZ;
    if (var_r0_2 < 0)
    {
      var_r0_2 += 0xF;
    }
    self->velZ = (s32) (var_r0_2 >> 4);
    VecXZ_ClampAndDecelerate(((u8 *) self) + 0x10, 0x300, 1);
    self->substate = 5;
    data->unk_02 = (u16) (0x8000 | data->unk_02);
    EntityAA_SpawnAttached(self, 0, 0);
    m4aSongNumStart(0xDB);
  }
}

void Entity3F_State2_Sub5(struct Entity *self, struct Entity3FData *data)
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
  self->velX = (s32) (var_r0 >> 4);
  var_r0_2 = self->accelZ - self->posZ;
  if (var_r0_2 < 0)
  {
    var_r0_2 += 0xF;
  }
  self->velZ = (s32) (var_r0_2 >> 4);
  if ((VecXZ_ClampAndDecelerate(((u8 *) self) + 0x10, 0x300, 1) <= 0xFF) || (1 & data->unk_02))
  {
    self->posY = 0;
    self->velZ = 0;
    self->velY = 0;
    self->velX = 0;
    Sprite_Resume(self->sprite);
    Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 4);
    self->substate = 6;
    data->unk_02 = (u16) (0x7FFF & data->unk_02);
  }
}

void Entity3F_State2_Sub6(struct Entity *self, struct Entity3FData *data)
{
  data->unk_00 = 0x258;
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  self->accelZ = 0;
  self->accelY = 0;
  self->accelX = 0;
  data->unk_0E = 0x14;
  data->unk_04 = (s8) Random_Next();
  Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 0);
  self->substate = 7;
}

void Entity3F_State2_Sub7(struct Entity *self, struct Entity3FData *data)
{
  data->unk_0E -= 1;
  if (data->unk_0E <= 0)
  {
    data->unk_0E = 20;
    data->unk_04 = ((Random_Next() % 128) - 64) + data->unk_04;
    self->accelX = ((gSineTable[(data->unk_04 + 0x40) & 0xFF] >> 4) * 10) / 256;
    self->accelZ = ((gSineTable[data->unk_04] >> 4) * 10) / 256;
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
  VecXZ_ClampAndDecelerate(((u8 *) self) + 0x10, 0x80, 2);
  self->direction = Entity_GetDirection8ToPlayer((s32) self);
  if (data->unk_00 > 20)
  {
    if (Entity_FindTargetablePlayerInRadius(self, 24) != 0)
    {
      self->velX = (self->velY = (self->velZ = 0));
      Sprite_SetAnim((s32) self->sprite, self->direction, 2);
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

void Entity3F_State2_Sub8(struct Entity *self, struct Entity3FData *data)
{
  u16 temp_r0;
  u8 *temp_r0_2;
  if (M2C_FIELD(self->sprite, u16 *, 0xC) == 1)
  {
    EntityAA_SpawnAttached(self, 1, 0);
  }
  data->unk_00 = (u16) (((u16) data->unk_00) - 1);
  temp_r0 = ((u16) data->unk_0E) - 1;
  data->unk_0E = ((u16) data->unk_0E) - 1;
  if ((temp_r0 << 0x10) == 0)
  {
    Entity_SetAttackRecord(self, 4);
    self->flags = (s32) (self->flags | 0x800);
    temp_r0_2 = Battle_AttackNearest(self, (s32) M2C_FIELD(self, s8 *, 0x2D), 1, 0);
    if (temp_r0_2 != 0)
    {
      Player_Knockback((s32) temp_r0_2, (s32) ((s8) ((u8) self->direction)), 1, 1);
    }
    self->flags = (s32) (self->flags & 0xFFFFF7FF);
    Entity_ResetAttackRecord(self);
  }
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 0);
    data->unk_0E = 0U;
    self->substate = 7;
  }
}

void Entity3F_State2_Sub9(struct Entity *self, struct Entity3FData *data)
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

void Entity3F_State2_Sub10(struct Entity *self, struct Entity3FData *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->unk_04 = (s8) Entity_GetDirection8ToPlayer((s32) self);
  data->unk_00 = 6;
  self->substate = 0x1B;
  data->unk_07 = 0xB;
}

void Entity3F_State2_Sub11(struct Entity *self, struct Entity3FData *data)
{
  data->unk_00 = 0x3C;
  self->substate = 0x1C;
  data->unk_07 = 0xC;
}

void Entity3F_State2_Sub12(struct Entity *self, struct Entity3FData *data)
{
  Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 2);
  data->unk_00 = 0xC;
  data->unk_0E = 5;
  self->substate = 0xD;
}

void Entity3F_State2_Sub13(struct Entity *self, struct Entity3FData *data)
{
  u16 v1;
  struct Entity *v0;
  v1 = (u16) data->unk_00;
  data->unk_00 = v1 - 1;
  if (((v1 - 1) << 0x10) == 0)
  {
    self->direction = (u8) Entity_GetDirection8ToPlayer((s32) self);
    Entity3F_ShootAtPlayer(self, data, 0x300, 0);
    m4aSongNumStart(0xE2);
  }
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    if (((s32) ((data->unk_0E = ((u16) data->unk_0E) - 1) << 0x10)) <= 0)
    {
      if (0x2000 & data->unk_02)
      {
        self->substate = 0x18;
        return;
      }
      v0 = self;
      Sprite_SetAnim((s32) v0->sprite, (s32) ((s8) ((u8) v0->direction)), 5);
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
  Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 4);
  self->substate = 2;
}

void Entity3F_State2_Sub15(struct Entity *self, struct Entity3FData *data)
{
  Entity54_Spawn(((u8 *) self) + 4, Entity_GetDirection8ToPlayer((s32) self));
  data->unk_00 = 0x258;
  self->substate = 0x1C;
  data->unk_07 = 0x10;
}

void Entity3F_State2_Sub16(struct Entity *self, struct Entity3FData *data)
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
  Sprite_SetAnim((s32) self->sprite, 0, 3);
  self->substate = (u8) (self->substate + 1);
}

void Entity3F_State2_Sub18(struct Entity *self, struct Entity3FData *data)
{
  if (((s8) M2C_FIELD(self->sprite, u8 *, 0xC)) == 4)
  {
    self->velY = 0x800;
    data->unk_02 = (u16) (0x8000 | data->unk_02);
    data->unk_00 = (s16) ((data->unk_06 * 0x14) + 0x78);
    self->substate = (u8) (self->substate + 1);
    m4aSongNumStart(0xDE);
  }
}

void Entity3F_State2_Sub19(struct Entity *self, struct Entity3FData *data)
{
  u32 temp_r0;
  u8 *temp_r0_2;
  if (((s32) self->posY) > 0x8000)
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
      self->posX = (s32) M2C_FIELD(temp_r0_2, s32 *, 4);
      self->posZ = (s32) M2C_FIELD(temp_r0_2, s32 *, 0xC);
    }
    self->velY = 0xFFFFF800;
    self->callback = 0;
    M2C_FIELD(self->stats, void **, 0x24) = EntityAA_SpawnAttached(self, 3, 1);
    self->substate = (u8) (self->substate + 1);
  }
}

void Entity3F_State2_Sub20(struct Entity *self, struct Entity3FData *data)
{
  if (((s32) self->posY) <= 0)
  {
    self->posY = 0;
    self->velY = 0;
    data->unk_00 = 0x78;
    self->substate = (u8) (self->substate + 1);
    Entity_PlaySoundIfOnScreen(self, 0xDF);
    Sprite_SetAnimAtFrame(self->sprite, (s32) ((s8) ((u8) self->direction)), 3U, 3);
    self->callback = Entity_DrawSprite;
    Sprite_Resume(self->sprite);
    data->unk_02 = (u16) (0x7FFF & data->unk_02);
    M2C_FIELD(M2C_FIELD(self->stats, void **, 0x24), s32 *, 0x48) = 0;
    EntityAA_SpawnAttached(self, 4, 0);
  }
}

void Entity3F_State2_Sub21(struct Entity *self, struct Entity3FData *data)
{
  s32 temp_r0;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    self->substate = 0x18;
  }
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 4);
  }
}

void Entity3F_State2_Sub22(struct Entity *self, struct Entity3FData *data)
{
  s8 var_r0;
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->unk_05 = 1;
  Sprite_Resume(self->sprite);
  Sprite_SetAnim((s32) self->sprite, (s32) self->direction, 4);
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

void Entity3F_State2(struct Entity *self, struct Entity3FData *data)
{
  u8 *q;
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
        if (M2C_FIELD(q, u8 *, 5) == 1)
        {
          self->substate = 0x18;
          data->unk_02 |= 0x8000;
        }
        else
        {
          if ((t->unk_00 <= 0) && (!(data->unk_02 & 0x8000)))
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

void Entity3F_State3_Sub1(struct Entity *self, struct Entity3FData *data)
{
  data->unk_02 = (u16) (0x7FFF & data->unk_02);
  data->unk_05 = 0;
  data->unk_08 = Entity3F_SpawnChildState3(M2C_FIELD(self->stats, s32 *, 0x20), self);
  self->substate = 2;
}

void Entity3F_State3_Sub2(struct Entity *self, struct Entity3FData *data)
{
  u8 *q = M2C_FIELD(self->stats, u8 **, 0x20);
  do
  {
    self->accelX = ((M2C_FIELD(q, s16 *, 4) + (Random_Next() % M2C_FIELD(q, s32 *, 8))) - (M2C_FIELD(q, s32 *, 8) / 2)) << 8;
    self->accelY = 0;
    self->accelZ = ((M2C_FIELD(q, s16 *, 6) + (Random_Next() % M2C_FIELD(q, s32 *, 8))) - (M2C_FIELD(q, s32 *, 8) / 2)) << 8;
  }
  while (CollisionMap_GetWallTypeAt(self->accelX, self->accelZ));
  data->unk_02 |= 0x8000;
  ((u8 *) data)[5] = 0;
  Sprite_SetAnim((s32) self->sprite, self->direction, 3);
  ((u8 *) self)[3] = 3;
}

void Entity3F_State3_Sub3(struct Entity *self)
{
  s32 var_r0;
  s32 var_r0_2;
  s32 temp_r5;
  temp_r5 = M2C_FIELD(self->sprite, s8 *, 0xC);
  if (temp_r5 == 4)
  {
    var_r0 = self->accelX - self->posX;
    if (var_r0 < 0)
    {
      var_r0 += 0xF;
    }
    self->velX = (s32) (var_r0 >> 4);
    var_r0_2 = self->accelZ - self->posZ;
    if (var_r0_2 < 0)
    {
      var_r0_2 += 0xF;
    }
    self->velZ = (s32) (var_r0_2 >> 4);
    VecXZ_ClampAndDecelerate(((u8 *) self) + 0x10, 0x300, 1);
    self->substate = temp_r5;
    m4aSongNumStart(0xDB);
    EntityAA_SpawnAttached(self, 0, 0);
  }
}

void Entity3F_State3_Sub4(struct Entity *self, struct Entity3FData *data)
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
  self->velX = (s32) (var_r0 >> 4);
  var_r0_2 = self->accelZ - self->posZ;
  if (var_r0_2 < 0)
  {
    var_r0_2 += 0xF;
  }
  self->velZ = (s32) (var_r0_2 >> 4);
  if ((VecXZ_ClampAndDecelerate(((u8 *) self) + 0x10, 0x300, 1) <= 0xFF) || (1 & data->unk_02))
  {
    data->unk_05 = 3;
    self->velZ = 0;
    self->velX = 0;
    Sprite_Resume(self->sprite);
    Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 4);
    self->substate = 5;
    data->unk_02 = (u16) (0x7FFF & data->unk_02);
  }
}

void Entity3F_State3_Sub5(struct Entity *self, struct Entity3FData *data)
{
  u8 *temp_r0;
  temp_r0 = Entity3F_GetParentData((void *) data);
  if ((temp_r0 != 0) && (M2C_FIELD(temp_r0, u8 *, 5) == 3))
  {
    self->substate = 6;
  }
}

void Entity3F_State3_Sub6(struct Entity *self, struct Entity3FData *data)
{
  u8 *p = Entity3F_GetParentData(data);
  if (p)
  {
    do
    {
      ((u8 *) data)[4] = Random_Next();
    }
    while (((u32) (((((u8 *) data)[4] - p[4]) & 0xFF) - 9)) > 0xEE);
    Sprite_SetAnim((s32) self->sprite, self->direction, 0);
    ((u8 *) data)[5] = 0;
    data->unk_00 = (Random_Next() & 0x1F) + 180;
    ((u8 *) data)[6] = Entity_GetAngleToPlayer((s32) self);
    ((u8 *) self)[3] = 7;
  }
}

void Entity3F_State3_Sub7(struct Entity *self, struct Entity3FData *data)
{
  u8 *q;
  if (data->unk_02 & 0x10)
  {
    self->substate = 8;
    return;
  }
  if (data->unk_02 & 1)
  {
    data->unk_04 = CollisionMap_ReflectAngle(((u8 *) self) + 4, ((u8 *) self) + 0x10, data->unk_04);
  }
  data->unk_06 = Entity_GetAngleToPlayer((s32) self);
  self->velX = ((gSineTable[(data->unk_04 + 0x40) & 0xFF] >> 4) * 0x180) / 256;
  self->velZ = ((gSineTable[data->unk_04] >> 4) * 0x180) / 256;
  if (data->unk_02 & 0x2000)
  {
    q = Entity3F_GetParentData(data);
    if (q == 0)
    {
      return;
    }
    if (((M2C_FIELD(q, u8 *, 6) & 0x7C) == (((u8) data->unk_06) & 0x7C)) && ((M2C_FIELD(q, s8 *, 6) & 0x80) != (data->unk_06 & 0x80)))
    {
      M2C_FIELD(q, u16 *, 2) |= 0x10;
      data->unk_02 |= 0x10;
    }
    else
    {
      M2C_FIELD(q, u16 *, 2) &= 0xFFEF;
      data->unk_02 &= 0xFFEF;
    }
  }
  data->unk_00 -= 1;
  if (data->unk_00 <= 0)
  {
    data->unk_00 = (Random_Next() & 0x1F) + 0xB4;
    Entity3F_ShootAtPlayer(self, data, 0x80, 1);
  }
  self->direction = Entity_GetDirection8ToPlayer((s32) self);
}

void Entity3F_State3_Sub8(struct Entity *self, struct Entity3FData *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 4);
  data->unk_00 = 0xA;
  self->substate = 0x12;
  data->unk_07 = 9;
}

void Entity3F_State3_Sub9(struct Entity *self, struct Entity3FData *data)
{
  data->unk_00 = 0x258;
  Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 1);
  self->substate = 0xA;
  m4aSongNumStart(0xDC);
}

extern const s16 gSineTable_0100A0[] __asm__("gSineTable");

void Entity3F_State3_Sub10(struct Entity *self, struct Entity3FData *data)
{
  s32 pos[3];
  s32 vel[3];
  s32 a;
  s32 lim;
  s32 dx;
  s32 dz;
  u8 *q;
  u8 *t;
  if (!(data->unk_02 & 0x10))
  {
    self->velX = (self->velY = (self->velZ = 0));
    Sprite_SetAnim((s32) self->sprite, self->direction, 4);
    data->unk_04 = 0;
    data->unk_00 = 6;
    self->substate = 0x11;
    data->unk_07 = 0xB;
    if (!(data->unk_02 & 0x2000))
    {
      for (a = 0; a < 0x100; a += 0x20)
      {
        vel[0] = (gSineTable_0100A0[(a + 0x40) & 0xFF] >> 4) * 2;
        vel[2] = (gSineTable_0100A0[a & 0xFF] >> 4) * 2;
        vel[1] = 0;
        pos[0] = self->posX;
        pos[1] = self->posY + 0x700;
        pos[2] = self->posZ;
        Entity64_SpawnProjectile((u8 *) pos, (u8 *) vel, 1);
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
    dx = (self->posX - M2C_FIELD(t, s32 *, 4)) >> 8;
    dz = (self->posZ - M2C_FIELD(t, s32 *, 0xC)) >> 8;
    lim = 49;
    if (((dx * dx) + (dz * dz)) < lim)
    {
      self->posX = M2C_FIELD(t, s32 *, 4);
      self->posZ = M2C_FIELD(t, s32 *, 0xC);
      M2C_FIELD(q, u16 *, 2) &= 0xFFEF;
      data->unk_02 &= 0xFFEF;
      EntityAA_SpawnAttached(self, 2, 0);
      m4aSongNumStart(0xDD);
    }
    data->unk_00 -= 1;
    if (data->unk_00 <= 0)
    {
      self->posX = M2C_FIELD(data->unk_08, s32 *, 4);
      self->posZ = M2C_FIELD(data->unk_08, s32 *, 0xC);
      M2C_FIELD(q, u16 *, 2) &= 0xFFEF;
      data->unk_02 &= 0xFFEF;
      m4aSongNumStart(0xDD);
    }
  }
  self->velX = M2C_FIELD(data->unk_08, s32 *, 4) - self->posX;
  self->velY = M2C_FIELD(data->unk_08, s32 *, 8) - self->posY;
  self->velZ = M2C_FIELD(data->unk_08, s32 *, 0xC) - self->posZ;
  Vec3_Normalize(((u8 *) self) + 0x10);
  self->velX = (self->velX * 0x380) / 256;
  self->velY = (self->velY * 0x380) / 256;
  self->velZ = (self->velZ * 0x380) / 256;
}

void Entity3F_State3_Sub11(struct Entity *self, struct Entity3FData *data)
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

void Entity3F_State3_Sub12(struct Entity *self, struct Entity3FData *data)
{
  s8 var_r0;
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->unk_05 = 1;
  Sprite_Resume(self->sprite);
  Sprite_SetAnim((s32) self->sprite, (s32) self->direction, 4);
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

void Entity3F_State3(struct Entity *self, struct Entity3FData *data)
{
  u8 *q;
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
        if (M2C_FIELD(q, u8 *, 5) == 1)
        {
          self->substate = 0xE;
          data->unk_02 |= 0x8000;
        }
      }
    }
  }
  else
  {
    if ((t->unk_00 <= ((t->unk_02 * 2) / 3)) && (!(data->unk_02 & 0x8000)))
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

void Entity3F_State4_Sub1(struct Entity *self, struct Entity3FData *data)
{
  struct Stats *q;
  s32 i;
  s32 a;
  data->unk_02 &= 0x7FFF;
  ((u8 *) data)[5] = 0;
  q = self->stats;
  a = -64;
  ((u8 *) data)[6] = a;
  a = 21;
  for (i = 0; i < 2; i++)
  {
    Entity3F_SpawnChildState4((s32) q->unk_20, self, a & 0xFF);
    a += 85;
  }

  data->unk_08 = self;
  data->unk_0E = 0;
  q->unk_34 = self->posX;
  q->unk_38 = self->posY;
  q->unk_3C = self->posZ;
  ((u8 *) self)[3] = 2;
}

void Entity3F_State4_Sub2(struct Entity *self, struct Entity3FData *data)
{
  self->velX = (self->velY = (self->velZ = 0));
  self->accelX = (self->accelY = (self->accelZ = 0));
  Sprite_SetAnim((s32) self->sprite, self->direction, 3);
  ((u8 *) data)[4] = gEntity3FAngles[Random_Next() % 6];
  data->unk_0E = 0;
  ((u8 *) data)[5] = 0;
  ((u8 *) self)[3] = 3;
}

void Entity3F_MoveOnCircle(struct Entity *self, struct Entity3FData *data, s32 arg2, s32 arg3)
{
  u8 *t;
  s32 a;
  s32 r;
  u8 *q = Entity3F_GetParentData(data);
  if (q != 0)
  {
    t = M2C_FIELD(data->unk_08, u8 **, 0x38);
    a = data->unk_06 + M2C_FIELD(q, u8 *, 4);
    r = ((((gSineTable[((M2C_FIELD(q, s16 *, 0xE) >> 1) - 0x40) & 0xFF] >> 4) + 0x100) * (arg3 - arg2)) / 2) + (arg2 << 8);
    self->velX = (M2C_FIELD(t, s32 *, 0x34) + (((gSineTable[(a + 0x40) & 0xFF] >> 4) * r) / 256)) - self->posX;
    self->velZ = (M2C_FIELD(t, s32 *, 0x3C) + (((gSineTable[a & 0xFF] >> 4) * r) / 256)) - self->posZ;
    VecXZ_ClampAndDecelerate(((u8 *) self) + 0x10, 0x300, 1);
    self->direction = Entity_GetDirection8ToPlayer((s32) self);
  }
}

s32 Entity3F_IsPlayerNearerCentre(u8 *arg0)
{
  u8 *q = M2C_FIELD(arg0, u8 **, 0x38);
  u8 *p = Entity_FindTargetablePlayerInRadius(arg0, 0xB504);
  s32 x;
  s32 z;
  s32 d;
  if (p)
  {
    x = (M2C_FIELD(p, s32 *, 4) - M2C_FIELD(q, s32 *, 0x34)) >> 8;
    z = (M2C_FIELD(p, s32 *, 0xC) - M2C_FIELD(q, s32 *, 0x3C)) >> 8;
    d = (x * x) + (z * z);
    x = (M2C_FIELD(arg0, s32 *, 4) - M2C_FIELD(q, s32 *, 0x34)) >> 8;
    z = (M2C_FIELD(arg0, s32 *, 0xC) - M2C_FIELD(q, s32 *, 0x3C)) >> 8;
    if (d < ((x * x) + (z * z)))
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
  temp_r0 = (s8) M2C_FIELD(self->sprite, u8 *, 0xC);
  if (temp_r0 == 4)
  {
    self->substate = temp_r0;
    EntityAA_SpawnAttached(self, 0, 0);
    m4aSongNumStart(0xDB);
  }
}

void Entity3F_State4_Sub4(struct Entity *self, struct Entity3FData *data)
{
  u8 *q;
  if (data->unk_02 & 0x2000)
  {
    q = Entity3F_GetParentData(data);
    if ((q != 0) && (M2C_FIELD(q, u8 *, 5) == 4))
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
  if ((M2C_FIELD(self->sprite, s8 *, 0x10) == 3) && (Sprite_IsAnimDone(self->sprite) != 0))
  {
    Sprite_SetAnim((s32) self->sprite, self->direction, 0);
  }
  Entity3F_MoveOnCircle(self, data, 0, 0x40);
}

void Entity3F_State4_Sub5(struct Entity *self, struct Entity3FData *data)
{
  s32 a;
  struct Stats *t;
  u8 *p;
  u8 *q = Entity3F_GetParentData(data);
  if (q != 0)
  {
    if (M2C_FIELD(q, u8 *, 5) == 5)
    {
      if (!(data->unk_02 & 0x2000))
      {
        data->unk_0E = (((gSineTable[((data->unk_0E >> 1) - 0x40) & 0xFF] >> 4) + 0x100) * 16) + 0x2000;
      }
      self->substate = 6;
      return;
    }
    if (M2C_FIELD(q, u8 *, 5) == 6)
    {
      Sprite_SetAnim((s32) self->sprite, self->direction, 2);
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
      if ((((((data->unk_04 == ((s16 *) (&gEntity3FAngles))[0]) || (data->unk_04 == ((s16 *) (&gEntity3FAngles))[1])) || (data->unk_04 == ((s16 *) (&gEntity3FAngles))[2])) || (data->unk_04 == ((s16 *) (&gEntity3FAngles))[3])) || (data->unk_04 == ((s16 *) (&gEntity3FAngles))[4])) || (data->unk_04 == ((s16 *) (&gEntity3FAngles))[5]))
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
      a = Position_GetAngle(((u8 *) t) + 0x34, p + 4);
      self->accelX += (gSineTable[(a + 0x40) & 0xFF] >> 4) / 64;
      self->accelZ += (gSineTable[a & 0xFF] >> 4) / 64;
    }
    VecXZ_ClampAndDecelerate(((u8 *) self) + 0x1C, 0xCC, 2);
    CollisionMap_MoveAndSlide(((u8 *) t) + 0x34, ((u8 *) self) + 0x1C);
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

void Entity3F_State4_Sub6(struct Entity *self, struct Entity3FData *data)
{
  u8 *t;
  s32 a;
  u8 *q = Entity3F_GetParentData(data);
  if ((q != 0) && (M2C_FIELD(q, u8 *, 5) != 5))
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
    t = M2C_FIELD(data->unk_08, u8 **, 0x38);
    a = data->unk_06 + M2C_FIELD(q, u8 *, 4);
    self->velX = (M2C_FIELD(t, s32 *, 0x34) + (((gSineTable[(a + 0x40) & 0xFF] >> 4) * M2C_FIELD(q, s16 *, 0xE)) / 256)) - self->posX;
    self->velZ = (M2C_FIELD(t, s32 *, 0x3C) + (((gSineTable[a & 0xFF] >> 4) * M2C_FIELD(q, s16 *, 0xE)) / 256)) - self->posZ;
    VecXZ_ClampAndDecelerate(((u8 *) self) + 0x10, 0x300, 1);
    self->direction = Entity_GetDirection8ToPlayer((s32) self);
  }
}

extern const s16 gSineTable_010904[] __asm__("gSineTable");

void Entity3F_State4_Sub7(struct Entity *self, struct Entity3FData *data)
{
  s32 pos[3];
  s32 vel[3];
  s32 a;
  s32 r;
  u8 *t;
  u8 *q;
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
    t = M2C_FIELD(data->unk_08, u8 **, 0x38);
    a = data->unk_06 + M2C_FIELD(q, u8 *, 4);
    r = ((gSineTable_010904[((M2C_FIELD(q, s16 *, 0xE) >> 1) - 0x40) & 0xFF] >> 4) * 16) + 0x3000;
    self->velX = (M2C_FIELD(t, s32 *, 0x34) + (((gSineTable_010904[(a + 0x40) & 0xFF] >> 4) * r) / 256)) - self->posX;
    self->velZ = (M2C_FIELD(t, s32 *, 0x3C) + (((gSineTable_010904[a & 0xFF] >> 4) * r) / 256)) - self->posZ;
    VecXZ_ClampAndDecelerate(((u8 *) self) + 0x10, 0x300, 1);
    self->direction = Vec3_GetDirection8(((u8 *) self) + 4, t + 0x34, pos);
    data->unk_00 -= 1;
    if (data->unk_00 == 0)
    {
      a += 0x80;
      vel[0] = (gSineTable_010904[(a + 0x40) & 0xFF] >> 4) * 3;
      vel[2] = (gSineTable_010904[a & 0xFF] >> 4) * 3;
      vel[1] = 0;
      pos[0] = self->posX;
      pos[1] = self->posY + 0x700;
      pos[2] = self->posZ;
      Entity64_SpawnProjectile((u8 *) pos, (u8 *) vel, 0);
      m4aSongNumStart(0xE2);
    }
    if (Sprite_IsAnimDone(self->sprite) != 0)
    {
      data->unk_00 = 8;
      data->unk_0C -= 1;
      if (data->unk_0C <= 0)
      {
        Sprite_SetAnim((s32) self->sprite, self->direction, 0);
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

void Entity3F_State4_Sub8(struct Entity *self, struct Entity3FData *data)
{
  s32 pos[3];
  s32 vel[3];
  s32 i;
  s32 a;
  u8 *q = Entity3F_GetParentData(data);
  if (q != 0)
  {
    for (i = -1; i < 2; i++)
    {
      a = ((data->unk_06 + M2C_FIELD(q, u8 *, 4)) + (i * 16)) + 0x80;
      vel[0] = (gSineTable[(a + 0x40) & 0xFF] >> 4) * 2;
      vel[2] = (gSineTable[a & 0xFF] >> 4) * 2;
      vel[1] = 0;
      pos[0] = self->posX;
      pos[1] = self->posY + 0x700;
      pos[2] = self->posZ;
      Entity64_SpawnProjectile((u8 *) pos, (u8 *) vel, 0);
    }

    m4aSongNumStart(0xE2);
    Entity3F_MoveOnCircle(self, data, 0x20, 0x40);
    self->direction = Vec3_GetDirection8(((u8 *) self) + 4, M2C_FIELD(data->unk_08, u8 **, 0x38) + 0x34, pos);
    self->substate += 1;
  }
}

void Entity3F_State4_Sub9(struct Entity *self, struct Entity3FData *data)
{
  s32 sp0[3];
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_SetAnim((s32) self->sprite, self->direction, 0);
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
  self->direction = Vec3_GetDirection8(((u8 *) self) + 4, M2C_FIELD(data->unk_08, s32 *, 0x38) + 0x34, sp0);
}

void Entity3F_State4_Sub10(struct Entity *self, struct Entity3FData *data)
{
  s8 var_r0;
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->unk_05 = 1;
  Sprite_Resume(self->sprite);
  Sprite_SetAnim((s32) self->sprite, (s32) self->direction, 4);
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

void Entity3F_State4(struct Entity *self, struct Entity3FData *data)
{
  u8 *q;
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
        if (M2C_FIELD(q, u8 *, 5) == 1)
        {
          self->substate = 0xC;
          data->unk_02 |= 0x8000;
        }
      }
    }
  }
  else
  {
    if ((t->unk_00 <= ((s16) (t->unk_02 / 3))) && (!(data->unk_02 & 0x8000)))
    {
      self->substate = 0xA;
      data->unk_02 |= 0x8000;
    }
  }
  if (CollisionMap_MoveAndSlide(((u8 *) self) + 4, ((u8 *) self) + 0x10) == 0)
  {
    data->unk_02 &= 0xFFFE;
  }
  else
  {
    data->unk_02 |= 1;
  }
}

void Entity3F_State5_Sub1(struct Entity *self, struct Entity3FData *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->unk_00 = 0xF0;
  self->substate = 2;
  m4aSongNumStart(0x108);
  BossKill_SetPending((s32) self->type);
}

void Entity3F_State5_Sub2(struct Entity *self, struct Entity3FData *data)
{
  s32 pos[3];
  s32 a;
  s32 b;
  if ((--data->unk_00) <= 0)
  {
    Sound_StopSongIfCurrent(0x108);
    ((u8 *) self)[3] = 3;
    Entity8A_Spawn(((u8 *) self) + 4, 0x200);
    m4aSongNumStart(0x109);
  }
  if ((((u16) data->unk_00) % 8u) == 0)
  {
    a = (Random_Next() % 32) << 8;
    a += -0x1000;
    b = self->posX;
    b += a;
    pos[0] = b;
    pos[1] = self->posY;
    a = (Random_Next() % 32) << 8;
    a += -0x1000;
    b = self->posZ;
    b += a;
    pos[2] = b;
    Entity8A_Spawn((u8 *) pos, 0x100);
  }
}

void Entity3F_State5_Sub3(struct Entity *self)
{
  if (IsWorld10() != 0)
  {
    Enemy_DropRewards((s32) self, (s32) (((u8 *) self) + 4), 0xB0);
  }
  else
  {
    Enemy_DropRewards((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
  }
  StatsPool_Free((s32) self->stats);
  Sprite_Free((u32) self->sprite);
  Entity_Clear((s32) self);
}

void Entity3F_State5(struct Entity *self, struct Entity3FData *data)
{
  gEntity3FState5SubFuncs[self->substate](self, (s16 *) data);
}

void Entity3F_State0(struct Entity *None)
{
}

void Entity3F_State2_Sub27(struct Entity *self, struct Entity3FData *data)
{
  u32 temp_r0;
  if (self->direction == data->unk_04)
  {
    self->substate = (u8) ((u8) data->unk_07);
  }
  else
  {
    temp_r0 = ((u16) data->unk_00) - 1;
    data->unk_00 = temp_r0;
    if (((s32) (temp_r0 << 0x10)) <= 0)
    {
      data->unk_00 = 6U;
      self->direction = (s8) Direction_StepToward((s32) data->unk_04, (s32) self->direction);
    }
  }
}

void Entity3F_State1_Sub2(struct Entity *self, struct Entity3FData *data)
{
  u16 temp_r0;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = ((u16) data->unk_00) - 1;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    self->substate = (u8) ((u8) data->unk_07);
  }
}

void Entity3F_State2_Sub29(struct Entity *self, struct Entity3FData *data)
{
  u8 *temp_r0;
  if (0x2000 & data->unk_02)
  {
    temp_r0 = Entity3F_GetParentData(data);
    if (temp_r0 != 0)
    {
      M2C_FIELD(temp_r0, u8 *, 6) = (u8) (M2C_FIELD(temp_r0, u8 *, 6) - 1);
    }
  }
  StatsPool_Free((s32) self->stats);
  Sprite_Free((u32) self->sprite);
  Entity_Clear((s32) self);
}

void Entity3F_State2_Sub24(struct Entity *self, struct Entity3FData *data)
{
  Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 4);
  self->velX = 0;
  self->velY = 0;
  self->velZ = 0;
  data->unk_00 = 2;
  data->unk_0C = 0;
  self->callback = Entity3F_DrawScaledX;
  self->substate = (u8) (self->substate + 1);
  Entity_PlaySoundIfOnScreen(self, 0xE0);
}

void Entity3F_State2_Sub25(struct Entity *self, struct Entity3FData *data)
{
  u32 temp_r0;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  if (((s32) (temp_r0 * 0x10000)) <= 0)
  {
    data->unk_00 = 2U;
    self->direction = (u8) ((((u8) self->direction) + 1) & 7);
  }
  if (((s32) ((s16) (data->unk_0C += 2))) > 0x40)
  {
    self->substate = (u8) (self->substate + 1);
  }
}

void Entity3F_State2_Sub26(struct Entity *self, struct Entity3FData *data)
{
  u8 *temp_r0;
  temp_r0 = Entity3F_GetParentData((void *) data);
  if (temp_r0 != 0)
  {
    M2C_FIELD(temp_r0, u8 *, 6) = (u8) (M2C_FIELD(temp_r0, u8 *, 6) - 1);
  }
  StatsPool_Free((s32) self->stats);
  Sprite_Free((u32) self->sprite);
  Entity_Clear((s32) self);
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
  u8 *r;
  u8 *p = ((u8 *) self) + 0x44;
  if (!(M2C_FIELD(p, u16 *, 2) & 0x8000))
  {
    r = Entity_CheckPlayerContact(self, !((M2C_FIELD(p, u16 *, 2) >> 3) & 1), &l);
    if (r)
    {
      Player_RequestKnockback(r, l, 2, 1);
      M2C_FIELD(p, u16 *, 2) |= 8;
    }
    else
    {
      M2C_FIELD(p, u16 *, 2) &= 0xFFF7;
    }
  }
  gEntity3FStateFuncs_010F9C[((u8 *) self)[2]](self, p);
  if (((u8 *) self)[0])
  {
    if (Entity_IsOutsideHomeRange(self, (u16) (M2C_FIELD(p, u16 *, 2) & 2)))
    {
      M2C_FIELD(p, u16 *, 2) |= 2;
    }
    else
    {
      M2C_FIELD(p, u16 *, 2) &= 0xFFFD;
    }
    if (M2C_FIELD(self->stats, s16 *, 0x2C))
    {
      M2C_FIELD(self->stats, s16 *, 0x2C)--;
    }
  }
}

void *Entity3F_Spawn(struct Entity *self)
{
  s32 temp_r0;
  u8 *temp_r0_2;
  if (Enemy_IsWorld10OrUndefeated(0x3F) == 0)
  {
    return 0;
  }
  temp_r0 = Entity_CreateEnemy(0x3F, self);
  if (temp_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = Entity_DrawSprite;
  M2C_FIELD(temp_r0, void (**)(), 0x40) = Entity_OnHitNone;
  Entity_SetHitboxSize((void *) temp_r0, 0x10, 0x10);
  Sprite_SetShadowSize3(M2C_FIELD(temp_r0, void **, 0x34));
  Sprite_SetAnim((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), 4);
  M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100);
  M2C_FIELD(temp_r0, s32 *, 0x4C) = temp_r0;
  M2C_FIELD(temp_r0, s8 *, 2) = 1;
  M2C_FIELD(temp_r0, s8 *, 3) = 1;
  Entity6F_SpawnOffscreenArrow((void *) temp_r0, 0x30U, 0x10U, 0x20U, 0x20);
  temp_r0_2 = EnemyStats_GetEntry(0, (s32) M2C_FIELD(temp_r0, u8 *, 1));
  M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x38), u16 *, 2) = (u16) M2C_FIELD(temp_r0_2, u16 *, 0x16);
  M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x38), u16 *, 0) = (u16) M2C_FIELD(temp_r0_2, u16 *, 0x16);
  if (IsWorld10() != 0)
  {
    Entity_ScaleStatsPercent((void *) temp_r0, 0x78);
  }
  sub_08024FF0((void *) temp_r0, 0);
  BossTimer_Reset();
  return (void *) temp_r0;
}
