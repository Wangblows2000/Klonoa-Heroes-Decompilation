#include "global.h"

void Klonoa_Update(struct Entity *arg0)
{
  u8 *v1;
  s32 temp_r1;
  struct Stats *v0;
  Player_ProcessStateRequests(arg0);
  Player_UpdateCharge(arg0, 0xB, 0xC);
  if (!(0x80 & ((s32) arg0->stats->unk_2C)))
  {
    v1 = gKlonoaStates;
    ((s32 (*)()) M2C_FIELD(v1 + (arg0->state << 2), s32 (**)(void *), 0))(arg0);
  }
  Player_CollectNearbyPickup(arg0);
  if (MapCollision_TestMove3Way(arg0, &arg0->posX, &arg0->velX) != 0)
  {
    temp_r1 = ((s32) arg0->stats->unk_2C) & 0x1000;
    if (temp_r1 != 0)
    {
      arg0->velX = 0 - arg0->velX;
      arg0->velZ = 0 - arg0->velZ;
      arg0->accelX = 0 - arg0->accelX;
      arg0->accelZ = 0 - arg0->accelZ;
      m4aSongNumStart(0x232);
    }
    else
    {
      arg0->velX = temp_r1;
      arg0->velZ = temp_r1;
      arg0->accelX = temp_r1;
      arg0->accelZ = temp_r1;
    }
  }
  Player_ApplyMovement(arg0);
  v0 = arg0->stats;
  if (!(((s32) v0->unk_2C) & 0x8000))
  {
    Map_RunTriggerAt(((struct GameState *) (&gGameState))->unk_C0, &arg0->posX);
  }
  if (arg0->state != 5)
  {
    Klonoa_TryDie(arg0);
  }
}

extern s32 gKlonoaShotHoldOffsets_048190[][3] __asm__("gKlonoaShotHoldOffsets");

void KlonoaShot_GetHoldPosition(struct Entity *arg0, struct Entity *arg1, struct Entity *arg2)
{
  if (((s32) arg1->stats->unk_2C) & 0x1000)
  {
    M2C_FIELD(arg2, s32 *, 0) = arg1->posX + gKlonoaShotHoldOffsets_048190[arg1->direction + 8][0] & ~0xFF;
    arg2->posY = arg1->posZ + gKlonoaShotHoldOffsets_048190[arg1->direction + 8][2] & ~0xFF;
  }
  else
  {
    M2C_FIELD(arg2, s32 *, 0) = arg1->posX + gKlonoaShotHoldOffsets_048190[arg1->direction][0] & ~0xFF;
    arg2->posY = arg1->posZ + gKlonoaShotHoldOffsets_048190[arg1->direction][2] & ~0xFF;
  }
}

void KlonoaShot_Destroy(struct Entity *arg0)
{
  if (arg0->type == 5)
  {
    Sprite_Free(M2C_FIELD(arg0, u32 *, 0x34));
    StatsPool_Free(M2C_FIELD(arg0, s32 *, 0x38));
    Entity_Clear(arg0);
  }
}

void KlonoaShot_Draw(struct Entity *arg0)
{
  if (!(((s32) arg0->stats->unk_2C) & 8))
  {
    Sprite_Draw(arg0->sprite, &arg0->posX, (s8) ((u8) arg0->direction));
  }
}

void KlonoaShot_DrawAlt(struct Entity *arg0)
{
  if (!(((s32) arg0->stats->unk_2C) & 8))
  {
    Sprite_DrawBlend(arg0->sprite, &arg0->posX, (s8) ((u8) arg0->direction));
  }
}

struct Entity *KlonoaShot_Alloc(struct Entity *arg0, s32 arg1)
{
  struct
  {
    s32 v[2];
    volatile s32 tmp;
  } l;
  struct Stats *s;
  struct Sprite *t;
  struct Stats *q;
  s32 a;
  struct LogoWork *k;
  struct Entity *p = Entity_Alloc();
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
  ((struct InventoryInfo *) (&l))->unk_08 = 0;
  {
    volatile u32 *d = 0x040000D4;
    d[0] = &((struct InventoryInfo *) (&l))->unk_08;
    d[1] = s;
    d[2] = 0x85000012;
    d[2];
  }
  p->sprite = t;
  a = 1;
  p->active = a;
  p->type = 5;
  p->callback = KlonoaShot_Draw;
  M2C_FIELD(p, u8 *, 0x2D) = arg1;
  s->unk_00 = a;
  s->unk_02 = a;
  q = arg0->stats;
  s->unk_04 = M2C_FIELD(q, s32 *, 4);
  s->unk_08 = q->unk_08;
  s->unk_14 = q->unk_14;
  s->unk_16 = q->unk_16;
  s->unk_18 = M2C_FIELD(q, u16 *, 0x18);
  M2C_FIELD(s, u16 *, 0x1A) = M2C_FIELD(q, u16 *, 0x1A);
  s->unk_20 = M2C_FIELD(q, s32 *, 0x20);
  M2C_FIELD(q, u8 *, 0x26) = 1;
  M2C_FIELD(p, u8 **, 0x50) = arg0;
  Inventory_GetEquippedWeaponCode(l.v, M2C_FIELD(q, s8 *, 0x27));
  k = ((s16 (*)(void *, s32)) Item_GetParam)(l.v, 0);
  Sprite_SetPaletteVariant(p->sprite, k, arg1);
  Sprite_InitGameplay(M2C_FIELD(p, s32 *, 0x34), arg0->type);
  p->flags |= 0x4000000;
  return p;
}

