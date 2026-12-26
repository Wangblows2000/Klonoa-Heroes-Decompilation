#include "global.h"

typedef struct St_s008DC0 { s16 f0, f2; u8 p4[0x10]; s16 f14; u8 p16[4]; s16 f1A; u8 p1C[0x10]; s16 f2C; u8 p2E[2]; s8 f30; } St_008DC0;
typedef struct Ent_s008DC0 { u8 f0, f1, f2, f3; s32 x, y, z, vx, vy, vz, ax, ay, az; u8 p28[4]; s8 f2C, f2D, f2E, dir; u32 flags; void *spr; struct St_s008DC0 *st; void *cb; u8 p40[4]; s32 f44, f48, f4C, f50, f54, f58; } Ent_008DC0;
typedef struct Sc_s008DC0 { u8 p[98]; s16 x, y; } Sc_008DC0;

void Entity39_Draw(void *e) {
    s32 x, y;
    y = (((Ent_008DC0 *) e)->z >> 8) - (((Ent_008DC0 *) e)->y >> 8) - (*(Sc_008DC0 *) &gInput).y;
    if ((u8) (((Ent_008DC0 *) e)->dir - 3) <= 2 && y < -20) {
        x = (((Ent_008DC0 *) e)->x >> 8) - (*(Sc_008DC0 *) &gInput).x;
        y = (((Ent_008DC0 *) e)->z >> 8) - (*(Sc_008DC0 *) &gInput).y;
        ((void (*)(u8 *, s32, s16, s16)) Sprite_AnimateOffscreen)(((Ent_008DC0 *) e)->spr, ((Ent_008DC0 *) e)->dir, x, y);
    } else if (y < -48) {
        x = (((Ent_008DC0 *) e)->x >> 8) - (*(Sc_008DC0 *) &gInput).x;
        y = (((Ent_008DC0 *) e)->z >> 8) - (*(Sc_008DC0 *) &gInput).y;
        ((void (*)(u8 *, s32, s16, s16)) Sprite_AnimateOffscreen)(((Ent_008DC0 *) e)->spr, ((Ent_008DC0 *) e)->dir, x, y);
    } else {
        Sprite_ReloadPalettes(((Ent_008DC0 *) e)->spr, ((u8 *) ((Ent_008DC0 *) e)->spr)[19]);
        Sprite_DrawWithMargin(((Ent_008DC0 *) e)->spr, &((Ent_008DC0 *) e)->x, ((Ent_008DC0 *) e)->dir, 48);
    }
}

void Entity39_OnHit(s32 arg0, s32 arg1)
{
  u8 *temp_r1;
  temp_r1 = arg1 + 0x44;
  M2C_FIELD(temp_r1, u16 *, 2) = (u16) (0x40 | M2C_FIELD(temp_r1, u16 *, 2));
}

void *Entity39_Spawn(struct Entity *self)
{
  u8 *temp_r0;
  u8 *temp_r0_2;
  if (Enemy_IsWorld10OrUndefeated(0x39) == 0)
  {
    return 0;
  }
  temp_r0 = Entity_CreateEnemyEx(0x39, (void *) self, 3);
  if (temp_r0 == 0)
  {
    return 0;
  }
  M2C_FIELD(temp_r0, void (**)(void *), 0x3C) = Entity39_Draw;
  M2C_FIELD(temp_r0, void (**)(s32, s32), 0x40) = Entity39_OnHit;
  Entity_SetHitboxSize(temp_r0, 0x20, 0x10);
  Sprite_SetShadow(M2C_FIELD(temp_r0, void **, 0x34), 4);
  Sprite_SetAnim((s32) M2C_FIELD(temp_r0, void **, 0x34), (s32) ((s8) M2C_FIELD(temp_r0, u8 *, 0x2F)), 3);
  Sprite_Stop(M2C_FIELD(temp_r0, void **, 0x34));
  M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x30) | 0x100);
  M2C_FIELD(temp_r0, s8 *, 2) = 1;
  M2C_FIELD(temp_r0, s8 *, 3) = 1;
  Entity6F_SpawnOffscreenArrow(temp_r0, 0x38U, 0x28U, 0x28U, 0x28);
  temp_r0_2 = EnemyStats_GetEntry(0, (s32) M2C_FIELD(temp_r0, u8 *, 1));
  M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x38), u16 *, 2) = (u16) M2C_FIELD(temp_r0_2, u16 *, 0x16);
  M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x38), u16 *, 0) = (u16) M2C_FIELD(temp_r0_2, u16 *, 0x16);
  if (IsWorld10() != 0)
  {
    Entity_ScaleStatsPercent(temp_r0, 0x78);
  }
  sub_08024FF0(temp_r0, 0);
  Shadow_DisableBlend();
  BossTimer_Reset();
  return temp_r0;
}

void Entity39_State1_Sub2(struct Entity *self, struct Entity39Data *data)
{
  u32 temp_r0;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  if (0 >= ((s32) (temp_r0 << 0x10)))
  {
    self->substate = (u8) ((u8) data->unk_05);
  }
}

void Entity39_State2_Sub21(struct Entity *self, struct Entity39Data *data)
{
  data->unk_00 = data->unk_00 - 1;
  if (data->unk_00 <= 0)
  {
    if (self->direction == data->unk_04)
    {
      self->substate = (u8) data->unk_05;
      return;
    }
    data->unk_00 = 8U;
    self->direction = (s8) Direction_StepToward(data->unk_04, self->direction);
  }
}

