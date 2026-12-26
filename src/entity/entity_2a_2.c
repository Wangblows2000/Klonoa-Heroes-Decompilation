#include "global.h"

void Entity2A_State0(struct Entity *None)
{
}

typedef struct St_s00C714 { s16 f0, f2; u8 p4[0x10]; s16 f14; u8 p16[4]; s16 f1A; u8 p1C[0x10]; s16 f2C; u8 p2E[2]; s8 f30; } St_00C714;
typedef struct Ent_s00C714 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; u32 flags; void *spr; struct St_s00C714 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_00C714;
typedef struct Pt_s00C714 { s16 f0; u16 f2; s16 f4; } Pt_00C714;

void Entity2A_State1(void *e, void *p) {
    s32 n, m;
    ((Pt_00C714 *) p)->f2 &= 0xFEEF;
    if (Entity_GetHomeRange((u8 *) e) <= 8) {
        switch (Random_Next() % 10) {
        default:
            if (Entity_GetHomeRange((u8 *) e) <= 7) ((Pt_00C714 *) p)->f4 = Entity_GetHomeRange((u8 *) e);
            else ((Pt_00C714 *) p)->f4 = Entity_GetDirection8ToPlayer((s32) e);
            if (((Ent_00C714 *) e)->dir == ((Pt_00C714 *) p)->f4) {
                ((Pt_00C714 *) p)->f0 = 120;
                ((Ent_00C714 *) e)->f2 = 17;
                ((Ent_00C714 *) e)->f3 = 1;
            } else {
                ((Pt_00C714 *) p)->f0 = 20;
                ((Ent_00C714 *) e)->f2 = 2;
                ((Ent_00C714 *) e)->f3 = 1;
            }
            if (((s8 *) ((Ent_00C714 *) e)->spr)[16] != 5) Sprite_SetAnim((s32) ((Ent_00C714 *) e)->spr, ((Ent_00C714 *) e)->dir, 5);
            break;
        case 8:
            ((Pt_00C714 *) p)->f4 = 0;
            ((Ent_00C714 *) e)->f2 = 2;
            ((Ent_00C714 *) e)->f3 = 5;
            break;
        case 9:
            ((Pt_00C714 *) p)->f4 = 0;
            ((Ent_00C714 *) e)->f2 = 2;
            ((Ent_00C714 *) e)->f3 = 7;
            break;
        }
        return;
    }
    if (((Pt_00C714 *) p)->f2 & 1) {
        n = ((Pt_00C714 *) p)->f4;
        m = Random_Next() & 1;
        if (m) m = n - 2;
        else m = n + 2;
        ((Pt_00C714 *) p)->f4 = m & 6;
        { s32 q = ((Pt_00C714 *) p)->f2; m = 0x10; m |= q; ((Pt_00C714 *) p)->f2 = m; }
        ((Ent_00C714 *) e)->f3 = 3;
    } else if (((Pt_00C714 *) p)->f2 & 2) {
        ((Pt_00C714 *) p)->f4 = Entity_GetDirectionToHome4(e);
        ((Pt_00C714 *) p)->f2 |= 0x10;
        ((Ent_00C714 *) e)->f3 = 3;
    } else if (((Pt_00C714 *) p)->f2 & 0x40) {
        ((Ent_00C714 *) e)->f2 = 9;
        return;
    } else {
        switch (Random_Next() % 4) {
        default:
        case 0:
            ((Pt_00C714 *) p)->f4 = Random_Next() & 6;
            ((Ent_00C714 *) e)->f3 = 3;
            break;
        case 2:
            ((Pt_00C714 *) p)->f4 = 0;
            ((Ent_00C714 *) e)->f3 = 5;
            break;
        case 3:
            ((Pt_00C714 *) p)->f4 = 0;
            ((Ent_00C714 *) e)->f3 = 7;
            break;
        }
    }
    ((Pt_00C714 *) p)->f4 = Entity_PickOpenDirection4(((Ent_00C714 *) e)->dir, ((Pt_00C714 *) p)->f4, &((Ent_00C714 *) e)->x);
    if (((Pt_00C714 *) p)->f4 != ((Ent_00C714 *) e)->dir) {
        ((Ent_00C714 *) e)->vx = ((Ent_00C714 *) e)->vy = ((Ent_00C714 *) e)->vz = 0;
        Sprite_SetAnim((s32) ((Ent_00C714 *) e)->spr, ((Ent_00C714 *) e)->dir, 5);
        ((Pt_00C714 *) p)->f0 = 20;
        ((Ent_00C714 *) e)->f2 = 2;
    } else {
        ((Pt_00C714 *) p)->f0 = 0;
        ((Ent_00C714 *) e)->f2 = 2;
    }
}

