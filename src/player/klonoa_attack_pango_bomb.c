#include "global.h"

void KlonoaAttack4_State7(struct Entity *arg0)
{
  struct Entity *r = 0;
  s32 t;
  if ((ENTITY_DATA(arg0, Vec3)->z++ & 7) == 0)
  {
    r = Battle_AttackNearest(arg0, arg0->attackKindOrParam, 0x800000, 0);
  }
  t = ENTITY_DATA(arg0, Vec3)->x--;
  if (t == 0 || r || MapCollision_TestDirHigh(&arg0->posX, 8))
  {
    arg0->substate++;
  }
}

extern void (*const gUnk_082520FC_049530[])(void *arg0) __asm__("gUnk_082520FC");

void KlonoaAttack4_Update(struct Entity *arg0)
{
  gUnk_082520FC_049530[arg0->substate](arg0);
}

void KlonoaAttack5_Draw(struct Entity *arg0)
{
  s32 temp_r1;
  s32 var_r4;
  if (!(((s32) arg0->stats->statusFlagsOrGaugeTimer) & 8))
  {
    var_r4 = ENTITY_DATA(arg0, KlonoaAttack5Data)->timer * 4;
    if (var_r4 > 0x200)
    {
      var_r4 = 0x200;
    }
    temp_r1 = Oam_AllocAffineScaleRotate(var_r4, var_r4, 0);
    if (var_r4 > 0x100)
    {
      Sprite_SetAffine(arg0->sprite, temp_r1, 1);
    }
    else
    {
      Sprite_SetAffine(arg0->sprite, temp_r1, 0);
    }
    Sprite_DrawAffineBlend(arg0->sprite, &arg0->posX, (s8) ((u8) arg0->direction));
  }
}

struct Entity *KlonoaAttack5_Spawn(struct Entity *arg0, s32 arg1, s32 arg2)
{
  struct Sprite *t;
  s32 one;
  struct Entity *p = Entity_Alloc();
  if (p == 0)
  {
    return 0;
  }
  Entity_Clear(p);
  t = Sprite_Alloc();
  if (t == 0)
  {
    Sprite_Free(0);
    return 0;
  }
  {
    p->sprite = t;
    p->stats = 0;
    one = 1;
    p->active = one;
    p->type = 5;
    p->callback = KlonoaAttack5_Draw;
    p->state = 5;
    p->substate = 0;
    Sprite_InitGameplay(t, arg0->type);
    Sprite_SetAnim(p->sprite, (s8) ((u8) p->direction), 0x10);
    p->posX = arg0->posX & -0x100;
    p->posY = 0;
    p->posY = arg0->posY & -0x100;
    p->posZ = arg0->posZ & -0x100;
    p->direction = 0U;
    p->attackKindOrParam = arg2;
    ENTITY_DATA(p, KlonoaAttack5Data)->timer = one;
    Entity_SetHitboxSize(p, 4, 4);
    p->flags |= 0x04000000;
    return p;
  }
}

void KlonoaAttack5_Init(struct Entity *arg0)
{
  ENTITY_DATA(arg0, KlonoaAttack5Data)->timer = 1;
  ENTITY_DATA(arg0, KlonoaAttack5Data)->angle = 0;
  ENTITY_DATA(arg0, KlonoaAttack5Data)->unk_08 = 0;
  ENTITY_DATA(arg0, KlonoaAttack5Data)->lifetime = (0x7F & Random_Next()) + 0x78;
  arg0->substate += 1;
}

void KlonoaAttack5_SpiralOut(struct Entity *arg0)
{
  arg0->velX = gSineTable[(ENTITY_DATA(arg0, KlonoaAttack5Data)->angle & 0xFF) + 0x40] * ENTITY_DATA(arg0, KlonoaAttack5Data)->timer / ENTITY_DATA(arg0, KlonoaAttack5Data)->lifetime;
  arg0->velZ = gSineTable[ENTITY_DATA(arg0, KlonoaAttack5Data)->angle & 0xFF] * ENTITY_DATA(arg0, KlonoaAttack5Data)->timer / ENTITY_DATA(arg0, KlonoaAttack5Data)->lifetime;
  ENTITY_DATA(arg0, KlonoaAttack5Data)->timer++;
  ENTITY_DATA(arg0, KlonoaAttack5Data)->angle -= 7;
  if (ENTITY_DATA(arg0, KlonoaAttack5Data)->timer >= ENTITY_DATA(arg0, KlonoaAttack5Data)->lifetime)
  {
    arg0->substate++;
  }
}

void KlonoaAttack5_Destroy(struct Entity *arg0)
{
  KlonoaShot_Destroy(arg0);
}