void Entity39_State0(struct Entity *None)
{
}

void Entity39_State1_Sub1(struct Entity *self, struct Entity39Data *data)
{
  data->unk_00 = 0x96;
  self->substate = 2;
  data->unk_05 = 3;
}

void Entity39_State1_Sub3(struct Entity *self)
{
  self->state = 2;
  self->substate = 1;
}

void Entity39_State1(struct Entity *self, struct Entity39Data *data)
{
  gEntity39State1Funcs[self->substate](self, (void *) data);
}

void Entity39_State2_Sub1(struct Entity *self, struct Entity39Data *data)
{
  s32 temp_r0;
  s8 var_r0;
  Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 3);
  Sprite_Stop((void *) ((s32) self->sprite));
  Sprite_ClearReverse((void *) ((s32) self->sprite));
  data->unk_02 = (u16) (0xDFFF & data->unk_02);
  temp_r0 = Random_Next() % 100;
  if (temp_r0 <= 0x27)
  {
    var_r0 = 2;
  }
  else
  {
    if (temp_r0 <= 0x4F)
    {
      var_r0 = 7;
    }
    else
    {
      data->unk_0A = 1;
      var_r0 = 0xD;
    }
  }
  self->substate = var_r0;
}

void Entity39_State2_Sub2(struct Entity *self, struct Entity39Data *data)
{
  data->unk_04 = (s8) Entity_GetDirection8ToPlayer((s32) self);
  self->substate = 0x15;
  data->unk_00 = 8;
  data->unk_05 = 3;
}

void Entity39_State2_Sub3(struct Entity *self, struct Entity39Data *data)
{
  data->unk_00 = 8;
  data->unk_06 = 8;
  data->unk_08 = 0;
  data->unk_07 = 0;
  EnemyPalette_Reset();
  Sprite_InitEnemyMinPalettes(self->sprite, 0x39, 3);
  Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 3);
  Sprite_Stop(self->sprite);
  self->substate = 4;
}

void Entity39_State2_Sub4(struct Entity *self, struct Entity39Data *data)
{
  s32 v[3];
  if ((--data->unk_00) <= 0)
  {
    data->unk_00 = 16;
    v[0] = self->posX;
    v[1] = self->posY + 0x800;
    v[2] = self->posZ;
    if (Entity70_Spawn(v, (s32) self, ((u8 *) data)[6] * 40))
    {
      ((u8 *) data)[8]++;
      m4aSongNumStart(227);
    }
    if ((--((u8 *) data)[6]) == 0)
    {
      data->unk_02 |= 0x1000;
      ((u8 *) data)[6] = 180;
      ((u8 *) data)[9] = 1;
      ((u8 *) self)[3] = 5;
    }
  }
}

void Entity39_State2_Sub5(struct Entity *self, struct Entity39Data *data)
{
  u32 temp_r0;
  if (0x8000 & data->unk_02)
  {
    self->state = 0x13;
    return;
  }
  temp_r0 = ((u8) data->unk_09) - 1;
  data->unk_09 = temp_r0;
  if (((s32) (temp_r0 << 0x18)) < 0)
  {
    data->unk_02 &= 0xEFFF;
    self->substate = 6;
    data->unk_00 = 0xF0;
    return;
  }
  data->unk_0A = 5;
  self->substate = 0xD;
}

void Entity39_State2_Sub6(struct Entity *self, struct Entity39Data *data)
{
  s32 temp_r0;
  if (0 >= ((s32) data->unk_08))
  {
    self->substate = 0x14;
    data->unk_05 = 1;
    data->unk_00 = 0x14U;
  }
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    self->substate = 0x14;
    data->unk_05 = 1;
    data->unk_00 = 0x14U;
  }
}

void Entity39_State2_Sub7(struct Entity *self, struct Entity39Data *data)
{
  data->unk_04 = (s8) Entity_GetDirection8ToPlayer((s32) self);
  self->substate = 0x15;
  data->unk_00 = 8;
  data->unk_05 = 8;
}

void Entity39_State2_Sub8(struct Entity *self, struct Entity39Data *data)
{
  data->unk_07 = 0;
  self->substate = 9;
  EnemyPalette_Reset();
  Sprite_InitEnemyMinPalettes(self->sprite, 0x39, 3);
  Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 3);
  Sprite_Stop(self->sprite);
}

void Entity39_State2_Sub9(struct Entity *self, struct Entity39Data *data)
{
  u32 var_r4;
  data->unk_08 = 0U;
  var_r4 = 0;
  do
  {
    if (Entity74_Spawn(((u8 *) self) + 4, (s32) self, var_r4) != 0)
    {
      data->unk_08 = (u8) (((u8) data->unk_08) + 1);
    }
    var_r4 += 1;
  }
  while (((s32) var_r4) <= 5);
  data->unk_00 = 0xF0;
  self->substate = 0xA;
}