void Entity2A_State2(struct Entity *self, struct Entity2AData *data)
{
  u32 temp_r0;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    if (self->direction == data->unk_04)
    {
      self->state = (u8) self->substate;
      return;
    }
    data->unk_00 = 0x14U;
    self->direction = (s8) Direction_StepToward((s32) data->unk_04, (s32) self->direction);
  }
}

void Entity2A_State3(struct Entity *self, struct Entity2AData *data)
{
  s32 v0;
  Vec3_FromDirection(self->direction, ((u8 *) self) + 0x10, 1, 3);
  Vec3_ScaleXZByTimeScale(((u8 *) self) + 0x10);
  data->unk_00 = (Random_Next() & 0x3F) + 0x3C;
  self->state = 4;
  v0 = M2C_FIELD(((u8 *) self) + 0x34, s32 *, 0x0);
  Sprite_SetAnim(v0, self->direction, 2);
}

void Entity2A_State4(struct Entity *self, struct Entity2AData *data)
{
  data->unk_00 -= 1;
  if (data->unk_00 <= 0)
  {
    self->state = 1;
  }
  else
  {
    if (data->unk_02 & 1)
    {
      self->state = 1;
    }
    else
    {
      if (data->unk_02 & 2)
      {
        if (!(data->unk_02 & 0x10))
        {
          self->state = 1;
        }
      }
      else
      {
        if (data->unk_02 & 0x40)
        {
          if (!(data->unk_02 & 0x10))
          {
            self->state = 9;
          }
        }
      }
    }
  }
}

void Entity2A_State5(struct Entity *self, struct Entity2AData *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 1);
  data->unk_00 = 0x78;
  self->state = 6;
}

void Entity2A_State6(struct Entity *self, struct Entity2AData *data)
{
  u16 temp_r0;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = ((u16) data->unk_00) - 1;
  if ((((s32) (temp_r0 << 0x10)) <= 0) && (Sprite_IsAnimDone(self->sprite) != 0))
  {
    self->state = 1;
  }
  if (((0x40 & data->unk_02) && (Entity_GetHomeRange(self) > 8)) && (!(0x10 & data->unk_02)))
  {
    self->state = 9;
  }
}

void Entity2A_State7(struct Entity *self, struct Entity2AData *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 4);
  data->unk_00 = 0x12C;
  self->state = 8;
}

void Entity2A_State8(struct Entity *self, struct Entity2AData *data)
{
  s32 temp_r0;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  if (((temp_r0 << 0x10) <= 0) && (Sprite_IsAnimDone(self->sprite) != 0))
  {
    self->state = 1;
  }
  if (0x100 & data->unk_02)
  {
    self->state = 1;
  }
}

void Entity2A_State9(struct Entity *self, struct Entity2AData *data)
{
  Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 5);
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->unk_04 = (s16) Entity_GetDirection8ToPlayer((s32) self);
  data->unk_00 = 0x14;
  self->state = 2;
  self->substate = 0xA;
}

void Entity2A_State10(struct Entity *self, struct Entity2AData *data)
{
  Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 8);
  data->unk_00 = (s16) ScaleDurationByTimeScale(0x1E);
  self->state = 0xB;
  data->unk_02 = (u16) (0x200 | data->unk_02);
}

void Entity2A_State11(struct Entity *self, struct Entity2AData *data)
{
  s32 temp_r0;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    Vec3_FromDirection((s32) ((s8) ((u8) self->direction)), ((u8 *) self) + 0x10, 5, 2);
    Vec3_ScaleXZByTimeScale(((u8 *) self) + 0x10);
    data->unk_00 = (u16) ScaleDurationByTimeScale(((s32) (Entity_GetRange1(self) * 2)) / 5);
    self->state = 0xC;
    Entity_PlaySoundIfOnScreen(self, 0xAE);
  }
}