extern void (*const gKlonoaAttack5Funcs_0496F4[])(void *arg0) __asm__("gKlonoaAttack5Funcs");

void KlonoaAttack5_Update(struct Entity *arg0)
{
  gKlonoaAttack5Funcs_0496F4[arg0->substate](arg0);
}

void KlonoaAttack7_Draw(struct Entity *arg0)
{
  s32 temp_r0;
  if (!(((s32) arg0->stats->statusFlagsOrGaugeTimer) & 8))
  {
    temp_r0 = Oam_AllocAffineScaleRotate(0x140, 0x140, 0);
    if (temp_r0 != 0)
    {
      Sprite_SetAffine(arg0->sprite, temp_r0, 1);
      if (arg0->posZ > gGameState.playerEntity->posZ)
      {
        Sprite_DrawAffineBlend(arg0->sprite, &arg0->posX, (s8) ((u8) arg0->direction));
        return;
      }
      Sprite_DrawAffine(arg0->sprite, &arg0->posX, (s8) ((u8) arg0->direction));
    }
  }
}

struct Entity *KlonoaAttack7_Spawn(struct Entity *arg0, s32 arg1, s32 arg2)
{
  s32 z;
  s32 a;
  s32 r;
  struct Sprite *t;
  struct Entity *p = Entity_Alloc();
  if (p == 0)
  {
    return 0;
  }
  Entity_Clear(p);
  t = Sprite_Alloc();
  if (t == 0)
  {
    Sprite_Free(0);
    return 0;
  }
  {
    p->sprite = t;
    z = 0;
    p->stats = z;
    p->active = 1;
    p->type = 5;
    p->callback = KlonoaAttack7_Draw;
    p->state = 7;
    p->substate = z;
    Sprite_InitGameplay(t, arg0->type);
    Sprite_SetAnim(p->sprite, p->direction, 18);
    a = Random_Next() & 0xFF;
    r = (Random_Next() & 15) + 16 << 8;
    p->posX = arg0->posX + (r * gSineTable[(a & 0xFF) + 0x40] >> 11);
    p->posY = arg0->posY;
    p->posZ = arg0->posZ + (r * gSineTable[a & 0xFF] >> 11);
    p->direction = z;
    p->attackKindOrParam = arg2;
    ENTITY_DATA(p, KlonoaAttack7Data)->scale = 320;
    Entity_SetHitboxSize(p, 4, 4);
    return p;
  }
}

void KlonoaAttack7_Init(struct Entity *arg0)
{
  ENTITY_DATA(arg0, KlonoaAttack7Data)->scale = 0x140;
  ENTITY_DATA(arg0, KlonoaAttack7Data)->unk_04 = 0;
  ENTITY_DATA(arg0, KlonoaAttack7Data)->unk_08 = 0;
  ENTITY_DATA(arg0, KlonoaAttack7Data)->lifetime = (0x7F & Random_Next()) + 0x64;
  m4aSongNumStart(0x231);
  arg0->substate += 1;
}

void KlonoaAttack7_WaitAnimEnd(struct Entity *arg0)
{
  if (Sprite_IsAnimDone(arg0->sprite) != 0)
  {
    arg0->substate += 1;
  }
}

void KlonoaAttack7_Destroy(struct Entity *arg0)
{
  KlonoaShot_Destroy(arg0);
}

extern void (*const gKlonoaAttack7Funcs_0498C0[])(void *arg0) __asm__("gKlonoaAttack7Funcs");

void KlonoaAttack7_Update(struct Entity *arg0)
{
  gKlonoaAttack7Funcs_0498C0[arg0->substate](arg0);
}

struct Entity *KlonoaAttack_Spawn(struct Entity *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
  struct Entity *temp_r0;
  temp_r0 = gKlonoaAttackSpawnFuncs[arg4](arg0, arg1, arg2, arg3);
  if (temp_r0 != 0)
  {
    temp_r0->flags |= 0x04000000;
  }
  return temp_r0;
}

extern void (*const gKlonoaAttackUpdateFuncs_049904[])(void *arg0) __asm__("gKlonoaAttackUpdateFuncs");

void KlonoaAttack_Update(struct Entity *arg0)
{
  gKlonoaAttackUpdateFuncs_049904[arg0->state](arg0);
  Attack_PlayFlaggedHitVoice(arg0);
  arg0->posX += arg0->velX;
  arg0->posY += arg0->velY;
  arg0->posZ += arg0->velZ;
  arg0->velX += arg0->accelX;
  arg0->velY += arg0->accelY;
  arg0->velZ += arg0->accelZ;
}

