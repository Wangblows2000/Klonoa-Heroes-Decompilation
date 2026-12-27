#include "global.h"

s32 MapTrigger_None(void)
{
  struct Entity *e = gGameState.playerEntity;
  struct MapTriggerPlayerStats *s = e->stats;
  s->statusFlags &= ~0x40;
  if (s->statusFlags & 0x80)
  {
    e->velX = 0;
    e->velZ = 0;
    s->statusFlags &= ~0x80;
  }
}

extern u8 gGameState_03C2E0[] __asm__("gGameState");

s32 MapTrigger_Exit(struct MapTriggerParams *arg0)
{
  struct Entity *e = ((struct GameState *) gGameState_03C2E0)->playerEntity;
  ((struct GameState *) gGameState_03C2E0)->nextWorld = ((struct GameState *) gGameState_03C2E0)->world;
  ((struct GameState *) gGameState_03C2E0)->nextStage = ((struct GameState *) gGameState_03C2E0)->stage;
  ((struct GameState *) gGameState_03C2E0)->nextArea = arg0->typeParam1;
  ((struct GameState *) gGameState_03C2E0)->nextEntrance = arg0->typeParam2;
  ((struct GameState *) gGameState_03C2E0)->mapChangeRequested = 1;
  ((struct GameState *) gGameState_03C2E0)->mapExitId = arg0->exitId;
  Player_CancelCharge(e);
  Player_EnterMoveState(e);
}

s32 MapTrigger_Warp(struct MapTriggerParams *arg0)
{
  struct Entity *p = gGameState.playerEntity;
  struct MapTriggerLayout *m;
  MapObj_03C330 *o;
  s32 i;
  if (!(((struct MapTriggerPlayerStats *) p->stats)->statusFlags & 0x40))
  {
    m = gGameState.objectList;
    o = ((u8 *) m) + m->triggersOffset;
    for (i = 0; i < m->triggerCount; i++, o++)
    {
      if (((struct MapTriggerRecord *) o)->type == 4 && o != arg0 && ((struct MapTriggerRecord *) o)->typeParam2 == arg0->typeParam2)
      {
        PlayerWarp_Spawn(&p->posX, ((struct MapTriggerRecord *) o)->posX, ((struct MapTriggerRecord *) o)->posY, ((struct MapTriggerRecord *) o)->posZ, ((struct MapTriggerRecord *) o)->typeParam3);
        if (arg0->typeParam3 != ((struct MapTriggerRecord *) o)->typeParam3 && arg0->typeParam3 != 0 && gGameState.currentSection != 0xFF)
          SectionClear_Spawn(arg0->typeParam3);
        ((struct MapTriggerPlayerStats *) p->stats)->statusFlags |= 0x40;
      }
    }

  }
}

s32 MapTrigger_Push(struct MapTriggerParams *o)
{
  struct Entity *q = gGameState.playerEntity;
  s32 t;
  if (q->posY > 0)
    return 0;
  switch (o->typeParam0)
  {
    case 0:
      q->velZ = 0x200;
      q->velX = 0;
      t = q->posX >> 8 & 31;
      if (t < 16)
      q->velX = 0x100;
    else
      if (t > 16)
      q->velX = -0x100;
      break;

    case 1:
      q->velX = -0x200;
      q->velZ = 0;
      t = q->posZ >> 8 & 31;
      if (t < 16)
      q->velZ = 0x100;
    else
      if (t > 16)
      q->velZ = -0x100;
      break;

    case 2:
      q->velZ = -0x200;
      q->velX = 0;
      t = q->posX >> 8 & 31;
      if (t < 16)
      q->velX = 0x100;
    else
      if (t > 16)
      q->velX = -0x100;
      break;

    case 3:
      q->velX = 0x200;
      q->velZ = 0;
      t = q->posZ >> 8 & 31;
      if (t < 16)
      q->velZ = 0x100;
    else
      if (t > 16)
      q->velZ = -0x100;
      break;

  }

  q->accelX = 0;
  q->accelZ = 0;
  ((struct MapTriggerPlayerStats *) q->stats)->statusFlags |= 0x80;
}

s32 MapTrigger_SetSection(struct MapTriggerParams *arg0)
{
  struct Entity *e = gGameState.playerEntity;
  struct MapTriggerPlayerStats *s;
  if (arg0->typeParam0 == 0)
  {
    if (gGameState.currentSection != 0xFF)
    {
      SectionClear_Spawn(arg0->typeParam1);
    }
  }
  else
  {
    if (arg0->typeParam0 != gGameState.currentSection)
    {
      gGameState.currentSection = arg0->typeParam0;
      SectionSpawner_Start(gGameState.enemyList);
    }
  }
  s = e->stats;
  if (s->statusFlags & 0x80)
  {
    e->velX = 0;
    e->velZ = 0;
    s->statusFlags &= ~0x80;
  }
}

s32 MapTrigger_HalfCell(struct MapTriggerParams *o)
{
  struct Entity *q = gGameState.playerEntity;
  struct MapTriggerPlayerStats *st = q->stats;
  s32 r = 0;
  s32 t;
  switch (o->typeParam0)
  {
    case 0:
      t = q->posZ >> 8 & 31;
      if (t > 15)
      if (t > 16)
      r = 1;
      break;

    case 1:
      t = q->posX >> 8 & 31;
      if (t < 16)
      r = 1;
      break;

    case 2:
      t = q->posZ >> 8 & 31;
      if (t < 16)
      r = 1;
      break;

    case 3:
      t = q->posX >> 8 & 31;
      if (t > 15)
      if (t > 16)
      r = 1;
      break;

  }

  if (r == 1)
  {
    if (!(((struct MapTriggerPlayerStats *) q->stats)->statusFlags & 4))
    {
      SpeechText_Show(st->characterIndex + 51);
      ((struct MapTriggerPlayerStats *) q->stats)->statusFlags |= 4;
      m4aSongNumStart(119);
    }
  }
  else
    if (((struct MapTriggerPlayerStats *) q->stats)->statusFlags & 4)
  {
    SpeechText_Show(st->characterIndex + 54);
    ((struct MapTriggerPlayerStats *) q->stats)->statusFlags &= ~4;
    m4aSongNumStart(119);
  }
}

