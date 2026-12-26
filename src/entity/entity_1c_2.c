#include "global.h"

void Entity1C_State0(struct Entity *None)
{
}

extern s32 gEntity1CJumpOffsets_01FE04[][2] __asm__("gEntity1CJumpOffsets");

void Entity1C_SetJumpVelocity(s32 arg0, s32 *arg1, s32 arg2)
{
  arg0 >>= 1;
  arg1[0] = gEntity1CJumpOffsets_01FE04[arg0][0] / arg2;
  arg1[2] = gEntity1CJumpOffsets_01FE04[arg0][1] / arg2;
  arg1[0] = (gTimeScale * arg1[0]) / 0x100;
  arg1[2] = (gTimeScale * arg1[2]) / 0x100;
}

extern s32 gEntity1CJumpOffsets_01FE64[][2] __asm__("gEntity1CJumpOffsets");

void Entity1C_SetJumpVelocityToPlayer(struct Entity *self, s32 arg1)
{
  s32 d = self->direction >> 1;
  u8 *t = Entity_FindTargetablePlayerInRadius(self, 0x38);
  if (t != 0)
  {
    if (d & 1)
    {
      self->velX = (M2C_FIELD(t, s32 *, 4) - self->posX) / arg1;
      self->velZ = 0;
    }
    else
    {
      self->velX = 0;
      self->velZ = (M2C_FIELD(t, s32 *, 0xC) - self->posZ) / arg1;
    }
  }
  else
  {
    self->velX = gEntity1CJumpOffsets_01FE64[d][0] / arg1;
    self->velZ = gEntity1CJumpOffsets_01FE64[d][1] / arg1;
  }
  self->velX = (self->velX * gTimeScale) / 0x100;
  self->velZ = (self->velZ * gTimeScale) / 0x100;
}

void Entity1C_State1(struct Entity *self, struct Entity1CData *data)
{
  if (Entity_GetHomeRange(self) <= 8)
  {
    if (Entity_GetHomeRange(self) < 8)
    {
      self->direction = Entity_GetHomeRange(self);
    }
    else
    {
      self->direction = Entity_GetDirection8ToPlayer((s32) self);
    }
  }
  else
  {
    self->state = 3;
    data->unk_00 = data->unk_0E;
    data->unk_08 = 0;
    data->unk_09 = 0;
    data->unk_0A = 0;
    M2C_FIELD(data, s16 *, 2) &= ~0x20;
  }
}

typedef struct { s32 x, y, z; } V3_01FF40;
typedef struct St_s01FF40 { s16 f0, f2; u8 p4[0x28]; s16 f2C; u8 p2E[2]; s8 f30; } St_01FF40;
typedef struct Ent_s01FF40 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; u32 flags; void *spr; struct St_s01FF40 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_01FF40;
typedef struct Pb_s01FF40 { s16 f0; u16 f2; s16 f4, f6; u8 f8, f9; } Pb_01FF40;

void Entity1C_State3(void *e, void *p) {
    V3_01FF40 v;
    s32 x, z, dx, dz, i;
    if ((((Pb_01FF40 *) p)->f2 & 0x20) == 0) {
        x = (((Ent_01FF40 *) e)->x >> 8) & -32;
        z = (((Ent_01FF40 *) e)->z >> 8) & -32;
        switch (((Pb_01FF40 *) p)->f9) {
        default:
        case 0: dx = 0; dz = 32; break;
        case 1: dx = -32; dz = 0; break;
        case 2: dx = 0; dz = -32; break;
        case 3: dx = 32; dz = 0; break;
        }
        ((Pb_01FF40 *) p)->f8 &= ~(1 << ((Pb_01FF40 *) p)->f9);
        for (i = 0; i < 56; i += 32) {
            x += dx;
            z += dz;
            if (CollisionMap_GetWallTile(x, z)) {
                ((Pb_01FF40 *) p)->f8 |= 1 << ((Pb_01FF40 *) p)->f9;
                break;
            }
        }
        v.x = x << 8;
        v.y = 0;
        v.z = z << 8;
        if (Entity_IsPointOutsideHomeRange((u8 *) e, (u8 *) &v)) ((Pb_01FF40 *) p)->f8 |= 1 << ((Pb_01FF40 *) p)->f9;
        ((Pb_01FF40 *) p)->f9++;
        if (((Pb_01FF40 *) p)->f9 > 3) ((Pb_01FF40 *) p)->f2 |= 0x20;
    }
    if (--((Pb_01FF40 *) p)->f0 <= 0 && (((Pb_01FF40 *) p)->f2 & 0x20)) ((Ent_01FF40 *) e)->f2 = 2;
}

