#include "global.h"

void Entity3C_Draw(void *arg0)
{
  s16 new_var;
  u16 v[4];
  new_var = M2C_FIELD(arg0, s16 *, 0x4E);
  if (new_var != 0)
  {
    s32 c;
    Affine_SetRotation(new_var, v);
    c = ((s32 (*)(u16, u16, u16, u16)) Oam_AllocAffine)(v[0], v[1], v[2], v[3]);
    Sprite_SetAffine(M2C_FIELD(arg0, s32 *, 0x34), c, 1);
    Sprite_DrawAffine(M2C_FIELD(arg0, void **, 0x34), ((u8 *) arg0) + 4, M2C_FIELD(arg0, s8 *, 0x2F));
  }
  else
  {
    Sprite_Draw(M2C_FIELD(arg0, void **, 0x34), ((u8 *) arg0) + 4, M2C_FIELD(arg0, s8 *, 0x2F));
  }
}

void *Entity3C_SpawnType(struct Entity *self, s32 arg1)
{
  u8 *d;
  s32 temp_r0;
  u16 temp_r0_2;
  u8 *temp_r5;
  if (Enemy_IsWorld10OrUndefeated(arg1) == 0)
  {
    return 0;
  }
  temp_r0 = Entity_CreateEnemy(arg1, self);
  if (temp_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = Entity3C_Draw;
  M2C_FIELD(temp_r0, void (**)(), 0x40) = Entity_OnHitNone;
  Entity_SetHitboxSize((void *) temp_r0, 0x18, 0x10);
  Sprite_ClearShadow(M2C_FIELD(temp_r0, void **, 0x34));
  Sprite_SetAnim((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) M2C_FIELD(temp_r0, s8 *, 0x2F), 0xE);
  M2C_FIELD(temp_r0, s8 *, 2) = 1;
  M2C_FIELD(temp_r0, s8 *, 0x2F) = 0;
  M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100);
  temp_r5 = (temp_r0 + 0x2F) + 0x15;
  d = EnemyStats_GetEntry(0, (s32) M2C_FIELD(temp_r0, u8 *, 1));
  temp_r0_2 = M2C_FIELD(d, u16 *, 0x1E);
  M2C_FIELD(temp_r5, u16 *, 0xC) = temp_r0_2;
  if (((s32) (temp_r0_2 << 0x10)) <= 0)
  {
    M2C_FIELD(temp_r5, u16 *, 0xC) = 0x64U;
  }
  Entity6F_SpawnOffscreenArrow((void *) temp_r0, 0x20U, 0x20U, 0x20U, 0x20);
  d = EnemyStats_GetEntry(0, (s32) M2C_FIELD(temp_r0, u8 *, 1));
  M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x38), u16 *, 2) = (u16) M2C_FIELD(d, u16 *, 0x16);
  M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x38), u16 *, 0) = (u16) M2C_FIELD(d, u16 *, 0x16);
  if (IsWorld10() != 0)
  {
    Entity_ScaleStatsPercent((void *) temp_r0, 0x78);
  }
  sub_08024FF0((void *) temp_r0, 0);
  Shadow_DisableBlend();
  BossTimer_Reset();
  return (void *) temp_r0;
}

s32 Entity3C_Spawn(struct Entity *self)
{
  return (s32) Entity3C_SpawnType(self, 0x3C);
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
  data->unk_00 = data->unk_00 - 1;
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
      if (M2C_FIELD(self->stats, s16 *, 0) < ((s16) (M2C_FIELD(self->stats, s16 *, 2) / 3)))
      {
        n = 6;
      }
      else
      {
        n = 0;
      }
      if ((n == 6) && (!(data->unk_02 & 0x4000)))
      {
        data->unk_04 = 0;
        data->unk_02 |= 0x2000;
        data->unk_07 = 0;
        data->unk_02 |= 0x4000;
      }
      else
      {
        switch (t[(Random_Next() & 7) + ((n + data->unk_07) * 8)])
        {
          case 0:

          default:
            data->unk_04 = Random_Next() & 7;
            data->unk_07 += 1;
            break;

          case 1:
            data->unk_04 = Entity_GetDirection8ToPlayer((s32) self);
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
    data->unk_04 = Entity_PickOpenDirection8(self->direction, data->unk_04, (s32) (((u8 *) self) + 4));
  }
  Sprite_SetAnim((s32) self->sprite, self->direction, 0xE);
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
  Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 0xB);
  data->unk_00 = 0x10;
  self->state = 6;
}

