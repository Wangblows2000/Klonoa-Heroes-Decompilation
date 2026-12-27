#include "global.h"

void Pickup_BounceOffWalls(struct Entity *arg0)
{
  struct Vec3 a;
  struct Vec3 b;
  a.x = arg0->posX + arg0->velX;
  ((struct Entity *) &a)->posX = arg0->posY + arg0->velY;
  ((struct Entity *) &a)->posY = arg0->posZ + arg0->velZ;
  if (((s32 (*)(s32 *, s32)) MapCollision_TestDir)(&a, ((s32 (*)(s32 *, s32 *, s32 *)) Vec3_GetDirection8)(&arg0->posX, &a, &b)))
  {
    arg0->velX = -arg0->velX;
    arg0->velZ = -arg0->velZ;
  }
}

void Pickup_InitBounce(struct Entity *arg0)
{
  arg0->velY = 0x200;
  arg0->accelY = -0x10;
  arg0->attackKindOrParam = 3;
  arg0->state += 1;
}

void Pickup_UpdateBounce(struct Entity *p)
{
  p->posX += p->velX;
  p->posY += p->velY;
  p->posZ += p->velZ;
  p->velX += p->accelX;
  p->velY += p->accelY;
  p->velZ += p->accelZ;
  if (p->accelX != 0 && p->velX * p->accelX >= 0)
  {
    p->velX = 0;
    p->accelX = 0;
    p->velZ = 0;
    p->accelZ = 0;
  }
  if (p->accelZ != 0 && p->velZ * p->accelZ >= 0)
  {
    p->velX = 0;
    p->accelX = 0;
    p->velZ = 0;
    p->accelZ = 0;
  }
  if (p->posY < 0)
  {
    p->posY = 0;
    p->velY = 0;
    p->accelY = 0;
  }
  if (p->posY <= 0)
  {
    p->attackKindOrParam--;
    if (p->attackKindOrParam == -1)
    {
      switch (ENTITY_DATA(p, PickupData)->kind)
      {
        default:
          p->velY = 0;
          p->accelY = 0;
          break;

        case 2:

        case 3:
          p->velY = 48;
          p->accelY = -1;
          break;

      }

      p->posY = 0;
      ENTITY_DATA(p, PickupData)->visibleOrShowTimer = 0;
      p->state++;
    }
    else
    {
      p->posY = 0;
      p->velY = -(p->velY / 2);
    }
  }
  Pickup_CheckPlayerNear(p);
}

void Pickup_Wait(struct Entity *p)
{
  struct Entity *q = gGameState.playerEntity;
  switch (ENTITY_DATA(p, PickupData)->kind)
  {
    case 0:

    case 1:

    case 4:
      if (!(((struct Sprite *) q->stats)->statusFlags & 0x100))
    {
      if (Pickup_CheckPlayerNear(p) != 0 && gInput.pressedKeys & 3)
        p->state++;
    }
      break;

    case 2:

    case 3:
      p->posY += p->velY;
      p->velY += p->accelY;
      if (p->accelY != 0 && p->velY * p->accelY >= 0)
    {
      if (p->accelY < 0)
      {
        p->velY = -48;
        p->accelY = 1;
      }
      else
      {
        p->velY = 48;
        p->accelY = -1;
      }
    }
      Pickup_CheckPlayerNear(p);
      break;

  }

}

