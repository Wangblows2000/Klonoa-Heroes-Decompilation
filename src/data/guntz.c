#include "data.h"

/* indexed by attack type; Player_SelectAttackTable uses the last record on some maps
 * {type, reach, unk_02, unk_03, unk_04, unk_06, unk_08, unk_0A, radius, height, unk_10, unk_12, unk_14, unk_16, unk_18, targetMode, unk_1C, unk_20} */
struct AttackData gGuntzAttackData[] = {
    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
    {1, 0, 1, 0, 1, 2, 3, 15, 16, 24, 30, 30, 5, 3, 2, 2, 0, 0},
    {2, 0, 1, 0, 1, 2, 3, 15, 8, 4, 30, 30, 5, 3, 2, 2, 0, 0},
    {3, 0, 1, 0, 1, 2, 3, 15, 16, 16, 30, 30, 5, 3, 2, 2, 0, 0},
    {4, 0, 1, 0, 1, 2, 3, 15, 12, 4, 30, 30, 5, 3, 2, 2, 0, 0},
    {5, 0, 1, 0, 1, 2, 3, 15, 16, 16, 30, 30, 5, 3, 2, 2, 0, 0},
    {6, 0, 1, 0, 1, 2, 3, 15, 8, 8, 30, 30, 5, 3, 2, 2, 0, 0},
    {7, 0, 1, 0, 1, 2, 3, 15, 32, 32, 30, 30, 5, 3, 2, 1, 0, 0},
    {8, 0, 1, 0, 1, 2, 3, 15, 40, 40, 30, 30, 5, 3, 2, 2, 0, 0},
    {9, 0, 1, 0, 1, 2, 3, 15, 48, 40, 30, 30, 5, 3, 2, 1, 0, 0},
    {10, 0, 1, 0, 1, 2, 3, 15, 56, 64, 30, 30, 5, 3, 2, 2, 0, 0},
    {11, 0, 1, 0, 1, 2, 3, 15, 32, 64, 30, 30, 5, 3, 2, 2, 0, 0},
    {1, 3, 1, 0, 3, 0, 0, 0, 2, 2, 30, 30, 5, 3, 2, 2, 0, 0},
};

void (*gGuntzIdleFuncs[])(u8 *, u16) = {
    Guntz_IdleInit,
    Guntz_IdleRun,
};

void (*gGuntzWalkFuncs[])(u8 *, u16) = {
    Guntz_WalkInit,
    Guntz_WalkRun,
};

void (*gGuntzBeginAttackFuncs[])(u8 *, u16) = {
    Guntz_CancelAttack,
    Guntz_BeginAttackType1,
    Guntz_BeginAttackType2,
    Guntz_BeginAttackType3,
    Guntz_BeginAttackType4,
    Guntz_BeginAttackType5,
    Guntz_BeginAttackType6,
    Guntz_CancelAttack,
    Guntz_CancelAttack,
    Guntz_CancelAttack,
};

void (*gGuntzAttackFuncs[])(u8 *) = {
    Guntz_AttackInit,
    Guntz_AttackType2Fire,
    Guntz_AttackType2Recover,
    Guntz_AttackType3Fire,
    Guntz_AttackType3Recover,
    Guntz_AttackType4Fire,
    Guntz_AttackType4Recover,
    Guntz_AttackType5Init,
    Guntz_AttackType5Burst,
    Guntz_AttackType6Fire,
    Guntz_AttackType6Recover,
    Guntz_AttackType1Init,
    Guntz_AttackType1Strike,
    Guntz_AttackWaitAnimEnd,
    Guntz_AttackWaitAnimEnd,
};

void (*gGuntzKnockbackFuncs[])(u8 *) = {
    Guntz_KnockbackInit,
    Guntz_KnockbackRun,
    Guntz_KnockbackEnd,
};

void (*gGuntzDeadFuncs[])(u8 *) = {
    Guntz_DeadInit,
    Guntz_DeadRun,
};

void (*gGuntzState6Funcs[])(u8 *) = {
    Guntz_State6Init,
    Guntz_State6Run,
    Guntz_State6Nop1,
    Guntz_State6Nop2,
};

void (*gGuntzState7Funcs[])(u8 *) = {
    Guntz_State7Init,
    Guntz_State7Run,
    Guntz_State7Nop,
};

void (*gGuntzState8Funcs[])(u8 *) = {
    Guntz_State8Init,
    Guntz_State8Update,
    Guntz_State8Nop,
};

void (*gGuntzState9Funcs[])(u8 *) = {
    Guntz_State9Init,
    Guntz_State9Run,
    Guntz_State9Nop,
};

void (*gGuntzState10Funcs[])(u8 *) = {
    Guntz_State10Init,
    Guntz_State10Run,
    Guntz_State10Nop,
};

void (*gGuntzSpecial1Funcs[])(u8 *) = {
    Guntz_Special1Init,
    Guntz_Special1Jump,
    Guntz_Special1Hover,
    Guntz_Special1Ready,
    Guntz_Special1Fire,
    Guntz_Special1StartFall,
    Guntz_Special1Fall,
    Guntz_Special1RestoreMusic,
    Guntz_Special1End,
};

void (*gGuntzSpecial2Funcs[])(u8 *) = {
    Guntz_Special2Init,
    Guntz_Special2Ready,
    Guntz_Special2Fire,
    Guntz_Special2Recover,
    Guntz_Special2End,
};

void (*gGuntzStateFuncs[])(u8 *) = {
    NULL,
    Guntz_StateKnockback,
    Guntz_StateIdle,
    Guntz_StateWalk,
    Guntz_StateAttack,
    Guntz_StateDead,
    Guntz_State6,
    Guntz_State7,
    Guntz_State8,
    Guntz_State9,
    Guntz_State10,
    Guntz_StateSpecial1,
    Guntz_StateSpecial2,
};

/* not referenced
 * {type, reach, unk_02, unk_03, unk_04, unk_06, unk_08, unk_0A, radius, height, unk_10, unk_12, unk_14, unk_16, unk_18, targetMode, unk_1C, unk_20} */
struct AttackData gUnk_0825260C[] = {
    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
    {1, 1, 1, 0, 0, 0, 0, 0, 24, 24, 10, 10, 0, 0, 2, 1, 0, 0},
    {2, 0, 1, 0, 0, 0, 0, 0, 4, 16, 15, 15, 0, 0, 0, 1, 0, 0},
    {3, 0, 1, 0, 0, 0, 0, 0, 4, 16, 20, 20, 0, 0, 1, 1, 0, 0},
    {4, 0, 1, 0, 0, 0, 0, 0, 8, 32, 10, 10, 0, 0, 1, 1, 0, 0},
};

DATA_ALIAS(gGuntzState6Attack, gGuntzAttackData, 0x24);
DATA_ALIAS(gBazookaExplosionAttackData, gGuntzAttackData, 0xFC);
DATA_ALIAS(gGuntzSpecial1Attack, gGuntzAttackData, 0x120);
DATA_ALIAS(gScatterBombExplosionAttackData, gGuntzAttackData, 0x144);
DATA_ALIAS(gGuntzSpecial2Attack, gGuntzAttackData, 0x168);