struct T5_049954 { s32 a, b, c; };
extern const struct T5_049954 gBombThrowVelocities_049954[] __asm__("gBombThrowVelocities");

void PangoBomb_Kick(struct Entity *arg0, s32 arg1)
{
  M2C_FIELD(arg0, s32 *, 0x4C) = 50;
  ((u8 *) arg0)[0x2F] = arg1;
  arg0->velX = gBombThrowVelocities_049954[arg1].a * 2;
  arg0->velZ = gBombThrowVelocities_049954[arg1].c * 2;
  Sprite_Resume(arg0->sprite);
}

void PangoBomb_KickTouched(struct Entity *arg0)
{
  struct Entity *temp_r0;
  temp_r0 = Collision_FindNearestByType(arg0, &arg0->posX, ((u8 *) arg0) + 0x28, 1, 7);
  if (temp_r0 != 0 && ENTITY_DATA(temp_r0, PangoBombData)->kickable == 1)
  {
    PangoBomb_Kick(temp_r0, arg0->direction);
  }
}

void PangoBomb_Draw(struct Entity *arg0)
{
  Sprite_Draw(arg0->sprite, &arg0->posX, arg0->direction);
}

void PangoBomb_DrawExplosion(struct Entity *arg0)
{
  s32 v0;
  v0 = Oam_AllocAffineScaleRotate(0x140U, 0x140, 0);
  Sprite_SetAffine(arg0->sprite, v0, 1);
  Sprite_DrawAffine(arg0->sprite, &arg0->posX, arg0->direction);
}

void PangoBomb_Destroy(struct Entity *arg0)
{
  if (arg0->type == 7)
  {
    struct Stats *p = gGameState.playerEntity->stats;
    if (M2C_FIELD(p, s8 *, 0x27) == 2)
    {
      if (M2C_FIELD(p, s8 *, 0x26) < 0)
      {
        M2C_FIELD(p, s8 *, 0x26) = ~M2C_FIELD(p, s8 *, 0x26);
      }
      else
      {
        if (--M2C_FIELD(p, s8 *, 0x26) < 0)
        {
          M2C_FIELD(p, s8 *, 0x26) = 0;
        }
      }
    }
    Sprite_Free(arg0->sprite);
    StatsPool_Free(arg0->stats);
    Entity_Clear(arg0);
  }
}

void PangoBomb_TriggerObjects(struct Entity *arg0)
{
  struct
  {
    u32 a : 16;
    u32 b : 16;
  } v;
  s32 it = 0;
  struct Entity *e;
  struct AttackRecord *p = arg0->stats->attackData;
  v.a = p->radius;
  v.b = p->height;
  while ((e = Collision_NextByType(arg0, &arg0->posX, (struct HitCylinder *) &v, 14, 4, &it)) != 0)
  {
    ItemBox_Hit(e);
  }

}

s32 PangoBomb_DestroyIfPlayerDown(struct Entity *arg0)
{
  if (((s32) gGameState.playerEntity->stats->statusFlagsOrGaugeTimer) & 0x100)
  {
    PangoBomb_Destroy(arg0);
    return -1;
  }
  return 0;
}

struct Entity *PangoBomb_Create(struct BomberEntity *arg0, s32 arg1)
{
  struct
  {
    s32 v[2];
    volatile s32 tmp;
  } l;
  struct Stats *s;
  struct Sprite *t;
  s32 a;
  struct BomberStats *q;
  struct Entity *p;
  struct BomberStats *q0 = arg0->stats;
  if (((s8) q0->bombCount) < 0)
  {
    return 0;
  }
  p = Entity_Alloc();
  if (p == 0)
  {
    return 0;
  }
  Entity_Clear(p);
  s = StatsPool_Alloc();
  t = Sprite_Alloc();
  if (s == 0 || t == 0)
  {
    Sprite_Free(t);
    StatsPool_Free(s);
    return 0;
  }
  p->stats = s;
  ((struct InventoryInfo *) &l)->fillValue = 0;
  {
    volatile u32 *d = 0x040000D4;
    d[0] = &((struct InventoryInfo *) &l)->fillValue;
    d[1] = s;
    d[2] = 0x85000012;
    d[2];
  }
  p->sprite = t;
  a = 1;
  p->active = a;
  p->type = 7;
  p->callback = PangoBomb_Draw;
  p->attackKindOrParam = arg1;
  ENTITY_DATA(p, PangoBombData)->owner = arg0;
  s = p->stats;
  q = arg0->stats;
  s->hp = a;
  s->maxHp = a;
  s->attackData = q->attack;
  s->trackPosOrAttackArg = q->attackArg;
  s->attackPower = q->attackPower;
  s->specialPower = q->specialPower;
  s->defense = q->defense;
  *((u16 *) (&s->agility)) = q->agility;
  Entity_SetHitboxSize(p, (s16) s->attackData->radius, (s16) s->attackData->height);
  s->placementOrCharacterRecord = q->characterRecord;
  p->flags |= 0x7000000;
  {
    struct FileData *f = GameplayPack_GetFile(36);
    Sprite_InitFile(p->sprite, f);
  }
  Sprite_SetShadow(p->sprite, 2);
  Inventory_GetEquippedWeaponCode(l.v, q0->characterIndex);
  {
    struct FileData *k = (s16) ((s32 (*)(void *, s32)) Item_GetParam)(l.v, 0);
    Sprite_SetPaletteOffset(p->sprite, k);
  }
  return p;
}