struct Entity *KlonoaShot1_Spawn(struct Entity *arg0, struct Entity *arg1, s32 arg2, s32 arg3)
{
  u8 *s = arg0->stats;
  s32 n = M2C_FIELD(s, s8 *, 0x26);
  s32 v;
  s32 z;
  struct Entity *p = KlonoaShot_Alloc(arg0, arg3);
  if (p == 0)
  {
    return 0;
  }
  z = 0;
  s[0x26] = n + 1;
  p->state = 1;
  p->substate = z;
  Sprite_SetShadow(p->sprite, 2);
  Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), p->direction, 8);
  KlonoaShot_GetHoldPosition(p, arg0, &p->posX);
  p->posY = arg1->posX + 0x800 & -0x100;
  v = 7 & arg2;
  p->direction = v;
  ENTITY_DATA(p, KlonoaShot1Data)->unk_00 = 15;
  ENTITY_DATA(p, KlonoaShot1Data)->unk_04 = z;
  p->flags |= 0x2000000;
  Entity_SetHitboxSize(p, 4, 4);
  return p;
}

void KlonoaShot_SpawnNone(void)
{
}

void KlonoaShot1_Hold(struct Entity *arg0)
{
  s32 temp_r0;
  s32 var_r0;
  if (!(ENTITY_DATA(arg0, KlonoaShot1Data)->unk_00 & 7))
  {
    Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
  }
  temp_r0 = ENTITY_DATA(arg0, KlonoaShot1Data)->unk_00 - 1;
  ENTITY_DATA(arg0, KlonoaShot1Data)->unk_00 = temp_r0;
  if (ENTITY_DATA(arg0, KlonoaShot1Data)->unk_00 <= 0)
  {
    ENTITY_DATA(arg0, KlonoaShot1Data)->unk_04 = 1;
    var_r0 = arg0->substate + 1;
    goto block_6;
  }
  if (0 != MapCollision_TestDirHigh(&arg0->posX, 8))
  {
    Player_StopUnlessInertia(arg0);
    var_r0 = 3;
    block_6:
    arg0->substate = var_r0;

  }
}

extern s32 gKlonoaShotVelocities_04846C[][3] __asm__("gKlonoaShotVelocities");

void KlonoaShot1_Launch(struct Entity *arg0)
{
  s32 a;
  s32 b;
  ((struct
  {
    u8 pad[0x48];
    volatile s32 f;
  } *) arg0)->f;
  ((struct
  {
    u8 pad[0x10];
    s32 f;
  } *) arg0)->f = gKlonoaShotVelocities_04846C[((struct
  {
    u8 pad[0x2F];
    s8 f;
  } *) arg0)->f][0];
  ((struct
  {
    u8 pad[0x14];
    s32 f;
  } *) arg0)->f = gKlonoaShotVelocities_04846C[((struct
  {
    u8 pad[0x2F];
    s8 f;
  } *) arg0)->f][1];
  ((struct
  {
    u8 pad[0x18];
    s32 f;
  } *) arg0)->f = gKlonoaShotVelocities_04846C[((struct
  {
    u8 pad[0x2F];
    s8 f;
  } *) arg0)->f][2];
  a = ((struct
  {
    u8 pad[0x10];
    volatile s32 f;
  } *) arg0)->f;
  ((struct
  {
    u8 pad[0x1C];
    s32 f;
  } *) arg0)->f = -(a / 32);
  ((struct
  {
    u8 pad[0x20];
    s32 f;
  } *) arg0)->f = -(((struct
  {
    u8 pad[0x14];
    volatile s32 f;
  } *) arg0)->f / 32);
  b = ((struct
  {
    u8 pad[0x18];
    volatile s32 f;
  } *) arg0)->f;
  ((struct
  {
    u8 pad[0x24];
    s32 f;
  } *) arg0)->f = -(b / 32);
  if (a)
  {
    ((struct
    {
      u8 pad[0x48];
      s32 f;
    } *) arg0)->f = 1;
    ((struct
    {
      u8 pad[0x4C];
      s32 f;
    } *) arg0)->f = a;
  }
  else
  {
    ((struct
    {
      u8 pad[0x48];
      s32 f;
    } *) arg0)->f = 0;
    ((struct
    {
      u8 pad[0x4C];
      s32 f;
    } *) arg0)->f = b;
  }
  ((struct
  {
    u8 pad[0x44];
    s32 f;
  } *) arg0)->f = 0;
  ((u8 *) arg0)[3]++;
  if (MapCollision_TestDirHigh(&arg0->posX, 8))
  {
    Player_StopUnlessInertia(arg0);
    ((u8 *) arg0)[3] = 3;
  }
}

void KlonoaShot1_FlyOut(struct Entity *arg0)
{
  s32 v;
  if ((ENTITY_DATA(arg0, KlonoaShot1Data)->unk_00++ & 7) == 0)
  {
    Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
  }
  if (ENTITY_DATA(arg0, KlonoaShot1Data)->unk_04)
  {
    v = arg0->velX;
  }
  else
  {
    v = arg0->velZ;
  }
  if (ENTITY_DATA(arg0, KlonoaShot1Data)->unk_08 * v <= 0)
  {
    arg0->substate++;
  }
  else
  {
    if (MapCollision_TestDirHigh(&arg0->posX, 8))
    {
      Player_StopUnlessInertia(arg0);
      arg0->substate = 3;
    }
  }
}

void KlonoaShot1_ReturnInit(struct Entity *arg0)
{
  s32 v[3];
  struct Entity *q = ENTITY_DATA(arg0, KlonoaShot1Data)->unk_0C;
  arg0->velX = 0;
  arg0->velY = 0;
  arg0->velZ = 0;
  arg0->accelX = 0;
  arg0->accelY = 0;
  arg0->accelZ = 0;
  ENTITY_DATA(arg0, KlonoaShot1Data)->unk_00 = 16;
  ENTITY_DATA(arg0, KlonoaShot1Data)->unk_04 = 0;
  KlonoaShot_GetHoldPosition(arg0, q, v);
  arg0->velX = (M2C_FIELD((struct Entity *) v, s32 *, 0) - arg0->posX) * ENTITY_DATA(arg0, KlonoaShot1Data)->unk_04 / ENTITY_DATA(arg0, KlonoaShot1Data)->unk_00;
  arg0->velZ = (((struct Entity *) v)->posY - arg0->posZ) * ENTITY_DATA(arg0, KlonoaShot1Data)->unk_04 / ENTITY_DATA(arg0, KlonoaShot1Data)->unk_00;
  ENTITY_DATA(arg0, KlonoaShot1Data)->unk_08 = 0;
  arg0->substate++;
}