s32 MapTrigger_CharacterWarp(struct MapTriggerParams *arg0)
{
  struct Entity *p = gGameState.playerEntity;
  struct MapTriggerPlayerStats *st = p->stats;
  struct MapTriggerLayout *m;
  MapObj_03C5E4 *o;
  s32 i;
  s32 n;
  if (p->posY <= 0)
    if (!(st->statusFlags & 0x100))
    if (!(st->statusFlags & 0x40))
  {
    m = gGameState.objectList;
    o = ((u8 *) m) + m->triggersOffset;
    if (arg0->typeParam0 == 0)
      n = ((struct MapTriggerPlayerStats *) p->stats)->characterIndex + 1;
    else
      n = 0;
    for (i = 0; i < m->triggerCount; i++, o++)
    {
      if (((struct MapTriggerRecord *) o)->type == 14 && o != arg0 && ((struct MapTriggerRecord *) o)->typeParam1 == arg0->typeParam1 && ((struct MapTriggerRecord *) o)->typeParam0 == n)
      {
        PlayerWarp_Spawn(&p->posX, ((struct MapTriggerRecord *) o)->posX, ((struct MapTriggerRecord *) o)->posY, ((struct MapTriggerRecord *) o)->posZ, ((struct MapTriggerRecord *) o)->typeParam2);
        if (arg0->typeParam2 != ((struct MapTriggerRecord *) o)->typeParam2 && arg0->typeParam2 != 0 && gGameState.currentSection != 0xFF)
          SectionClear_Spawn(arg0->typeParam2);
        ((struct MapTriggerPlayerStats *) p->stats)->statusFlags |= 0x40;
      }
    }

  }
  return 0;
}

extern void (*const gMapTriggerFuncs_03C6C4[])(void *arg0, void *arg1, s32 arg2, s32 arg3) __asm__("gMapTriggerFuncs");

s32 Map_RunTriggerAt(struct MapTriggerLayout *m, struct Vec3 *b)
{
  struct MapTriggerRecord *t;
  struct MapTriggerRecord *o;
  MapObj_03C6C4 *q;
  s32 i;
  s16 w;
  s16 h;
  s32 x;
  s32 z;
  struct Vec3 v;
  if (m == 0)
    return 0;
  t = ((u8 *) m) + m->triggerGridOffset;
  o = ((u8 *) m) + m->triggersOffset;
  w = m->width / 32;
  h = m->height / 32;
  v.x = b->x >> 8;
  v.y = b->y >> 8;
  v.z = b->z >> 8;
  x = b->x >> 13;
  z = b->z >> 13;
  q = &((MapObj_03C6C4 *) o)[((u8 *) t)[w * z + x]];
  gMapTriggerFuncs_03C6C4[q->f0](q, &v, x << 5, z << 5);
  return q->f0;
}

void PlayerShot_GetMuzzlePos(struct Entity *arg0, struct ShooterEntity *arg1, struct Vec3 *arg2)
{
  u8 *v0;
  v0 = gShotMuzzleOffsets;
  arg2->x = arg1->posX + ((u32) ((struct Vec3 *) (arg1->direction * 0xC + v0))->x) & 0xFFFFFF00;
  arg2->z = arg1->posZ + M2C_FIELD(arg1->direction * 0xC + (gShotMuzzleOffsets + 8), s32 *, 0) & 0xFFFFFF00;
}

void PlayerShot_Destroy(struct Entity *arg0)
{
  if (arg0->type == 6)
  {
    struct Stats *s = gGameState.playerEntity->stats;
    if (((s8) M2C_FIELD(s, u8 *, 0x27)) == 1)
    {
      s8 *p = &M2C_FIELD(s, u8 *, 0x26);
      if (*p < 0)
      {
        *p = ~(*p);
      }
      else
      {
        if (--(*p) < 0)
        {
          *p = 0;
        }
      }
    }
    Sprite_Free(arg0->sprite);
    StatsPool_Free(arg0->stats);
    ((void (*)(u8 *)) Entity_Clear)(arg0);
  }
}

void PlayerShot_Draw(struct Entity *arg0)
{
  Sprite_Draw(arg0->sprite, &arg0->posX, (s8) ((u8) arg0->direction));
  Sprite_SetPaletteLock1(arg0->sprite);
}

void PlayerShot_DrawAffine(struct Entity *arg0)
{
  s32 v0;
  v0 = Oam_AllocAffineScaleRotate(0x80, 0x80, 0);
  Sprite_SetAffine(arg0->sprite, v0, 0);
  Sprite_DrawAffine(arg0->sprite, &arg0->posX, arg0->direction);
}

struct Entity *PlayerShot_Alloc(struct ShooterEntity *a, s32 b)
{
  struct Entity *p;
  struct Stats *st;
  struct ShooterStats *t;
  struct Sprite *s;
  volatile u32 *d;
  volatile u32 z;
  s8 *c = &a->stats->shotCount;
  if (*c < 0)
    return 0;
  p = Entity_Alloc();
  if (p == 0)
    return 0;
  Entity_Clear(p);
  st = StatsPool_Alloc();
  s = Sprite_Alloc();
  if (st == 0 || s == 0)
  {
    Sprite_Free(s);
    StatsPool_Free(st);
    return 0;
  }
  p->stats = st;
  z = 0;
  d = 0x040000D4;
  d[0] = &z;
  d[1] = st;
  d[2] = 0x85000012;
  d[2];
  p->sprite = s;
  p->active = 1;
  p->type = 6;
  p->callback = PlayerShot_Draw;
  p->attackKindOrParam = b;
  ENTITY_DATA(p, PlayerShotData)->owner = a;
  st = p->stats;
  t = a->stats;
  st->statusFlagsOrGaugeTimer = *c;
  st->hp = 1;
  st->maxHp = 1;
  st->attackData = t->attack;
  st->trackPosOrAttackArg = t->attackArg;
  st->attackPower = t->attackPower;
  st->specialPower = t->specialPower;
  st->defense = t->defense;
  *((u16 *) (&st->agility)) = t->agility;
  st->placementOrCharacterRecord = t->characterRecord;
  p->flags |= 0x4000000;
  return p;
}