void PangoBomb_ChainExplode(struct Entity *arg0, u32 arg1)
{
  struct
  {
    u32 a : 16;
    u32 b : 16;
  } s;
  s32 n = 0;
  struct AttackRecord *q = arg0->stats->attackData;
  struct Entity *r;
  s.a = q->radius;
  s.b = q->height;
  while ((r = Collision_NextByType(arg0, &arg0->posX, (struct HitCylinder *) &s, arg0->active, arg0->type, &n)) != 0)
  {
    if (r->posY <= 0 && r->substate < arg1)
    {
      r->substate = arg1;
    }
  }

}

void PangoBomb_SetSubstateOnEnemyHit(struct Entity *arg0, s32 arg1)
{
  struct Entity *temp_r0;
  temp_r0 = Collision_FindNearestByCategory(arg0, &arg0->posX, ((u8 *) arg0) + 0x28, 3);
  if (temp_r0 != 0 && !(temp_r0->flags & 0x500000))
  {
    arg0->substate = arg1;
  }
}

extern s32 gBombThrowVelocities_049C90[][3] __asm__("gBombThrowVelocities");

struct Entity *PangoBomb2_Spawn(struct BomberEntity *arg0, struct Vec3 *arg1, s32 arg2, s32 arg3)
{
  struct BomberStats *s;
  s32 z;
  s32 n;
  struct Entity *p = PangoBomb_Create(arg0, arg3);
  if (p == 0)
  {
    return 0;
  }
  z = 0;
  p->state = 2;
  p->substate = z;
  s = arg0->stats;
  s->bombCount++;
  if (((s8) s->bombCount) == 3)
  {
    s->bombCount = -s->bombCount;
  }
  p->posX = arg1->x & ~0xFF;
  p->posY = arg1->y & ~0xFF;
  p->posZ = arg1->z & ~0xFF;
  p->direction = arg2;
  p->velX = gBombThrowVelocities_049C90[arg2][0];
  p->velY = gBombThrowVelocities_049C90[arg2][1];
  p->velZ = gBombThrowVelocities_049C90[arg2][2];
  p->accelY = -16;
  ENTITY_DATA(p, Vec3)->y = z;
  ENTITY_DATA(p, Vec3)->z = z;
  if (p->attackKindOrParam == 1)
  {
    Sprite_SetAnim(p->sprite, 0, 9);
    n = Sprite_GetLastFrame(p->sprite);
    Sprite_SetAnimAtFrame(p->sprite, p->direction, 9, gGameState.frameCounter % n);
  }
  else
  {
    Sprite_SetAnim(p->sprite, 0, 8);
    n = Sprite_GetLastFrame(p->sprite);
    Sprite_SetAnimAtFrame(p->sprite, p->direction, 8, gGameState.frameCounter % n);
  }
  return p;
}

void PangoBomb2_Init(struct Entity *arg0)
{
  arg0->substate += 1;
}

void PangoBomb2_Fall(struct Entity *arg0)
{
  s32 temp_r0;
  temp_r0 = arg0->posY;
  if (temp_r0 < 0)
  {
    PangoBomb_Destroy(arg0);
  }
  else
  {
    if (temp_r0 == 0)
    {
      arg0->posY = temp_r0;
      arg0->velX = temp_r0;
      arg0->velY = temp_r0;
      arg0->velZ = temp_r0;
      arg0->accelY = temp_r0;
      Sprite_Stop(arg0->sprite);
      ENTITY_DATA(arg0, Vec3)->x = 0x64;
      ENTITY_DATA(arg0, Vec3)->y = 1;
      arg0->substate += 1;
    }
  }
  PangoBomb_SetSubstateOnEnemyHit(arg0, 3);
}