void KlonoaShot1_Return(struct Entity *arg0)
{
  s32 v[3];
  struct Entity *p = ENTITY_DATA(arg0, KlonoaShot1Data)->unk_0C;
  if ((ENTITY_DATA(arg0, KlonoaShot1Data)->unk_08++ & 7) == 0)
  {
    Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
  }
  ENTITY_DATA(arg0, KlonoaShot1Data)->unk_04++;
  KlonoaShot_GetHoldPosition(arg0, p, v);
  arg0->velX = (M2C_FIELD((struct Entity *) v, s32 *, 0) - arg0->posX) * ENTITY_DATA(arg0, KlonoaShot1Data)->unk_04 / ENTITY_DATA(arg0, KlonoaShot1Data)->unk_00;
  arg0->velZ = (((struct Entity *) v)->posY - arg0->posZ) * ENTITY_DATA(arg0, KlonoaShot1Data)->unk_04 / ENTITY_DATA(arg0, KlonoaShot1Data)->unk_00;
  if (ENTITY_DATA(arg0, KlonoaShot1Data)->unk_04 >= ENTITY_DATA(arg0, KlonoaShot1Data)->unk_00)
  {
    arg0->substate++;
  }
}

void KlonoaShot1_End(struct Entity *arg0)
{
  u32 temp_r2;
  u8 *temp_r1;
  u8 *temp_r0;
  temp_r0 = ((struct GameState *) (&gGameState))->unk_134->stats;
  temp_r2 = M2C_FIELD(temp_r0, s8 *, 0x27);
  if (temp_r2 == 0)
  {
    temp_r1 = temp_r0 + 0x27 - 1;
    M2C_FIELD(temp_r1, s8 *, 0) -= 1;
    if (((s32) M2C_FIELD(temp_r1, s8 *, 0)) < 0)
    {
      M2C_FIELD(temp_r1, s8 *, 0) = temp_r2;
    }
  }
  KlonoaShot_Destroy(arg0);
}

extern void (*const gKlonoaShot1States_048680[])(void *arg0) __asm__("gKlonoaShot1States");

void KlonoaShot1_Update(struct Entity *arg0)
{
  gKlonoaShot1States_048680[arg0->substate](arg0);
}

struct Entity *KlonoaShot2_Spawn(struct Entity *arg0, struct Entity *arg1, s32 arg2, s32 arg3)
{
  s32 v0;
  struct Entity *temp_r0;
  temp_r0 = KlonoaShot_Alloc(arg0, arg3);
  if (temp_r0 == 0)
  {
    return 0;
  }
  temp_r0->state = 2;
  temp_r0->substate = 0;
  Sprite_SetShadow(temp_r0->sprite, 3);
  Sprite_SetAnim(temp_r0->sprite, temp_r0->direction, 9);
  KlonoaShot_GetHoldPosition(temp_r0, arg0, &temp_r0->posX);
  temp_r0->posY = arg1->posX + 0x800 & -0x100;
  v0 = 7 & arg2;
  temp_r0->direction = v0;
  ENTITY_DATA(temp_r0, KlonoaShot2Data)->unk_00 = 0xF;
  Entity_SetHitboxSize(temp_r0, 4, 4);
  return temp_r0;
}

void KlonoaShot2_Hold(struct Entity *arg0)
{
  s32 temp_r0;
  if (!(ENTITY_DATA(arg0, KlonoaShot2Data)->unk_00 & 7))
  {
    Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
  }
  temp_r0 = ENTITY_DATA(arg0, KlonoaShot2Data)->unk_00 - 1;
  ENTITY_DATA(arg0, KlonoaShot2Data)->unk_00 = temp_r0;
  if (temp_r0 <= 0)
  {
    arg0->substate += 1;
  }
  KlonoaShot_GetHoldPosition(arg0, ENTITY_DATA(arg0, KlonoaShot2Data)->unk_0C, &arg0->posX);
}

void KlonoaShot2_CurveInit(struct Entity *arg0)
{
  struct Entity *v0;
  v0 = ENTITY_DATA(arg0, KlonoaShot2Data)->unk_0C;
  ENTITY_DATA(arg0, KlonoaShot2Data)->unk_00 = 0;
  ENTITY_DATA(arg0, KlonoaShot2Data)->unk_04 = ((s8) ((u8) v0->direction)) << 5;
  arg0->substate = ((s8) arg0->substate) + 1;
}

void KlonoaShot2_Curve(struct Entity *arg0)
{
  struct Entity *p = ENTITY_DATA(arg0, KlonoaShot2Data)->unk_0C;
  if (!(ENTITY_DATA(arg0, KlonoaShot2Data)->unk_00 & 0x3F))
  {
    Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
  }
  arg0->velX = gSineTable[(ENTITY_DATA(arg0, KlonoaShot2Data)->unk_04 & 0xFF) + 0x40] >> 3;
  arg0->velY = 0;
  arg0->velZ = gSineTable[ENTITY_DATA(arg0, KlonoaShot2Data)->unk_04 & 0xFF] >> 3;
  arg0->velX += p->velX / 2;
  arg0->velZ += p->velZ / 2;
  ENTITY_DATA(arg0, KlonoaShot2Data)->unk_00++;
  ENTITY_DATA(arg0, KlonoaShot2Data)->unk_04 += 2;
  if (ENTITY_DATA(arg0, KlonoaShot2Data)->unk_00 > 0x40)
  {
    arg0->substate++;
  }
}

