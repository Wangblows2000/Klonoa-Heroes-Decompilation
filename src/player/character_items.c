#include "global.h"

void GuntzShot11_Launch(struct Entity *arg0)
{
  m4aSongNumStart(0x23A);
  arg0->substate += 1;
}

void GuntzShot11_HitUntilTimeout(struct Entity *arg0)
{
  u8 *temp_r5;
  temp_r5 = arg0->stats;
  M2C_FIELD(arg0, s32 *, 0x44) -= 1;
  if ((M2C_FIELD(temp_r5, s32 *, 0x2C) & 7) == (((s32) gGameState.frameCounter) & 7) && Battle_AttackNearest(arg0, arg0->attackKindOrParam, 0x800000, 0) != 0)
  {
    M2C_FIELD(temp_r5, s16 *, 0) = 0;
  }
  if (M2C_FIELD(arg0, s32 *, 0x44) == 0 || M2C_FIELD(temp_r5, s16 *, 0) == 0)
  {
    arg0->substate += 1;
  }
}

void GuntzShot11_StartEndAnim(struct Entity *arg0)
{
  struct FileData *v0;
  v0 = GameplayPack_GetFile(0x2E);
  Sprite_InitFile(arg0->sprite, v0);
  if (1 == arg0->attackKindOrParam)
  {
    Sprite_SetAnim(arg0->sprite, 0, 6);
  }
  else
  {
    Sprite_SetAnim(arg0->sprite, 0, 5);
  }
  Player_StopUnlessInertia(arg0);
  Sprite_ClearShadow(arg0->sprite);
  arg0->substate = 1 + arg0->substate;
}

void GuntzShot11_DestroyAfterAnim(struct Entity *arg0)
{
  if (Sprite_IsAnimDone(arg0->sprite) != 0)
  {
    PlayerShot_Destroy(arg0);
  }
}

extern void (*const gGuntzShot11States_03DAF4[])(void *arg0) __asm__("gGuntzShot11States");

void GuntzShot11_Update(struct Entity *arg0)
{
  gGuntzShot11States_03DAF4[arg0->substate](arg0);
}

void GuntzShot_SpawnNone(void)
{
}

extern s32 (*const gGuntzShotSpawners_03DB10[])(void *arg0, s32 arg1, s32 arg2, s32 arg3) __asm__("gGuntzShotSpawners");

s32 GuntzShot_Spawn(struct Entity *arg0, s32 arg1, s32 arg2, s32 arg3)
{
  u8 *p = arg0->stats->attackData;
  return gGuntzShotSpawners_03DB10[*p](arg0, arg1, arg2, arg3);
}

void GuntzShot_Update(struct Entity *arg0)
{
  gGuntzShotUpdates[arg0->state](arg0);
  Attack_PlayFlaggedHitVoice(arg0);
  arg0->posX += (u32) arg0->velX;
  arg0->posY += arg0->velY;
  arg0->posZ += arg0->velZ;
  arg0->velX = ((u32) arg0->velX) + arg0->accelX;
  arg0->velY = arg0->velY + arg0->accelY;
  arg0->velZ = arg0->velZ + arg0->accelZ;
}

void Character_PlayVoice(s32 arg0, s32 arg1)
{
  u8 *v0;
  v0 = gCharacterVoiceSongs;
  m4aSongNumStart(M2C_FIELD(v0 + (arg0 + 3 * arg1) * 2, u16 *, 0));
}

s32 ItemId_Equals(struct InventoryInfo *arg0, struct EmptyAccessoryId *arg1)
{
  if (((u8 *) arg0)[0] == ((u8 *) arg1)[0] && ((u8 *) arg0)[1] == ((u8 *) arg1)[1] && ((u8 *) arg0)[2] == ((u8 *) arg1)[2] && ((u8 *) arg0)[3] == ((u8 *) arg1)[3] && ((u8 *) arg0)[4] == ((u8 *) arg1)[4])
  {
    return 1;
  }
  return 0;
}

