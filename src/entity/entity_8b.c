#include "global.h"

void Entity8B_DrawScaled(struct Entity *arg0)
{
  u16 m[4];
  s32 s = ENTITY_DATA(arg0, Entity8BData)->scaleX;
  if (s > 0)
  {
    if (s < 256)
    {
      s32 t;
      Affine_SetScale(s, 0x100, m);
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

s32 Placement_IsOnScreen(struct Entity *arg0)
{
  s32 temp_r1;
  s32 temp_r1_2;
  temp_r1 = *((s16 *) (&arg0->posX)) - gInput.scrollX;
  if (temp_r1 >= -0x30 && temp_r1 <= gGameState.viewWidth + 0x30)
  {
    temp_r1_2 = M2C_FIELD(arg0, s16 *, 6) - gInput.scrollY;
    if (temp_r1_2 >= -0x30 && temp_r1_2 <= gGameState.viewHeight + 0x30)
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
    temp_r0_2 = *((s16 *) (&arg0->active));
    if (temp_r0_2 != 0x46 && temp_r0_2 != 0x23 && temp_r0_2 != 0x24 && temp_r0_2 != 0x25 && temp_r0_2 != 0x33 && temp_r0_2 != 0x34)
    {
      temp_r0 = Entity_CreateEffect(0x8B, 0x8B);
      if (temp_r0 != 0)
      {
        temp_r0->callback = Entity8B_DrawScaled;
        temp_r0->posX = *((s16 *) (&arg0->posX)) << 8;
        temp_r0->posY = ((s8) arg0->substate) << 8;
        temp_r0->posZ = M2C_FIELD(arg0, s16 *, 6) << 8;
        ENTITY_DATA(temp_r0, Entity8BData)->resultPtr = 0;
        ENTITY_DATA(temp_r0, Entity8BData)->scaleX = 0;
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
  temp_r0 = ENTITY_DATA(self, Entity8BData)->scaleX + 0x10;
  ENTITY_DATA(self, Entity8BData)->scaleX = temp_r0;
  if (temp_r0 > 0xFF)
  {
    ENTITY_DATA(self, Entity8BData)->scaleX = 0x100;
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
    ENTITY_DATA(self, Entity8BData)->spawnedEntity = r;
    y = r->posY + 0x1000;
    ENTITY_DATA(self, Entity8BData)->spawnedY = y;
    ENTITY_DATA(self, Entity8BData)->scaleX = 0x400;
    self->velY = 0x100;
    self->accelY = -8;
    self->state = 3;
    r->posY = y;
    r->flags |= 0x80;
    r->flags |= 0x80000000;
    if (ENTITY_DATA(self, Entity8BData)->resultPtr)
    {
      *((u8 **) ENTITY_DATA(self, Entity8BData)->resultPtr) = r;
    }
  }
}

void Entity8B_State3(struct Entity *self)
{
  s32 v1;
  s32 v0;
  struct Entity *temp_r4;
  temp_r4 = ENTITY_DATA(self, Entity8BData)->spawnedEntity;
  ENTITY_DATA(self, Entity8BData)->scaleX -= 0x10;
  ENTITY_DATA(self, Entity8BData)->spawnedY = ENTITY_DATA(self, Entity8BData)->spawnedY + self->velY;
  self->velY = self->velY + self->accelY;
  if (0 >= ENTITY_DATA(self, Entity8BData)->spawnedY)
  {
    temp_r4->posY = 0;
    v0 = 0x80;
    v1 = temp_r4->flags;
    temp_r4->flags = v1 & ~v0 & 0x7FFFFFFF;
    self->state = 4;
    return;
  }
  temp_r4->posY = ENTITY_DATA(self, Entity8BData)->spawnedY;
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