void Entity3C_State6(struct Entity *self, u16 *arg1)
{
  s32 v[3];
  if ((--(*((s16 *) arg1))) <= 0)
  {
    *arg1 = 0x50;
    self->state = 7;
  }
  Vec3_FromDirection(self->direction, v, 2, 10);
  self->velX += v[0];
  self->velY += v[1];
  self->velZ += v[2];
  if (Sprite_IsAnimDone(self->sprite))
  {
    Sprite_SetAnim((s32) self->sprite, self->direction, 15);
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
    if (Sqrt((self->velX * self->velX) + (self->velZ * self->velZ)) <= 0xFF)
    {
      self->state = 5;
    }
    else
    {
      Sprite_SetAnim((s32) self->sprite, self->direction, 0xF);
    }
    return;
  }
  if (data->unk_02 & 4)
  {
    if (!(data->unk_02 & 0x200))
    {
      t = Entity_GetDirection8ToPlayer((s32) self);
      if (((((((t - 2) & 7) == self->direction) || (((t - 1) & 7) == self->direction)) || ((t & 7) == self->direction)) || (((t + 1) & 7) == self->direction)) || (((t + 2) & 7) == self->direction))
      {
        Sprite_SetAnim((s32) self->sprite, self->direction, 0xE);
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
    Sprite_SetAnim((s32) self->sprite, self->direction, 1);
    data->unk_00 = 0x10;
    self->state = 0xA;
  }
  VecXZ_ClampAndDecelerate(((u8 *) self) + 0x10, 0x180, 2);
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
  if ((4 & data->unk_02) && (data->unk_00 <= 0x18))
  {
    t = Entity_GetDirection8ToPlayer((s32) self);
    if (data->unk_04 <= 4)
    {
      if ((t <= 4) && (t == self->direction))
      {
        Sprite_SetAnim((s32) self->sprite, t, 1);
        data->unk_00 = 0x10;
        self->state = 0xA;
      }
    }
    else
    {
      if ((t > 4) && (t == self->direction))
      {
        Sprite_SetAnim((s32) self->sprite, t, 1);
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
    v[0] += self->posX;
    v[1] += self->posY;
    v[2] += self->posZ;
    Entity54_Spawn((u8 *) v, self->direction);
    m4aSongNumStart(0xCF);
  }
  if (data->unk_00 < 0)
  {
    Vec3_FromDirection((self->direction + 4) & 7, v, 3, 0xA);
    self->velX += v[0];
    self->velY += v[1];
    self->velZ += v[2];
  }
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_SetAnim((s32) self->sprite, self->direction, 0xF);
    data->unk_00 = 0xA0;
    data->unk_02 &= ~0x100;
    self->state = 7;
    self->direction = (self->direction + 4) & 7;
  }
}

void Entity3C_State11(struct Entity *self, struct Entity3CData *data)
{
  Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 2);
  self->state = 0xC;
  data->unk_05 = 1;
  data->unk_08 = (s16) (M2C_FIELD(self->stats, u16 *, 0) - 0xC8);
  data->unk_02 = (u16) (0xEFFF & data->unk_02);
}

void Entity3C_State12(struct Entity *self, struct Entity3CData *data)
{
  if (M2C_FIELD(self->sprite, u16 *, 0xC) == 3)
  {
    m4aSongNumStart(0xCE);
  }
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 3);
    data->unk_00 = 0x30;
    self->state = 0xD;
  }
  VecXZ_ClampAndDecelerate(((u8 *) self) + 0x10, 0x180, 0x10);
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
  if ((temp_r0 << 0x10) <= 0)
  {
    Sprite_SetAnim((s32) self->sprite, self->direction, 0xE);
    self->state = 0xE;
    data->unk_00 = 0xB4U;
    data->unk_06 = 0x10;
  }
  if (!(3 & ((u16) data->unk_00)))
  {
    Entity55_Spawn(self, ((u8 *) self) + 4, 0xFF & Random_Next());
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
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    self->state = 0xF;
    data->unk_04 = (s8) Entity_GetDirection8ToPlayer((s32) self);
    data->unk_00 = 8U;
    self->accelX = (s32) self->posX;
    self->accelY = (s32) self->posY;
    self->accelZ = (s32) self->posZ;
    temp_r0_2 = self->stats;
    temp_r0_2->unk_34 = 0;
    temp_r0_2->unk_38 = 0;
    M2C_FIELD(self->stats, s32 *, 0x3C) = 0;
  }
  if (0x1000 & data->unk_02)
  {
    data->unk_00 = 0U;
    data->unk_06 = 0;
    self->state = 0x11;
  }
}