void Entity39_State2_Sub10(struct Entity *self, struct Entity39Data *data)
{
  s32 temp_r0;
  if (((u8) data->unk_07) == 5)
  {
    self->substate = 0x15;
    data->unk_04 = 0;
    data->unk_05 = 0xB;
    data->unk_00 = 8;
    data->unk_02 = (u16) (0x2000 | data->unk_02);
    return;
  }
  if (((s32) data->unk_08) <= 0)
  {
    self->substate = 0x14;
    data->unk_05 = 1;
    data->unk_00 = 0x14;
  }
  if (data->unk_00 == 0x8C)
  {
    m4aSongNumStart(0xE4);
  }
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    self->substate = 0x14;
    data->unk_05 = 1;
    data->unk_00 = 0x14;
  }
}

void Entity39_State2_Sub11(struct Entity *self, struct Entity39Data *data)
{
  s32 t;
  if (((u8 *) data)[7] == 6)
  {
    Entity73_SpawnFromParent(self);
    *((s16 *) data) = 180;
    m4aSongNumStart(230);
    ((u8 *) self)[3]++;
  }
  else
  {
    if (((u8 *) data)[7] == 0)
    {
      t = 20;
      ((u8 *) self)[3] = t;
      ((u8 *) data)[5] = 1;
      *((s16 *) data) = t;
    }
  }
}

void Entity39_State2_Sub12(struct Entity *self, struct Entity39Data *data)
{
  s32 temp_r0;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  if (((s32) (temp_r0 * 0x10000)) <= 0)
  {
    data->unk_07 = 1;
    self->substate = 0x14;
    data->unk_05 = 1;
    data->unk_00 = 0x14U;
  }
  if (((s16) ((u16) data->unk_00)) == 0x82)
  {
    m4aSongNumStart(0xE7);
  }
}

void Entity39_State2_Sub13(struct Entity *self, struct Entity39Data *data)
{
  u8 temp_r2;
  data->unk_04 = (u8) Entity_GetDirection8ToPlayer((s32) self);
  temp_r2 = data->unk_04;
  if (((u32) (((temp_r2 - ((s8) ((u8) self->direction))) & 7) - 3)) > 2U)
  {
    data->unk_02 = 0xFF7F & data->unk_02;
  }
  else
  {
    data->unk_04 = (u8) ((temp_r2 + 4) & 7);
    data->unk_02 = 0x80 | data->unk_02;
  }
  self->velX = 0;
  self->velY = 0;
  self->velZ = 0;
  self->substate = 0x15;
  data->unk_00 = 8;
  data->unk_05 = 0xE;
}

void Entity39_State2_Sub14(struct Entity *self, struct Entity39Data *data)
{
  if (0x80 & data->unk_02)
  {
    Vec3_FromDirection((s32) ((s8) ((u8) self->direction)), ((u8 *) self) + 0x10, 1, 1);
    Sprite_ClearReverse(self->sprite);
  }
  else
  {
    Vec3_FromDirection((((s8) ((u8) self->direction)) + 4) & 7, ((u8 *) self) + 0x10, 1, 1);
    Sprite_SetReverse(self->sprite);
  }
  Sprite_Resume(self->sprite);
  self->substate = 0xF;
}

void Entity39_State2_Sub15(struct Entity *self, struct Entity39Data *data)
{
  if (VecXZ_ClampAndDecelerate(((u8 *) self) + 0x10, 0x400, 8) <= 7)
  {
    if (0x80 & data->unk_02)
    {
      Sprite_SetReverse(self->sprite);
    }
    else
    {
      Sprite_ClearReverse(self->sprite);
    }
    self->velZ = 0;
    self->velY = 0;
    self->velX = 0;
    self->substate = 0x10;
  }
}

void Entity39_State2_Sub16(struct Entity *self, struct Entity39Data *data)
{
  s32 v[3];
  if (data->unk_02 & 1)
  {
    data->unk_00 = 0x3C;
    data->unk_05 = 0x11;
    self->substate = 0x14;
    ((void (*)(void *a, s32 b, s32 c)) EntityA1_SpawnTargetShake)(Entity_FindPlayerInRadius(self, 0xB504), 0x3C, self->direction);
    m4aSongNumStart(0x105);
  }
  else
  {
    if (data->unk_02 & 0x80)
    {
      Vec3_FromDirection((self->direction + 4) & 7, v, 1, 0x10);
    }
    else
    {
      Vec3_FromDirection(self->direction, v, 1, 0x10);
    }
    self->velX += v[0];
    self->velZ += v[2];
    VecXZ_ClampLength(((u8 *) self) + 0x10, 0x400);
  }
}

void Entity39_State2_Sub17(struct Entity *self, struct Entity39Data *data)
{
  if (0x80 & data->unk_02)
  {
    Vec3_FromDirection((s32) ((s8) ((u8) self->direction)), ((u8 *) self) + 0x10, 3, 2);
    Sprite_ClearReverse(self->sprite);
  }
  else
  {
    Vec3_FromDirection((((s8) ((u8) self->direction)) + 4) & 7, ((u8 *) self) + 0x10, 3, 2);
    Sprite_SetReverse(self->sprite);
  }
  self->substate = 0x12;
}

void Entity39_State2_Sub18(struct Entity *self, struct Entity39Data *data)
{
  if (VecXZ_ClampAndDecelerate(((u8 *) self) + 0x10, 0x400, 4) <= 3)
  {
    self->substate = 0x14;
    data->unk_05 = (u8) ((u8) data->unk_0A);
    data->unk_00 = 0x14;
  }
}