void Pickup_Collect(struct Entity *e)
{
  s8 d[5];
  u8 a[5];
  u8 b[5];
  u8 s[6];
  struct Sprite *st;
  memcpy(a, gItemCharacterLetters, 5);
  memcpy(b, gItemCategoryLetters, 5);
  m4aSongNumStart(106);
  Character_PlayVoice(gGameState.activeCharacter, 9);
  st = gGameState.playerEntity->stats;
  Portrait_ShowTimed(150, 8, 1);
  SpeechText_Show(st->characterIndex * 16 + 14);
  switch (ENTITY_DATA(e, PickupData)->kind)
  {
    case 0:

    case 4:
      ((struct ItemIdDigits *) d)->itemCharacter = ENTITY_DATA(e, PickupData)->itemTypeOrAmount >> 4 & 15;
      ((struct ItemIdDigits *) d)->itemCategory = ENTITY_DATA(e, PickupData)->itemTypeOrAmount & 15;
      ((struct ItemIdDigits *) d)->itemHundreds = ENTITY_DATA(e, PickupData)->itemNumber >> 8 & 15;
      ((struct ItemIdDigits *) d)->itemTens = ENTITY_DATA(e, PickupData)->itemNumber >> 4 & 15;
      ((struct ItemIdDigits *) d)->itemOnes = ENTITY_DATA(e, PickupData)->itemNumber & 15;
      ((struct InventoryInfo *) s)->character = a[((struct ItemIdDigits *) d)->itemCharacter];
      ((struct InventoryInfo *) s)->category = b[((struct ItemIdDigits *) d)->itemCategory];
      ((struct InventoryInfo *) s)->digit1 = ((struct ItemIdDigits *) d)->itemHundreds + '0';
      ((struct InventoryInfo *) s)->digit2 = ((struct ItemIdDigits *) d)->itemTens + '0';
      ((struct InventoryInfo *) s)->digit3 = ((struct ItemIdDigits *) d)->itemOnes + '0';
      ((struct InventoryInfo *) s)->terminator = 0;
      e->attackKindOrParam = Inventory_GainById(s);
      ENTITY_DATA(e, PickupData)->visibleOrShowTimer = 120;
      Sprite_SetAnim(e->sprite, e->direction, 1);
      e->state++;
      m4aSongNumStart(94);
      HitParticles_SpawnBurst(&e->posX, 5);
      break;

    case 1:
      gGameState.money += ENTITY_DATA(e, PickupData)->itemTypeOrAmount;
      ENTITY_DATA(e, PickupData)->visibleOrShowTimer = 120;
      Sprite_SetAnim(e->sprite, e->direction, 1);
      e->state++;
      break;

    case 2:
      gGameState.keyCountA++;
      m4aSongNumStart(93);
      Hud_DrawThreeSlotIcons(23, 18, 7);
      e->state = 5;
      break;

    case 3:
      gGameState.keyCountB++;
      Hud_DrawThreeSlotIcons(23, 18, 7);
      m4aSongNumStart(93);
      e->state = 5;
      break;

  }

  if (e->flags & 1)
  {
    switch (ENTITY_DATA(e, PickupData)->kind)
    {
      case 0:

      case 1:

      case 4:
        MapFlags_Access(6, e->substate, e->playerIndexOrRewardSlot, 1);
        break;

      case 2:

      case 3:
        MapFlags_Access(6, e->substate, e->playerIndexOrRewardSlot, 3);
        break;

    }

  }
  else
  {
    switch (ENTITY_DATA(e, PickupData)->kind)
    {
      case 0:

      case 1:

      case 4:
        if (e->flags & 4)
        MapFlags_Access(7, e->substate, 0, 1);
      else
        MapFlags_Access(3, e->substate, 0, 1);
        break;

      case 2:
        if (e->flags & 2)
        MapFlags_Access(5, e->substate, 5, 3);
      else
        MapFlags_Access(5, e->substate, 1, 3);
        break;

      case 3:
        if (e->flags & 2)
        MapFlags_Access(5, e->substate, 6, 3);
      else
        MapFlags_Access(5, e->substate, 2, 3);
        break;

    }

  }
}

void Pickup_ShowCollected(struct Entity *arg0)
{
  s32 v = ENTITY_DATA(arg0, PickupData)->visibleOrShowTimer--;
  if (v == 0)
  {
    arg0->state++;
  }
}

void Pickup_Destroy(struct Entity *arg0)
{
  Sprite_Free(arg0->sprite);
  Entity_Clear(arg0);
}

extern void (*const gPickupFuncs_03B0F0[])(void *arg0) __asm__("gPickupFuncs");

void ObjectPickup_Update(struct Entity *arg0)
{
  Pickup_BounceOffWalls(arg0);
  gPickupFuncs_03B0F0[arg0->state](arg0);
}

void ItemBox_Draw(struct Entity *arg0)
{
  Sprite_Draw(arg0->sprite, &arg0->posX, arg0->direction);
}