void Entity3C_State15(void *arg0, struct Entity3CData *data)
{
  if (M2C_FIELD(arg0, s8 *, 0x2F) == data->unk_04)
  {
    M2C_FIELD(arg0, u8 *, 2) = 16;
    Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 11);
    data->unk_00 = (Random_Next() % 4) + 14;
    data->unk_05 = 2;
  }
  else
  {
    if ((--data->unk_00) <= 0)
    {
      data->unk_00 = 8;
      M2C_FIELD(arg0, s8 *, 0x2F) = Direction_StepToward(data->unk_04, M2C_FIELD(arg0, s8 *, 0x2F));
    }
  }
  Entity3C_UpdateRecoilVelocity(((u8 *) arg0) + 28, M2C_FIELD(arg0, u8 **, 0x38) + 52, data->unk_04, data->unk_05);
  if (data->unk_02 & 0x1000)
  {
    data->unk_00 = 0;
    data->unk_06 = 0;
    M2C_FIELD(arg0, u8 *, 2) = 17;
  }
}

void Entity3C_State16(void *arg0, struct Entity3CData *data)
{
  if ((--data->unk_00) <= 0)
  {
    Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 14);
    data->unk_05 = 1;
    data->unk_00 = 30;
    M2C_FIELD(arg0, u8 *, 2) = 17;
  }
  if (Sprite_IsAnimDone(M2C_FIELD(arg0, void **, 0x34)))
  {
    Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 14);
  }
  Entity3C_UpdateRecoilVelocity(((u8 *) arg0) + 28, M2C_FIELD(arg0, u8 **, 0x38) + 52, data->unk_04, data->unk_05);
  if (data->unk_02 & 0x1000)
  {
    data->unk_00 = 0;
    data->unk_06 = 0;
    M2C_FIELD(arg0, u8 *, 2) = 17;
  }
}

void Entity3C_State17(u8 *arg0, struct Entity3CData *data)
{
  s32 v1;
  s32 v0;
  s32 sp0[3];
  u16 temp_r1;
  u8 *temp_r0_3;
  v0 = ((u16) data->unk_00) - 1;
  data->unk_00 = v0;
  if ((v0 << 0x10) <= 0)
  {
    data->unk_06 = data->unk_06 - 1;
    if (data->unk_06 <= 0)
    {
      Sprite_SetAnim(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s8 *, 0x2F), 0xE);
      data->unk_05 = 0;
      M2C_FIELD(arg0, s8 *, 2) = 3;
      temp_r1 = 0xF7FF & data->unk_02;
      data->unk_02 = temp_r1;
      M2C_FIELD(arg0, s32 *, 0x24) = 0;
      M2C_FIELD(arg0, s32 *, 0x20) = 0;
      M2C_FIELD(arg0, s32 *, 0x1C) = 0;
      data->unk_08 = (s16) (M2C_FIELD(M2C_FIELD(arg0, u16 **, 0x38), volatile u16 *, 0) - 0xC8);
      v0 = 0xEFFF;
      v0 &= temp_r1;
      data->unk_02 = v0;
    }
    else
    {
      temp_r0_3 = Entity_FindTargetablePlayerInRadius(arg0, 0xB504);
      if (temp_r0_3 != 0)
      {
        data->unk_04 = (s8) Vec3_GetDirection8(arg0 + 0x1C, temp_r0_3 + 4, (u8 *) sp0);
      }
      else
      {
        data->unk_04 = 0;
      }
      data->unk_00 = 8U;
      M2C_FIELD(arg0, s8 *, 2) = 0xF;
    }
  }
  Entity3C_UpdateRecoilVelocity(arg0 + 0x1C, M2C_FIELD(arg0, u8 **, 0x38) + 0x34, data->unk_04, data->unk_05);
  if (0x1000 & data->unk_02)
  {
    data->unk_00 = 0U;
    M2C_FIELD(((u8 *) data) + 0x4, u8 *, 0x2) = 0U;
    M2C_FIELD(arg0, s8 *, 2) = 0x11;
  }
}