void PangoBomb2_WaitFuse(struct Entity *arg0)
{
  s32 temp_r0_3;
  s32 temp_r0_4;
  s32 temp_r0_5;
  struct Entity *temp_r0;
  struct Entity *temp_r0_2;
  temp_r0 = Collision_FindNearestByCategory(arg0, &arg0->posX, ((u8 *) arg0) + 0x28, 3);
  if (temp_r0 != 0 && !(temp_r0->flags & 0x500000))
  {
    arg0->substate = 3;
  }
  temp_r0_2 = Collision_FindNearestByType(arg0, &arg0->posX, ((u8 *) arg0) + 0x28, arg0->active, arg0->type);
  if (temp_r0_2 != 0 && !(temp_r0_2->flags & 0x500000))
  {
    arg0->substate = 3;
  }
  temp_r0_3 = ENTITY_DATA(arg0, Vec3)->x - 1;
  ENTITY_DATA(arg0, Vec3)->x = temp_r0_3;
  if (temp_r0_3 == 0)
  {
    arg0->substate = 3;
  }
  temp_r0_4 = ENTITY_DATA(arg0, Vec3)->z;
  if (temp_r0_4 != 0)
  {
    temp_r0_5 = temp_r0_4 - 1;
    ENTITY_DATA(arg0, Vec3)->z = temp_r0_5;
    if (temp_r0_5 == 0)
    {
      arg0->velX = temp_r0_5;
      arg0->velY = temp_r0_5;
      arg0->velZ = temp_r0_5;
      Sprite_Stop(arg0->sprite);
    }
  }
}

void PangoBomb2_Explode(struct Entity *arg0)
{
  u8 *temp_r5;
  temp_r5 = arg0->stats;
  Player_StopUnlessInertia(arg0);
  ENTITY_DATA(arg0, Vec3)->y = 0;
  Sprite_ClearShadow(arg0->sprite);
  if (((s8) arg0->attackKindOrParam) == 1)
  {
    Sprite_SetAnim(arg0->sprite, 0, 0xE);
  }
  else
  {
    Sprite_SetAnim(arg0->sprite, 0, 2);
  }
  arg0->callback = PangoBomb_DrawExplosion;
  M2C_FIELD(temp_r5, s32 **, 4) = gPangoBomb2ExplosionAttack;
  m4aSongNumStart(0x49);
  ENTITY_DATA(arg0, Vec3)->x = 0;
  arg0->substate += 1;
}

void PangoBomb2_Exploding(struct Entity *arg0)
{
  if (ENTITY_DATA(arg0, Vec3)->x <= 0x47)
  {
    Battle_AttackNext(arg0, arg0->attackKindOrParam, 0x800000, ENTITY_DATA(arg0, Vec3));
  }
  if (Sprite_IsAnimDone(arg0->sprite) != 0)
  {
    PangoBomb_ChainExplode(arg0, 3U);
    PangoBomb_TriggerObjects(arg0);
    PangoBomb_Destroy(arg0);
  }
}

void PangoBomb2_Finish(struct Entity *arg0)
{
  PangoBomb_TriggerObjects(arg0);
  PangoBomb_Destroy(arg0);
}

extern void (*const gPangoBomb2Funcs_049F18[])(void *arg0) __asm__("gPangoBomb2Funcs");

void PangoBomb2_Update(struct Entity *arg0)
{
  if (PangoBomb_DestroyIfPlayerDown(arg0) >= 0)
  {
    gPangoBomb2Funcs_049F18[arg0->substate](arg0);
  }
}

extern s32 gBombThrowVelocities_049F40[][3] __asm__("gBombThrowVelocities");

struct Entity *PangoBomb3_Spawn(struct BomberEntity *arg0, struct Vec3 *arg1, s32 arg2, s32 arg3)
{
  struct BomberStats *s;
  s32 z;
  s32 n;
  struct Entity *p = PangoBomb_Create(arg0, arg3);
  if (p == 0)
  {
    return 0;
  }
  z = 0;
  p->state = 3;
  p->substate = z;
  s = arg0->stats;
  s->bombCount++;
  if (((s8) s->bombCount) == 5)
  {
    s->bombCount = -s->bombCount;
  }
  p->posX = arg1->x & ~0xFF;
  p->posY = arg1->y & ~0xFF;
  p->posZ = arg1->z & ~0xFF;
  p->direction = arg2;
  p->velX = gBombThrowVelocities_049F40[arg2][0];
  p->velY = gBombThrowVelocities_049F40[arg2][1];
  p->velZ = gBombThrowVelocities_049F40[arg2][2];
  p->accelY = -16;
  ENTITY_DATA(p, Vec3)->y = z;
  ENTITY_DATA(p, Vec3)->z = z;
  if (p->attackKindOrParam == 1)
  {
    Sprite_SetAnim(p->sprite, 0, 7);
    n = Sprite_GetLastFrame(p->sprite);
    Sprite_SetAnimAtFrame(p->sprite, p->direction, 7, gGameState.frameCounter % n);
  }
  else
  {
    Sprite_SetAnim(p->sprite, 0, 0);
    n = Sprite_GetLastFrame(p->sprite);
    Sprite_SetAnimAtFrame(p->sprite, p->direction, 0, gGameState.frameCounter % n);
  }
  return p;
}