void ItemBox_Spawn(struct MapObjectRecord *o, s32 n)
{
  struct Entity *e;
  struct Sprite *s;
  e = Entity_Alloc();
  if (e == 0)
    return;
  s = Sprite_Alloc();
  if (s == 0)
    return;
  Entity_Clear(e);
  e->active = 14;
  e->type = 4;
  e->callback = ItemBox_Draw;
  e->state = 0;
  e->substate = n;
  e->sprite = s;
  Entity_SetHitboxSize(e, 40, 16);
  e->posX = o->x << 8;
  e->posY = o->y << 8;
  e->posZ = o->z << 8;
  ((Ent_03B12C *) e)->f50 = o;
  e->direction = 0;
  {
    struct FileData *t = GameplayPack_GetFile(42);
    Sprite_InitFile(e->sprite, t);
  }
  switch (gGameState.world)
  {
    case 3:

    case 8:

    default:
      Sprite_SetAnim(e->sprite, e->direction, 0);
      break;

    case 4:

    case 14:
      if (gGameState.stage == 2)
      e->direction = 1;
      Sprite_SetAnim(e->sprite, e->direction, 1);
      break;

    case 5:
      if (!(gGameState.stage & 1))
      e->direction = 1;
      Sprite_SetAnim(e->sprite, e->direction, 2);

    case 15:
      if (gGameState.area > 3)
      e->direction = 1;
      Sprite_SetAnim(e->sprite, e->direction, 2);
      break;

    case 6:

    case 16:
      if (gGameState.stage > 2)
      e->direction = 1;
      Sprite_SetAnim(e->sprite, e->direction, 3);
      break;

    case 7:

    case 17:
      Sprite_SetAnim(e->sprite, e->direction, 4);
      break;

  }

  Sprite_LoadPalette(e->sprite, 14);
  e->flags |= 0x100000;
  Sprite_Stop(e->sprite);
}

void ItemBox_SetCollision(struct Entity *arg0)
{
  Map_FillCollision(arg0->posX, arg0->posZ, 1, 1, 6);
  arg0->state += 1;
}

void ItemBox_Idle(void)
{
}

void ItemBox_Break(struct Entity *arg0)
{
  if (Sprite_IsAnimDone(arg0->sprite) != 0)
  {
    Pickup_SpawnFromBox(M2C_FIELD(arg0, void **, 0x50), arg0->substate);
    arg0->state += 1;
  }
}

void ItemBox_Destroy(struct Entity *arg0)
{
  Map_FillCollision(arg0->posX, arg0->posZ, 1, 1, 0);
  Sprite_Free(arg0->sprite);
  Entity_Clear(arg0);
}

void ItemBox_Hit(struct Entity *arg0)
{
  if (arg0->state == 1)
  {
    Sprite_Resume(arg0->sprite);
    m4aSongNumStart(0x6B);
    arg0->state += 1;
  }
}

extern void (*const gItemBoxFuncs_03B370[])(void *arg0) __asm__("gItemBoxFuncs");

void ItemBox_Update(struct Entity *arg0)
{
  gItemBoxFuncs_03B370[arg0->state](arg0);
}

void ExitDoor_DrawArrow(struct Entity *arg0)
{
  Sprite_DrawBlend(arg0->sprite, &arg0->posX, arg0->direction);
}

void ExitDoor_Draw(struct Entity *arg0)
{
  Sprite_Draw(arg0->sprite, &arg0->posX, arg0->direction);
}