void Entity39_State2_Sub19(struct Entity *self, struct Entity39Data *data)
{
  Sound_StopSongIfCurrent(0x10A);
  data->unk_07 = 1;
  self->state = 3;
  self->substate = 1;
}

void Entity39_UpdateContactHit(struct Entity *a, struct Entity39Data *b)
{
  s32 v;
  u8 *t;
  if (!(b->unk_02 & 0xA000))
  {
    t = Entity_CheckPlayerContact(a, ((b->unk_02 >> 3) & 1) == 0, &v);
    if (t)
    {
      switch (((u8) a->direction) & 3)
      {
        case 0:
          if (a->posX > M2C_FIELD(t, s32 *, 4))
        {
          Player_RequestKnockback(t, 2, 2, 1);
        }
        else
        {
          Player_RequestKnockback(t, 6, 2, 1);
        }
          break;

        case 1:
          if ((((a->posX - M2C_FIELD(t, s32 *, 4)) + a->posZ) - M2C_FIELD(t, s32 *, 12)) > 0)
        {
          Player_RequestKnockback(t, 3, 2, 1);
        }
        else
        {
          Player_RequestKnockback(t, 7, 2, 1);
        }
          break;

        case 2:
          if (a->posZ > M2C_FIELD(t, s32 *, 12))
        {
          Player_RequestKnockback(t, 4, 2, 1);
        }
        else
        {
          Player_RequestKnockback(t, 0, 2, 1);
        }
          break;

        case 3:
          if ((a->posX - M2C_FIELD(t, s32 *, 4)) > (a->posZ - M2C_FIELD(t, s32 *, 12)))
        {
          Player_RequestKnockback(t, 1, 2, 1);
        }
        else
        {
          Player_RequestKnockback(t, 5, 2, 1);
        }
          break;

      }

      b->unk_02 |= 8;
    }
    else
    {
      b->unk_02 &= 0xFFF7;
    }
  }
}

s32 Entity39_PlayDelayedSound(u8 *arg0)
{
  s32 v0;
  u8 *temp_r2;
  temp_r2 = M2C_FIELD(arg0, u16 **, 0x50);
  v0 = 0x44;
  if ((M2C_FIELD(M2C_FIELD(arg0, u16 **, 0x50), u16 *, 0) == 0x3903) && (!(0x8000 & M2C_FIELD(temp_r2 + v0, u16 *, 2))))
  {
    m4aSongNumStart(0xE4);
  }
  return 0;
}

void Entity39_State2(struct Entity *a, struct Entity39Data *b)
{
  s32 v[3];
  s32 w[3];
  s32 d;
  u8 *p;
  Entity39_UpdateContactHit(a, b);
  gEntity39State2Funcs[((u8 *) a)[3]](a, b);
  if (((u8 *) a)[0])
  {
    v[0] = (v[1] = (v[2] = 0));
    if (a->velX || a->velZ)
    {
      d = Vec3_GetDirection8(v, ((u8 *) a) + 16, w);
      w[0] = a->posX + (w[0] * 32);
      w[2] = a->posZ + (w[2] * 32);
    }
    else
    {
      d = 0;
      w[0] = a->posX;
      w[2] = a->posZ;
    }
    if (MapCollision_TestDir(w, d) == 0)
    {
      a->posX += a->velX;
      a->posZ += a->velZ;
      b->unk_02 &= 0xFFFE;
    }
    else
    {
      b->unk_02 |= 1;
    }
    if (b->unk_02 & 0x1000)
    {
      if (((u8 *) b)[6] == 1)
      {
        p = EntityB5_SpawnTimer(Entity39_PlayDelayedSound, 40);
        if (p)
        {
          M2C_FIELD(p, u8 **, 0x50) = a;
        }
        ((u8 *) b)[7] = 2;
        ((u8 *) b)[6]--;
      }
      else
      {
        ((u8 *) b)[6]--;
      }
    }
    if ((!(b->unk_02 & 0x8000)) && (M2C_FIELD(a->stats, s16 *, 0) <= 0))
    {
      b->unk_02 |= 0x8000;
      ((u8 *) b)[7] = 1;
      ((u8 *) a)[3] = 19;
    }
  }
}

void Entity39_State3_Sub1(struct Entity *self, struct Entity39Data *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->unk_04 = 0;
  data->unk_00 = 8;
  data->unk_05 = (s8) (self->substate + 1);
  self->substate = 0x1CU;
  self->flags = (s32) (self->flags | 0x80000000);
}

void Entity39_State3_Sub2(struct Entity *self)
{
  Sprite_ClearReverse(self->sprite);
  EnemyPalette_Reset();
  Sprite_InitEnemyMinPalettes(self->sprite, 0x39, 3);
  Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 0);
  m4aSongNumStart(0x107);
  self->substate = (u8) (self->substate + 1);
}