void PangoBomb3_Init(struct Entity *arg0)
{
  arg0->substate += 1;
}

void PangoBomb3_Fall(struct Entity *arg0)
{
  if (arg0->posY <= 0)
  {
    arg0->posY = 0;
    arg0->velX = 0;
    arg0->velY = 0;
    arg0->velZ = 0;
    arg0->accelY = 0;
    Sprite_Stop(arg0->sprite);
    ENTITY_DATA(arg0, Vec3)->x = 0x96;
    ENTITY_DATA(arg0, Vec3)->y = 1;
    arg0->substate += 1;
  }
  PangoBomb_SetSubstateOnEnemyHit(arg0, 3);
}

void PangoBomb3_WaitFuse(struct Entity *arg0)
{
  s32 temp_r0_3;
  s32 temp_r0_4;
  s32 temp_r0_5;
  struct Entity *temp_r0;
  struct Entity *temp_r0_2;
  temp_r0 = Collision_FindNearestByCategory(arg0, &arg0->posX, ((u8 *) arg0) + 0x28, 3);
  if (temp_r0 != 0 && !(temp_r0->flags & 0x500000))
  {
    arg0->substate = 3;
  }
  temp_r0_2 = Collision_FindNearestByType(arg0, &arg0->posX, ((u8 *) arg0) + 0x28, arg0->active, arg0->type);
  if (temp_r0_2 != 0 && !(temp_r0_2->flags & 0x500000))
  {
    arg0->substate = 3;
  }
  temp_r0_3 = ENTITY_DATA(arg0, Vec3)->x - 1;
  ENTITY_DATA(arg0, Vec3)->x = temp_r0_3;
  if (temp_r0_3 == 0)
  {
    arg0->substate = 3;
  }
  temp_r0_4 = ENTITY_DATA(arg0, Vec3)->z;
  if (temp_r0_4 != 0)
  {
    temp_r0_5 = temp_r0_4 - 1;
    ENTITY_DATA(arg0, Vec3)->z = temp_r0_5;
    if (temp_r0_5 == 0)
    {
      arg0->velX = temp_r0_5;
      arg0->velY = temp_r0_5;
      arg0->velZ = temp_r0_5;
      Sprite_Stop(arg0->sprite);
    }
  }
}

void PangoBomb3_Explode(struct Entity *arg0)
{
  u8 *temp_r5;
  temp_r5 = arg0->stats;
  Player_StopUnlessInertia(arg0);
  ENTITY_DATA(arg0, Vec3)->y = 0;
  Sprite_ClearShadow(arg0->sprite);
  if (((s8) arg0->attackKindOrParam) == 1)
  {
    Sprite_SetAnim(arg0->sprite, 0, 0xE);
  }
  else
  {
    Sprite_SetAnim(arg0->sprite, 0, 2);
  }
  M2C_FIELD(temp_r5, s32 **, 4) = gPangoBomb3ExplosionAttack;
  m4aSongNumStart(0x49);
  ENTITY_DATA(arg0, Vec3)->x = 0;
  arg0->substate += 1;
}

void PangoBomb3_Exploding(struct Entity *arg0)
{
  if (ENTITY_DATA(arg0, Vec3)->x <= 0x47)
  {
    Battle_AttackNext(arg0, arg0->attackKindOrParam, 0x800000, ENTITY_DATA(arg0, Vec3));
  }
  if (Sprite_IsAnimDone(arg0->sprite) != 0)
  {
    PangoBomb_ChainExplode(arg0, 3U);
    ENTITY_DATA(arg0, Vec3)->x = 0xA;
    PangoBomb_TriggerObjects(arg0);
    PangoBomb_Destroy(arg0);
  }
}

void PangoBomb3_Finish(struct Entity *arg0)
{
  PangoBomb_TriggerObjects(arg0);
  PangoBomb_Destroy(arg0);
}