void ExitDoor_Spawn(struct MapObjectRecord *o)
{
  struct Entity *e;
  struct Sprite *s;
  s32 f;
  if (o->typeParams4To7[3] == 1)
    return;
  e = Entity_Alloc();
  if (e == 0)
    return;
  s = Sprite_Alloc();
  if (s == 0)
    return;
  Entity_Clear(e);
  e->active = 14;
  e->type = 5;
  e->callback = 0;
  e->state = 0;
  e->sprite = s;
  e->posX = o->x << 8;
  e->posY = o->y << 8;
  e->posZ = o->z << 8;
  ENTITY_DATA(e, ExitDoorData)->record = o;
  if (o->typeParam1 > gGameState.area || o->typeParams4To7[1] == 2)
    f = 1;
  else
    f = 0;
  switch (o->typeParam3)
  {
    case 0:

    case 1:

    case 3:

    case 4:

    default:
      if (f == 1)
      e->direction = 0;
    else
      e->direction = 4;
      e->posZ += -0x1000;
      ENTITY_DATA(e, ExitDoorData)->openOffsetZ = -0x2000;
      break;

    case 2:
      if (f == 1)
      e->direction = 4;
    else
      e->direction = 0;
      e->posZ += 0x1000;
      ENTITY_DATA(e, ExitDoorData)->openOffsetZ = 0x2000;
      break;

    case 5:

    case 7:

    case 8:
      if (f == 1)
      e->direction = 0;
    else
      e->direction = 4;
      e->posZ += -0x2000;
      ENTITY_DATA(e, ExitDoorData)->openOffsetZ = -0x2000;
      break;

    case 6:
      if (f == 1)
      e->direction = 4;
    else
      e->direction = 0;
      e->posZ += 0x2000;
      ENTITY_DATA(e, ExitDoorData)->openOffsetZ = 0x2000;
      break;

  }

  if (o->typeParams4To7[3] == 2)
    e->posX += -0x1000;
  else
    if (o->typeParams4To7[3] == 3)
    e->posX += 0x1000;
  {
    struct FileData *t = GameplayPack_GetFile(40);
    Sprite_InitFile(e->sprite, t);
  }
  Sprite_SetAnim(e->sprite, e->direction, 21);
  e->flags |= 0x100000;
  switch (gGameState.world)
  {
    case 3:

    case 5:

    case 7:

    case 13:

    case 14:

    case 15:

    case 17:
      gGameState.exitDoorState = 1;
      break;

    case 4:
      if (gGameState.stage == 1)
      gGameState.exitDoorState = 0;
    else
      gGameState.exitDoorState = 1;
      break;

    case 6:
      if (gGameState.stage == 3)
      gGameState.exitDoorState = 1;
    else
      gGameState.exitDoorState = 0;
      break;

    case 10:
      if (gGameState.stage > 2)
      gGameState.exitDoorState = 1;
    else
      gGameState.exitDoorState = 0;
      break;

    default:
      gGameState.exitDoorState = 0;
      break;

  }

}

void ExitDoor_Init(struct Entity *arg0)
{
  arg0->state += 1;
}

void ExitDoor_WaitPlayer(struct Entity *p)
{
  struct Entity *q = gGameState.playerEntity;
  s32 dx = q->posX - p->posX;
  s32 dz = q->posZ - p->posZ;
  s32 r;
  if (dx < 0)
    dx = -dx;
  if (dz < 0)
    dz = -dz;
  r = (((St_03B65C *) q->stats)->flags & 0x1000) ? (0x8C00) : (0x5000);
  p->callback = (dx + dz < r) ? (ExitDoor_DrawArrow) : (0);
  if (p->callback != 0 && gGameState.exitDoorState == 2)
  {
    if (ENTITY_DATA(p, ExitDoorData)->openOffsetZ > 0)
      p->state++;
    else
      gGameState.exitDoorState = 3;
  }
}

void ExitDoor_Open(struct Entity *e)
{
  s32 i;
  Ent_03B6E0 *p;
  s32 k = ((u8) gGameState.world) << 8 | ((u8) gGameState.stage);
  {
    struct FileData *t = GameplayPack_GetFile(9);
    Sprite_InitFile(e->sprite, t);
  }
  switch (k)
  {
    case 0x301:

    case 0x302:

    case 0x303:

    case 0x304:

    case 0x305:

    case 0xA03:

    case 0xD01:
      e->direction = 0;
      Sprite_SetAnim(e->sprite, 0, 0);
      m4aSongNumStart(118);
      break;

    case 0x403:

    case 0x404:

    case 0xA04:

    case 0xE01:
      e->direction = 0;
      Sprite_SetAnim(e->sprite, 0, 1);
      m4aSongNumStart(117);
      break;

    case 0x402:
      e->direction = 1;
      Sprite_SetAnim(e->sprite, 1, 1);
      m4aSongNumStart(117);
      break;

    case 0xF01:
      if (gGameState.area > 2)
    {
      e->direction = 1;
      Sprite_SetAnim(e->sprite, 1, 2);
      m4aSongNumStart(115);
      break;
    }

    case 0x501:

    case 0x503:
      e->direction = 0;
      Sprite_SetAnim(e->sprite, 0, 2);
      m4aSongNumStart(114);
      break;

    case 0x502:

    case 0x504:

    case 0xA05:
      e->direction = 1;
      Sprite_SetAnim(e->sprite, 1, 2);
      m4aSongNumStart(115);
      break;

    case 0x603:

    case 0xA06:
      e->direction = 0;
      Sprite_SetAnim(e->sprite, 0, 3);
      m4aSongNumStart(116);
      break;

    case 0x701:

    case 0x702:

    case 0x703:

    case 0xA07:

    case 0x1101:
      e->direction = 0;
      Sprite_SetAnim(e->sprite, 0, 4);
      m4aSongNumStart(113);
      break;

    default:
      e->state++;
      break;

  }

  e->posZ -= ENTITY_DATA(e, ExitDoorData)->openOffsetZ;
  Sprite_LoadPalette(e->sprite, 15);
  e->callback = ExitDoor_Draw;
  ENTITY_DATA(e, ExitDoorData)->timer = 60;
  e->state++;
  p = gGameState.entities;
  for (i = 0; i < 72; i++, p++)
  {
    if (((struct Entity *) p)->flags & 0x800000 && e->type == 4)
    {
      Sprite_Free(((struct Entity *) p)->sprite);
      Entity_Clear(p);
    }
  }

}