void Entity39_State3_Sub3(struct Entity *self, struct Entity39Data *data)
{
  u16 v0;
  u8 *temp_r0;
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    v0 = 0x7FFF & data->unk_02;
    data->unk_02 = (u16) (v0 & 0xDFFF);
    EnemyPalette_Reset();
    Sprite_InitEnemyMinPalettes(self->sprite, 0x39, 4);
    Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 0xA);
    self->substate = 4;
    Entity_InitStats(self, M2C_FIELD(self->stats, s32 *, 0x20), 0xA0);
    temp_r0 = EnemyStats_GetEntry(0, 0xA0);
    M2C_FIELD(self->stats, u16 *, 2) = (u16) M2C_FIELD(temp_r0, u16 *, 0x16);
    M2C_FIELD(self->stats, u16 *, 0) = (u16) M2C_FIELD(temp_r0, u16 *, 0x16);
    if (IsWorld10() != 0)
    {
      Entity_ScaleStatsPercent(self, 0x78);
    }
    self->flags = (s32) (self->flags | 0x100);
    EnemyGauge_LoadPalette(1);
    self->flags = (s32) (self->flags & 0x7FFFFFFF);
  }
}

void Entity39_State3_Sub4(struct Entity *self)
{
  s32 t = Random_Next() % 100;
  if (t < 25)
  {
    ((u8 *) self)[3] = 7;
  }
  else
  {
    if (t < 60)
    {
      ((u8 *) self)[3] = 15;
    }
    else
    {
      ((u8 *) self)[3] = 10;
    }
  }
}

void Entity39_State3_Sub5(struct Entity *self, struct Entity39Data *data)
{
  u8 *temp_r0;
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  temp_r0 = EntityA2_SpawnInFront(self);
  data->unk_0C = temp_r0;
  if (temp_r0 == 0)
  {
    self->substate = 4;
    return;
  }
  Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 4);
  data->unk_00 = 0x1E;
  self->substate = 6;
  m4aSongNumStart(0x106);
}

void Entity39_State3_Sub6(struct Entity *self, struct Entity39Data *data)
{
  u32 temp_r0;
  u8 *temp_r1;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  if (((s32) (temp_r0 << 0x10)) < 0x1)
  {
    temp_r1 = data->unk_0C;
    M2C_FIELD(temp_r1, u16 *, 0x46) = (u16) (M2C_FIELD(temp_r1, u16 *, 0x46) | 0x100U);
    Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 0xA);
    self->substate = (u8) ((u8) data->unk_05);
  }
}

void Entity39_State3_Sub7(struct Entity *self)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 5);
  self->substate = 8;
  m4aSongNumStart(0xE9);
}

void Entity39_State3_Sub8(struct Entity *self, struct Entity39Data *data)
{
  if (Sprite_IsAnimDone(self->sprite) != 0)
  {
    Sound_StopSongIfCurrent(0xE9);
    Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 0xB);
    data->unk_04 = (s8) Entity_GetAngleToPlayer((s32) self);
    data->unk_00 = 0x384;
    self->substate = 9;
    m4aSongNumStart(0xEA);
  }
}

void Entity39_State3_Sub9(struct Entity *a, struct Entity39Data *b)
{
  s32 v[3];
  if (b->unk_02 & 1)
  {
    Vec3_FromDirection(Direction_FromVelocity(((u8 *) a) + 16), v, 24, 1);
    v[0] += a->velX;
    v[2] += a->velZ;
    ((u8 *) b)[4] = CollisionMap_ReflectAngle(((u8 *) a) + 4, v, ((u8 *) b)[4]);
  }
  else
  {
    if (b->unk_02 & 8)
    {
      ((u8 *) b)[4] = Entity_GetAngleToPlayer(a) - 0x80;
    }
    else
    {
      if (b->unk_02 & 0x40)
      {
        ((u8 *) b)[4] = Entity_GetAngleToPlayer(a) - 0x80;
      }
      else
      {
        s16 d = ((u8 *) b)[4] - Entity_GetAngleToPlayer(a);
        if (((d > 0) && (d < 128)) || (d < (-128)))
        {
          ((u8 *) b)[4]--;
        }
        else
        {
          ((u8 *) b)[4]++;
        }
      }
    }
  }
  a->velX = (gSineTable[(((u8 *) b)[4] + 0x40) & 0xFF] >> 4) * 2;
  a->velZ = (gSineTable[((u8 *) b)[4]] >> 4) * 2;
  if ((--b->unk_00) <= 0)
  {
    a->velX = (a->velY = (a->velZ = 0));
    ((u8 *) a)[3] = 27;
    ((u8 *) b)[5] = 4;
    b->unk_00 = 120;
    Sprite_SetAnim((s32) a->sprite, a->direction, 10);
    Sound_StopSongIfCurrent(234);
    m4aSongNumStart(0x10B);
    ((u8 *) b)[7] = 3;
  }
}

void Entity39_State3_Sub10(struct Entity *self, struct Entity39Data *data)
{
  s32 temp_r1;
  s32 var_r0;
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  var_r0 = Random_Next();
  temp_r1 = var_r0;
  if (temp_r1 < 0)
  {
    var_r0 = temp_r1 + 3;
  }
  data->unk_09 = (s8) ((temp_r1 - ((var_r0 >> 2) * 4)) + 8);
  data->unk_06 = 4;
  data->unk_0A = 0;
  data->unk_07 = 0;
  self->substate = 0xB;
}