extern void (*const gPangoBomb3Funcs_04A1B8[])(void *) __asm__("gPangoBomb3Funcs");

void PangoBomb3_Update(struct Entity *a)
{
  if (PangoBomb_DestroyIfPlayerDown(a) >= 0)
  {
    gPangoBomb3Funcs_04A1B8[a->substate](a);
  }
}

extern V3_04A1E0 gBombThrowVelocities_04A1E0[] __asm__("gBombThrowVelocities");

struct Entity *PangoBomb4_Spawn(struct BomberEntity *a, struct Vec3 *b, s32 c, s32 d)
{
  struct Entity *r = PangoBomb_Create(a, d);
  s32 z;
  if (r == 0)
    return 0;
  z = 0;
  ((E_04A1E0 *) r)->st = 4;
  ((E_04A1E0 *) r)->sub = z;
  {
    s8 *q = &((struct BomberStats *) ((E_04A1E0 *) a)->s)->bombCount;
    if (++(*q) == 3)
      *q = -(*q);
  }
  ((E_04A1E0 *) r)->x = ((V3_04A1E0 *) b)->x & ~0xFF;
  ((E_04A1E0 *) r)->y = ((V3_04A1E0 *) b)->y & ~0xFF;
  ((E_04A1E0 *) r)->z = ((V3_04A1E0 *) b)->z & ~0xFF;
  ((E_04A1E0 *) r)->dir = c;
  ((E_04A1E0 *) r)->vx = gBombThrowVelocities_04A1E0[c].x;
  ((E_04A1E0 *) r)->vy = gBombThrowVelocities_04A1E0[c].y;
  ((E_04A1E0 *) r)->vz = gBombThrowVelocities_04A1E0[c].z;
  ((E_04A1E0 *) r)->ay = -16;
  ((E_04A1E0 *) r)->d[1] = z;
  ((E_04A1E0 *) r)->d[2] = z;
  if (((s8) r->attackKindOrParam) == 1)
  {
    Sprite_SetAnim(((E_04A1E0 *) r)->spr, 0, 11);
    {
      u32 v = Sprite_GetLastFrame(((E_04A1E0 *) r)->spr);
      Sprite_SetAnimAtFrame(((E_04A1E0 *) r)->spr, ((E_04A1E0 *) r)->dir, 11, gGameState.frameCounter % v);
    }
  }
  else
  {
    Sprite_SetAnim(((E_04A1E0 *) r)->spr, 0, 10);
    {
      u32 v = Sprite_GetLastFrame(((E_04A1E0 *) r)->spr);
      Sprite_SetAnimAtFrame(((E_04A1E0 *) r)->spr, ((E_04A1E0 *) r)->dir, 10, gGameState.frameCounter % v);
    }
  }
  return r;
}

void PangoBomb4_Init(struct Entity *arg0)
{
  arg0->substate += 1;
}

void PangoBomb4_Fall(struct Entity *arg0)
{
  if (arg0->posY <= 0)
  {
    arg0->posY = 0;
    arg0->velX = 0;
    arg0->velY = 0;
    arg0->velZ = 0;
    arg0->accelY = 0;
    Sprite_Stop(arg0->sprite);
    ENTITY_DATA(arg0, Vec3)->x = 1;
    ENTITY_DATA(arg0, Vec3)->y = 1;
    arg0->substate += 1;
  }
  PangoBomb_SetSubstateOnEnemyHit(arg0, 3);
}

void PangoBomb4_WaitFuse(struct Entity *arg0)
{
  s32 temp_r0_3;
  s32 temp_r0_4;
  s32 temp_r0_5;
  struct Entity *temp_r0;
  struct Entity *temp_r0_2;
  temp_r0 = Collision_FindNearestByCategory(arg0, &arg0->posX, ((u8 *) arg0) + 0x28, 3);
  if (temp_r0 != 0 && !(temp_r0->flags & 0x500000))
  {
    arg0->substate = 3;
  }
  temp_r0_2 = Collision_FindNearestByType(arg0, &arg0->posX, ((u8 *) arg0) + 0x28, arg0->active, arg0->type);
  if (temp_r0_2 != 0 && !(temp_r0_2->flags & 0x500000))
  {
    arg0->substate = 3;
  }
  temp_r0_3 = ENTITY_DATA(arg0, Vec3)->x - 1;
  ENTITY_DATA(arg0, Vec3)->x = temp_r0_3;
  if (temp_r0_3 == 0)
  {
    arg0->substate = 3;
  }
  temp_r0_4 = ENTITY_DATA(arg0, Vec3)->z;
  if (temp_r0_4 != 0)
  {
    temp_r0_5 = temp_r0_4 - 1;
    ENTITY_DATA(arg0, Vec3)->z = temp_r0_5;
    if (temp_r0_5 == 0)
    {
      arg0->velX = temp_r0_5;
      arg0->velY = temp_r0_5;
      arg0->velZ = temp_r0_5;
      Sprite_Stop(arg0->sprite);
    }
  }
}