void Entity1C_State2(struct Entity *self, struct Entity1CData *data)
{
  s32 i;
  s32 d;
  u8 *p;
  u8 *t = M2C_FIELD(self->stats, u8 **, 0x20);
  if (data->unk_02 & 0x10)
  {
    p = Entity_FindTargetablePlayerInRadius(self, M2C_FIELD(t, s32 *, 0x10));
  }
  else
  {
    p = Entity_FindTargetablePlayerInRadius(self, M2C_FIELD(t, s32 *, 0xC));
  }
  if ((p != 0) && (Entity_IsPointOutsideHomeRange(self, p + 4) == 0))
  {
    data->unk_02 |= 0x10;
  }
  else
  {
    M2C_FIELD(data, s16 *, 0x2) &= ~0x10;
  }
  if (data->unk_02 & 2)
  {
    data->unk_04 = Entity_GetDirectionToHome4(self);
  }
  else
  {
    if (data->unk_02 & 0x10)
    {
      data->unk_04 = Entity_GetDirection4ToPlayer((s32) self);
      if (MapCollision_TestDir((s32) (((u8 *) self) + 4), data->unk_04) != 0)
      {
        data->unk_02 |= 1;
      }
    }
    else
    {
      data->unk_04 = Random_Next() & 6;
    }
  }
  if ((((data->unk_02 & 1) || (((s16) data->unk_02) & 2)) || (Entity_FindTargetablePlayerInRadius(self, 0x38) == 0)) || (!(data->unk_02 & 0x10)))
  {
    d = (Random_Next() & 1) ? (2) : (-2);
    for (i = 0; i < 4; i++)
    {
      if (!((data->unk_08 >> (data->unk_04 >> 1)) & 1))
      {
        break;
      }
      data->unk_04 = (data->unk_04 + d) & 6;
    }

    if (i == 4)
    {
      data->unk_04 = Entity_PickOpenDirection4(self->direction, data->unk_04, (s32 *) (((u8 *) self) + 4));
    }
    M2C_FIELD(data, s16 *, 0x2) &= ~0x40;
  }
  else
  {
    data->unk_02 |= 0x40;
  }
  self->state = 4;
  data->unk_00 = 4;
}

void Entity1C_State4(struct Entity *self, struct Entity1CData *data)
{
  if (self->direction == data->unk_04)
  {
    data->unk_00 = 3U;
    self->state = 5;
    Sprite_SetAnim((s32) self->sprite, (s32) self->direction, 0);
    return;
  }
  data->unk_00 = data->unk_00 - 1;
  if (((s32) data->unk_00) <= 0)
  {
    data->unk_00 = 4U;
    self->direction = (s8) Direction_StepToward((s32) data->unk_04, (s32) self->direction);
  }
}

void Entity1C_State5(struct Entity *self, struct Entity1CData *data)
{
  if ((--data->unk_00) <= 0)
  {
    self->state = 6;
    if (data->unk_02 & 0x40)
    {
      Entity1C_SetJumpVelocityToPlayer(self, data->unk_0C);
    }
    else
    {
      Entity1C_SetJumpVelocity(self->direction, ((u8 *) self) + 16, data->unk_0C);
    }
    self->velY = 0x4000 / (((data->unk_0C * 256) / gTimeScale) / 2);
    Sprite_SetAnim((s32) self->sprite, self->direction, 1);
    Entity_PlaySoundIfOnScreen(self, 0xB6);
  }
}

void Entity1C_State6(struct Entity *self, struct Entity1CData *data)
{
  s32 temp_r3;
  temp_r3 = self->posY;
  if (temp_r3 == 0)
  {
    self->state = 7;
    data->unk_00 = 0xA;
    self->velZ = temp_r3;
    self->velY = temp_r3;
    self->velX = temp_r3;
    Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 2);
  }
}