void Entity39_State3_Sub11(struct Entity *self, struct Entity39Data *data)
{
  u8 t[2][3];
  s8 d;
  memcpy(t, gUnk_08068324, 6);
  d = self->direction;
  if (((d == 0) || (d == 3)) || (d == 5))
  {
    ((u8 *) data)[4] = t[1][Random_Next() % 3];
  }
  else
  {
    ((u8 *) data)[4] = t[0][Random_Next() % 3];
  }
  *((s16 *) data) = 6;
  ((u8 *) data)[5] = 12;
  ((u8 *) self)[3] = 28;
}

void Entity39_State3_Sub12(struct Entity *self, struct Entity39Data *data)
{
  if (data->unk_06 != 0)
  {
    Random_Next();
    if (EntityA3_SpawnInFront(self, 0) != 0)
    {
      data->unk_0A = (u8) (((u8) data->unk_0A) + 1);
    }
    data->unk_06 = (u8) (data->unk_06 - 1);
    m4aSongNumStart(0x10A);
  }
  Vec3_FromDirection((s32) ((s8) ((u8) self->direction)), ((u8 *) self) + 0x10, 3, 1);
  data->unk_00 = 0x14;
  self->substate = 0xD;
}

void Entity39_State3_Sub13(struct Entity *self, struct Entity39Data *data)
{
  s32 temp_r0;
  s32 temp_r0_2;
  temp_r0 = ((u16) data->unk_00) - 1;
  data->unk_00 = temp_r0;
  if (((s32) (temp_r0 << 0x10)) <= 0)
  {
    self->velY = (self->velZ = 0);
    self->velX = 0;
    temp_r0_2 = ((u8) data->unk_09) - 1;
    data->unk_09 = temp_r0_2;
    if ((temp_r0_2 << 0x18) <= 0)
    {
      data->unk_07 = 4;
      self->substate = 0xE;
    }
    else
    {
      self->substate = 0xB;
    }
  }
}

void Entity39_State3_Sub14(struct Entity *self, struct Entity39Data *data)
{
  if (data->unk_0A == 0)
  {
    self->substate = 0x1B;
    data->unk_05 = 4;
    data->unk_00 = 0x78;
    Sprite_SetAnim((s32) self->sprite, (s32) ((s8) ((u8) self->direction)), 0xA);
    Sound_StopSongIfCurrent(0x10A);
    data->unk_07 = 3;
  }
}

void Entity39_State3_Sub15(struct Entity *self, struct Entity39Data *data)
{
  data->unk_07 = 0;
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->unk_00 = 0x78;
  data->unk_09 = 0;
  data->unk_02 = (u16) (data->unk_02 | 0x10);
  data->unk_05 = 0x10;
  self->substate = 0x1B;
  Entity6E_Spawn((s32) self);
}

void Entity39_State3_Sub16(struct Entity *self)
{
  u8 *temp_r0;
  temp_r0 = Entity_FindPlayerInRadius(self, 0xB504);
  if ((temp_r0 != 0) && (self->posZ < ((s32) M2C_FIELD(temp_r0, s32 *, 0xC))))
  {
    self->velZ = 0xFFFFFF00;
  }
  else
  {
    self->velZ = 0x100;
  }
  self->substate = 0x11;
}

s32 Entity39_KeepXFromWalls(s32 x, s32 y, s32 n)
{
  s32 i;
  for (i = 1; i <= n; i++)
  {
    if (CollisionMap_GetWallTile((x >> 8) - (i * 32), y >> 8) > 5)
    {
      s32 k = n + 1;
      k -= i;
      return x + (k << 13);
    }
  }

  for (i = 1; i <= n; i++)
  {
    if (CollisionMap_GetWallTile((x >> 8) + (i * 32), y >> 8) > 5)
    {
      s32 k = n + 1;
      k -= i;
      return x - (k << 13);
    }
  }

  return x;
}

void Entity39_State3_Sub17(struct Entity *self, struct Entity39Data *data)
{
  s32 temp_r0_2;
  s32 var_r1;
  u8 *temp_r0;
  if (1 & data->unk_02)
  {
    self->velZ = 0;
    self->velY = 0;
    self->velX = 0;
    self->substate = 0x12;
  }
  temp_r0 = Entity_FindPlayerInRadius(self, 0xB504);
  if (temp_r0 != 0)
  {
    temp_r0_2 = Entity39_KeepXFromWalls((M2C_FIELD(temp_r0, s32 *, 4) & (-0x2000)) + 0x1000, self->posZ, 2) - self->posX;
    self->velX = temp_r0_2;
    var_r1 = -0x100;
    if ((temp_r0_2 < (-0x100)) || ((var_r1 = 0x100, temp_r0_2 > 0x100)))
    {
      self->velX = var_r1;
    }
  }
  else
  {
    self->velX = (s32) temp_r0;
  }
}

void Entity39_State3_Sub18(struct Entity *self)
{
  self->velX = Entity39_KeepXFromWalls((self->posX & (~0x1FFF)) + 0x1000, self->posZ, 2) - self->posX;
  if (self->velX < (-256))
  {
    self->velX = -256;
  }
  else
  {
    if (self->velX > 256)
    {
      self->velX = 256;
    }
  }
  if (self->velX == 0)
  {
    if ((self->posZ >> 8) < (gGameState.unk_0A / 2))
    {
      self->velZ = 0x400;
      Entity72_Spawn(self->posX >> 13, (self->posZ >> 13) - 1, 4);
    }
    else
    {
      self->velZ = -0x400;
    }
    ((u8 *) self)[3] = 19;
    m4aSongNumStart(232);
  }
}