void PangoBomb4_Explode(struct Entity *arg0)
{
  u8 *temp_r5;
  temp_r5 = arg0->stats;
  Player_StopUnlessInertia(arg0);
  ENTITY_DATA(arg0, Vec3)->y = 0;
  Sprite_ClearShadow(arg0->sprite);
  if (((s8) arg0->attackKindOrParam) == 1)
  {
    Sprite_SetAnim(arg0->sprite, 0, 0xE);
  }
  else
  {
    Sprite_SetAnim(arg0->sprite, 0, 2);
  }
  M2C_FIELD(temp_r5, s32 **, 4) = gPangoBomb4ExplosionAttack;
  m4aSongNumStart(0x49);
  ENTITY_DATA(arg0, Vec3)->x = 0;
  arg0->substate += 1;
}

void PangoBomb4_Exploding(struct Entity *arg0)
{
  if (ENTITY_DATA(arg0, Vec3)->x <= 0x47)
  {
    Battle_AttackNext(arg0, arg0->attackKindOrParam, 0x800000, ENTITY_DATA(arg0, Vec3));
  }
  if (Sprite_IsAnimDone(arg0->sprite) != 0)
  {
    PangoBomb_ChainExplode(arg0, 3U);
    ENTITY_DATA(arg0, Vec3)->x = 0xA;
    PangoBomb_TriggerObjects(arg0);
    PangoBomb_Destroy(arg0);
  }
}

void PangoBomb4_Finish(struct Entity *arg0)
{
  PangoBomb_TriggerObjects(arg0);
  PangoBomb_Destroy(arg0);
}

extern void (*const gPangoBomb4Funcs_04A458[])(void *) __asm__("gPangoBomb4Funcs");

void PangoBomb4_Update(struct Entity *a)
{
  if (PangoBomb_DestroyIfPlayerDown(a) >= 0)
  {
    gPangoBomb4Funcs_04A458[a->substate](a);
  }
}

extern V3_04A480 gBombThrowVelocities_04A480[] __asm__("gBombThrowVelocities");

struct Entity *PangoBomb5_Spawn(struct BomberEntity *a, struct Vec3 *b, s32 c, s32 d)
{
  struct Entity *r = PangoBomb_Create(a, d);
  s32 z;
  if (r == 0)
    return 0;
  z = 0;
  ((E_04A480 *) r)->st = 5;
  ((E_04A480 *) r)->sub = z;
  {
    s8 *q = &((struct BomberStats *) ((E_04A480 *) a)->s)->bombCount;
    if (++(*q) == 2)
      *q = -(*q);
  }
  ((E_04A480 *) r)->x = ((V3_04A480 *) b)->x & ~0xFF;
  ((E_04A480 *) r)->y = ((V3_04A480 *) b)->y & ~0xFF;
  ((E_04A480 *) r)->z = ((V3_04A480 *) b)->z & ~0xFF;
  ((E_04A480 *) r)->dir = c;
  ((E_04A480 *) r)->vx = gBombThrowVelocities_04A480[c].x;
  ((E_04A480 *) r)->vy = gBombThrowVelocities_04A480[c].y;
  ((E_04A480 *) r)->vz = gBombThrowVelocities_04A480[c].z;
  ((E_04A480 *) r)->ay = -16;
  ((E_04A480 *) r)->d[1] = z;
  ((E_04A480 *) r)->d[2] = z;
  if (((s8) r->attackKindOrParam) == 1)
  {
    Sprite_SetAnim(((E_04A480 *) r)->spr, 0, 3);
    {
      u32 v = Sprite_GetLastFrame(((E_04A480 *) r)->spr);
      Sprite_SetAnimAtFrame(((E_04A480 *) r)->spr, ((E_04A480 *) r)->dir, 3, gGameState.frameCounter % v);
    }
  }
  else
  {
    Sprite_SetAnim(((E_04A480 *) r)->spr, 0, 6);
    {
      u32 v = Sprite_GetLastFrame(((E_04A480 *) r)->spr);
      Sprite_SetAnimAtFrame(((E_04A480 *) r)->spr, ((E_04A480 *) r)->dir, 6, gGameState.frameCounter % v);
    }
  }
  return r;
}