void KlonoaShot2_ReturnInit(struct Entity *arg0)
{
  s32 v[3];
  struct Entity *q = ENTITY_DATA(arg0, KlonoaShot2Data)->unk_0C;
  struct KlonoaShot2Stats *p = arg0->stats;
  Player_StopUnlessInertia(arg0);
  p->unk_20 = 0x80;
  p->unk_24 = 0;
  p->unk_28 = 0;
  KlonoaShot_GetHoldPosition(arg0, q, v);
  arg0->velX = (M2C_FIELD((struct Entity *) v, s32 *, 0) - arg0->posX) * p->unk_24 / p->unk_20;
  arg0->velZ = (((struct Entity *) v)->posY - arg0->posZ) * p->unk_24 / p->unk_20;
  arg0->substate++;
}

void KlonoaShot2_Return(struct Entity *arg0)
{
  s32 v[3];
  struct Entity *p = ENTITY_DATA(arg0, KlonoaShot2Data)->unk_0C;
  struct KlonoaShot2Stats *s = arg0->stats;
  if ((s->unk_28++ & 0x3F) == 0)
  {
    Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
  }
  s->unk_24++;
  KlonoaShot_GetHoldPosition(arg0, p, v);
  arg0->velX = gSineTable[(ENTITY_DATA(arg0, KlonoaShot2Data)->unk_04 & 0xFF) + 0x40] >> 2;
  arg0->velZ = gSineTable[ENTITY_DATA(arg0, KlonoaShot2Data)->unk_04 & 0xFF] >> 2;
  arg0->velX += (M2C_FIELD((struct Entity *) v, s32 *, 0) - arg0->posX) * s->unk_24 / s->unk_20 / 3;
  arg0->velZ += (((struct Entity *) v)->posY - arg0->posZ) * s->unk_24 / s->unk_20 / 3;
  arg0->velX += p->velX;
  arg0->velZ += p->velZ;
  ENTITY_DATA(arg0, KlonoaShot2Data)->unk_04++;
  if (s->unk_24 > s->unk_20 - 28)
  {
    arg0->substate++;
  }
}

void KlonoaShot2_End(struct Entity *arg0)
{
  u32 temp_r1;
  struct KlonoaShot2Stats *temp_r0;
  temp_r0 = ((struct GameState *) (&gGameState))->unk_134->stats;
  temp_r1 = (s8) M2C_FIELD(temp_r0, u8 *, 0x27);
  if (0 == temp_r1)
  {
    M2C_FIELD(temp_r0, s8 *, 0x26) = temp_r1;
  }
  KlonoaShot_Destroy(arg0);
}

extern void (*const gKlonoaShot2States_048954[])(void *arg0) __asm__("gKlonoaShot2States");

void KlonoaShot2_Update(struct Entity *arg0)
{
  gKlonoaShot2States_048954[arg0->substate](arg0);
}

struct Entity *KlonoaShot3_Spawn(struct Entity *arg0, struct Entity *arg1, s32 arg2, s32 arg3)
{
  s32 v0;
  struct Entity *temp_r0;
  temp_r0 = KlonoaShot_Alloc(arg0, arg3);
  if (temp_r0 == 0)
  {
    return 0;
  }
  temp_r0->callback = KlonoaShot_DrawAlt;
  temp_r0->state = 3;
  temp_r0->substate = 0;
  Sprite_SetShadow(temp_r0->sprite, 3);
  Sprite_SetAnim(temp_r0->sprite, temp_r0->direction, 9);
  KlonoaShot_GetHoldPosition(temp_r0, arg0, &temp_r0->posX);
  temp_r0->posY = arg1->posX + 0x800 & -0x100;
  v0 = 7 & arg2;
  temp_r0->direction = v0;
  ENTITY_DATA(temp_r0, KlonoaShot3Data)->unk_00 = 0xA;
  Entity_SetHitboxSize(temp_r0, 4, 4);
  return temp_r0;
}

void KlonoaShot3_Hold(struct Entity *arg0)
{
  if (!(ENTITY_DATA(arg0, KlonoaShot3Data)->unk_00 & 7))
  {
    Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
  }
  arg0->substate += 1;
  KlonoaShot_GetHoldPosition(arg0, ENTITY_DATA(arg0, KlonoaShot3Data)->unk_0C, &arg0->posX);
}

void KlonoaShot3_OrbitInit(struct Entity *arg0)
{
  struct Entity *v1;
  s32 v0;
  v1 = ENTITY_DATA(arg0, KlonoaShot3Data)->unk_0C;
  ENTITY_DATA(arg0, KlonoaShot3Data)->unk_00 = 0x80;
  ENTITY_DATA(arg0, KlonoaShot3Data)->unk_04 = ((s8) ((u8) v1->direction)) << 5;
  ENTITY_DATA(arg0, KlonoaShot3Data)->unk_08 = 0;
  m4aSongNumStart(0x226);
  v0 = arg0->substate + 1;
  arg0->substate = v0;
}

struct S6_048A58 { s32 a[6]; };