void Entity39_State3_Sub19(struct Entity *self, struct Entity39Data *data)
{
  if (1 & data->unk_02)
  {
    if (((s32) self->velZ) < 0)
    {
      Entity72_Spawn(((s32) self->posX) >> 0xD, (((s32) self->posZ) >> 0xD) - 1, 4);
    }
    self->velZ = 0;
    self->substate = 0x14;
    Sound_StopSongIfCurrent(0xE8);
    return;
  }
  Entity72_Spawn(((s32) self->posX) >> 0xD, ((s32) self->posZ) >> 0xD, 2);
}

void Entity39_State3_Sub20(struct Entity *self)
{
  u8 *temp_r0;
  temp_r0 = Entity_FindPlayerInRadius(self, 0xB504);
  if ((temp_r0 != 0) && (((s32) self->posX) < ((s32) M2C_FIELD(temp_r0, s32 *, 4))))
  {
    self->velX = 0xFFFFFF00;
  }
  else
  {
    self->velX = 0x100;
  }
  self->substate = 0x15;
}

s32 Entity39_KeepZFromWalls(s32 x, s32 y, s32 n)
{
  s32 i;
  for (i = 1; i <= n; i++)
  {
    if (CollisionMap_GetWallTile(x >> 8, (y >> 8) - (i * 32)) > 5)
    {
      s32 k = n + 1;
      k -= i;
      return y + (k << 13);
    }
  }

  for (i = 1; i <= n; i++)
  {
    if (CollisionMap_GetWallTile(x >> 8, (y >> 8) + (i * 32)) > 5)
    {
      s32 k = n + 1;
      k -= i;
      return y - (k << 13);
    }
  }

  return y;
}

void Entity39_State3_Sub21(struct Entity *self, struct Entity39Data *data)
{
  s32 v0;
  s32 temp_r0;
  u8 *var_r1;
  if (1 & data->unk_02)
  {
    self->velZ = 0;
    self->velY = 0;
    self->velX = 0;
    self->substate = 0x16;
  }
  var_r1 = Entity_FindPlayerInRadius(self, 0xB504);
  v0 = 0xFFFFFF00;
  if (((var_r1 == 0) || ((temp_r0 = Entity39_KeepZFromWalls(self->posX, (M2C_FIELD(var_r1, s32 *, 0xC) & 0xFFFFE000) + 0x1000, 2) - self->posZ, self->velZ = temp_r0, var_r1 = (void *) v0, temp_r0 < v0))) || ((var_r1 = (void *) 0x100, temp_r0 > 0x100)))
  {
    self->velZ = var_r1;
  }
}

void Entity39_State3_Sub22(struct Entity *self)
{
  s32 temp_r0;
  s32 v0;
  s32 var_r1;
  temp_r0 = Entity39_KeepZFromWalls(M2C_FIELD(((u8 *) self) + 0x4, s32 *, 0x0), (self->posZ & 0xFFFFE000) + 0x1000, 2) - self->posZ;
  v0 = 0xFFFFFF00;
  self->velZ = temp_r0;
  var_r1 = -0x100;
  if ((temp_r0 < v0) || ((var_r1 = 0x100, temp_r0 > 0x100)))
  {
    self->velZ = var_r1;
  }
  if (self->velZ == 0)
  {
    if (((s32) (((s32) self->posX) >> 8)) < ((s32) (((s32) (gGameState.unk_08 + (((u32) gGameState.unk_08) >> 0x1F))) >> 1)))
    {
      self->velX = 0x400;
    }
    else
    {
      self->velX = 0xFFFFFC00;
    }
    self->substate = 0x17;
    m4aSongNumStart(0xE8);
  }
}

void Entity39_State3_Sub23(struct Entity *self, struct Entity39Data *data)
{
  if (1 & data->unk_02)
  {
    self->velX = 0;
    self->substate = 0x18;
    Sound_StopSongIfCurrent(0xE8);
    return;
  }
  Entity72_Spawn(((s32) self->posX) >> 0xD, ((s32) self->posZ) >> 0xD, 1);
}

void Entity39_State3_Sub24(struct Entity *a, struct Entity39Data *b)
{
  s32 d;
  u8 *t = Entity_FindPlayerInRadius(a, 0xB504);
  if (t)
  {
    if ((a->posX >> 8) > (gGameState.unk_08 / 2))
    {
      if (M2C_FIELD(t, s32 *, 12) < a->posZ)
      {
        d = 3;
      }
      else
      {
        d = 1;
      }
    }
    else
    {
      if (M2C_FIELD(t, s32 *, 12) < a->posZ)
      {
        d = 5;
      }
      else
      {
        d = 7;
      }
    }
  }
  else
  {
    if ((a->posX >> 8) > (gGameState.unk_08 / 2))
    {
      if ((a->posZ >> 8) > (gGameState.unk_0A / 2))
      {
        d = 3;
      }
      else
      {
        d = 1;
      }
    }
    else
    {
      if ((a->posZ >> 8) > (gGameState.unk_0A / 2))
      {
        d = 5;
      }
      else
      {
        d = 7;
      }
    }
  }
  Vec3_FromDirection(d, ((u8 *) a) + 16, 1, 1);
  b->unk_00 = 45;
  ((u8 *) a)[3] = 27;
  ((u8 *) b)[5] = 25;
}