void ExitDoor_OpenWait(struct Entity *arg0)
{
  s32 temp_r0;
  temp_r0 = ENTITY_DATA(arg0, ExitDoorData)->timer;
  if (ENTITY_DATA(arg0, ExitDoorData)->timer-- == 0)
  {
    arg0->state += 1;
  }
  if (Sprite_IsAnimDone(arg0->sprite) != 0)
  {
    Sprite_Stop(arg0->sprite);
  }
}

void ExitDoor_SetOpened(void)
{
  gGameState.exitDoorState = 3;
}

void ExitDoor_Destroy(struct Entity *arg0)
{
  Sprite_Free(arg0->sprite);
  Entity_Clear(arg0);
}

extern void (*const gExitDoorFuncs_03B94C[])(void *arg0) __asm__("gExitDoorFuncs");

void ExitDoor_Update(struct Entity *arg0)
{
  gExitDoorFuncs_03B94C[arg0->state](arg0);
}

void TimeLimit_DrawGlyph(s32 arg0, s32 arg1, s32 arg2)
{
  s32 sp0[7];
  Sprite_InitFile(sp0, GameplayPack_GetFile(0x2C));
  if (arg0 <= 7)
  {
    Sprite_SetAnim((u8 *) sp0, arg0, 0);
  }
  else
  {
    arg0 -= 8;
    Sprite_SetAnim((u8 *) sp0, arg0, 1);
  }
  Sprite_DrawScreenBlend(sp0, arg1, arg2, arg0);
}

void TimeLimit_DrawTwoDigits(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
  s16 q;
  s32 y;
  if (arg0 > 99)
  {
    arg0 %= 99;
  }
  q = arg0 / 10;
  arg0 -= q * 10;
  y = arg2;
  if (arg3 & 1)
  {
    arg2 -= 4;
  }
  TimeLimit_DrawGlyph(q, arg1, arg2);
  arg2 = y;
  if (arg3 & 2)
  {
    arg2 -= 4;
  }
  TimeLimit_DrawGlyph(arg0, arg1 + 8, arg2);
}

void TimeLimit_Draw(struct Entity *p)
{
  s32 k;
  s32 n;
  if (p->attackKindOrParam == 1 && ENTITY_DATA(p, TimeLimitData)->framesLeft != 0)
    k = 1 << (3600 - ENTITY_DATA(p, TimeLimitData)->framesLeft) % 60 / 5;
  else
    k = 0;
  n = ENTITY_DATA(p, TimeLimitData)->framesLeft % 60 * 10 / 6;
  TimeLimit_DrawTwoDigits(ENTITY_DATA(p, TimeLimitData)->minutesLeft, 104, 144, k & 3);
  TimeLimit_DrawTwoDigits(ENTITY_DATA(p, TimeLimitData)->framesLeft / 60, 128, 144, k >> 2 & 3);
  TimeLimit_DrawTwoDigits(n, 152, 144, k >> 4 & 3);
  TimeLimit_DrawGlyph(10, 120, 144);
  TimeLimit_DrawGlyph(11, 144, 144);
}

void TimeLimit_Spawn(struct MapObjectRecord *arg0)
{
  struct Entity *temp_r0;
  temp_r0 = Entity_Alloc();
  if (temp_r0 != 0)
  {
    Entity_Clear(temp_r0);
    temp_r0->active = 0xE;
    temp_r0->type = 6;
    temp_r0->callback = TimeLimit_Draw;
    temp_r0->state = 0;
    temp_r0->posX = arg0->x << 8;
    temp_r0->posY = arg0->y << 8;
    temp_r0->posZ = arg0->z << 8;
    ENTITY_DATA(temp_r0, TimeLimitData)->record = arg0;
    ENTITY_DATA(temp_r0, TimeLimitData)->minutesLeft = arg0->typeParam1 * 0xA + arg0->typeParam2;
    ENTITY_DATA(temp_r0, TimeLimitData)->framesLeft = 0;
    temp_r0->attackKindOrParam = 0;
    temp_r0->flags |= 0x100000;
  }
}