extern V3_03C8FC gShotVelocities_03C8FC[] __asm__("gShotVelocities");
extern V3_03C8FC gShotMuzzleOffsets_03C8FC[] __asm__("gShotMuzzleOffsets");
s32 Item_GetParam_03C8FC(void *arg0, s32 arg1) __asm__("Item_GetParam");
void Sprite_SetPaletteOffset_03C8FC(void *arg0, s32 arg1) __asm__("Sprite_SetPaletteOffset");

struct Entity *Bullet_Spawn(struct ShooterEntity *a, struct Vec3 *b, s32 c, s32 d)
{
  s32 buf[2];
  struct FileData *v;
  struct FileData *w;
  struct ShooterStats *st;
  struct Entity *p = PlayerShot_Alloc(a, d);
  if (p == 0)
    return 0;
  st = ((Ent_03C8FC *) a)->st;
  ((St_03C8FC *) st)->f26++;
  if (((St_03C8FC *) st)->f26 == 6)
    ((St_03C8FC *) st)->f26 = -((St_03C8FC *) st)->f26;
  *((s8 *) (&p->state)) = 2;
  ((Ent_03C8FC *) p)->f3 = 0;
  Sprite_SetShadow(((Ent_03C8FC *) p)->spr, 1);
  PlayerShot_GetMuzzlePos(p, a, &p->posX);
  ((Ent_03C8FC *) p)->y = ((V3_03C8FC *) b)->y + gShotMuzzleOffsets_03C8FC[((Ent_03C8FC *) p)->dir].y + 0x800 & ~0xFF;
  ((Ent_03C8FC *) p)->dir = c;
  ((Ent_03C8FC *) p)->vx = gShotVelocities_03C8FC[c].x;
  ((Ent_03C8FC *) p)->vy = gShotVelocities_03C8FC[c].y;
  ((Ent_03C8FC *) p)->vz = gShotVelocities_03C8FC[c].z;
  ((Ent_03C8FC *) p)->f44 = 32;
  Entity_SetHitboxSize(p, 2, 2);
  v = GameplayPack_GetFile(48);
  Sprite_InitFile(((Ent_03C8FC *) p)->spr, v);
  if (((Ent_03C8FC *) p)->f2D == 1)
    Sprite_SetAnim(((Ent_03C8FC *) p)->spr, ((Ent_03C8FC *) p)->dir, 5);
  else
    Sprite_SetAnim(((Ent_03C8FC *) p)->spr, ((Ent_03C8FC *) p)->dir, 4);
  Inventory_GetEquippedWeaponCode(buf, ((St_03C8FC *) st)->f27);
  v = Item_GetParam(buf, 0);
  w = (s16) v;
  Sprite_SetPaletteOffset(((Ent_03C8FC *) p)->spr, w);
  return p;
}

void Bullet_Init(struct Entity *arg0)
{
  arg0->substate += 1;
}

void Bullet_Fly(struct Entity *arg0)
{
  u8 *temp_r5;
  temp_r5 = arg0->stats;
  M2C_FIELD(arg0, s32 *, 0x44) -= 1;
  if ((M2C_FIELD(temp_r5, s32 *, 0x2C) & 7) == (((s32) gGameState.frameCounter) & 7) && Battle_AttackNearest(arg0, arg0->attackKindOrParam, 0x800000, 0) != 0)
  {
    M2C_FIELD(temp_r5, s16 *, 0) = 0;
  }
  if (M2C_FIELD(arg0, s32 *, 0x44) == 0)
  {
    arg0->substate += 1;
    return;
  }
  if (M2C_FIELD(temp_r5, s16 *, 0) == 0)
  {
    PlayerShot_Destroy(arg0);
  }
}

void Bullet_Destroy(struct Entity *arg0)
{
  PlayerShot_Destroy(arg0);
}

void Bullet_Impact(struct Entity *arg0)
{
  struct FileData *v0;
  Player_StopUnlessInertia(arg0);
  v0 = GameplayPack_GetFile(0x2EU);
  Sprite_InitFile(arg0->sprite, v0);
  if (arg0->attackKindOrParam == 1)
  {
    Sprite_SetAnim(arg0->sprite, 0, 6);
  }
  else
  {
    Sprite_SetAnim(arg0->sprite, 0, 5);
  }
  arg0->callback = PlayerShot_DrawAffine;
  Sprite_ClearShadow(arg0->sprite);
  arg0->substate += 1;
}

void Bullet_ImpactWait(struct Entity *arg0)
{
  if (Sprite_IsAnimDone(arg0->sprite) != 0)
  {
    PlayerShot_Destroy(arg0);
  }
}

extern void (*const gBulletFuncs_03CAFC[])(void *arg0) __asm__("gBulletFuncs");

void Bullet_Update(struct Entity *arg0)
{
  if (MapCollision_TestDirHigh(&arg0->posX, 8) && arg0->substate < 2)
  {
    arg0->substate = 2;
  }
  gBulletFuncs_03CAFC[arg0->substate](arg0);
}

extern V3_03CB30 gShotVelocities_03CB30[] __asm__("gShotVelocities");
extern V3_03CB30 gShotMuzzleOffsets_03CB30[] __asm__("gShotMuzzleOffsets");
s32 Item_GetParam_03CB30(void *arg0, s32 arg1) __asm__("Item_GetParam");
void Sprite_SetPaletteOffset_03CB30(void *arg0, s32 arg1) __asm__("Sprite_SetPaletteOffset");