s32 Accessory_ApplyEffect(struct Entity *e, s32 a, s32 b, s32 v)
{
  Eq_03DBD4 *q;
  Sl_03DBD4 *s;
  s32 m;
  s32 i;
  if (!(e->flags & 0xC000000))
    return v;
  if (e->flags & 0x8000000)
    q = ((struct AccessoryPlayerStats *) e->stats)->characterRecord;
  else
    q = ((struct AccessoryPlayerStats *) gGameState.playerEntity->stats)->characterRecord;
  m = 1 << a;
  if (!(m & q->f38))
    return v;
  s = q->s;
  if (s[0].a5 < 0 && s[1].a5 < 0)
    return v;
  m = 1 << a;
  m &= q->f38;
  if (m & 2)
  {
    for (i = 0; i < 2; i++)
    {
      if (((struct AccessoryEffect *) (&s[i]))->effectType >= 0 && ((struct AccessoryEffect *) (&s[i]))->effectSubtype == b)
      {
        switch (((struct AccessoryEffect *) (&s[i]))->effectSubtype)
        {
          case 2:
            v = q->f2 * ((struct AccessoryEffect *) (&s[i]))->amount / 100;
            break;

          case 4:
            v = v * ((struct AccessoryEffect *) (&s[i]))->amount / 10;
            break;

          case 1:

          case 3:

          case 5:
            v = 1;
            break;

        }

      }
    }

  }
  else
    if (m & 4)
  {
    for (i = 0; i < 2; i++)
    {
      if (((struct AccessoryEffect *) (&s[i]))->effectType == 2 && ((struct AccessoryEffect *) (&s[i]))->effectSubtype == b)
        v = v * (100 - ((struct AccessoryEffect *) (&s[i]))->amount) / 100;
    }

  }
  else
    if (m & 8)
  {
    for (i = 0; i < 2; i++)
    {
      if (((struct AccessoryEffect *) (&s[i]))->effectType == 3)
        v = v * ((struct AccessoryEffect *) (&s[i]))->amount / 10;
    }

  }
  else
    if (m & 0x10)
  {
    for (i = 0; i < 2; i++)
    {
      if (((struct AccessoryEffect *) (&s[i]))->effectType == 4)
        v = v * ((struct AccessoryEffect *) (&s[i]))->amount / 10;
    }

  }
  else
    if (m & 0x20)
  {
    for (i = 0; i < 2; i++)
    {
      if (((struct AccessoryEffect *) (&s[i]))->effectType == 5)
        v = v * ((struct AccessoryEffect *) (&s[i]))->amount / 10;
    }

  }
  else
    if (m & 0x40)
  {
    for (i = 0; i < 2; i++)
    {
      if (((struct AccessoryEffect *) (&s[i]))->effectType == 6)
        v = v * (100 - ((struct AccessoryEffect *) (&s[i]))->amount) / 100;
    }

  }
  else
    if (m & 0x80)
  {
    for (i = 0; i < 2; i++)
    {
      if (((struct AccessoryEffect *) (&s[i]))->effectType == 7)
        v = v * ((struct AccessoryEffect *) (&s[i]))->amount / 10;
    }

  }
  else
    if (m & 0x100)
  {
    for (i = 0; i < 2; i++)
    {
      if (((struct AccessoryEffect *) (&s[i]))->effectType == 8)
        v = v * ((struct AccessoryEffect *) (&s[i]))->amount / 10;
    }

  }
  else
    if (m & 0x200)
  {
    for (i = 0; i < 2; i++)
    {
      if (((struct AccessoryEffect *) (&s[i]))->effectType == 9)
        v = v * ((struct AccessoryEffect *) (&s[i]))->amount / 10;
    }

  }
  else
    if (m & 0x400)
  {
    for (i = 0; i < 2; i++)
    {
      if (((struct AccessoryEffect *) (&s[i]))->effectType == 10)
        v = v * (100 - ((struct AccessoryEffect *) (&s[i]))->amount) / 100;
    }

  }
  return v;
}

s32 Accessory_LoadEffects(struct Entity *e)
{
  s32 buf[2];
  Eq_03DE74 *q = ((struct AccessoryPlayerStats *) e->stats)->characterRecord;
  s32 n = ((struct AccessoryPlayerStats *) e->stats)->characterIndex;
  s32 m = 0;
  s32 i;
  s32 r;
  for (i = 0; i < 2; i++)
  {
    Inventory_GetEquippedAccessoryCode(buf, n, i);
    if (ItemId_Equals(buf, gEmptyAccessoryId) == 1)
    {
      ((struct AccessoryParams *) (&q->s[i]))->params[5] = -1;
    }
    else
    {
      ((struct AccessoryParams *) (&q->s[i]))->params[0] = Item_GetParam(buf, 0);
      ((struct AccessoryParams *) (&q->s[i]))->params[1] = Item_GetParam(buf, 1);
      ((struct AccessoryParams *) (&q->s[i]))->params[2] = Item_GetParam(buf, 2);
      ((struct AccessoryParams *) (&q->s[i]))->params[3] = Item_GetParam(buf, 3);
      ((struct AccessoryParams *) (&q->s[i]))->params[4] = Item_GetParam(buf, 4);
      ((struct AccessoryParams *) (&q->s[i]))->params[5] = Item_GetParam(buf, 16);
      m |= 1 << ((struct AccessoryParams *) (&q->s[i]))->params[5];
    }
  }

  q->f38 = m;
  ((struct AccessoryPlayerStats *) e->stats)->statusFlags &= ~0xC00;
  if (Accessory_ApplyEffect(e, 1, 3, 0) != 0)
    ((struct AccessoryPlayerStats *) e->stats)->statusFlags |= 0xC00;
}

void Player_RefreshAccessoryState(struct Entity *arg0)
{
  struct GameState *g = (u8 *) (&gGameState);
  s32 v;
  g->disguisesRevealed = 0;
  v = Accessory_ApplyEffect(arg0, 1, 1, 0);
  if (v == 1)
  {
    g->disguisesRevealed = v;
  }
  if (((s32 (*)(u8 *)) Player_GetSpecialGauge)(arg0) >= 200)
  {
    GaugeFlash_Spawn();
  }
  Portrait_ShowTimed(300, 9, -2);
}

s32 Accessory_CheckFlag101(void)
{
  struct GameState *v1;
  s32 v0;
  v0 = 1;
  v1 = &gGameState;
  if (v1->disguisesRevealed == v0)
  {
    return 0;
  }
  return -v0;
}

s32 Accessory_ScaleByEffect(struct Entity *arg0, s32 arg1, s32 arg2)
{
  s32 var_r2;
  s32 var_r5;
  u8 *var_r4;
  var_r2 = arg2;
  var_r4 = ((s32) arg0) + 0x42;
  var_r5 = 1;
  do
  {
    if (M2C_FIELD(var_r4, s16 *, 8) == arg1)
    {
      var_r2 = M2C_FIELD(var_r4, s16 *, 0) * var_r2 / 10;
    }
    var_r4 += 0xC;
    var_r5 -= 1;
  }
  while (var_r5 >= 0);
  return var_r2;
}