void TimeLimit_Init(struct TimeLimitEntity *arg0)
{
  arg0->state += 1;
}

void TimeLimit_Countdown(struct TimeLimitEntity *arg0)
{
  s32 temp_r0;
  s32 temp_r1;
  s32 temp_r1_2;
  s32 var_r1;
  s32 var_r5;
  var_r5 = gGameState.playerEntity->posX - arg0->posX;
  var_r1 = gGameState.playerEntity->posZ - arg0->posZ;
  if (var_r5 < 0)
  {
    var_r5 = 0 - var_r5;
  }
  if (var_r1 < 0)
  {
    var_r1 = 0 - var_r1;
  }
  if (var_r5 + var_r1 <= 0x27FF)
  {
    if (3 & gInput.pressedKeys)
    {
      arg0->state += 1;
    }
  }
  if (gGameState.timeFreezeFlags == 0)
  {
    temp_r0 = arg0->framesLeft;
    if (arg0->framesLeft-- == 0)
    {
      temp_r1 = arg0->minutesLeft;
      if (temp_r1 == 0)
      {
        arg0->state += 1;
        arg0->framesLeft = temp_r1;
        return;
      }
      arg0->framesLeft = 0xE10;
      arg0->minutesLeft = temp_r1 - 1;
      goto block_12;
    }
    block_12:
    if (arg0->minutesLeft == 0)
    {
      temp_r1_2 = arg0->framesLeft;
      if (temp_r1_2 <= 0x4B0 && temp_r1_2 % 60 == 0)
      {
        arg0->warningActive = 1;
        m4aSongNumStart(0x26B);
      }
    }

  }
}

void TimeLimit_Expire(struct TimeLimitEntity *arg0)
{
  struct Entity *v0;
  u8 *temp_r2;
  v0 = gGameState.playerEntity;
  v0->stats->hp = 0;
  temp_r2 = v0->stats;
  M2C_FIELD(temp_r2, s32 *, 0x2C) |= 0x04000000;
  Player_EnterDeathState(arg0);
  arg0->explosionTimer = 0;
  arg0->state = 1 + arg0->state;
}

void TimeLimit_ExplosionLoop(struct TimeLimitEntity *arg0)
{
  if (!(arg0->explosionTimer & 7))
  {
    m4aSongNumStart(0x49);
    TimeUp_SpawnRandomExplosion();
  }
  arg0->explosionTimer += 1;
}

extern void (*const gTimeLimitFuncs_03BC2C[])(void *arg0) __asm__("gTimeLimitFuncs");

void TimeLimit_Update(struct Entity *arg0)
{
  gTimeLimitFuncs_03BC2C[arg0->state](arg0);
}

void MapProp_Draw(struct Entity *arg0)
{
  Sprite_Draw(arg0->sprite, &arg0->posX, arg0->direction);
}

void MapProp_DrawBlend(struct Entity *arg0)
{
  Sprite_DrawBlend(arg0->sprite, &arg0->posX, arg0->direction);
}