struct Entity *Bazooka_Spawn(struct ShooterEntity *a, struct Vec3 *b, s32 c, s32 d)
{
  s32 buf[2];
  struct FileData *v;
  struct FileData *w;
  struct ShooterStats *st;
  struct Entity *p = PlayerShot_Alloc(a, d);
  if (p == 0)
    return 0;
  st = ((Ent_03CB30 *) a)->st;
  ((St_03CB30 *) st)->f26++;
  if (((St_03CB30 *) st)->f26 == 2)
    ((St_03CB30 *) st)->f26 = -((St_03CB30 *) st)->f26;
  *((s8 *) (&p->state)) = 3;
  ((Ent_03CB30 *) p)->f3 = 0;
  Sprite_SetShadow(((Ent_03CB30 *) p)->spr, 1);
  PlayerShot_GetMuzzlePos(p, a, &p->posX);
  ((Ent_03CB30 *) p)->y = ((V3_03CB30 *) b)->y + gShotMuzzleOffsets_03CB30[((Ent_03CB30 *) p)->dir].y + 0x1000 & ~0xFF;
  ((Ent_03CB30 *) p)->dir = c;
  ((Ent_03CB30 *) p)->vx = gShotVelocities_03CB30[c].x / 2;
  ((Ent_03CB30 *) p)->vy = 64;
  ((Ent_03CB30 *) p)->vz = gShotVelocities_03CB30[c].z / 2;
  ((Ent_03CB30 *) p)->ay = -8;
  ((Ent_03CB30 *) p)->f44 = 64;
  Entity_SetHitboxSize(p, 2, 2);
  ((Ent_03CB30 *) p)->flags |= 0x2000000;
  v = GameplayPack_GetFile(48);
  Sprite_InitFile(((Ent_03CB30 *) p)->spr, v);
  if (((Ent_03CB30 *) p)->f2D == 1)
    Sprite_SetAnim(((Ent_03CB30 *) p)->spr, ((Ent_03CB30 *) p)->dir, 1);
  else
    Sprite_SetAnim(((Ent_03CB30 *) p)->spr, ((Ent_03CB30 *) p)->dir, 0);
  Inventory_GetEquippedWeaponCode(buf, ((St_03CB30 *) st)->f27);
  v = Item_GetParam(buf, 0);
  w = (s16) v;
  Sprite_SetPaletteOffset(((Ent_03CB30 *) p)->spr, w);
  return p;
}

void Bazooka_Init(struct Entity *arg0)
{
  arg0->substate += 1;
}

void Bazooka_Fly(struct Entity *arg0)
{
  u8 *temp_r5;
  temp_r5 = arg0->stats;
  ENTITY_DATA(arg0, Vec3)->x -= 1;
  if (Battle_AttackNearest(arg0, arg0->attackKindOrParam, 0x800000, 0) != 0)
  {
    M2C_FIELD(temp_r5, s16 *, 0) = 0;
  }
  if (ENTITY_DATA(arg0, Vec3)->x == 0 || M2C_FIELD(temp_r5, s16 *, 0) == 0 || arg0->posY < 0)
  {
    arg0->substate += 1;
  }
}

void Bazooka_Explode(struct Entity *arg0)
{
  St_03CCB0 *st = arg0->stats;
  struct FileData *v;
  arg0->velX = 0;
  arg0->velY = 0;
  arg0->velZ = 0;
  arg0->accelY = 0;
  Entity_SetHitboxSize(arg0, 0x30, 0x30);
  st->f4 = gBazookaExplosionAttackData;
  v = GameplayPack_GetFile(0x2E);
  Sprite_InitFile(arg0->sprite, v);
  if (arg0->attackKindOrParam == 1)
    Sprite_SetAnim(arg0->sprite, 0, 6);
  else
    Sprite_SetAnim(arg0->sprite, 0, 5);
  Sprite_ClearShadow(arg0->sprite);
  ENTITY_DATA(arg0, Vec3)->x = 0;
  ENTITY_DATA(arg0, Vec3)->y = 0;
  m4aSongNumStart(0x233);
  arg0->substate++;
}

void Bazooka_ExplodeUpdate(struct Entity *arg0)
{
  s32 t;
  if (ENTITY_DATA(arg0, Vec3)->y != 0 && ENTITY_DATA(arg0, Vec3)->x < 0x48)
  {
    Battle_AttackNext(arg0, arg0->attackKindOrParam, 0x800000, ENTITY_DATA(arg0, Vec3));
    Battle_AttackNext(arg0, t = arg0->attackKindOrParam, 0x800000, ENTITY_DATA(arg0, Vec3));
    Battle_AttackNext(arg0, arg0->attackKindOrParam, 0x800000, ENTITY_DATA(arg0, Vec3));
  }
  t = ENTITY_DATA(arg0, Vec3)->x;
  if (t == 0)
  {
    ENTITY_DATA(arg0, Vec3)->y--;
  }
  if (Sprite_IsAnimDone(arg0->sprite) != 0)
  {
    PlayerShot_Destroy(arg0);
  }
}

void Bazooka_Destroy(struct Entity *arg0)
{
  PlayerShot_Destroy(arg0);
}

extern void (*const gBazookaFuncs_03CD9C[])(void *arg0) __asm__("gBazookaFuncs");

void Bazooka_Update(struct Entity *arg0)
{
  if (MapCollision_TestDirHigh(&arg0->posX, 8) && arg0->substate < 2)
  {
    arg0->substate = 2;
  }
  gBazookaFuncs_03CD9C[arg0->substate](arg0);
}

extern V3_03CDD0 gShotVelocities_03CDD0[] __asm__("gShotVelocities");
extern V3_03CDD0 gShotMuzzleOffsets_03CDD0[] __asm__("gShotMuzzleOffsets");
s32 Item_GetParam_03CDD0(void *arg0, s32 arg1) __asm__("Item_GetParam");
void Sprite_SetPaletteOffset_03CDD0(void *arg0, s32 arg1) __asm__("Sprite_SetPaletteOffset");