typedef struct { s16 a[6]; } Sl_03DFE8;
typedef struct { u8 p0[0x16]; u16 f16; u8 p18[0x28]; Sl_03DFE8 s[2]; u8 p58[0x12]; u16 f6A; } Pc_03DFE8;

s32 Accessory_ShareExp(s32 *arg0)
{
  s32 f = 0;
  s32 i;
  s32 *new_var;
  s32 j;
  struct Entity *p;
  for (i = 0; i < 3; i++)
  {
    new_var = &gUnk_030037C8;
    if (Party_IsMemberAvailable(i) == 0 || *new_var == i)
    {
      continue;
    }
    p = (struct Entity *) (&((Pc_03DFE8 *) &gCharacterRecords)[i]);
    if (ENTITY_DATA(p, AccessoryRecordData)->accessory0EffectType < 0 && ENTITY_DATA(p, AccessoryRecordData)->accessory1Params[5] < 0)
    {
      continue;
    }
    for (j = 0; j < 2; j++)
    {
      if (((Pc_03DFE8 *) p)->s[j].a[5] == 1 && ((Pc_03DFE8 *) p)->s[j].a[0] == 5)
      {
        *arg0 = Accessory_ScaleByEffect(p, 4, *arg0);
        M2C_FIELD(p, u16 *, 0x16) += *arg0;
        ENTITY_DATA(p, AccessoryRecordData)->stageExp += *arg0;
        f = 1;
        Character_CheckLevelUp(p);
      }
    }

  }

  if (f == 1)
  {
    *arg0 = 0;
  }
}

void TimeFreeze_BeginForSpecial(void)
{
  gGameState.timeFreezeFlags = 3 | gGameState.timeFreezeFlags;
  Sound_FadeOutPlayers(0x2A0U, 1);
}

void TimeFreeze_EndForSpecial(void)
{
  u8 temp_r0;
  temp_r0 = 0xFD & gGameState.timeFreezeFlags;
  gGameState.timeFreezeFlags = temp_r0;
  if (temp_r0 == 1)
  {
    gGameState.timeFreezeFlags = 0U;
    Sound_FadeInPlayers(0x2A0U, 1);
    return;
  }
  Sound_FadeInPlayers(0x20U, 1);
}

void TimeFreeze_BeginForItem(void)
{
  gGameState.timeFreezeFlags = 5 | gGameState.timeFreezeFlags;
  Sound_FadeOutPlayers(0x282U, 1);
}

void TimeFreeze_EndForItem(void)
{
  u8 temp_r0;
  temp_r0 = 0xFB & gGameState.timeFreezeFlags;
  gGameState.timeFreezeFlags = temp_r0;
  if (temp_r0 == 1)
  {
    gGameState.timeFreezeFlags = 0U;
    Sound_FadeInPlayers(0x282U, 1);
    return;
  }
  Sound_FadeInPlayers(2U, 1);
}

s32 Character_AddSpecialGauge(struct Entity *arg0, s32 arg1)
{
  *((s16 *) (&arg0->posX)) += arg1;
  if (*((s16 *) (&arg0->posX)) > M2C_FIELD(arg0, s16 *, 6))
  {
    *((s16 *) (&arg0->posX)) = M2C_FIELD(arg0, s16 *, 6);
  }
}

void Character_RefreshMaxHp(s32 arg0)
{
  struct Entity *v0;
  v0 = arg0 * 0x6C + gCharacterRecords;
  *((s16 *) (&v0->state)) = Character_GetMaxHP();
}

struct S5_03E1AC { s16 a, b; u8 p2[0x6C - 4]; };

s32 Character_AddHp(s32 arg0, s32 arg1)
{
  struct Entity *p = (struct Entity *) (&((struct S5_03E1AC *) &gCharacterRecords)[arg0]);
  if (*((s16 *) (&p->active)) + arg1 > *((s16 *) (&p->state)))
  {
    arg1 = *((s16 *) (&p->state)) - *((s16 *) (&p->active));
    *((s16 *) (&p->active)) = *((s16 *) (&p->state));
  }
  else
  {
    if (*((s16 *) (&p->active)) + arg1 < 0)
    {
      arg1 = *((s16 *) (&p->active));
      *((s16 *) (&p->active)) = 0;
    }
    else
    {
      *((s16 *) (&p->active)) += arg1;
    }
  }
  return arg1;
}

s32 Character_AddHpPercent(struct Entity *p, s32 arg1)
{
  s32 d;
  if (arg1 > 100)
  {
    arg1 = 100;
  }
  else
  {
    if (arg1 < -100)
    {
      arg1 = -100;
    }
  }
  d = *((s16 *) (&p->state)) * arg1 / 100;
  if (*((s16 *) (&p->active)) + d > *((s16 *) (&p->state)))
  {
    d = *((s16 *) (&p->state)) - *((s16 *) (&p->active));
    *((s16 *) (&p->active)) = *((s16 *) (&p->state));
  }
  else
  {
    if (*((s16 *) (&p->active)) + d < 0)
    {
      d = *((s16 *) (&p->active));
      *((s16 *) (&p->active)) = 0;
    }
    else
    {
      *((s16 *) (&p->active)) += d;
    }
  }
  return d;
}