void Entity1C_State7(struct Entity *self, struct Entity1CData *data)
{
  data->unk_00 = data->unk_00 - 1;
  if (((s32) data->unk_00) <= 0)
  {
    self->state = 1;
    Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 3);
  }
}

void Entity1C_State8(struct Entity *self)
{
  Enemy_DropRewards((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
  Entity_Destroy(self);
}

typedef struct { s32 x, y, z; } V3_0202A8;
typedef struct St_s0202A8 { s16 f0, f2; u8 p4[0x28]; s16 f2C; u8 p2E[2]; s8 f30; } St_0202A8;
typedef struct Ent_s0202A8 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; u32 flags; void *spr; struct St_s0202A8 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_0202A8;
typedef struct Pd_s0202A8 { s16 f0, f2; s32 f4; union { s32 f8; s8 b[4]; } u; s16 fC; } Pd_0202A8;

void Entity1C_Update(void *e) {
    V3_0202A8 v, w;
    s32 d, vy, a;
    void *t;
    St_0202A8 *st;
    Pd_0202A8 *p = (Pd_0202A8 *) &((Ent_0202A8 *) e)->f44;
    if (p->f2 & 8) t = Entity_CheckPlayerContact(e, 0, &d);
    else t = Entity_CheckPlayerContact(e, 1, &d);
    if (t) {
        if (Entity_GetHomeRange((u8 *) e) > 8) {
            Entity_SetKnockbackScaled((s32) e, (d + 4) & 7, 2, 1);
            ((Ent_0202A8 *) e)->vx = ((Ent_0202A8 *) e)->vz = 0;
            p->u.b[0] = 0;
            p->u.b[1] = 0;
        }
        p->f2 |= 8;
    } else {
        p->f2 &= ~8;
    }
    gEntity1CStateTable[((Ent_0202A8 *) e)->f2](e, p);
    if (((Ent_0202A8 *) e)->f0 == 0) return;
    v.x = ((Ent_0202A8 *) e)->vx + ((Ent_0202A8 *) e)->ax;
    v.y = 0;
    v.z = ((Ent_0202A8 *) e)->vz + ((Ent_0202A8 *) e)->az;
    w.x = 0;
    w.y = 0;
    w.z = 0;
    d = Vec3_GetDirection8((u8 *) &w, (u8 *) &v, (u8 *) &w);
    if (MapCollision_TestDir((s32) &((Ent_0202A8 *) e)->x, d) == 0) {
        ((Ent_0202A8 *) e)->x += v.x;
        ((Ent_0202A8 *) e)->y += v.y;
        ((Ent_0202A8 *) e)->z += v.z;
        p->f2 &= ~1;
    } else {
        p->f2 |= 1;
    }
    ((Ent_0202A8 *) e)->y += ((Ent_0202A8 *) e)->vy + ((Ent_0202A8 *) e)->ay;
    a = (p->fC << 8) / gTimeScale / 2;
    ((Ent_0202A8 *) e)->vy -= 0x4000 / a / a;
    if (((Ent_0202A8 *) e)->y < 0) {
        ((Ent_0202A8 *) e)->y = 0;
        ((Ent_0202A8 *) e)->vy = 0;
    }
    Vec3_DecayByTimeScale((s32) &((Ent_0202A8 *) e)->ax, 0x20);
    if (((s32 (*)(u8 *, s16)) Entity_IsOutsideHomeRange)((u8 *) e, p->f2 & 2)) p->f2 |= 2;
    else p->f2 &= ~2;
    if ((p->f2 & 0x8000) == 0) {
        st = ((Ent_0202A8 *) e)->st;
        if (st->f2C) st->f2C--;
        if (st->f0 <= 0) {
            st->f2C = 0;
            p->f2 |= 0x8000;
            ((Ent_0202A8 *) e)->f2 = 8;
        }
        if (((Ent_0202A8 *) e)->flags & 0x80000) {
            p->f2 |= 0x8000;
            Entity97_SpawnOrRemove((u8 *) e);
        }
    }
}
