#include "global.h"

void Entity7C_InitPreview(struct BestiaryPreviewWork *a)
{
  Sprite_InitEnemyMinPalettes(a->sprite0, 124, 3);
  Sprite_SetAnim(a->sprite0, 0, gEntity7CAnimations[4]);
  a->offset0X = 0;
  a->offset0Y = 0;
  a->offset0Z = 0x1C00;
  Sprite_InitEnemy(a->sprite1, 127);
  Sprite_SetAnim(a->sprite1, 0, 1);
  Sprite_SetPriorityOffset(a->sprite1, 1);
  a->offset1X = 0;
  a->offset1Y = a->offset0Y + 0xC00;
  a->offset1Z = 0xC00;
  Sprite_InitEnemy(a->sprite2, 125);
  Sprite_SetAnim(a->sprite2, 0, 2);
  Sprite_SetPriorityOffset(a->sprite2, 2);
  a->offset2X = 0;
  a->offset2Y = a->offset1Y + 0xE00;
  a->offset2ZOrPartHeight = 0xE00;
  Sprite_InitEnemy(a->sprite3, 126);
  Sprite_SetAnim(a->sprite3, 0, 2);
  Sprite_SetPriorityOffset(a->sprite3, 3);
  a->offset3X = 0;
  a->offset3Y = a->offset2Y + 0xB00;
  a->offset3ZOrPartHeight = 0xB00;
  Sprite_InitEnemy(a->sprite4, 127);
  Sprite_SetAnim(a->sprite4, 0, 0);
  Sprite_SetPriorityOffset(a->sprite4, 4);
  a->offset4X = 0;
  a->offset4Y = a->offset3Y + 0xB00;
  a->offset4ZOrPartHeight = 0xB00;
  a->stepOrTimer = 0;
  a->timerOrAngle = 0;
  a->motionParam = 0;
  a->velocityY = 0;
  a->waitTimerOrFallSpeed = 0;
}

void Entity7C_PreviewPartFall(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3)
{
  s32 temp_r0_3;
  s32 temp_r1;
  s32 temp_r3;
  u32 temp_r0_2;
  temp_r1 = M2C_FIELD(arg0, s32 *, 4) + M2C_FIELD(arg1, s32 *, 0);
  M2C_FIELD(arg0, s32 *, 4) = temp_r1;
  M2C_FIELD(arg1, s32 *, 0) -= 4;
  temp_r3 = arg3 + arg2;
  if (temp_r1 <= temp_r3)
  {
    temp_r0_2 = temp_r3 - temp_r1;
    temp_r0_3 = ((s32) (temp_r0_2 + (temp_r0_2 >> 0x1F))) >> 1;
    M2C_FIELD(arg1, s32 *, 0) = temp_r0_3;
    if (temp_r0_3 <= 0x40)
    {
      M2C_FIELD(arg1, u32 *, 0) = 0x40;
      M2C_FIELD(arg0, s32 *, 4) = temp_r3;
    }
  }
}

void Entity7C_DrawPreview(struct BestiaryPreviewWork *a, struct Vec3 *b)
{
  struct Vec3 v;
  if (++a->stepOrTimer > 23)
  {
    a->stepOrTimer = 0;
  }
  v.x = a->offset0X + b->x;
  ((struct Entity *) &v)->posX = a->offset0Y + b->y + a->stepOrTimer / 6 * 128;
  ((struct Entity *) &v)->posY = a->offset0Z + b->z;
  Sprite_ReloadPalettes(a->sprite0, 124);
  Sprite_Draw(a->sprite0, &v, 0);
  v.x = a->offset1X + b->x;
  ((struct Entity *) &v)->posX = a->offset1Y + b->y + a->stepOrTimer / 6 * 128;
  ((struct Entity *) &v)->posY = a->offset0Z + b->z;
  Sprite_Draw(a->sprite1, &v, 0);
  ((struct Entity *) &v)->posX = a->offset1Y + a->stepOrTimer / 6 * 256;
  Entity7C_PreviewPartFall(&a->offset2X, &a->motionParam, a->offset2ZOrPartHeight, ((struct Entity *) &v)->posX);
  v.x = a->offset2X + b->x;
  ((struct Entity *) &v)->posX = a->offset2Y + b->y;
  ((struct Entity *) &v)->posY = a->offset0Z + b->z;
  Sprite_Draw(a->sprite2, &v, 0);
  Entity7C_PreviewPartFall(&a->offset3X, &a->velocityY, a->offset3ZOrPartHeight, a->offset2Y);
  v.x = a->offset3X + b->x;
  ((struct Entity *) &v)->posX = a->offset3Y + b->y;
  ((struct Entity *) &v)->posY = a->offset0Z + b->z;
  Sprite_Draw(a->sprite3, &v, 0);
  Entity7C_PreviewPartFall(&a->offset4X, &a->waitTimerOrFallSpeed, a->offset4ZOrPartHeight, a->offset3Y);
  v.x = a->offset4X + b->x;
  ((struct Entity *) &v)->posX = a->offset4Y + b->y;
  ((struct Entity *) &v)->posY = a->offset0Z + b->z;
  Sprite_Draw(a->sprite4, &v, 0);
}

void Entity80_InitPreview(struct BestiaryPreviewWork *arg0)
{
  Sprite_InitEnemy(arg0->sprite0, 0x80);
  Sprite_SetAnim(arg0->sprite0, 0, 1);
  arg0->offset0X = 0x200;
  arg0->offset0Y = 0;
  arg0->offset0Z = 0xC00;
  arg0->stepOrTimer = 0;
  arg0->timerOrAngle = 4;
  arg0->motionParam = 0;
  arg0->velocityY = 0;
}