struct E31_03E238 { s16 a0, a2, a4, a6; u8 p8[9], id; u8 p12[2]; s16 a14; u8 p16[0x56]; };

s32 Character_UseItem(s32 arg0, u32 arg1)
{
  struct Entity *p = (struct Entity *) (&((struct E31_03E238 *) &gCharacterRecords)[arg0]);
  s32 o;
  switch (arg1)
  {
    case 0:
      return -1;

    case 1:
      if (*((s16 *) (&p->active)) != *((s16 *) (&p->state)))
    {
      Character_AddHpPercent(p, 30);
      m4aSongNumStart(95);
      break;
    }
      goto fail;

    case 2:
      if (*((s16 *) (&p->active)) != *((s16 *) (&p->state)))
    {
      Character_AddHpPercent(p, 60);
      m4aSongNumStart(95);
      break;
    }
      goto fail;

    case 3:
      if (*((s16 *) (&p->active)) != *((s16 *) (&p->state)))
    {
      Character_AddHpPercent(p, 100);
      m4aSongNumStart(95);
      break;
    }
      goto fail;

    case 4:
      if (Party_HasSkill(M2C_FIELD(p, u8 *, 0x11), 3) && *((s16 *) (&p->posX)) != M2C_FIELD(p, s16 *, 6))
    {
      Character_AddSpecialGauge(p, 250);
      m4aSongNumStart(0x254);
      break;
    }
      goto fail;

    case 5:
      o = Party_GetActiveMember();
      if (Character_TestFlags(o, 0xE0000000))
    {
      Character_ClearFlags(o, 0xE0000000);
      m4aSongNumStart(96);
      break;
    }
      goto fail;

    default:
      fail:
    m4aSongNumStart(124);

      return -1;

  }

  Inventory_UseItem(arg1);
  return 0;
}

extern u8 gGameState_03E31C[] __asm__("gGameState");

void QuickItem_SelectNext(void)
{
  u8 cur = ((struct GameState *) gGameState_03E31C)->quickItem;
  u32 i = cur;
  s32 j;
  s32 t;
  ((struct GameState *) gGameState_03E31C)->quickItem = 0;
  for (j = 0; j < 8; j++)
  {
    i++;
    if (i > 7)
    {
      i = 0;
    }
    if (((s32 (*)(s32)) Inventory_GetItemCount)(i))
    {
      ((struct GameState *) gGameState_03E31C)->quickItem = i;
      break;
    }
  }

  t = ((struct GameState *) gGameState_03E31C)->quickItem;
  if (t != cur)
  {
    Hud_LoadItemIcon(0x6280, t, 9);
  }
}

extern u8 gGameState_03E374[] __asm__("gGameState");

void Player_UseQuickItem(struct Entity *e)
{
  struct Stats *st = e->stats;
  struct Entity *q = st->placementOrCharacterRecord;
  u8 *p;
  switch (((struct GameState *) gGameState_03E374)->quickItem)
  {
    case 0:
      break;

    case 1:
      if (st->hp == st->maxHp)
      return;
      Player_AddHpPercent(e, 30);
      PlayerEffect_Spawn(2);
      m4aSongNumStart(95);
      if (!(((s32) e->stats->statusFlagsOrGaugeTimer) & 0x100))
    {
      Portrait_ShowTimed(90, 1, 1);
      Character_PlayVoice(M2C_FIELD(q, u8 *, 0x11), 12);
      SpeechText_Show(M2C_FIELD(q, u8 *, 0x11) * 16 + 15);
    }
      break;

    case 2:
      if (st->hp == st->maxHp)
      return;
      Player_AddHpPercent(e, 60);
      PlayerEffect_Spawn(2);
      m4aSongNumStart(95);
      if (!(((s32) e->stats->statusFlagsOrGaugeTimer) & 0x100))
    {
      Portrait_ShowTimed(90, 1, 1);
      Character_PlayVoice(M2C_FIELD(q, u8 *, 0x11), 12);
      SpeechText_Show(M2C_FIELD(q, u8 *, 0x11) * 16 + 15);
    }
      break;

    case 3:
      if (st->hp == st->maxHp)
      return;
      Player_AddHpPercent(e, 100);
      PlayerEffect_Spawn(2);
      m4aSongNumStart(95);
      if (!(((s32) e->stats->statusFlagsOrGaugeTimer) & 0x100))
    {
      Portrait_ShowTimed(90, 1, 1);
      Character_PlayVoice(M2C_FIELD(q, u8 *, 0x11), 12);
      SpeechText_Show(M2C_FIELD(q, u8 *, 0x11) * 16 + 15);
    }
      break;

    case 4:
      if (!Party_HasSkill(M2C_FIELD(q, u8 *, 0x11), 3) || *((s16 *) (&q->posX)) == M2C_FIELD(q, s16 *, 6))
      return;
      Player_AddSpecialGauge(e, 250);
      PlayerEffect_Spawn(1);
      if (!(((s32) e->stats->statusFlagsOrGaugeTimer) & 0x100))
    {
      Portrait_ShowTimed(90, 8, 1);
      Character_PlayVoice(M2C_FIELD(q, u8 *, 0x11), 12);
      SpeechText_Show(M2C_FIELD(q, u8 *, 0x11) * 16 + 15);
    }
    else
      Portrait_SetDefault(1);
      break;

    case 5:
      if (!(((s32) e->stats->statusFlagsOrGaugeTimer) & 0xE0000000))
      return;
      *((s32 *) (&e->stats->statusFlagsOrGaugeTimer)) &= 0x1FFFFFFF;
      PlayerEffect_Spawn(3);
      m4aSongNumStart(96);
      if (!(((s32) e->stats->statusFlagsOrGaugeTimer) & 0x100))
    {
      Portrait_ShowTimed(90, 8, 1);
      Character_PlayVoice(M2C_FIELD(q, u8 *, 0x11), 12);
      SpeechText_Show(M2C_FIELD(q, u8 *, 0x11) * 16 + 15);
    }
    else
      Portrait_SetDefault(1);
      break;

    case 6:
      if (st->hp <= 0)
      st->hp = 1;
      Inventory_DiscardNewItems();
      ScreenTransition_Spawn(1);
      m4aSongNumStart(0x25D);
      break;

    case 7:
      if (((s32) e->stats->statusFlagsOrGaugeTimer) & 0xFF0000)
      return;
      if (((struct GameState *) gGameState_03E374)->timeFreezeFlags != 0)
      return;
      ((void (*)(s32 a)) EnemyStopTimer_Spawn)(0);
      break;

  }

  Inventory_UseItem(((struct GameState *) gGameState_03E374)->quickItem);
  if (((s32 (*)(s32 a)) Inventory_GetItemCount)(((struct GameState *) gGameState_03E374)->quickItem) == 0)
  {
    ((struct GameState *) gGameState_03E374)->quickItem = 0;
    Hud_LoadItemIcon(0x6280, 0, 9);
  }
}