void MapProp_Spawn(struct MapObjectRecord *o)
{
  struct Entity *e;
  struct Sprite *s;
  s32 dx;
  s32 dz;
  e = Entity_Alloc();
  if (e == 0)
    return;
  s = Sprite_Alloc();
  if (s == 0)
    return;
  Entity_Clear(e);
  e->active = 14;
  e->type = 7;
  e->sprite = s;
  e->direction = 0;
  ENTITY_DATA(e, MapPropData)->record = o;
  {
    struct FileData *t = GameplayPack_GetFile(46);
    Sprite_InitFile(e->sprite, t);
  }
  e->flags |= 0x100000;
  if (o->typeParam3 <= 8)
    dx = o->typeParam3 * 8;
  else
    dx = -((o->typeParam3 - 8) * 8);
  if (o->typeParam3 <= 8)
    dz = o->typeParams4To7[0] * 8;
  else
    dz = -((o->typeParams4To7[0] - 8) * 8);
  e->posX = o->x + dx << 8;
  e->posY = o->y << 8;
  e->posZ = o->z + dz << 8;
  e->callback = MapProp_DrawBlend;
  ENTITY_DATA(e, MapPropData)->kind = o->kind;
  ENTITY_DATA(e, MapPropData)->subKind = o->typeParam1;
  switch (o->kind << 8 | o->typeParam1)
  {
    case 0x800:
      e->state = 0;
      Sprite_SetAnim(e->sprite, e->direction, 10);
      break;

    case 0x200:
      e->state = 1;
      Sprite_SetAnim(e->sprite, e->direction, 2);
      break;

    case 0x100:
      e->state = 2;
      Sprite_SetAnim(e->sprite, e->direction, 3);
      break;

    case 0x101:
      e->state = 3;
      Sprite_SetAnim(e->sprite, e->direction, 4);
      break;

    case 0x102:
      e->state = 4;
      Sprite_SetAnim(e->sprite, e->direction, 7);
      e->callback = MapProp_Draw;
      break;

    case 0x300:
      e->state = 5;
      Sprite_SetAnim(e->sprite, e->direction, 8);
      break;

    case 0x500:
      e->state = 6;
      Sprite_SetAnim(e->sprite, e->direction, 9);
      break;

    case 0x501:
      e->state = 7;
      Sprite_SetAnim(e->sprite, e->direction, 0);
      break;

  }

  Sprite_LoadPalette(e->sprite, 6);
}

void MapProp_Nop(void)
{
}

extern void (*const gMapPropSubFuncs_03BE18[])(void *arg0) __asm__("gMapPropSubFuncs");

void MapProp_UpdateSub(u8 *arg0)
{
  gMapPropSubFuncs_03BE18[arg0[3]](arg0);
}

extern void (*const gMapPropFuncs_03BE30[])(void *arg0) __asm__("gMapPropFuncs");

void MapProp_Update(struct Entity *arg0)
{
  gMapPropFuncs_03BE30[arg0->state](arg0);
}

extern void (*const gEntity0EFuncs_03BE48[])(void *arg0) __asm__("gEntity0EFuncs");

void Entity0E_Update(struct Entity *arg0)
{
  gEntity0EFuncs_03BE48[arg0->type](arg0);
}

s32 Map_SpawnPlayers(struct MapObjectList *a, s32 k)
{
  struct MapObjectList *h;
  struct PlayerSpawnPoint *o;
  Ob_03BE60 *p;
  struct Vec3 d;
  s32 i;
  s32 r;
  s32 t;
  if (a == 0)
  {
    Klonoa_Create(32, 0, 32, 0, 0);
    return 0;
  }
  h = a;
  for (i = 0; i < 256; i++)
    gUnk_030000D0[i] = 0;

  p = ((u8 *) h) + h->objectsOffset;
  o = p + gGameState.entrance;
  for (i = 0; i < h->objectCount; i++, p++)
  {
    if (((struct MapObjectRecord *) p)->type == 1)
    {
      if (gGameState.entrance == 1 && i == 1)
        o = p;
      if (k & 1)
      {
        if (((struct MapObjectRecord *) p)->typeParams4To7[1] == 1)
        {
          o = p;
          break;
        }
        if (((struct MapObjectRecord *) p)->typeParams4To7[1] == 3)
        {
          o = p;
          break;
        }
      }
    }
  }

  out:
  t = o->exitDirection;

  gGameState.currentSection = o->section;
  d.x = 0;
  d.y = 0;
  d.z = 0;
  switch (t)
  {
    case 0:

    case 1:

    default:
      d.z = -32;
      r = 4;
      break;

    case 2:
      d.z = 32;
      r = 0;
      break;

    case 3:
      d.x = -32;
      r = 2;
      break;

    case 4:
      d.x = 32;
      r = 6;
      break;

    case 5:
      d.z = -64;
      r = 4;
      break;

    case 6:
      d.z = 64;
      r = 0;
      break;

    case 7:
      d.x = -64;
      r = 2;
      break;

    case 8:
      d.x = 64;
      r = 6;
      break;

  }

  Klonoa_Create(o->x + d.x, o->y + d.y, o->z + d.z, 0, r);
  Guntz_Spawn(o->x + d.x, o->y + d.y, o->z + d.z, 0, r);
  Pango_Spawn(o->x + d.x, o->y + d.y, o->z + d.z, 0, r);
}

