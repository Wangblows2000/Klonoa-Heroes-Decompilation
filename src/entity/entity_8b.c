#include "global.h"

void Entity8B_DrawScaled(struct Entity *arg0)
{
  u16 m[4];
  s32 s = ENTITY_DATA(arg0, Entity8BData)->unk_0C;
  if (s > 0)
  {
    if (s < 256)
    {
      s32 t;
      Affine_SetScale(s, 0x100, m);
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

s32 Placement_IsOnScreen(struct Entity *arg0)
{
  s32 temp_r1;
  s32 temp_r1_2;
  temp_r1 = M2C_FIELD(arg0, s16 *, 4) - ((struct Input *) (&gInput))->unk_62;
  if (temp_r1 >= -0x30 && temp_r1 <= ((struct GameState *) (&gGameState))->unk_E4 + 0x30)
  {
    temp_r1_2 = M2C_FIELD(arg0, s16 *, 6) - ((struct Input *) (&gInput))->unk_64;
    if (temp_r1_2 >= -0x30 && temp_r1_2 <= ((struct GameState *) (&gGameState))->unk_E6 + 0x30)
    {
      return 1;
    }
  }
  return 0;
}

struct Entity *Entity8B_SpawnFromPlacement(struct Entity *arg0)
{
  s16 temp_r0_2;
  struct Entity *temp_r0;
  if (Placement_IsOnScreen(arg0) != 0)
  {
    temp_r0_2 = M2C_FIELD(arg0, s16 *, 0);
    if (temp_r0_2 != 0x46 && temp_r0_2 != 0x23 && temp_r0_2 != 0x24 && temp_r0_2 != 0x25 && temp_r0_2 != 0x33 && temp_r0_2 != 0x34)
    {
      temp_r0 = Entity_CreateEffect(0x8B, 0x8B);
      if (temp_r0 != 0)
      {
        temp_r0->callback = Entity8B_DrawScaled;
        temp_r0->posX = M2C_FIELD(arg0, s16 *, 4) << 8;
        temp_r0->posY = ((s8) arg0->substate) << 8;
        temp_r0->posZ = M2C_FIELD(arg0, s16 *, 6) << 8;
        ENTITY_DATA(temp_r0, Entity8BData)->unk_04 = 0;
        ENTITY_DATA(temp_r0, Entity8BData)->unk_0C = 0;
        temp_r0->stats = arg0;
        temp_r0->state = 1;
        return temp_r0;
      }
    }
  }
  return Entity_SpawnFromPlacement(arg0);
}

void Entity8B_State1(struct Entity *self)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(self, Entity8BData)->unk_0C + 0x10;
  ENTITY_DATA(self, Entity8BData)->unk_0C = temp_r0;
  if (temp_r0 > 0xFF)
  {
    ENTITY_DATA(self, Entity8BData)->unk_0C = 0x100;
    self->state = 2;
  }
}

void Entity8B_State2(struct Entity *self)
{
  struct Entity *s;
  struct Entity *r;
  Entity_PlaySoundIfOnScreen(self, 238);
  s = self->stats;
  r = Entity_SpawnFromPlacement(s);
  if (r == 0)
  {
    Sprite_Free(self->sprite);
    Entity_Clear(self);
    Entity_SpawnFromPlacement(s);
  }
  else
  {
    s32 y;
    ENTITY_DATA(self, Entity8BData)->unk_00 = r;
    y = r->posY + 0x1000;
    ENTITY_DATA(self, Entity8BData)->unk_08 = y;
    ENTITY_DATA(self, Entity8BData)->unk_0C = 0x400;
    self->velY = 0x100;
    self->accelY = -8;
    self->state = 3;
    r->posY = y;
    M2C_FIELD(r, u32 *, 0x30) |= 0x80;
    M2C_FIELD(r, u32 *, 0x30) |= 0x80000000;
    if (ENTITY_DATA(self, Entity8BData)->unk_04)
    {
      *((u8 **) ENTITY_DATA(self, Entity8BData)->unk_04) = r;
    }
  }
}

void Entity8B_State3(struct Entity *self)
{
  s32 v1;
  s32 v0;
  struct Entity *temp_r4;
  temp_r4 = ENTITY_DATA(self, Entity8BData)->unk_00;
  ENTITY_DATA(self, Entity8BData)->unk_0C -= 0x10;
  ENTITY_DATA(self, Entity8BData)->unk_08 = ENTITY_DATA(self, Entity8BData)->unk_08 + self->velY;
  self->velY = self->velY + self->accelY;
  if (0 >= ENTITY_DATA(self, Entity8BData)->unk_08)
  {
    temp_r4->posY = 0;
    v0 = 0x80;
    v1 = temp_r4->flags;
    temp_r4->flags = v1 & ~v0 & 0x7FFFFFFF;
    self->state = 4;
    return;
  }
  temp_r4->posY = ENTITY_DATA(self, Entity8BData)->unk_08;
}

void Entity8B_State4(struct Entity *self)
{
  Sprite_Free(self->sprite);
  Entity_Clear(self);
}

extern void (*const gEntity8BStateFuncs_000928[])(u8 *arg0) __asm__("gEntity8BStateFuncs");

void Entity8B_Update(struct Entity *self)
{
  gEntity8BStateFuncs_000928[self->state](self);
}