void Entity2A_State12(struct Entity *self, struct Entity2AData *data)
{
  s32 var_r0;
  s32 temp_r0;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    var_r0 = 0xE;
    goto block_5;
  }
  if ((1 & data->unk_02) || (Entity_CheckPlayerContact(self, 1, 0) != 0))
  {
    var_r0 = 0xD;
    block_5:
    self->state = var_r0;

  }
}

void Entity2A_State13(struct Entity *self, struct Entity2AData *data)
{
  Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 5);
  data->unk_00 = 4;
  self->state = 0xE;
}

void Entity2A_State14(struct Entity *self, struct Entity2AData *data)
{
  data->unk_00 -= 1;
  if (data->unk_00 <= 0)
  {
    data->unk_00 = 4;
    self->direction = (((u8) self->direction) - 1) & 7;
    Entity_CheckPlayerContact(self, 1, 0);
  }
  if (VecXZ_ClampAndDecelerate(((u8 *) self) + 0x10, 0x1000, ScaleByTimeScale(8)) <= 7)
  {
    data->unk_04 = Random_Next() & 6;
    data->unk_04 = Entity_PickOpenDirection4(self->direction, data->unk_04, (s32) (((u8 *) self) + 4));
    self->velX = (self->velY = (self->velZ = 0));
    Sprite_SetAnim((s32) self->sprite, self->direction, 5);
    data->unk_02 |= 0x10;
    data->unk_00 = 0x14;
    self->state = 2;
    self->substate = 3;
    data->unk_02 &= 0xFDFF;
  }
}

void Entity2A_State15(struct Entity *self, struct Entity2AData *data)
{
  self->state = 0x10;
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  self->accelZ = 0;
  self->accelY = 0;
  self->accelX = 0;
  data->unk_00 = 4;
  data->unk_02 = (u16) (0x400 | data->unk_02);
  data->unk_0A = (s16) ScaleDurationByTimeScale(0xB4);
  Sprite_SetAnim((s32) self->sprite, (s32) self->direction, 3);
}

void Entity2A_State16(struct Entity *self, struct Entity2AData *data)
{
  data->unk_00 -= 1;
  if (data->unk_00 <= 0)
  {
    self->direction = (((u8) self->direction) + 1) & 7;
    if (data->unk_0A > 63)
    {
      data->unk_00 = 4;
    }
    else
    {
      data->unk_00 = 20 - (data->unk_0A >> 2);
    }
  }
  data->unk_0A -= 1;
  if ((data->unk_0A <= 0) || (data->unk_02 & 0x20))
  {
    Sprite_SetAnim((s32) self->sprite, self->direction, 5);
    self->velX = (self->velY = (self->velZ = 0));
    self->state = 1;
    data->unk_02 &= 0xFBFF;
  }
  else
  {
    Vec3_FromDirection(data->unk_04, ((u8 *) self) + 0x10, 8, 2);
    self->velX = (self->velX * data->unk_0A) / ScaleDurationByTimeScale(180);
    self->velZ = (self->velZ * data->unk_0A) / ScaleDurationByTimeScale(180);
    Vec3_ScaleXZByTimeScale(((u8 *) self) + 0x10);
  }
}

void Entity2A_State17(struct Entity *self, struct Entity2AData *data)
{
  s8 temp_r4;
  if ((0 >= ((s32) ((M2C_FIELD(data, u16 *, 0) -= 1) << 0x10))) || ((temp_r4 = self->direction, temp_r4 != Entity_GetDirection8ToPlayer((s32) self))))
  {
    self->state = (u8) self->substate;
  }
}