void Entity80_PreviewState0(struct BestiaryPreviewWork *arg0)
{
  s32 temp_r0;
  if (Sprite_IsAnimDone(arg0->sprite0) != 0)
  {
    temp_r0 = arg0->timerOrAngle - 1;
    arg0->timerOrAngle = temp_r0;
    if (temp_r0 == 0)
    {
      Sprite_SetAnim(arg0->sprite0, 0, 2);
      arg0->stepOrTimer += 1;
      arg0->velocityY = 0x300;
    }
  }
}

void Entity80_PreviewState1(struct BestiaryPreviewWork *arg0)
{
  arg0->motionParam = arg0->motionParam + arg0->velocityY;
  arg0->velocityY -= 0x20;
  if (Sprite_IsAnimDone(arg0->sprite0) != 0)
  {
    Sprite_SetAnim(arg0->sprite0, 0, 3);
    arg0->stepOrTimer += 1;
  }
}

void Entity80_PreviewState2(struct BestiaryPreviewWork *arg0)
{
  arg0->motionParam = arg0->motionParam + arg0->velocityY;
  arg0->velocityY -= 0x20;
  if (arg0->motionParam <= 0)
  {
    arg0->motionParam = 0;
    arg0->waitTimerOrFallSpeed = 0x78;
    Sprite_SetAnim(arg0->sprite0, 0, 4);
    arg0->stepOrTimer += 1;
  }
}

void Entity80_PreviewState3(struct BestiaryPreviewWork *arg0)
{
  s32 temp_r0;
  if (Sprite_IsAnimDone(arg0->sprite0) != 0)
  {
    Sprite_Stop(arg0->sprite0);
  }
  temp_r0 = arg0->waitTimerOrFallSpeed - 1;
  arg0->waitTimerOrFallSpeed = temp_r0;
  if (temp_r0 == 0)
  {
    Sprite_SetAnim(arg0->sprite0, 0, 0);
    arg0->stepOrTimer += 1;
  }
}

void Entity80_PreviewState4(struct BestiaryPreviewWork *arg0)
{
  u8 *temp_r1;
  if (*((u16 *) (&arg0->sprite0->frame)) == 5)
  {
    arg0->velocityY = 0x100;
    temp_r1 = &arg0->stepOrTimer;
    M2C_FIELD(temp_r1, s32 *, 0) += 1;
  }
}

void Entity80_PreviewState5(struct BestiaryPreviewWork *arg0)
{
  arg0->motionParam = arg0->motionParam + arg0->velocityY;
  arg0->velocityY -= 0x10;
  if (Sprite_IsAnimDone(arg0->sprite0) != 0)
  {
    Sprite_Stop(arg0->sprite0);
  }
  if (arg0->motionParam <= 0)
  {
    arg0->stepOrTimer = 0;
    arg0->timerOrAngle = 4;
    arg0->motionParam = 0;
    Sprite_SetAnim(arg0->sprite0, 0, 1);
  }
}

typedef void (*F1_0048C8)(u8 *);
typedef struct { F1_0048C8 f[6]; } FT_0048C8;

void Entity80_DrawPreview(struct BestiaryPreviewWork *arg0, struct Vec3 *arg1)
{
  FT_0048C8 t = *((const FT_0048C8 *) &gEntity80PreviewStateFuncs);
  struct Vec3 v;
  t.f[arg0->stepOrTimer](arg0);
  v.x = arg1->x + arg0->offset0X;
  ((struct Entity *) &v)->posX = arg1->y + arg0->offset0Y + arg0->motionParam;
  ((struct Entity *) &v)->posY = arg1->z + arg0->offset0Z;
  Sprite_Draw(arg0->sprite0, &v, 0);
}

void Entity1F_OnHit(s32 arg0, struct Entity *arg1, s32 arg2)
{
  Entity_SetKnockbackScaled(arg1, arg2, 2, 1);
}

struct Entity *Entity1F_SpawnType(struct Entity *self, s32 arg1)
{
  s16 temp_r0_2;
  struct Entity *temp_r0;
  struct Entity1FData *temp_r5;
  temp_r0 = Entity_CreateEnemy(arg1, self);
  if (temp_r0 == 0)
  {
    return 0;
  }
  if (Entity_GetHomeRange(temp_r0) > 8)
  {
    temp_r0->onHit = Entity1F_OnHit;
  }
  Entity_SetHitboxSize(temp_r0, 8, 0x10);
  Sprite_SetShadowSize3(temp_r0->sprite);
  Sprite_SetAnim(temp_r0->sprite, temp_r0->direction, 2);
  temp_r5 = ENTITY_DATA(temp_r0, Entity1FData);
  temp_r0_2 = EnemyStats_GetEntry(0, arg1)->typeParam1;
  temp_r5->fuseTimer = temp_r0_2;
  if (((s32) temp_r0_2) <= 0)
  {
    temp_r5->fuseTimer = 0x12C;
  }
  ENTITY_DATA(temp_r0, Entity1FData)->timer = 0;
  temp_r0->direction = Random_Next() & 6;
  temp_r0->state = 1;
  return temp_r0;
}

struct Entity *Entity1F_Spawn(struct Entity *self)
{
  return Entity1F_SpawnType(self, 0x1F);
}