struct Entity *Mpod_Spawn(struct ShooterEntity *a, V3_03CDD0 *b, s32 c, s32 d, s32 e)
{
  s32 buf[2];
  struct FileData *v;
  struct FileData *w;
  s32 i;
  struct ShooterStats *st;
  struct Entity *p = PlayerShot_Alloc(a, d);
  if (p == 0)
    return 0;
  st = ((Ent_03CDD0 *) a)->st;
  ((St_03CDD0 *) st)->f26++;
  if (((St_03CDD0 *) st)->f26 == 6)
    ((St_03CDD0 *) st)->f26 = -((St_03CDD0 *) st)->f26;
  *((s8 *) (&p->state)) = 4;
  ((Ent_03CDD0 *) p)->f3 = 0;
  Sprite_SetShadow(((Ent_03CDD0 *) p)->spr, 1);
  PlayerShot_GetMuzzlePos(p, a, &p->posX);
  ((Ent_03CDD0 *) p)->y = b->y + gShotMuzzleOffsets_03CDD0[((Ent_03CDD0 *) p)->dir].y + 0x1000 & ~0xFF;
  ((Ent_03CDD0 *) p)->dir = c;
  i = c + e & 7;
  ((Ent_03CDD0 *) p)->vx = gShotVelocities_03CDD0[i].x / 3;
  ((Ent_03CDD0 *) p)->vy = gShotVelocities_03CDD0[i].y;
  ((Ent_03CDD0 *) p)->vz = gShotVelocities_03CDD0[i].z / 3;
  ((Ent_03CDD0 *) p)->f4C = e;
  ((Ent_03CDD0 *) p)->ax = ((Ent_03CDD0 *) p)->vx / 24;
  ((Ent_03CDD0 *) p)->az = ((Ent_03CDD0 *) p)->vz / 24;
  ((Ent_03CDD0 *) p)->f44 = 10;
  Entity_SetHitboxSize(p, 2, 2);
  v = GameplayPack_GetFile(49);
  Sprite_InitFile(((Ent_03CDD0 *) p)->spr, v);
  if (((Ent_03CDD0 *) p)->f2D == 1)
    Sprite_SetAnim(((Ent_03CDD0 *) p)->spr, ((Ent_03CDD0 *) p)->dir, 4);
  else
    Sprite_SetAnim(((Ent_03CDD0 *) p)->spr, ((Ent_03CDD0 *) p)->dir, 2);
  Sprite_Stop(((Ent_03CDD0 *) p)->spr);
  Inventory_GetEquippedWeaponCode(buf, ((St_03CDD0 *) st)->f27);
  v = Item_GetParam(buf, 0);
  w = (s16) v;
  Sprite_SetPaletteOffset(((Ent_03CDD0 *) p)->spr, w);
  return p;
}

s32 Mpod_SpawnThree(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  ((void *(*)(void *, s32, s32, s32, s32, s32)) Mpod_Spawn)(arg0, arg1, arg2, arg3, 0, 0);
  ((void *(*)(void *, s32, s32, s32, s32, s32)) Mpod_Spawn)(arg0, arg1, arg2, arg3, -2, 0);
  return ((void *(*)(void *, s32, s32, s32, s32, s32)) Mpod_Spawn)(arg0, arg1, arg2, arg3, 2, 0);
}

void Mpod_Launch(struct Entity *arg0)
{
  s32 temp_r0;
  if ((((struct MpodStats *) arg0->stats)->attackPhase & 7) == (((s32) gGameState.frameCounter) & 7) && Battle_AttackNearest(arg0, arg0->attackKindOrParam, 0x800000, 0) != 0)
  {
    Mpod_SetImpact(arg0);
    return;
  }
  temp_r0 = ENTITY_DATA(arg0, Vec3)->x;
  if (ENTITY_DATA(arg0, Vec3)->x-- != 0)
  {
    return;
  }
  arg0->substate += 1;
}

void Mpod_StartHover(struct Entity *arg0)
{
  arg0->velX = 0;
  arg0->velY = 0;
  arg0->velZ = 0;
  Sprite_Resume(arg0->sprite);
  ENTITY_DATA(arg0, Vec3)->x = 0x14;
  arg0->substate += 1;
}

void Mpod_Hover(struct Entity *arg0)
{
  s32 temp_r0;
  if (Sprite_IsAnimDone(arg0->sprite) != 0)
  {
    Sprite_Stop(arg0->sprite);
  }
  if ((((struct MpodStats *) arg0->stats)->attackPhase & 7) == (((s32) gGameState.frameCounter) & 7) && Battle_AttackNearest(arg0, arg0->attackKindOrParam, 0x800000, 0) != 0)
  {
    Mpod_SetImpact(arg0);
    return;
  }
  temp_r0 = ENTITY_DATA(arg0, Vec3)->x;
  if (ENTITY_DATA(arg0, Vec3)->x-- == 0)
  {
    arg0->substate += 1;
    m4aSongNumStart(0x41);
  }
}

extern V3_03D06C gShotVelocities_03D06C[] __asm__("gShotVelocities");

void Mpod_StartFlight(struct Entity *arg0)
{
  s32 d = ((Ent_03D06C *) arg0)->dir + ((Ent_03D06C *) arg0)->f4C / 2 & 7;
  ((Ent_03D06C *) arg0)->vx = (gShotVelocities_03D06C[d].x + gShotVelocities_03D06C[((Ent_03D06C *) arg0)->dir].x * 4) / 5;
  ((Ent_03D06C *) arg0)->vy = (gShotVelocities_03D06C[d].y + gShotVelocities_03D06C[((Ent_03D06C *) arg0)->dir].y * 4) / 5;
  ((Ent_03D06C *) arg0)->vz = (gShotVelocities_03D06C[d].z + gShotVelocities_03D06C[((Ent_03D06C *) arg0)->dir].z * 4) / 5;
  if (((Ent_03D06C *) arg0)->f2D == 1)
    Sprite_SetAnim(((Ent_03D06C *) arg0)->spr, ((Ent_03D06C *) arg0)->dir, 5);
  else
    Sprite_SetAnim(((Ent_03D06C *) arg0)->spr, ((Ent_03D06C *) arg0)->dir, 3);
  ((Ent_03D06C *) arg0)->f44 = 30;
  ((Ent_03D06C *) arg0)->f3++;
}

void Mpod_Fly(struct Entity *arg0)
{
  struct MpodStats *temp_r5;
  temp_r5 = arg0->stats;
  ENTITY_DATA(arg0, Vec3)->x -= 1;
  if ((temp_r5->attackPhase & 7) == (((s32) gGameState.frameCounter) & 7) && Battle_AttackNearest(arg0, arg0->attackKindOrParam, 0x800000, 0) != 0)
  {
    temp_r5->hp = 0;
  }
  if (ENTITY_DATA(arg0, Vec3)->x == 0 || temp_r5->hp == 0)
  {
    arg0->substate += 1;
  }
}