void Entity2A_State18(struct Entity *self)
{
  Enemy_DropRewards((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
  Entity_Destroy(self);
}

extern void (*const gEntity2AStateFuncs_00CD68[])(u8 *arg0, u8 *arg1) __asm__("gEntity2AStateFuncs");

void Entity2A_Update(struct Entity *self)
{
  s32 v[3];
  s32 z[3];
  s32 tmp;
  s32 f;
  s32 k;
  u8 *r;
  u8 *q = ((u8 *) self) + 0x44;
  u8 *t = self->stats;
  if (!(M2C_FIELD(q, u16 *, 2) & 0x8000))
  {
    f = 0;
    if ((M2C_FIELD(q, u16 *, 2) & 0x420) == 0x400)
    {
      f = 1;
    }
    r = Entity_CheckPlayerContact(self, f, &tmp);
    if (r != 0)
    {
      if (!(M2C_FIELD(q, u16 *, 2) & 0x20))
      {
        if (M2C_FIELD(q, u16 *, 2) & 0x400)
        {
          s32 dmg = (M2C_FIELD(q, s16 *, 0xA) * 2) + 180;
          Player_RequestKnockback(r, tmp, dmg, 180);
        }
        else
        {
          Player_RequestKnockback(r, tmp, 1, 2);
        }
      }
      if (Entity_GetHomeRange(self) > 8)
      {
        Entity_SetKnockbackScaled((s32) self, (tmp + 4) & 7, 1, 1);
      }
      M2C_FIELD(q, u16 *, 2) |= 0x20;
    }
    else
    {
      M2C_FIELD(q, u16 *, 2) &= 0xFFDF;
    }
  }
  gEntity2AStateFuncs_00CD68[self->state](self, q);
  if (self->active == 0)
  {
    return;
  }
  v[0] = self->velX + self->accelX;
  v[1] = self->velY + self->accelY;
  v[2] = self->velZ + self->accelZ;
  tmp = Direction_FromVelocity((u8 *) v);
  Vec3_FromDirection(tmp, z, 16, 1);
  z[0] += self->posX + v[0];
  z[2] += self->posZ + v[2];
  k = CollisionMap_GetWallShapeAt(z[0], z[2]);
  if (k == 0)
  {
    self->posX += v[0];
    self->posY += v[1];
    self->posZ += v[2];
    M2C_FIELD(q, u16 *, 2) &= 0xFFFE;
  }
  else
  {
    M2C_FIELD(q, u16 *, 2) |= 1;
    if (M2C_FIELD(q, u16 *, 2) & 0x400)
    {
      z[0] >>= 8;
      z[1] >>= 8;
      z[2] >>= 8;
      M2C_FIELD(q, s16 *, 4) = (u8) WallSlide_GetDirection((s32) z, M2C_FIELD(q, s16 *, 4), k);
      m4aSongNumStart(200);
    }
  }
  Vec3_DecayByTimeScale((s32) (((u8 *) self) + 0x1C), 0x20);
  self->posY += self->velY + self->accelY;
  self->velY -= ScaleByTimeScale(24);
  if (self->posY < 0)
  {
    self->posY = 0;
    self->velY = 0;
  }
  if (Entity_IsOutsideHomeRange(self, (u16) (M2C_FIELD(q, u16 *, 2) & 2)) != 0)
  {
    M2C_FIELD(q, u16 *, 2) |= 2;
  }
  else
  {
    M2C_FIELD(q, u16 *, 2) &= 0xFFFD;
  }
  if (Entity_FindPlayerInRange1(self) != 0)
  {
    M2C_FIELD(q, u16 *, 2) |= 0x40;
  }
  else
  {
    M2C_FIELD(q, u16 *, 2) &= 0xFFBF;
  }
  if (!(M2C_FIELD(q, u16 *, 2) & 0x8000))
  {
    if (M2C_FIELD(t, s16 *, 0x2C) > 0)
    {
      M2C_FIELD(t, s16 *, 0x2C) -= 1;
    }
    if (M2C_FIELD(t, s16 *, 0) <= 0)
    {
      M2C_FIELD(q, u16 *, 2) |= 0x8000;
      self->state = 18;
    }
    M2C_FIELD(q, u16 *, 8) = M2C_FIELD(t, u16 *, 0);
    if (self->flags & 0x80000)
    {
      Entity97_SpawnOrRemove(self);
      M2C_FIELD(q, u16 *, 2) |= 0x8000;
    }
  }
}