typedef struct { u16 f0; s16 x, y, z; u8 f8, f9, fA, fB, fC, fD, fE, fF; } Ob_03BFD0;

s32 Map_SpawnObjects(struct MapObjectList *a)
{
  Ob_03BFD0 *o;
  s32 n3;
  s32 n4;
  s32 n5;
  s32 n7;
  s32 i;
  struct MapObjectList *h;
  struct MapObjectRecord *p;
  if (a == 0)
    return 0;
  MapFlags_Sync(0);
  h = a;
  p = ((u8 *) h) + h->objectsOffset;
  if (h->objectCount == 0)
    return 0;
  n3 = 0;
  n4 = 0;
  n5 = 0;
  n7 = 0;
  o = p;
  for (i = 0; i < h->objectCount; i++, o++)
  {
    switch (((struct MapObjectRecord *) o)->type)
    {
      case 1:
        ((void (*)(Ob_03BFD0 *o)) ExitDoor_Spawn)(o);
        break;

      case 2:
        if (MapFlags_Access(4, n4, 0, 0) == 0)
        LockedDoor_Spawn(o, ((struct MapObjectRecord *) o)->x, ((struct MapObjectRecord *) o)->y, ((struct MapObjectRecord *) o)->z, n4);
        n4++;
        break;

      case 8:
        TimeLimit_Spawn(o);
        break;

      case 15:
        switch (((struct MapObjectRecord *) o)->kind)
      {
        case 0:

        case 1:
          if (MapFlags_Access(3, n3, 0, 0) == 0)
          Pickup_SpawnPlaced(o, n3);
          n3++;
          break;

        case 2:
          if (MapFlags_Access(5, n5, 1, 0) == 0)
          Pickup_SpawnPlaced(o, n5);
          n5++;
          break;

        case 3:
          if (MapFlags_Access(5, n5, 2, 0) == 0)
          Pickup_SpawnPlaced(o, n5);
          n5++;
          break;

        case 4:

        default:
          Pickup_SpawnPlaced(o, -1);
          break;

      }

        break;

      case 12:
        if (((struct MapObjectRecord *) o)->kind == 0 || ((struct MapObjectRecord *) o)->kind == 4)
      {
        ItemBox_Spawn(o, -1);
      }
      else
        if (((struct MapObjectRecord *) o)->kind == 1)
      {
        if (MapFlags_Access(7, n7, 0, 0) == 0)
          ItemBox_Spawn(o, n7);
        n7++;
      }
      else
        if (((struct MapObjectRecord *) o)->kind == 2)
      {
        if (MapFlags_Access(5, n5, 1, 0) == 0)
          ItemBox_Spawn(o, n5);
        n5++;
      }
      else
        if (((struct MapObjectRecord *) o)->kind == 3)
      {
        if (MapFlags_Access(5, n5, 2, 0) == 0)
          ItemBox_Spawn(o, n5);
        n5++;
      }
        break;

      case 9:
        MapProp_Spawn(o);
        break;

    }

  }

}

s32 Map_SpawnSectionRewards(struct Entity *a, Ent_03C1B8 *b)
{
  struct MapTriggerLayout *m = gGameState.objectList;
  MapObj_03C1B8 *o;
  s32 i;
  s32 off;
  s32 n;
  s32 k;
  if (m == 0)
    return 0;
  off = m->triggersOffset;
  n = -1;
  k = -1;
  o = ((u8 *) m) + off;
  for (i = 0; i < m->triggerCount; i++, o++)
  {
    if (((struct MapTriggerRecord *) o)->type == 11)
    {
      n++;
      k++;
      if (((struct MapTriggerRecord *) o)->typeParam0 == ((s8 *) b)[2])
      {
        if (((struct MapTriggerRecord *) o)->typeParam1 == 2 || ((struct MapTriggerRecord *) o)->typeParam1 == 3)
        {
          if (MapFlags_Access(6, n, k, 0) == 0 && EnemyList_IsSectionCleared(b) == 1)
          {
            Pickup_SpawnSectionReward(a, o, n, k);
            MapFlags_Access(2, n, k, 3);
          }
        }
        else
        {
          s32 z = -1;
          if (MapFlags_Access(6, n, z, 0) == 0 && EnemyList_IsSectionCleared(b) == 1)
          {
            Pickup_SpawnSectionReward(a, o, n, z);
            MapFlags_Access(6, n, z, 3);
          }
        }
      }
    }
  }

}