struct K5_03E56C { u16 a; volatile u16 b; u16 c, d; };
struct G5_03E56C { u8 p[0xFE]; u16 mask; u8 q[0x40]; struct K5_03E56C k[4]; };

void Player_HandleQuickItemInput(struct Entity *arg0)
{
  if ((*((struct G5_03E56C *) (&gGameState))).k[arg0->playerIndexOrRewardSlot].b & (*((struct G5_03E56C *) (&gGameState))).mask)
  {
    if (((u32) arg0->stats->statusFlagsOrGaugeTimer) & 0x4000000)
    {
      m4aSongNumStart(124);
    }
    else
    {
      Player_UseQuickItem(arg0);
    }
  }
  else
  {
    if ((*((struct G5_03E56C *) (&gGameState))).k[arg0->playerIndexOrRewardSlot].b & 4)
    {
      QuickItem_SelectNext();
    }
  }
}

struct Entity *Entity_AllocWithStatsAndSprite(void)
{
  struct Entity *p = Entity_Alloc();
  if (p)
  {
    struct Stats *r;
    volatile u32 z;
    volatile u32 *d;
    Entity_Clear(p);
    r = StatsPool_Alloc();
    p->stats = r;
    z = 0;
    d = 0x40000D4;
    d[0] = &z;
    d[1] = r;
    d[2] = 0x85000012;
    d[2];
    p->sprite = ((void *(*)(void)) Sprite_Alloc)();
  }
  return p;
}

void Player_SetupMoveModeForMap(struct Entity *e, s32 a, s32 b, s32 c)
{
  s32 r = (u16) (gGameState.world << 8 | gGameState.stage);
  s32 k = gGameState.world << 16 | gGameState.stage << 8 | gGameState.area;
  if (k == 0x80102 || k == 0xA0802)
  {
    ((void (*)(Ent_03E60C *a, s16 b, s16 c)) Entity_SetHitboxSize)(e, 20, 16);
    *((s32 *) (&e->stats->statusFlagsOrGaugeTimer)) |= 0x1C00;
    Sprite_InitGameplay(e->sprite, a);
    Sprite_SetShadow(e->sprite, 4);
    gGameState.blendEva = 8;
    gGameState.blendEvb = 10;
    TimeScale_SetSlow();
    return;
  }
  switch (r)
  {
    case 0x203:

    case 0x204:

    case 0x402:

    case 0x601:

    case 0x602:

    case 0xA02:

    case 0xC01:

    case 0x1001:
      ((void (*)(Ent_03E60C *a, s16 b, s16 c)) Entity_SetHitboxSize)(e, 20, 16);
      *((s32 *) (&e->stats->statusFlagsOrGaugeTimer)) |= 0x1C00;
      Sprite_InitGameplay(e->sprite, a);
      Sprite_SetShadow(e->sprite, 4);
      gGameState.blendEva = 7;
      gGameState.blendEvb = 12;
      TimeScale_SetSlow();
      break;

    default:
      ((void (*)(Ent_03E60C *a, s16 b, s16 c)) Entity_SetHitboxSize)(e, b, c);
      *((s32 *) (&e->stats->statusFlagsOrGaugeTimer)) &= ~0x1000;
      Sprite_InitGameplay(e->sprite, e->type);
      Sprite_SetShadow(e->sprite, 3);
      TimeScale_SetNormal();
      break;

  }

}

void Player_SetAnimByMoveMode(struct Entity *arg0, s32 arg1, s32 arg2)
{
  if (((s32) arg0->stats->statusFlagsOrGaugeTimer) & 0x1000)
  {
    Sprite_SetAnim(arg0->sprite, (s8) ((u8) arg0->direction), arg2);
    return;
  }
  Sprite_SetAnim(arg0->sprite, (s8) ((u8) arg0->direction), arg1);
}