void KlonoaShot3_Orbit(struct Entity *arg0)
{
  s32 v[3];
  struct S6_048A58 t = *((struct S6_048A58 *) (&gKlonoaShot3RadiusDivisors));
  struct Entity *p = ENTITY_DATA(arg0, KlonoaShot3Data)->unk_0C;
  if (!(ENTITY_DATA(arg0, KlonoaShot3Data)->unk_00 & 3))
  {
    Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
  }
  KlonoaShot_GetHoldPosition(arg0, p, v);
  arg0->velX = gSineTable[(ENTITY_DATA(arg0, KlonoaShot3Data)->unk_04 & 0xFF) + 0x40] / t.a[ENTITY_DATA(arg0, KlonoaShot3Data)->unk_08];
  arg0->velZ = gSineTable[ENTITY_DATA(arg0, KlonoaShot3Data)->unk_04 & 0xFF] / t.a[ENTITY_DATA(arg0, KlonoaShot3Data)->unk_08];
  arg0->velX += M2C_FIELD((struct Entity *) v, s32 *, 0) - arg0->posX >> 4;
  arg0->velZ += ((struct Entity *) v)->posY - arg0->posZ >> 4;
  ENTITY_DATA(arg0, KlonoaShot3Data)->unk_00--;
  ENTITY_DATA(arg0, KlonoaShot3Data)->unk_04 -= 8;
  if (!(ENTITY_DATA(arg0, KlonoaShot3Data)->unk_00 & 31))
  {
    ENTITY_DATA(arg0, KlonoaShot3Data)->unk_08++;
    m4aSongNumStart(0x226);
  }
  if (ENTITY_DATA(arg0, KlonoaShot3Data)->unk_00 <= 0)
  {
    arg0->substate++;
  }
}

void KlonoaShot3_ReturnInit(struct Entity *arg0)
{
  s32 v[3];
  struct Entity *q = ENTITY_DATA(arg0, KlonoaShot3Data)->unk_0C;
  struct KlonoaShot3Stats *p = arg0->stats;
  arg0->velX = 0;
  arg0->velY = 0;
  arg0->velZ = 0;
  arg0->accelX = 0;
  arg0->accelY = 0;
  arg0->accelZ = 0;
  p->unk_20 = 0x40;
  p->unk_24 = 0;
  p->unk_28 = 0;
  KlonoaShot_GetHoldPosition(arg0, q, v);
  arg0->velX = (M2C_FIELD((struct Entity *) v, s32 *, 0) - arg0->posX) * p->unk_24 / p->unk_20;
  arg0->velZ = (((struct Entity *) v)->posY - arg0->posZ) * p->unk_24 / p->unk_20;
  arg0->substate++;
}

void KlonoaShot3_Return(struct Entity *arg0)
{
  s32 v[3];
  s32 dx;
  s32 dz;
  struct Entity *p = ENTITY_DATA(arg0, KlonoaShot3Data)->unk_0C;
  struct KlonoaShot3Stats *s = arg0->stats;
  if ((s->unk_28++ & 7) == 0)
  {
    Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
  }
  s->unk_24++;
  KlonoaShot_GetHoldPosition(arg0, p, v);
  arg0->velX = gSineTable[(ENTITY_DATA(arg0, KlonoaShot3Data)->unk_04 & 0xFF) + 0x40] >> 2;
  arg0->velZ = gSineTable[ENTITY_DATA(arg0, KlonoaShot3Data)->unk_04 & 0xFF] >> 2;
  arg0->velX += (M2C_FIELD((struct Entity *) v, s32 *, 0) - arg0->posX) * s->unk_24 / s->unk_20;
  arg0->velZ += (((struct Entity *) v)->posY - arg0->posZ) * s->unk_24 / s->unk_20;
  ENTITY_DATA(arg0, KlonoaShot3Data)->unk_04 += 2;
  if (s->unk_24 >= s->unk_20)
  {
    arg0->substate++;
  }
  else
  {
    dx = arg0->posX - p->posX;
    dz = arg0->posZ - p->posZ;
    if (dx < 0)
    {
      dx = -dx;
    }
    if (dz < 0)
    {
      dz = -dz;
    }
    if (dx + dz >> 8 < 32)
    {
      arg0->substate++;
    }
  }
}

void KlonoaShot3_End(struct Entity *arg0)
{
  u32 temp_r1;
  struct KlonoaShot3Stats *temp_r0;
  temp_r0 = ((struct GameState *) (&gGameState))->unk_134->stats;
  temp_r1 = M2C_FIELD(temp_r0, s8 *, 0x27);
  if (temp_r1 == 0)
  {
    M2C_FIELD(temp_r0, s8 *, 0x26) = temp_r1;
  }
  KlonoaShot_Destroy(arg0);
}

extern void (*const gKlonoaShot3States_048CAC[])(void *arg0) __asm__("gKlonoaShot3States");

void KlonoaShot3_Update(struct Entity *arg0)
{
  gKlonoaShot3States_048CAC[arg0->substate](arg0);
}

struct Entity *KlonoaShot6_Spawn(struct Entity *arg0, struct Entity *arg1, s32 arg2, s32 arg3)
{
  s32 v0;
  struct Entity *temp_r0;
  temp_r0 = KlonoaShot_Alloc(arg0, arg3);
  if (temp_r0 == 0)
  {
    return 0;
  }
  temp_r0->state = 6;
  temp_r0->substate = 0;
  Sprite_SetShadow(temp_r0->sprite, 3);
  Sprite_SetAnim(temp_r0->sprite, temp_r0->direction, 9);
  KlonoaShot_GetHoldPosition(temp_r0, arg0, &temp_r0->posX);
  temp_r0->posY = arg1->posX + 0x800 & -0x100;
  v0 = 7 & arg2;
  temp_r0->direction = v0;
  ENTITY_DATA(temp_r0, KlonoaShot6Data)->unk_00 = 0xA;
  Entity_SetHitboxSize(temp_r0, 4, 4);
  return temp_r0;
}

void KlonoaShot6_Hold(struct Entity *arg0)
{
  s32 temp_r0;
  if (!(ENTITY_DATA(arg0, KlonoaShot6Data)->unk_00 & 0xF))
  {
    Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
  }
  temp_r0 = ENTITY_DATA(arg0, KlonoaShot6Data)->unk_00 - 1;
  ENTITY_DATA(arg0, KlonoaShot6Data)->unk_00 = temp_r0;
  if (temp_r0 <= 0)
  {
    arg0->substate += 1;
  }
  KlonoaShot_GetHoldPosition(arg0, ENTITY_DATA(arg0, KlonoaShot6Data)->unk_0C, &arg0->posX);
  if (MapCollision_TestDirHigh(&arg0->posX, 8) != 0)
  {
    Player_StopUnlessInertia(arg0);
    arg0->substate = 6U;
  }
}