void Mpod_SetImpact(struct Entity *arg0)
{
  arg0->substate = 6;
}

void Mpod_Impact(struct Entity *arg0)
{
  struct FileData *v0;
  Player_StopUnlessInertia(arg0);
  v0 = GameplayPack_GetFile(0x2E);
  Sprite_InitFile(arg0->sprite, v0);
  if (arg0->attackKindOrParam == 1)
  {
    Sprite_SetAnim(arg0->sprite, 0, 6);
  }
  else
  {
    Sprite_SetAnim(arg0->sprite, 0, 5);
  }
  arg0->callback = PlayerShot_DrawAffine;
  Sprite_Resume(arg0->sprite);
  Sprite_ClearShadow(arg0->sprite);
  arg0->substate = 1 + arg0->substate;
  m4aSongNumStart(0x235);
}

void Mpod_ImpactWait(struct Entity *arg0)
{
  if (Sprite_IsAnimDone(arg0->sprite) != 0)
  {
    PlayerShot_Destroy(arg0);
  }
}

extern void (*const gMpodFuncs_03D208[])(void *arg0) __asm__("gMpodFuncs");

void Mpod_Update(struct Entity *arg0)
{
  if (MapCollision_TestDirHigh(&arg0->posX, 8) && arg0->substate < 6)
  {
    arg0->substate = 6;
  }
  gMpodFuncs_03D208[arg0->substate](arg0);
}

extern Game_03D23C gGameState_03D23C __asm__("gGameState");
extern V3_03D23C gShotMuzzleOffsets_03D23C[] __asm__("gShotMuzzleOffsets");
s32 Item_GetParam_03D23C(void *arg0, s32 arg1) __asm__("Item_GetParam");
void Sprite_SetPaletteOffset_03D23C(void *arg0, s32 arg1) __asm__("Sprite_SetPaletteOffset");

struct Entity *Flame_Spawn(struct ShooterEntity *a, struct Vec3 *b, s32 c, s32 d)
{
  s32 buf[2];
  struct FileData *v;
  struct FileData *w;
  struct ShooterStats *st;
  struct Entity *p = PlayerShot_Alloc(a, d);
  if (p == 0)
    return 0;
  st = ((Ent_03D23C *) a)->st;
  ((St_03D23C *) st)->f26++;
  if (((Ent_03D23C *) a)->f48 % 3 == 0)
    ((Ent_03D23C *) p)->f4C = 1;
  else
    ((Ent_03D23C *) p)->f4C = 0;
  if (((St_03D23C *) st)->f26 == 1)
    m4aSongNumStart(67);
  if (((St_03D23C *) st)->f26 == 20)
    ((St_03D23C *) st)->f26 = -((St_03D23C *) st)->f26;
  ((Ent_03D23C *) p)->f2 = 5;
  ((Ent_03D23C *) p)->f3 = 0;
  Sprite_ClearShadow(((Ent_03D23C *) p)->spr);
  v = GameplayPack_GetFile(48);
  Sprite_InitFile(((Ent_03D23C *) p)->spr, v);
  if (((Ent_03D23C *) p)->f2D == 1)
    Sprite_SetAnim(((Ent_03D23C *) p)->spr, 0, 3);
  else
    Sprite_SetAnim(((Ent_03D23C *) p)->spr, 0, 2);
  Inventory_GetEquippedWeaponCode(buf, ((St_03D23C *) st)->f27);
  v = Item_GetParam(buf, 0);
  w = (s16) v;
  Sprite_SetPaletteOffset(((Ent_03D23C *) p)->spr, w);
  PlayerShot_GetMuzzlePos(p, a, &p->posX);
  ((Ent_03D23C *) p)->dir = c;
  ((Ent_03D23C *) p)->f44 = 0;
  ((Ent_03D23C *) p)->f48 = gGameState_03D23C.f16C >> 1 & 0xFF;
  ((St2_03D23C *) ((Ent_03D23C *) p)->st)->f20 = ((Ent_03D23C *) p)->x;
  ((St2_03D23C *) ((Ent_03D23C *) p)->st)->f24 = ((Ent_03D23C *) p)->z;
  ((Ent_03D23C *) p)->y = ((V3_03D23C *) b)->y + gShotMuzzleOffsets_03D23C[((Ent_03D23C *) p)->dir].y + 0x800 & ~0xFF;
  ((Ent_03D23C *) p)->vx = 0;
  ((Ent_03D23C *) p)->vy = -0x66;
  ((Ent_03D23C *) p)->vz = 0;
  Entity_SetHitboxSize(p, 2, 2);
  return p;
}

void Flame_Init(struct Entity *arg0)
{
  arg0->substate += 1;
}

void Flame_Fly(struct Entity *p)
{
  int new_var;
  s32 q;
  V3_03D38C v;
  T16_03D38C t = *((T16_03D38C *) &gUnk_080696D8);
  struct ShooterEntity *o = ENTITY_DATA(p, FlameData)->owner;
  struct FlameStats *st = p->stats;
  s32 r;
  s32 n;
  s32 a;
  s32 k;
  s32 c;
  s32 s;
  if (ENTITY_DATA(p, FlameData)->canHit != 0 && (st->attackPhase & 7) == (gGameState.frameCounter & 7))
  {
    if (Battle_AttackNearest(p, p->attackKindOrParam, 0xC00000, 0) != 0)
    {
      st->hp = 0;
    }
  }
  PlayerShot_GetMuzzlePos(p, o, &v);
  q = ENTITY_DATA(p, FlameData)->wavePhase << 4;
  r = gSineTable[q & 0xFF] * 2 / t.a[ENTITY_DATA(p, FlameData)->timer >> 1];
  n = ENTITY_DATA(p, FlameData)->timer * ((V3_03D38C *) &gUnk_08069678)[0].z;
  a = 0x100 - (p->direction << 5) & 0xFF;
  c = gSineTable[a + 64];
  new_var = c * r;
  s = gSineTable[a];
  p->posX = st->originX + (new_var + n * s >> 12);
  p->posZ = st->originZ + (-(r * s) + n * c >> 12);
  if (ENTITY_DATA(p, FlameData)->timer > 19 || st->hp == 0)
  {
    p->substate++;
  }
  ENTITY_DATA(p, FlameData)->timer++;
  if (Sprite_IsAnimDone(p->sprite) != 0)
  {
    Sprite_Stop(p->sprite);
  }
}

