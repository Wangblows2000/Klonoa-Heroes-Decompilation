#include "data.h"

void *(*gBulletFuncs[])(u8 *, u8 *, s32, s32) = {
    Bullet_Init,
    Bullet_Fly,
    Bullet_Impact,
    Bullet_ImpactWait,
    Bullet_Destroy,
};

void *(*gBazookaFuncs[])(u8 *, u8 *, s32, s32) = {
    Bazooka_Init,
    Bazooka_Fly,
    Bazooka_Explode,
    Bazooka_ExplodeUpdate,
    Bazooka_Destroy,
};

void *(*gMpodFuncs[])(u8 *, u8 *, s32, s32) = {
    Mpod_Launch,
    Mpod_StartHover,
    Mpod_Hover,
    Mpod_StartFlight,
    Mpod_Fly,
    Mpod_SetImpact,
    Mpod_Impact,
    Mpod_ImpactWait,
};

void *(*gFlameFuncs[])(u8 *, u8 *, s32, s32) = {
    Flame_Init,
    Flame_Fly,
    Flame_Destroy,
};

void *(*gLaserFuncs[])(u8 *, u8 *, s32, s32) = {
    Laser_Init,
    Laser_Fly,
    Laser_Destroy,
};

void *(*gScatterBombFuncs[])(u8 *, u8 *, s32, s32) = {
    ScatterBomb_Init,
    ScatterBomb_Fly,
    ScatterBomb_Explode,
    ScatterBomb_ExplodeUpdate,
    ScatterBomb_Destroy,
};

void *(*gGuntzShot11States[])(u8 *, u8 *, s32, s32) = {
    GuntzShot11_Launch,
    GuntzShot11_HitUntilTimeout,
    GuntzShot11_StartEndAnim,
    GuntzShot11_DestroyAfterAnim,
};

void *(*gGuntzShotSpawners[])(u8 *, u8 *, s32, s32) = {
    GuntzShot_SpawnNone,
    GuntzShot_SpawnNone,
    Bullet_Spawn,
    Bazooka_Spawn,
    Mpod_SpawnThree,
    Flame_Spawn,
    Laser_Spawn,
    GuntzShot_SpawnNone,
    ScatterBomb_Spawn,
    GuntzShot_SpawnNone,
    GuntzShot_SpawnNone,
    PlayerShot_SpawnKind11,
};

void (*gGuntzShotUpdates[])(u8 *) = {
    Entity_UpdateNone,
    Entity_UpdateNone,
    Bullet_Update,
    Bazooka_Update,
    Mpod_Update,
    Flame_Update,
    Laser_Update,
    Entity_UpdateNone,
    ScatterBomb_Update,
    Entity_UpdateNone,
    Entity_UpdateNone,
    GuntzShot11_Update,
};