void KlonoaShot6_HomingInit(struct Entity *arg0)
{
  struct Entity *temp_r4;
  temp_r4 = ENTITY_DATA(arg0, KlonoaShot6Data)->unk_0C;
  ENTITY_DATA(arg0, KlonoaShot6Data)->unk_08 = Entity_FindNearestByCategory(arg0, 3);
  ENTITY_DATA(arg0, KlonoaShot6Data)->unk_00 = 0;
  ENTITY_DATA(arg0, KlonoaShot6Data)->unk_04 = temp_r4->direction << 5;
  arg0->substate += 1;
  if (MapCollision_TestDirHigh(&arg0->posX, 8) != 0)
  {
    Player_StopUnlessInertia(arg0);
    arg0->substate = 6U;
  }
}

void KlonoaShot6_Homing(struct Entity *arg0)
{
  s32 k;
  struct Entity *t;
  struct Entity *p = ENTITY_DATA(arg0, KlonoaShot6Data)->unk_0C;
  if (!(ENTITY_DATA(arg0, KlonoaShot6Data)->unk_00 & 15))
  {
    Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
  }
  k = 0x400080;
  t = Collision_FindNearestByCategory(arg0, &arg0->posX, &k, 3);
  ENTITY_DATA(arg0, KlonoaShot6Data)->unk_08 = t;
  if (t)
  {
    arg0->velX = (t->posX - arg0->posX) / 32;
    arg0->velY = 0;
    arg0->velZ = (t->posZ - arg0->posZ) / 32;
  }
  else
  {
    arg0->velX = gSineTable[(ENTITY_DATA(arg0, KlonoaShot6Data)->unk_04 & 0xFF) + 0x40] >> 3;
    arg0->velY = 0;
    arg0->velZ = gSineTable[ENTITY_DATA(arg0, KlonoaShot6Data)->unk_04 & 0xFF] >> 3;
    arg0->velX += p->velX / 2;
    arg0->velZ += p->velZ / 2;
  }
  ENTITY_DATA(arg0, KlonoaShot6Data)->unk_00++;
  ENTITY_DATA(arg0, KlonoaShot6Data)->unk_04 += 2;
  if (ENTITY_DATA(arg0, KlonoaShot6Data)->unk_00 > 64)
  {
    arg0->substate++;
  }
  else
  {
    if (MapCollision_TestDirHigh(&arg0->posX, 8))
    {
      Player_StopUnlessInertia(arg0);
      arg0->substate = 6;
    }
  }
}

void KlonoaShot6_ReturnInit(struct Entity *arg0)
{
  s32 v[3];
  struct Entity *q = ENTITY_DATA(arg0, KlonoaShot6Data)->unk_0C;
  struct KlonoaShot6Stats *p = arg0->stats;
  arg0->velX = 0;
  arg0->velY = 0;
  arg0->velZ = 0;
  arg0->accelX = 0;
  arg0->accelY = 0;
  arg0->accelZ = 0;
  p->unk_20 = 0x80;
  p->unk_24 = 0;
  p->unk_28 = 0;
  KlonoaShot_GetHoldPosition(arg0, q, v);
  arg0->velX = (M2C_FIELD((struct Entity *) v, s32 *, 0) - arg0->posX) * p->unk_24 / p->unk_20;
  arg0->velZ = (((struct Entity *) v)->posY - arg0->posZ) * p->unk_24 / p->unk_20;
  arg0->substate++;
}

void KlonoaShot6_Return(struct Entity *arg0)
{
  s32 v[3];
  s32 dx;
  s32 dz;
  struct Entity *p = ENTITY_DATA(arg0, KlonoaShot6Data)->unk_0C;
  struct KlonoaShot6Stats *s = arg0->stats;
  if ((s->unk_28++ & 15) == 0)
  {
    Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
  }
  s->unk_24++;
  KlonoaShot_GetHoldPosition(arg0, p, v);
  arg0->velX = gSineTable[(ENTITY_DATA(arg0, KlonoaShot6Data)->unk_04 & 0xFF) + 0x40] >> 2;
  arg0->velZ = gSineTable[ENTITY_DATA(arg0, KlonoaShot6Data)->unk_04 & 0xFF] >> 2;
  arg0->velX += (M2C_FIELD((struct Entity *) v, s32 *, 0) - arg0->posX) * s->unk_24 / s->unk_20 / 3;
  arg0->velZ += (((struct Entity *) v)->posY - arg0->posZ) * s->unk_24 / s->unk_20 / 3;
  ENTITY_DATA(arg0, KlonoaShot6Data)->unk_04 += 1;
  if (s->unk_24 > s->unk_20 - 28)
  {
    arg0->substate++;
  }
  else
  {
    dx = arg0->posX - p->posX;
    dz = arg0->posZ - p->posZ;
    if (dx < 0)
    {
      dx = -dx;
    }
    if (dz < 0)
    {
      dz = -dz;
    }
    if (dx + dz >> 8 < 32)
    {
      arg0->substate++;
    }
  }
}

void KlonoaShot6_End(struct Entity *arg0)
{
  s32 temp_r1;
  struct KlonoaShot6Stats *temp_r0;
  temp_r0 = ((struct GameState *) (&gGameState))->unk_134->stats;
  temp_r1 = M2C_FIELD(temp_r0, s8 *, 0x27);
  if (temp_r1 == 0)
  {
    M2C_FIELD(temp_r0, s8 *, 0x26) = temp_r1;
  }
  KlonoaShot_Destroy(arg0);
}