void Flame_Destroy(struct Entity *arg0)
{
  if (((s8) ((u8) ENTITY_DATA(arg0, FlameData)->owner->stats->shotCount)) == 1)
  {
    Sound_StopSongIfCurrent(0x43);
  }
  PlayerShot_Destroy(arg0);
}

extern void (*const gFlameFuncs_03D4D4[])(void *arg0) __asm__("gFlameFuncs");

void Flame_Update(struct Entity *arg0)
{
  gFlameFuncs_03D4D4[arg0->substate](arg0);
}

void Laser_Draw(struct Entity *arg0)
{
  s32 a = ((s8) ((u8) arg0->direction)) * 32;
  s32 v = M2C_FIELD(arg0, s32 *, 68);
  s32 r;
  if (v < 8)
  {
    v++;
    v <<= 6;
    r = ((s32 (*)(s32, s32, s32)) Oam_AllocAffineScaleRotate)(256, v, a);
    Sprite_SetAffine(arg0->sprite, r, 1);
  }
  else
  {
    r = ((s32 (*)(s32, s32, s32)) Oam_AllocAffineScaleRotate)(256, 512, a);
    Sprite_SetAffine(arg0->sprite, r, 1);
  }
  Sprite_DrawAffine(arg0->sprite, &arg0->posX, (s8) ((u8) arg0->direction));
}

extern V3_03D548 gShotVelocities_03D548[] __asm__("gShotVelocities");
extern V3_03D548 gShotMuzzleOffsets_03D548[] __asm__("gShotMuzzleOffsets");
s32 Item_GetParam_03D548(void *arg0, s32 arg1) __asm__("Item_GetParam");
void Sprite_SetPaletteOffset_03D548(void *arg0, s32 arg1) __asm__("Sprite_SetPaletteOffset");

struct Entity *Laser_Spawn(struct ShooterEntity *a, struct Vec3 *b, s32 c, s32 d)
{
  s32 buf[2];
  struct FileData *v;
  struct FileData *w;
  s16 x;
  struct ShooterStats *st;
  struct Entity *p = PlayerShot_Alloc(a, d);
  if (p == 0)
    return 0;
  st = ((Ent_03D548 *) a)->st;
  ((St_03D548 *) st)->f26++;
  if (((St_03D548 *) st)->f26 == 10)
    ((St_03D548 *) st)->f26 = -((St_03D548 *) st)->f26;
  *((s8 *) (&p->state)) = 6;
  ((Ent_03D548 *) p)->f3 = 0;
  ((Ent_03D548 *) p)->cb = Laser_Draw;
  PlayerShot_GetMuzzlePos(p, a, &p->posX);
  ((Ent_03D548 *) p)->y = ((V3_03D548 *) b)->y + gShotMuzzleOffsets_03D548[((Ent_03D548 *) p)->dir].y + 0x800 & ~0xFF;
  ((Ent_03D548 *) p)->dir = c;
  ((Ent_03D548 *) p)->vx = gShotVelocities_03D548[c].x;
  ((Ent_03D548 *) p)->vy = gShotVelocities_03D548[c].y;
  ((Ent_03D548 *) p)->vz = gShotVelocities_03D548[c].z;
  ((Ent_03D548 *) p)->f44 = 0;
  v = GameplayPack_GetFile(49);
  Sprite_InitFile(((Ent_03D548 *) p)->spr, v);
  if (((Ent_03D548 *) p)->f2D == 1)
    Sprite_SetAnim(((Ent_03D548 *) p)->spr, 0, 1);
  else
    Sprite_SetAnim(((Ent_03D548 *) p)->spr, 0, 0);
  Inventory_GetEquippedWeaponCode(buf, ((St_03D548 *) st)->f27);
  x = Item_GetParam(buf, 0);
  w = x;
  Sprite_SetPaletteOffset(((Ent_03D548 *) p)->spr, w);
  Sprite_Stop(((Ent_03D548 *) p)->spr);
  Entity_SetHitboxSize(p, 2, 2);
  ((Ent_03D548 *) p)->flags |= 0x2000000;
  return p;
}

void Laser_Init(struct Entity *arg0)
{
  m4aSongNumStart(0x42);
  arg0->substate += 1;
}

extern V3_03D690 gShotMuzzleOffsets_03D690[] __asm__("gShotMuzzleOffsets");

void Laser_Fly(struct Entity *arg0)
{
  s32 i = ((Ent_03D690 *) arg0)->dir + 16;
  s32 dx = gShotMuzzleOffsets_03D690[i].x;
  s32 dz = gShotMuzzleOffsets_03D690[i].z;
  s32 x = ((Ent_03D690 *) arg0)->x;
  s32 z = ((Ent_03D690 *) arg0)->z;
  if (((Ent_03D690 *) arg0)->f44 % 12 == 0)
  {
    ((Ent_03D690 *) arg0)->x = x + dx;
    ((Ent_03D690 *) arg0)->z = z + dz;
    Battle_AttackNearest(arg0, ((Ent_03D690 *) arg0)->f2D, 0x800000, 0);
    ((Ent_03D690 *) arg0)->x = x;
    ((Ent_03D690 *) arg0)->z = z;
    Battle_AttackNearest(arg0, ((Ent_03D690 *) arg0)->f2D, 0x800000, 0);
    ((Ent_03D690 *) arg0)->x -= dx;
    ((Ent_03D690 *) arg0)->z -= dz;
    Battle_AttackNearest(arg0, ((Ent_03D690 *) arg0)->f2D, 0x800000, 0);
    ((Ent_03D690 *) arg0)->x = x;
    ((Ent_03D690 *) arg0)->z = z;
  }
  if (((Ent_03D690 *) arg0)->f44 >= 30)
    ((Ent_03D690 *) arg0)->f3++;
  ((Ent_03D690 *) arg0)->f44++;
}

