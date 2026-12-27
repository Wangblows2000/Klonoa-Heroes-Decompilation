#include "data.h"

/* indexed by attack type; Player_SelectAttackTable uses the last record on some maps
 * {type, reach, unk_02, unk_03, unk_04, unk_06, unk_08, unk_0A, radius, height, unk_10, unk_12, unk_14, unk_16, unk_18, targetMode, unk_1C, unk_20} */
struct AttackData gPangoAttackData[] = {
    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
    {1, 0, 1, 0, 1, 2, 3, 15, 16, 24, 30, 30, 5, 3, 2, 2, 0, 0},
    {2, 0, 1, 0, 1, 2, 3, 15, 8, 12, 30, 30, 5, 3, 2, 2, 0, 0},
    {3, 0, 1, 0, 1, 2, 3, 15, 8, 12, 30, 30, 5, 3, 2, 2, 0, 0},
    {4, 0, 1, 0, 1, 2, 3, 15, 8, 12, 30, 30, 5, 3, 2, 2, 0, 0},
    {5, 0, 1, 0, 1, 2, 3, 15, 12, 12, 30, 30, 5, 3, 2, 2, 0, 0},
    {5, 0, 1, 0, 1, 2, 3, 15, 12, 12, 30, 30, 5, 3, 2, 2, 0, 0},
    {7, 0, 1, 0, 1, 2, 3, 15, 28, 28, 30, 30, 5, 3, 2, 1, 0, 0},
    {8, 0, 1, 0, 1, 2, 3, 15, 20, 28, 30, 30, 5, 3, 2, 1, 0, 0},
    {9, 0, 1, 0, 1, 2, 3, 15, 20, 28, 30, 30, 5, 3, 2, 1, 0, 0},
    {10, 0, 1, 0, 1, 2, 3, 15, 32, 32, 30, 30, 5, 3, 2, 1, 0, 0},
    {10, 0, 1, 0, 1, 2, 3, 15, 48, 48, 30, 30, 5, 3, 2, 1, 0, 0},
    {12, 0, 1, 0, 1, 2, 3, 15, 56, 80, 30, 30, 5, 3, 2, 1, 0, 0},
    {13, 0, 1, 0, 1, 2, 3, 15, 24, 32, 30, 30, 5, 3, 2, 2, 0, 0},
    {1, 3, 1, 0, 3, 0, 0, 0, 2, 2, 30, 30, 5, 3, 2, 2, 0, 0},
};

void (*gPangoIdleFuncs[])(u8 *, u16) = {
    Pango_IdleInit,
    Pango_IdleUpdate,
};

void (*gPangoWalkFuncs[])(u8 *, u16) = {
    Pango_WalkInit,
    Pango_WalkUpdate,
};

void (*gPangoAttackStartFuncs[])(u8 *, u16) = {
    Pango_AttackStartNone,
    Pango_AttackStartPunch,
    Pango_AttackStartNormalBomb,
    Pango_AttackStartManyBomb,
    Pango_AttackStartPineapple,
    Pango_AttackStartBigBomb,
};

void (*gPangoAttackFuncs[])(u8 *) = {
    Pango_AttackInit,
    Pango_NormalBombInit,
    Pango_NormalBombUpdate,
    Pango_ManyBombInit,
    Pango_ManyBombUpdate,
    Pango_PineappleInit,
    Pango_PineappleUpdate,
    Pango_BigBombInit,
    Pango_BigBombUpdate,
    Pango_PunchInit,
    Pango_PunchUpdate,
};

void (*gPangoKnockbackFuncs[])(u8 *) = {
    Pango_KnockbackInit,
    Pango_KnockbackUpdate,
    Pango_KnockbackEnd,
};

void (*gPangoDeathFuncs[])(u8 *) = {
    Pango_DeathInit,
    Pango_DeathUpdate,
};

void (*gPangoStatus6Funcs[])(u8 *) = {
    Pango_Status6Init,
    Pango_Status6Update,
    Pango_Status6Nop1,
    Pango_Status6Nop2,
};

void (*gPangoStatus7Funcs[])(u8 *) = {
    Pango_Status7Init,
    Pango_Status7Update,
    Pango_Status7Nop,
};

void (*gPangoStatus8Funcs[])(u8 *) = {
    Pango_Status8Init,
    Pango_Status8Update,
    Pango_Status8Nop,
};

void (*gPangoStatus9Funcs[])(u8 *) = {
    Pango_Status9Init,
    Pango_Status9End,
    Pango_Status9Nop,
};

void (*gPangoStatus10Funcs[])(u8 *) = {
    Pango_Status10Init,
    Pango_Status10Update,
    Pango_Status10Nop,
};

void (*gPangoSpecial1Funcs[])(u8 *) = {
    Pango_Special1Init,
    Pango_Special1Jump,
    Pango_Special1Apex,
    Pango_Special1Hover,
    Pango_Special1ThrowBombs,
    Pango_Special1StartFall,
    Pango_Special1Land,
    Pango_Special1RestoreMusic,
    Pango_Special1End,
};

void (*gPangoSpecial2Funcs[])(u8 *) = {
    Pango_Special2Init,
    Pango_Special2Start,
    Pango_Special2Update,
    Pango_Special2Recover,
    Pango_Special2End,
};

void (*gPangoStateFuncs[])(u8 *) = {
    NULL,
    Pango_Knockback,
    Pango_Idle,
    Pango_Walk,
    Pango_Attack,
    Pango_Death,
    Pango_Status6,
    Pango_Status7,
    Pango_Status8,
    Pango_Status9,
    Pango_Status10,
    Pango_Special1,
    Pango_Special2,
};

DATA_ALIAS(gPangoPunchAttackData, gPangoAttackData, 0x24);
DATA_ALIAS(gPangoBomb2ExplosionAttack, gPangoAttackData, 0xFC);
DATA_ALIAS(gPangoBomb3ExplosionAttack, gPangoAttackData, 0x120);
DATA_ALIAS(gPangoBomb4ExplosionAttack, gPangoAttackData, 0x144);
DATA_ALIAS(gPangoBomb5ExplosionAttack, gPangoAttackData, 0x168);
DATA_ALIAS(gUnk_08251550, gPangoAttackData, 0x1B0);
DATA_ALIAS(gPangoSpecial2AttackData, gPangoAttackData, 0x1D4);