void Entity3C_State18(struct Entity *self, struct Entity3CData *data)
{
  data->unk_00 = 0x258;
  self->state = 0x13;
  Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 0x12);
  data->unk_08 = (s16) (M2C_FIELD(self->stats, u16 *, 0) - 0xC8);
  data->unk_02 = (u16) (0xEFFF & data->unk_02);
  data->unk_05 = 3;
  data->unk_0E = 0;
  Entity_SetHitboxSize(self, 0x20, 0x10);
  Entity_SetAttackRecord(self, 0xA);
  Entity6A_Spawn((s32) self);
  m4aSongNumStart(0xD0);
}

typedef struct { s32 x, y, z; } V3_01ECC4;
typedef struct Ent_s01ECC4 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; u32 flags; void *spr; s16 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_01ECC4;
typedef struct P_s01ECC4 { s16 f0; u16 f2; s16 f4, f6; s8 f8, f9, fA, fB; s16 fC, fE; Ent_01ECC4 *f10, *f14, *f18, *f1C, *f20; } P_01ECC4;

void Entity3C_PullPlayer(void *e, void *p) {
    V3_01ECC4 v;
    Ent_01ECC4 *t;
    s32 a, x, z;
    if (((P_01ECC4 *) p)->fE) {
        ((P_01ECC4 *) p)->fE--;
        return;
    }
    t = Entity_FindTargetablePlayerInRadius((u8 *) e, 0x400);
    if (t) {
        x = ((Ent_01ECC4 *) e)->x - t->x;
        z = ((Ent_01ECC4 *) e)->z - t->z;
        a = ArcTan2(x << 8 >> 16, z << 8 >> 16) / 256;
        a &= 0xFF;
        v.x = (gSineTable[(a + 0x40) & 0xFF] >> 4) * ((P_01ECC4 *) p)->fC / 100;
        v.y = 0;
        v.z = (gSineTable[a & 0xFF] >> 4) * ((P_01ECC4 *) p)->fC / 100;
        Player_RequestCarry((u8 *) t, (u8 *) &v);
    }
}

void Entity3C_State19(struct Entity *self, struct Entity3CData *data)
{
  data->unk_00 = (u16) (((u16) data->unk_00) - 1);
  Entity3C_PullPlayer(self, data);
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sprite_SetAnimAtFrame(self->sprite, (s32) ((s8) ((u8) self->direction)), 0x13U, 1);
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
  if ((((s32) (temp_r0 << 0x10)) <= 0) && (Sprite_IsAnimDone(self->sprite) != 0))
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
    Entity68_Spawn((s32) self, 3, 1);
  }
}

void Entity3C_State21(struct Entity *self, struct Entity3CData *data)
{
  data->unk_00 = 0x46;
  data->unk_0A = 0;
  data->unk_02 = (u16) (0xDFFF & data->unk_02);
  data->unk_05 = 0;
  self->state = 0x16;
  Entity_SetHitboxSize(self, 0x18, 0x10);
  Entity_ResetAttackRecord(self);
  Sound_StopSongIfCurrent(0xD0);
}

void Entity3C_State22(struct Entity *self, struct Entity3CData *data)
{
  data->unk_00 = data->unk_00 - 1;
  if (((s32) data->unk_00) <= 0)
  {
    self->state = 3;
  }
}