void Player_SetAnimAtDirFrameByMoveMode(struct Entity *arg0, s32 arg1, s32 arg2)
{
  if (0x1000 & ((s32) arg0->stats->statusFlagsOrGaugeTimer))
  {
    Sprite_SetAnimAtFrame(arg0->sprite, arg0->direction, arg2, arg0->direction);
    return;
  }
  Sprite_SetAnimAtFrame(arg0->sprite, arg0->direction, arg1, arg0->direction);
}

void Player_SwitchAnimByMoveMode(struct Entity *arg0, s32 arg1, s32 arg2)
{
  if (((s32) arg0->stats->statusFlagsOrGaugeTimer) & 0x1000)
  {
    Sprite_SwitchAnim(arg0->sprite, (s8) ((u8) arg0->direction), arg2);
    return;
  }
  Sprite_SwitchAnim(arg0->sprite, (s8) ((u8) arg0->direction), arg1);
}

s32 Player_GetSlideDirAlongWall(struct Entity *e, u32 d)
{
  s32 px;
  s32 py;
  s32 pd;
  s32 mx;
  s32 mz;
  s32 n;
  if (MapCollision_TestMoveGetTile(e, &e->posX, &e->velX, &px, &py, &pd) == 0)
    return d;
  mx = e->posX >> 13;
  mz = e->posZ >> 13;
  n = d;
  switch (e->tileKindOrInnDigit)
  {
    case 0:

    case 11:

    default:
      n = d;
      break;

    case 1:

    case 6:

    case 12:

    case 13:

    case 14:

    case 15:
      switch (d)
    {
      case 1:
        L1:
      if (mx == px)
      {
        n = 2;
        break;
      }

        if (mz == py)
      {
        n = 0;
        break;
      }
      {
        s16 dx = e->posX - px * 32;
        s16 dz = e->posZ - py * 32;
        if (dx + dz <= 32)
        {
          n = 2;
          if (n == pd)
            n = 0;
        }
        else
        {
          n = 0;
          if (n == pd)
            n = 2;
        }
      }
        break;

      case 3:
        L3:
      if (mx == px)
      {
        n = 2;
        break;
      }

        if (mz == py)
      {
        n = 4;
        break;
      }
      {
        s16 dx = e->posX - px * 32;
        s16 dz = e->posZ - py * 32;
        if (dx - dz >= 0)
        {
          n = 4;
          if (n == pd)
            n = 2;
        }
        else
        {
          n = 2;
          if (n == pd)
            n = 4;
        }
      }
        break;

      case 5:
        L5:
      if (mx == px)
      {
        n = 6;
        break;
      }

        if (mz == py)
      {
        n = 4;
        break;
      }
      {
        s16 dx = e->posX - px * 32;
        s16 dz = e->posZ - py * 32;
        if (dx + dz <= 32)
        {
          n = 4;
          if (n == pd)
            n = 6;
        }
        else
        {
          n = 6;
          if (n == pd)
            n = 4;
        }
      }
        break;

      case 7:
        L7:
      if (mx == px)
      {
        n = 6;
        break;
      }

        if (mz == py)
      {
        n = 0;
        break;
      }
      {
        s16 dx = e->posX - px * 32;
        s16 dz = e->posZ - py * 32;
        if (dx - dz >= 0)
        {
          n = 6;
          if (n == pd)
            n = 0;
        }
        else
        {
          n = 0;
          if (n == pd)
            n = 6;
        }
      }
        break;

      case 0:

      case 2:

      case 4:

      case 6:
        goto N;

    }

      break;

    case 2:

    case 7:
      switch (d)
    {
      case 0:
        n = 1;
        if (n != pd)
        n = d + (d - pd);
        break;

      case 6:
        n = 5;
        if (n != pd)
        n = d + (d - pd);
        break;

      case 5:
        n = 6;
        if (n == pd)
        n = d + (d - pd);
        break;

      case 1:
        goto E0;

      case 3:
        goto L3;

      case 2:

      case 4:

      case 7:
        goto N;

    }

      break;

    case 3:

    case 8:
      switch (d)
    {
      case 2:
        n = 3;
        if (n != pd)
        n = d + (d - pd);
        break;

      case 7:
        E0:
      n = 0;

        if (n == pd)
        n = d + (d - pd);
        break;

      case 0:
        n = 7;
        if (n != pd)
        n = d + (d - pd);
        break;

      case 3:
        goto E2;

      case 5:
        goto L5;

      case 1:

      case 4:

      case 6:
        goto N;

    }

      break;

    case 4:

    case 9:
      switch (d)
    {
      case 4:
        n = 3;
        if (n != pd)
        n = d + (d - pd);
        break;

      case 7:
        n = 6;
        if (n == pd)
        n = d + (d - pd);
        break;

      case 6:
        n = 7;
        if (n != pd)
        n = d + (d - pd);
        break;

      case 3:
        n = 4;
        if (n == pd)
        n = d + (d - pd);
        break;

      case 1:
        goto L1;

      case 0:

      case 2:

      case 5:
        goto N;

    }

      break;

    case 5:

    case 10:
      switch (d)
    {
      case 7:
        goto L7;

      case 0:

      case 3:

      case 6:
        N:
      n = d;

        if (n != pd)
        n = d + (d - pd);
        break;

      case 4:
        n = 5;
        if (n != pd)
        n = d + (d - pd);
        break;

      case 2:
        n = 1;
        if (n != pd)
        n = d + (d - pd);
        break;

      case 5:
        n = 4;
        if (n == pd)
        n = d + (d - pd);
        break;

      case 1:
        E2:
      n = 2;

        if (n == pd)
        n = d + (d - pd);
        break;

    }

      break;

  }

  return n & 7;
}