void Laser_Destroy(struct Entity *arg0)
{
  PlayerShot_Destroy(arg0);
}

extern void (*const gLaserFuncs_03D750[])(void *arg0) __asm__("gLaserFuncs");

void Laser_Update(struct Entity *arg0)
{
  gLaserFuncs_03D750[arg0->substate](arg0);
}

struct Entity *ScatterBomb_Spawn(struct ShooterEntity *a, struct Vec3 *b, s32 c, s32 d)
{
  s32 z;
  struct FileData *v;
  s32 r;
  s32 s;
  struct ShooterStats *st;
  struct Entity *p = PlayerShot_Alloc(a, d);
  if (p == 0)
    return 0;
  st = a->stats;
  if (++st->shotCount == 12)
    st->shotCount = -st->shotCount;
  p->state = 8;
  p->substate = 0;
  Sprite_SetShadow(p->sprite, 2);
  p->posX = b->x & ~0xFF;
  p->posY = b->y & ~0xFF;
  p->posZ = b->z & ~0xFF;
  r = Random_Next();
  r &= 15;
  r <<= 4;
  s = (Random_Next() & 15) + 16 << 4;
  p->velX = gSineTable[r + 64] * s >> 11;
  p->velY = 0;
  p->velZ = gSineTable[r] * s >> 11;
  p->accelY = -16;
  ENTITY_DATA(p, Vec3)->x = 64;
  Entity_SetHitboxSize(p, 4, 8);
  v = GameplayPack_GetFile(2);
  Sprite_InitFile(p->sprite, v);
  Sprite_SetAnim(p->sprite, p->direction, 8);
  return p;
}

void ScatterBomb_Init(struct Entity *arg0)
{
  m4aSongNumStart(0x45);
  arg0->substate += 1;
}

void ScatterBomb_Fly(struct Entity *arg0)
{
  struct Entity *v2;
  s16 *v0;
  v2 = arg0;
  v0 = v2->stats;
  ENTITY_DATA(v2, Vec3)->x -= 1;
  if (ENTITY_DATA(v2, Vec3)->x != 0 && 0 != M2C_FIELD(v0, s16 *, 0))
  {
    if (0 > v2->posY)
    {
      v2->posY = 0;
      goto block_4;
    }
  }
  else
  {
    block_4:
    v2->substate = 2;

  }
}

void ScatterBomb_Explode(struct Entity *arg0)
{
  struct FileData *v0;
  u8 *temp_r4;
  temp_r4 = arg0->stats;
  arg0->posY = 0;
  arg0->velX = 0;
  arg0->velY = 0;
  arg0->velZ = 0;
  arg0->accelY = 0;
  Entity_SetHitboxSize(arg0, 0x30, 0x30);
  M2C_FIELD(temp_r4, s32 **, 4) = gScatterBombExplosionAttackData;
  v0 = GameplayPack_GetFile(0x2E);
  Sprite_InitFile(arg0->sprite, v0);
  if (((s8) arg0->attackKindOrParam) == 1)
  {
    Sprite_SetAnim(arg0->sprite, 0, 6);
  }
  else
  {
    Sprite_SetAnim(arg0->sprite, 0, 5);
  }
  m4aSongNumStart(0x46);
  ENTITY_DATA(arg0, Vec3)->x = 0;
  arg0->substate += 1;
}

void ScatterBomb_ExplodeUpdate(struct Entity *arg0)
{
  if (ENTITY_DATA(arg0, Vec3)->x <= 0x47)
  {
    Battle_AttackNext(arg0, arg0->attackKindOrParam, 0x800000, ENTITY_DATA(arg0, Vec3));
  }
  if (Sprite_IsAnimDone(arg0->sprite) != 0)
  {
    arg0->substate += 1;
  }
}

void ScatterBomb_Destroy(struct Entity *arg0)
{
  PlayerShot_Destroy(arg0);
}

extern void (*const gScatterBombFuncs_03D92C[])(void *arg0) __asm__("gScatterBombFuncs");

void ScatterBomb_Update(struct Entity *arg0)
{
  gScatterBombFuncs_03D92C[arg0->substate](arg0);
}

extern V3_03D944 gShotVelocities_03D944[] __asm__("gShotVelocities");
extern V3_03D944 gShotMuzzleOffsets_03D944[] __asm__("gShotMuzzleOffsets");

struct Entity *PlayerShot_SpawnKind11(struct ShooterEntity *a, struct Vec3 *b, s32 c, s32 d)
{
  struct FileData *v;
  s8 *q;
  struct Entity *p = PlayerShot_Alloc(a, d);
  if (p == 0)
    return 0;
  q = &((struct ShooterStats *) ((Ent_03D944 *) a)->st)->shotCount;
  if (++(*q) == 10)
    *q = -(*q);
  *((s8 *) (&p->state)) = 11;
  ((Ent_03D944 *) p)->f3 = 0;
  Sprite_SetShadow(((Ent_03D944 *) p)->spr, 1);
  PlayerShot_GetMuzzlePos(p, a, &p->posX);
  ((Ent_03D944 *) p)->y = ((V3_03D944 *) b)->y + gShotMuzzleOffsets_03D944[((Ent_03D944 *) p)->dir].y + 0x800 & ~0xFF;
  ((Ent_03D944 *) p)->dir = c;
  ((Ent_03D944 *) p)->vx = gShotVelocities_03D944[c].x;
  ((Ent_03D944 *) p)->vy = gShotVelocities_03D944[c].y;
  ((Ent_03D944 *) p)->vz = gShotVelocities_03D944[c].z;
  ((Ent_03D944 *) p)->f44 = 64;
  Entity_SetHitboxSize(p, 2, 2);
  v = GameplayPack_GetFile(2);
  Sprite_InitFile(((Ent_03D944 *) p)->spr, v);
  Sprite_SetAnim(((Ent_03D944 *) p)->spr, ((Ent_03D944 *) p)->dir, 10);
  return p;
}