void KlonoaShot6_WallReturnInit(struct Entity *arg0)
{
  s32 v[3];
  struct Entity *q = ENTITY_DATA(arg0, KlonoaShot6Data)->unk_0C;
  arg0->velX = 0;
  arg0->velY = 0;
  arg0->velZ = 0;
  arg0->accelX = 0;
  arg0->accelY = 0;
  arg0->accelZ = 0;
  ENTITY_DATA(arg0, KlonoaShot6Data)->unk_00 = 16;
  ENTITY_DATA(arg0, KlonoaShot6Data)->unk_04 = 0;
  KlonoaShot_GetHoldPosition(arg0, q, v);
  arg0->velX = (M2C_FIELD((struct Entity *) v, s32 *, 0) - arg0->posX) * ENTITY_DATA(arg0, KlonoaShot6Data)->unk_04 / ENTITY_DATA(arg0, KlonoaShot6Data)->unk_00;
  arg0->velZ = (((struct Entity *) v)->posY - arg0->posZ) * ENTITY_DATA(arg0, KlonoaShot6Data)->unk_04 / ENTITY_DATA(arg0, KlonoaShot6Data)->unk_00;
  ENTITY_DATA(arg0, KlonoaShot6Data)->unk_08 = 0;
  arg0->substate++;
}

void KlonoaShot6_WallReturn(struct Entity *arg0)
{
  s32 v[3];
  struct Entity *p = ENTITY_DATA(arg0, KlonoaShot6Data)->unk_0C;
  if ((M2C_FIELD(ENTITY_DATA(arg0, KlonoaShot6Data), s32 *, 8)++ & 7) == 0)
  {
    Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0);
  }
  ENTITY_DATA(arg0, KlonoaShot6Data)->unk_04++;
  KlonoaShot_GetHoldPosition(arg0, p, v);
  arg0->velX = (M2C_FIELD((struct Entity *) v, s32 *, 0) - arg0->posX) * ENTITY_DATA(arg0, KlonoaShot6Data)->unk_04 / ENTITY_DATA(arg0, KlonoaShot6Data)->unk_00;
  arg0->velZ = (((struct Entity *) v)->posY - arg0->posZ) * ENTITY_DATA(arg0, KlonoaShot6Data)->unk_04 / ENTITY_DATA(arg0, KlonoaShot6Data)->unk_00;
  if (ENTITY_DATA(arg0, KlonoaShot6Data)->unk_04 >= ENTITY_DATA(arg0, KlonoaShot6Data)->unk_00)
  {
    arg0->substate++;
  }
}

extern void (*const gKlonoaShot6States_049110[])(void *arg0) __asm__("gKlonoaShot6States");

void KlonoaShot6_Update(struct Entity *arg0)
{
  gKlonoaShot6States_049110[arg0->substate](arg0);
}

extern s32 gKlonoaShotHoldOffsets_049128[][3] __asm__("gKlonoaShotHoldOffsets");

struct Entity *KlonoaShot4_Spawn(struct Entity *arg0, struct Entity *arg1, s32 arg2, s32 arg3)
{
  s32 v;
  s32 z;
  struct KlonoaShot4Stats *s;
  struct Entity *p = KlonoaShot_Alloc(arg0, arg3);
  if (p == 0)
  {
    return 0;
  }
  s = p->stats;
  z = 0;
  p->state = 4;
  p->substate = z;
  Sprite_SetShadow(p->sprite, 2);
  Sprite_SetAnim(M2C_FIELD(p, s32 *, 0x34), p->direction, 10);
  KlonoaShot_GetHoldPosition(p, arg0, &p->posX);
  p->posY = arg1->posX + gKlonoaShotHoldOffsets_049128[p->direction][1] + 0x800 & -0x100;
  v = 7 & arg2;
  p->direction = v;
  ENTITY_DATA(p, KlonoaShot4Data)->unk_00 = 15;
  s->unk_20 = z;
  Entity_SetHitboxSize(p, 4, 4);
  return p;
}

void KlonoaShot4_Release(struct Entity *arg0)
{
  if (((u32) arg0->substate) <= 2U)
  {
    arg0->substate = 6U;
  }
}

void KlonoaShot4_Hold(struct Entity *arg0)
{
  s32 temp_r0;
  struct KlonoaShot4Stats *temp_r4;
  temp_r4 = arg0->stats;
  if (temp_r4->unk_20 == 0 && 0 != Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0))
  {
    temp_r4->unk_20 = 1;
  }
  temp_r0 = ENTITY_DATA(arg0, KlonoaShot4Data)->unk_00 - 1;
  ENTITY_DATA(arg0, KlonoaShot4Data)->unk_00 = temp_r0;
  if (temp_r0 <= 0 || temp_r4->unk_20 == 1)
  {
    arg0->substate += 1;
  }
  KlonoaShot_GetHoldPosition(arg0, ENTITY_DATA(arg0, KlonoaShot4Data)->unk_0C, &arg0->posX);
  if (MapCollision_TestDirHigh(&arg0->posX, 8) != 0)
  {
    Player_StopUnlessInertia(arg0);
    arg0->substate = 3U;
  }
}

extern s32 gKlonoaShotVelocities_04924C[][3] __asm__("gKlonoaShotVelocities");

void KlonoaShot4_Launch(struct Entity *arg0)
{
  struct Entity *p = ENTITY_DATA(arg0, KlonoaShot4Data)->unk_0C;
  arg0->velX = gKlonoaShotVelocities_04924C[p->direction][0] * 2;
  arg0->velY = gKlonoaShotVelocities_04924C[p->direction][1];
  arg0->velZ = gKlonoaShotVelocities_04924C[p->direction][2] * 2;
  arg0->accelX = -(arg0->velX / 4);
  arg0->accelY = -(arg0->velY / 4);
  arg0->accelZ = -(arg0->velZ / 4);
  if (arg0->velX)
  {
    ENTITY_DATA(arg0, KlonoaShot4Data)->unk_04 = 1;
    ENTITY_DATA(arg0, KlonoaShot4Data)->unk_08 = arg0->velX;
  }
  else
  {
    ENTITY_DATA(arg0, KlonoaShot4Data)->unk_04 = 0;
    ENTITY_DATA(arg0, KlonoaShot4Data)->unk_08 = arg0->velZ;
  }
  ENTITY_DATA(arg0, KlonoaShot4Data)->unk_00 = 0;
  arg0->substate++;
  if (MapCollision_TestDirHigh(&arg0->posX, 8))
  {
    Player_StopUnlessInertia(arg0);
    arg0->substate = 3;
  }
}