void Player_SetVelocityFromDir(struct Entity *e, s32 d, void *t0, V3_03EB68 *u, s32 k)
{
  s32 n;
  V3_03EB68 *t = t0;
  if ((((Ent_03EB68 *) e)->st->f2C & 0x3C1200) == 0x1000)
  {
    ((Ent_03EB68 *) e)->vx = (u[d].x + ((Ent_03EB68 *) e)->vx * 31) / 32;
    ((Ent_03EB68 *) e)->vz = (u[d].z + ((Ent_03EB68 *) e)->vz * 31) / 32;
    if (((Ent_03EB68 *) e)->st->f2C & 0x200)
    {
      ((Ent_03EB68 *) e)->vx /= 2;
      ((Ent_03EB68 *) e)->vz /= 2;
    }
    if (((Ent_03EB68 *) e)->vx != 0)
    {
      ((Ent_03EB68 *) e)->ax = -(((Ent_03EB68 *) e)->vx / 128);
      if (((Ent_03EB68 *) e)->ax == 0)
      {
        if (((Ent_03EB68 *) e)->vx < 0)
          ((Ent_03EB68 *) e)->ax = 1;
        else
          ((Ent_03EB68 *) e)->ax = -1;
      }
    }
    if (((Ent_03EB68 *) e)->vz != 0)
    {
      ((Ent_03EB68 *) e)->az = -(((Ent_03EB68 *) e)->vz / 128);
      if (((Ent_03EB68 *) e)->az == 0)
      {
        if (((Ent_03EB68 *) e)->vz < 0)
          ((Ent_03EB68 *) e)->az = 1;
        else
          ((Ent_03EB68 *) e)->az = -1;
      }
    }
  }
  else
  {
    if (((Ent_03EB68 *) e)->st->f2C & 0x100)
    {
      ((Ent_03EB68 *) e)->vx = t[d].x * k;
      ((Ent_03EB68 *) e)->vz = t[d].z * k;
    }
    else
    {
      ((Ent_03EB68 *) e)->vx = t[d].x;
      ((Ent_03EB68 *) e)->vz = t[d].z;
    }
    n = Player_GetSlideDirAlongWall(e, d);
    if (n != d)
    {
      if (((Ent_03EB68 *) e)->st->f2C & 0x100)
      {
        ((Ent_03EB68 *) e)->vx = t[n].x * k;
        ((Ent_03EB68 *) e)->vz = t[n].z * k;
      }
      else
      {
        ((Ent_03EB68 *) e)->vx = t[n].x;
        ((Ent_03EB68 *) e)->vz = t[n].z;
      }
    }
    if (((Ent_03EB68 *) e)->st->f2C & 0x200 && Accessory_ApplyEffect(e, 6, 0, 100) == 100)
    {
      ((Ent_03EB68 *) e)->vx /= 2;
      ((Ent_03EB68 *) e)->vz /= 2;
    }
    ((Ent_03EB68 *) e)->ax = -(((Ent_03EB68 *) e)->vx / 8);
    ((Ent_03EB68 *) e)->az = -(((Ent_03EB68 *) e)->vz / 8);
  }
}

void Player_StopUnlessInertia(struct Entity *arg0)
{
  s32 temp_r1;
  temp_r1 = ((s32) arg0->stats->statusFlagsOrGaugeTimer) & 0x1000;
  if (temp_r1 == 0)
  {
    arg0->velX = temp_r1;
    arg0->velZ = temp_r1;
    arg0->accelX = temp_r1;
    arg0->accelZ = temp_r1;
  }
}

struct S5_03ED08 { u16 a0, a2, a4, p[7], a14, a16; u8 q[0x24]; s32 a3C; u8 p2[0x6C - 0x40]; };
extern struct S5_03ED08 gCharacterRecords_03ED08[] __asm__("gCharacterRecords");

s32 Character_GetSaveFields(s32 arg0, u16 *arg1, u16 *arg2, u16 *arg3, u16 *arg4, s32 *arg5)
{
  *arg1 = gCharacterRecords_03ED08[arg0].a14;
  *arg2 = gCharacterRecords_03ED08[arg0].a16;
  *arg3 = gCharacterRecords_03ED08[arg0].a0;
  *arg4 = gCharacterRecords_03ED08[arg0].a4;
  *arg5 = gCharacterRecords_03ED08[arg0].a3C;
}

struct S5_03ED4C { s16 a[0x36]; };

void Characters_ResetStageGains(void)
{
  s32 i;
  struct GameState *g = &gGameState;
  for (i = 0; i < 3; i++)
  {
    ((struct S5_03ED4C *) &gCharacterRecords)[i].a[0x35] = 0;
  }

  g->stageMoney = 0;
}

typedef struct { u8 p0[0x58]; u16 f58; u8 p5A[0x12]; } B6C_03ED80;
extern B6C_03ED80 gCharacterRecords_03ED80[] __asm__("gCharacterRecords");