void Entity3C_State23(struct Entity *self, struct Entity3CData *data)
{
  Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 0xE);
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->unk_00 = 0xF0;
  self->state = 0x18;
  data->unk_05 = 0;
  Sound_StopSongIfCurrent(0xD0);
  m4aSongNumStart(0x108);
  BossKill_SetPending((s32) self->type);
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
    Entity8A_Spawn(((u8 *) self) + 4, 0x200);
    m4aSongNumStart(0x109);
  }
  if ((((u16) data->unk_00) % 8) == 0)
  {
    r = ((Random_Next() % 32) * 256) - 4096;
    q = self->posX;
    q += r;
    v[0] = q;
    v[1] = self->posY;
    r = ((Random_Next() % 32) * 256) - 4096;
    q = self->posZ;
    q += r;
    v[2] = q;
    Entity8A_Spawn((u8 *) v, 0x100);
  }
}

void Entity3C_State25(struct Entity *self)
{
  if (IsWorld10() != 0)
  {
    Enemy_DropRewards((s32) self, (s32) (((u8 *) self) + 4), 0xAC);
  }
  else
  {
    Enemy_DropRewards((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
  }
  StatsPool_Free((s32) self->stats);
  Sprite_Free((u32) self->sprite);
  Entity_Clear((s32) self);
}

void Entity3C_Update(struct Entity *self)
{
  s32 v[3];
  s32 d;
  s32 n;
  u8 *t;
  u8 *q = ((u8 *) self) + 0x44;
  u8 *s = self->stats;
  if (!(M2C_FIELD(q, u16 *, 0x2) & 0x8000))
  {
    t = Entity_CheckPlayerContact(self, (M2C_FIELD(q, u16 *, 0x2) & 0x400) == 0, &d);
    if (t != 0)
    {
      if (M2C_FIELD(q, u16 *, 0x2) & 0x2000)
      {
        Player_RequestKnockback(t, d, 5, 1);
        M2C_FIELD(q, s16 *, 0xE) = 0x1E;
      }
      else
      {
        Player_RequestKnockback(t, d, 2, 1);
      }
      M2C_FIELD(q, u16 *, 0x2) |= 0x400;
    }
    else
    {
      M2C_FIELD(q, u16 *, 0x2) &= ~0x400;
    }
  }
  gEntity3CStateTable[self->state](self, q);
  if (self->active != 0)
  {
    v[0] = 0;
    v[1] = 0;
    v[2] = 0;
    d = Vec3_GetDirection8(v, ((u8 *) self) + 0x10, v);
    n = 1;
    MapCollision_TestDirGetTile((s32) (((u8 *) self) + 4), d, (s32) (&n));
    if (n <= 5)
    {
      self->posX += self->velX;
      self->posY += self->velY;
      self->posZ += self->velZ;
      M2C_FIELD(q, u16 *, 0x2) &= ~1;
    }
    else
    {
      M2C_FIELD(q, u16 *, 0x2) |= 1;
    }
    VecXZ_ClampAndDecelerate(((u8 *) self) + 0x10, 0x180, 4);
    if (Entity_IsOutsideHomeRange(self, (u16) (M2C_FIELD(q, u16 *, 0x2) & 2)) != 0)
    {
      M2C_FIELD(q, u16 *, 0x2) |= 2;
    }
    else
    {
      M2C_FIELD(q, u16 *, 0x2) &= ~2;
    }
    if (Entity_FindTargetablePlayerInRadius(self, 0x30) != 0)
    {
      M2C_FIELD(q, u16 *, 0x2) |= 4;
    }
    else
    {
      M2C_FIELD(q, u16 *, 0x2) &= ~4;
    }
    if (M2C_FIELD(s, s16 *, 0x0) <= M2C_FIELD(q, s16 *, 0x8))
    {
      M2C_FIELD(q, u16 *, 0x2) |= 0x1000;
    }
    if ((M2C_FIELD(s, s16 *, 0x0) <= 0) && (!(M2C_FIELD(q, u16 *, 0x2) & 0x8000)))
    {
      self->state = 0x17;
      M2C_FIELD(q, u16 *, 0x2) |= 0x8000;
      BossTimer_Stop();
    }
  }
}