void Entity39_State3_Sub25(struct Entity *self, struct Entity39Data *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->unk_02 = (u16) (0xFFEF & data->unk_02);
  self->substate = 7;
}

void Entity39_State3_Sub26(struct Entity *None)
{
}

void Entity39_State3_Sub28(struct Entity *self, struct Entity39Data *data)
{
  if (((s32) ((data->unk_00 = ((u16) data->unk_00) - 1) << 0x10)) <= 0)
  {
    if (self->direction == data->unk_04)
    {
      self->substate = (u8) ((u8) data->unk_05);
      return;
    }
    else
    {
      data->unk_00 = 6U;
      self->direction = (s8) Direction_StepToward((s32) data->unk_04, (s32) self->direction);
    }
  }
}

void Entity39_State3(struct Entity *a, struct Entity39Data *b)
{
  s32 v[3];
  Entity39_UpdateContactHit(a, b);
  gEntity39State3Funcs[((u8 *) a)[3]](a, b);
  if (((u8 *) a)[0])
  {
    Vec3_FromDirection(Direction_FromVelocity(((u8 *) a) + 16), v, 24, 1);
    ((u8 *) b)[11] = CollisionMap_GetWallTypeAt((a->posX + a->velX) + v[0], (a->posZ + a->velZ) + v[2]);
    if (b->unk_02 & 16)
    {
      if (b->unk_0B != 2)
      {
        a->posX += a->velX;
        a->posY += a->velY;
        a->posZ += a->velZ;
        b->unk_02 &= 0xFFFE;
      }
      else
      {
        b->unk_02 |= 1;
      }
      if (a->velX || a->velZ)
      {
        v[0] = (v[1] = (v[2] = 0));
        ((u8 *) b)[4] = Vec3_GetDirection8(v, ((u8 *) a) + 16, v);
      }
      if (b->unk_09 <= 0)
      {
        a->direction = Direction_StepToward(((u8 *) b)[4], a->direction);
        ((u8 *) b)[9] = 3;
      }
      else
      {
        b->unk_09--;
      }
    }
    else
    {
      if (b->unk_0B == 0)
      {
        a->posX += a->velX;
        a->posY += a->velY;
        a->posZ += a->velZ;
        b->unk_02 &= 0xFFFE;
      }
      else
      {
        b->unk_02 |= 1;
      }
    }
    if ((!(b->unk_02 & 0x8000)) && (M2C_FIELD(a->stats, s16 *, 0) <= 0))
    {
      b->unk_02 |= 0x8000;
      ((u8 *) a)[2] = 4;
      ((u8 *) a)[3] = 1;
    }
  }
}

void Entity39_State4_Sub1(struct Entity *self, struct Entity39Data *data)
{
  Sound_StopSongIfCurrent(0xE9);
  Sound_StopSongIfCurrent(0xEA);
  Sound_StopSongIfCurrent(0xE8);
  Sound_StopSongIfCurrent(0x10A);
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  self->direction = 0;
  data->unk_07 = 3;
  self->substate = 2;
  BossTimer_Stop();
}

void Entity39_State4_Sub2(struct Entity *self, struct Entity39Data *data)
{
  self->velZ = 0;
  self->velY = 0;
  self->velX = 0;
  data->unk_00 = 0xF0;
  self->substate = 3;
  m4aSongNumStart(0x108);
  BossKill_SetPending((s32) self->type);
}

void Entity39_State4_Sub3(struct Entity *a, struct Entity39Data *b)
{
  s32 v[3];
  if ((--b->unk_00) <= 0)
  {
    Sound_StopSongIfCurrent(0x108);
    ((u8 *) a)[3] = 4;
    Entity8A_Spawn(((u8 *) a) + 4, 0x200);
    m4aSongNumStart(0x109);
  }
  if ((b->unk_00 % 8) == 0)
  {
    s32 x;
    s32 y;
    x = (Random_Next() % 32) << 8;
    x += -0x1000;
    y = a->posX;
    y += x;
    v[0] = y;
    v[1] = a->posY;
    x = (Random_Next() % 32) << 8;
    x += -0x1000;
    y = a->posZ;
    y += x;
    v[2] = y;
    Entity8A_Spawn(v, 0x100);
  }
}

void Entity39_State4_Sub4(struct Entity *self)
{
  if (IsWorld10() != 0)
  {
    Enemy_DropRewards((s32) self, (s32) (((u8 *) self) + 4), 0xB1);
  }
  else
  {
    Enemy_DropRewards((s32) self, (s32) (((u8 *) self) + 4), (s32) self->type);
  }
  Sprite_Free((u32) self->sprite);
  StatsPool_Free((s32) self->stats);
  Entity_Clear((s32) self);
}

void Entity39_State4(struct Entity *self, struct Entity39Data *data)
{
  gEntity39State4Funcs[self->substate](self, (void *) data);
}

void Entity39_Update(struct Entity *self)
{
  struct Entity39Data *temp_r5;
  temp_r5 = ((u8 *) self) + 0x44;
  gEntity39StateFuncs[self->state](self, (s32) temp_r5);
  if (self->active != 0)
  {
    temp_r5->unk_02 = (u16) (0xFFBF & temp_r5->unk_02);
  }
}