void Character_SetAttackType(s32 a, s32 b, s32 c)
{
  s32 k = a * 3 + b;
  if (b == 0)
  {
    switch (c)
    {
      case 1:
        gCharacterRecords_03ED80[k].f58 = 5;
        break;

      case 2:
        gCharacterRecords_03ED80[k].f58 = 7;
        break;

      case 3:
        gCharacterRecords_03ED80[k].f58 = 12;
        break;

      case 4:
        gCharacterRecords_03ED80[k].f58 = 9;
        break;

      case 5:
        gCharacterRecords_03ED80[k].f58 = 14;
        break;

      case 0:

      default:
        gCharacterRecords_03ED80[k].f58 = 4;
        break;

    }

  }
  else
  {
    if (b == 1)
    {
      switch (c)
      {
        case 0:

        default:
          gCharacterRecords_03ED80[k].f58 = 2;
          break;

        case 1:
          gCharacterRecords_03ED80[k].f58 = 3;
          break;

        case 2:
          gCharacterRecords_03ED80[k].f58 = 4;
          break;

        case 3:
          gCharacterRecords_03ED80[k].f58 = 5;
          break;

        case 4:
          gCharacterRecords_03ED80[k].f58 = 6;
          break;

      }

    }
    else
    {
      if (b == 2)
      {
        switch (c)
        {
          case 0:

          default:
            gCharacterRecords_03ED80[k].f58 = 2;
            break;

          case 1:
            gCharacterRecords_03ED80[k].f58 = 5;
            break;

          case 2:
            gCharacterRecords_03ED80[k].f58 = 3;
            break;

          case 3:
            gCharacterRecords_03ED80[k].f58 = 4;
            break;

        }

      }
    }
  }
}

void Character_SetTotalStats(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
  u8 *v3;
  struct Entity *v0;
  u8 *v2;
  s32 v1;
  struct Entity *temp_r0;
  v1 = arg0 * 3;
  v1 = v1 + arg1;
  v3 = gCharacterRecords;
  temp_r0 = v3 + 0x6C * v1;
  v2 = ((u8 *) temp_r0) + 0x1e;
  v0 = &temp_r0->velZ;
  *((u16 *) (&v0->state)) = arg2;
  *((s16 *) (&temp_r0->accelX)) = arg3;
  M2C_FIELD(v2, s16 *, 0x0) = arg4;
  *((s16 *) (&temp_r0->accelY)) = arg5;
}

struct S5_03EF2C { u8 pad[0x22]; s16 a, b, c, d; u8 p2[0x6C - 0x2A]; };
extern struct S5_03EF2C gCharacterRecords_03EF2C[] __asm__("gCharacterRecords");

void Character_SetBaseStats(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
  s32 i = arg0 * 3 + arg1;
  gCharacterRecords_03EF2C[i].a = arg2;
  gCharacterRecords_03EF2C[i].b = arg3;
  gCharacterRecords_03EF2C[i].c = arg4;
  gCharacterRecords_03EF2C[i].d = arg5;
}

s16 Character_GetLevel(s32 arg0)
{
  s32 v1;
  u8 *v0;
  v0 = gCharacterRecords;
  v1 = arg0;
  return *((s16 *) (&((struct Entity *) (v0 + v1 * 0x6C))->velY));
}

s32 Character_CalcBaseMaxHp(s32 arg0, s32 arg1)
{
  switch (arg0)
  {
    default:

    case 0:
      return arg1 * 10 + 90;

    case 1:
      return arg1 * 5 + 250;

    case 2:
      return arg1 * 15 + 80;

  }

}

void Character_GetStageResults(s32 arg0, u8 *arg1, u8 *arg2, u8 *arg3, s32 arg4)
{
  struct Entity *temp_r6;
  temp_r6 = 0x6C * arg0 + gCharacterRecords;
  M2C_FIELD(arg1, u16 *, 0) = *((u16 *) (&temp_r6->active));
  M2C_FIELD(arg2, s16 *, 0) = Character_GetMaxHP();
  if (((s32) ((s16) M2C_FIELD(arg1, u16 *, 0))) > ((s32) M2C_FIELD(arg2, s16 *, 0)))
  {
    M2C_FIELD(arg1, u16 *, 0) = M2C_FIELD(arg2, s16 *, 0);
  }
  M2C_FIELD(arg3, u16 *, 0) = ENTITY_DATA(temp_r6, CharacterData)->stageExp;
  M2C_FIELD(arg4, s32 *, 0) = gGameState.stageMoney;
}

struct E31_03EFE4 { s16 a0, a2, a4, a6; u8 p8[12]; s16 a14, a16, a18; u8 p1a[0x22]; s32 a3c; u8 p40[0x28]; s16 a68; u8 p6a[2]; };

s32 Character_GetSummary(s32 arg0, s16 *arg1, s16 *arg2, s32 *arg3)
{
  struct Entity *p = (struct Entity *) (&((struct E31_03EFE4 *) &gCharacterRecords)[arg0]);
  s32 old;
  s32 r;
  *arg3 = gGameState.money;
  old = Party_GetActiveMember();
  Party_SetActiveMember(arg0);
  *arg2 = (*((s16 *) (&p->state)) = ((s16 (*)(void)) Character_GetMaxHP)());
  Party_SetActiveMember(old);
  if (*((s16 *) (&p->active)) > *((s16 *) (&p->state)))
  {
    *((s16 *) (&p->active)) = *((s16 *) (&p->state));
  }
  *arg1 = *((s16 *) (&p->active));
  if (Party_IsMemberAvailable(arg0) != 1)
  {
    *arg1 = -(*arg1);
    r = -(*((s16 *) (&p->velY)));
  }
  else
  {
    r = *((s16 *) (&p->velY));
  }
  return r;
}