void KlonoaShot4_FlyOut(struct Entity *arg0)
{
  s32 var_r1;
  s32 var_r0;
  struct KlonoaShot4Stats *temp_r5;
  temp_r5 = arg0->stats;
  if (temp_r5->unk_20 == 0 && Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0) != 0)
  {
    temp_r5->unk_20 = 1;
  }
  ENTITY_DATA(arg0, KlonoaShot4Data)->unk_00 += 1;
  if (ENTITY_DATA(arg0, KlonoaShot4Data)->unk_04 != 0)
  {
    var_r1 = arg0->velX;
  }
  else
  {
    var_r1 = arg0->velZ;
  }
  if (ENTITY_DATA(arg0, KlonoaShot4Data)->unk_08 * var_r1 <= 0 || temp_r5->unk_20 == 1)
  {
    var_r0 = arg0->substate + 1;
    goto block_11;
  }
  if (MapCollision_TestDirHigh(&arg0->posX, 8) != 0)
  {
    Player_StopUnlessInertia(arg0);
    var_r0 = 3;
    block_11:
    arg0->substate = var_r0;

  }
}

void KlonoaShot4_ReturnInit(struct Entity *arg0)
{
  s32 v[3];
  struct Entity *q = ENTITY_DATA(arg0, KlonoaShot4Data)->unk_0C;
  Player_StopUnlessInertia(arg0);
  ENTITY_DATA(arg0, KlonoaShot4Data)->unk_00 = 8;
  ENTITY_DATA(arg0, KlonoaShot4Data)->unk_04 = 0;
  KlonoaShot_GetHoldPosition(arg0, q, v);
  arg0->velX = (M2C_FIELD((struct Entity *) v, s32 *, 0) - arg0->posX) * ENTITY_DATA(arg0, KlonoaShot4Data)->unk_04 / ENTITY_DATA(arg0, KlonoaShot4Data)->unk_00;
  arg0->velZ = (((struct Entity *) v)->posY - arg0->posZ) * ENTITY_DATA(arg0, KlonoaShot4Data)->unk_04 / ENTITY_DATA(arg0, KlonoaShot4Data)->unk_00;
  ENTITY_DATA(arg0, KlonoaShot4Data)->unk_08 = 0;
  arg0->substate++;
}

void KlonoaShot4_Return(struct Entity *arg0)
{
  s32 v[3];
  struct KlonoaShot4Stats *s = arg0->stats;
  struct Entity *p = ENTITY_DATA(arg0, KlonoaShot4Data)->unk_0C;
  if (s->unk_20 == 0 && Battle_AttackNearest(arg0, M2C_FIELD(arg0, s8 *, 0x2D), 0x800000, 0))
  {
    s->unk_20 = 1;
  }
  ENTITY_DATA(arg0, KlonoaShot4Data)->unk_04++;
  KlonoaShot_GetHoldPosition(arg0, p, v);
  arg0->velX = (M2C_FIELD((struct Entity *) v, s32 *, 0) - arg0->posX) * ENTITY_DATA(arg0, KlonoaShot4Data)->unk_04 / ENTITY_DATA(arg0, KlonoaShot4Data)->unk_00;
  arg0->velZ = (((struct Entity *) v)->posY - arg0->posZ) * ENTITY_DATA(arg0, KlonoaShot4Data)->unk_04 / ENTITY_DATA(arg0, KlonoaShot4Data)->unk_00;
  if (ENTITY_DATA(arg0, KlonoaShot4Data)->unk_04 >= ENTITY_DATA(arg0, KlonoaShot4Data)->unk_00)
  {
    arg0->substate++;
  }
}

void KlonoaShot4_End(struct Entity *arg0)
{
  s32 temp_r1;
  struct KlonoaShot4Stats *temp_r0;
  temp_r0 = ((struct GameState *) (&gGameState))->unk_134->stats;
  temp_r1 = (s8) temp_r0->unk_27;
  if (temp_r1 == 0)
  {
    temp_r0->unk_26 = temp_r1;
  }
  KlonoaShot_Destroy(arg0);
}

extern s32 gKlonoaShotVelocities_049464[][3] __asm__("gKlonoaShotVelocities");

void KlonoaShot4_ReleaseInit(struct Entity *arg0)
{
  struct Entity *p = ENTITY_DATA(arg0, KlonoaShot4Data)->unk_0C;
  s32 z;
  u8 b;
  u8 *q;
  KlonoaShot_GetHoldPosition(arg0, p, &arg0->posX);
  b = M2C_FIELD(p, u8 *, 0x2F);
  q = &arg0->direction;
  z = 0;
  *q = b;
  arg0->velX = gKlonoaShotVelocities_049464[*((s8 *) q)][0] / 2;
  arg0->velY = gKlonoaShotVelocities_049464[*((s8 *) q)][1];
  arg0->velZ = gKlonoaShotVelocities_049464[*((s8 *) q)][2] / 2;
  arg0->accelX = z;
  arg0->accelY = z;
  arg0->accelZ = z;
  ENTITY_DATA(arg0, KlonoaShot4Data)->unk_00 = 40;
  ENTITY_DATA(arg0, KlonoaShot4Data)->unk_08 = z;
  arg0->substate++;
}
