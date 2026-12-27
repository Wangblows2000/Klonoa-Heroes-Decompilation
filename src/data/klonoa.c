#include "data.h"

/* indexed by attack type; Player_SelectAttackTable uses the last record on some maps
 * {type, reach, unk_02, unk_03, unk_04, unk_06, unk_08, unk_0A, radius, height, unk_10, unk_12, unk_14, unk_16, unk_18, targetMode, unk_1C, unk_20} */
struct AttackData gKlonoaAttacks[] = {
    {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
    {1, 0, 1, 0, 1, 2, 3, 4, 128, 256, 30, 30, 5, 3, 2, 1, 0, 0},
    {2, 0, 1, 0, 1, 2, 3, 4, 48, 256, 30, 30, 5, 3, 2, 2, 0, 0},
    {2, 0, 1, 0, 1, 2, 3, 4, 48, 64, 30, 30, 5, 3, 2, 2, 0, 0},
    {4, 0, 1, 0, 1, 2, 3, 4, 12, 12, 30, 30, 5, 3, 2, 2, 0, 0},
    {5, 1, 2, 6, 0, 0, 0, 3, 24, 24, 30, 30, 5, 3, 2, 2, 0, 0},
    {6, 1, 1, 5, 0, 0, 0, 3, 24, 24, 30, 30, 5, 3, 2, 2, 0, 0},
    {7, 1, 2, 8, 0, 0, 0, 0, 32, 32, 30, 30, 5, 3, 2, 2, 0, 0},
    {8, 1, 1, 7, 0, 0, 0, 0, 16, 24, 30, 30, 5, 3, 2, 2, 0, 0},
    {9, 0, 1, 10, 0, 0, 0, 3, 12, 12, 30, 30, 5, 3, 2, 2, 0, 0},
    {10, 0, 1, 11, 0, 0, 0, 3, 12, 12, 30, 30, 5, 3, 2, 2, 0, 0},
    {11, 0, 1, 9, 0, 0, 0, 0, 12, 12, 30, 30, 5, 3, 2, 2, 0, 0},
    {12, 1, 1, 0, 3, 0, 0, 0, 20, 16, 30, 30, 5, 3, 2, 2, 0, 0},
    {13, 1, 1, 0, 3, 0, 0, 0, 16, 16, 30, 30, 5, 3, 2, 2, 0, 0},
    {14, 0, 1, 0, 3, 0, 0, 0, 12, 12, 30, 30, 5, 3, 2, 2, 0, 0},
    {15, 0, 1, 0, 3, 0, 0, 0, 12, 12, 30, 30, 5, 3, 2, 2, 0, 0},
    {16, 0, 1, 0, 3, 0, 0, 0, 16, 24, 30, 30, 5, 3, 2, 2, 0, 0},
    {16, 3, 1, 0, 3, 0, 0, 0, 2, 2, 30, 30, 5, 3, 2, 2, 0, 0},
};

void (*gKlonoaIdleStates[])(u8 *, u16) = {
    Klonoa_IdleInit,
    Klonoa_IdleUpdate,
};

void (*gKlonoaWalkStates[])(u8 *, u16) = {
    Klonoa_WalkInit,
    Klonoa_WalkUpdate,
};

void (*gKlonoaAttackStarters[])(u8 *, u16) = {
    Klonoa_StartAttackNone,
    Klonoa_StartAttackNone,
    Klonoa_StartAttackNone,
    Klonoa_StartAttackNone,
    Klonoa_StartAttack4,
    Klonoa_StartAttack5,
    Klonoa_StartAttack6,
    Klonoa_StartAttack7,
    Klonoa_StartAttack8,
    Klonoa_StartAttack9,
    Klonoa_StartAttack10,
    Klonoa_StartAttack11,
    Klonoa_StartAttack12,
    Klonoa_StartAttack13,
    Klonoa_StartAttack14,
    Klonoa_StartAttack15,
    Klonoa_StartAttack16,
    Klonoa_StartAttackNone,
    Klonoa_StartAttackNone,
};

void (*gKlonoaAttackStates[])(u8 *) = {
    Klonoa_AttackInit,
    Klonoa_Attack4Init,
    Klonoa_Attack4Combo,
    Klonoa_Attack4Recover,
    Klonoa_Attack5Init,
    Klonoa_Attack5Update,
    Klonoa_Attack6Init,
    Klonoa_Attack6Spin,
    Klonoa_Attack6Slide,
    Klonoa_Attack7Init,
    Klonoa_Attack7Swing,
    Klonoa_Attack7Done,
    Klonoa_Attack8Init,
    Klonoa_Attack8Spin,
    Klonoa_Attack8Rise,
    Klonoa_Attack8Slam,
    Klonoa_Attack8Recover,
    Klonoa_Attack9Init,
    Klonoa_Attack9Combo,
    Klonoa_Attack9Recover,
    Klonoa_Attack10Update,
    Klonoa_Attack10Update,
    Klonoa_Attack11Init,
    Klonoa_Attack11Update,
    Klonoa_Attack12Init,
    Klonoa_Attack12Update,
    Klonoa_Attack13Init,
    Klonoa_Attack13Spin,
    Klonoa_Attack13Stop,
    Klonoa_Attack13End,
    Klonoa_Attack14Init,
    Klonoa_Attack14Combo,
    Klonoa_Attack14Recover,
    Klonoa_Attack15Init,
    Klonoa_Attack15Update,
    Klonoa_Attack16Init,
    Klonoa_Attack16Update,
};

void (*gKlonoaKnockbackStates[])(u8 *) = {
    Klonoa_KnockbackInit,
    Klonoa_KnockbackMove,
    Klonoa_KnockbackEnd,
};

void (*gKlonoaDeadStates[])(u8 *) = {
    Klonoa_DeadInit,
    Klonoa_DeadUpdate,
};

void (*gKlonoaHeldStates[])(u8 *) = {
    Klonoa_HeldInit,
    Klonoa_HeldUpdate,
    Klonoa_HeldDone1,
    Klonoa_HeldDone2,
};

void (*gKlonoaPushedStates[])(u8 *) = {
    Klonoa_PushedInit,
    Klonoa_PushedUpdate,
    Klonoa_PushedDone,
};

void (*gKlonoaLockedStates[])(u8 *) = {
    Klonoa_LockedInit,
    Klonoa_LockedUpdate,
    Klonoa_LockedDone,
};

void (*gKlonoaState9States[])(u8 *) = {
    Klonoa_State9Init,
    Klonoa_State9Update,
    Klonoa_State9End,
};

void (*gKlonoaState10States[])(u8 *) = {
    Klonoa_State10Init,
    Klonoa_State10Update,
    Klonoa_State10Done,
};

void (*gKlonoaTornadoAttackStates[])(u8 *) = {
    Klonoa_TornadoAttackInit,
    Klonoa_TornadoAttackJump,
    Klonoa_TornadoAttackShout,
    Klonoa_TornadoAttackLaunch,
    Klonoa_TornadoAttackHit,
    Klonoa_TornadoAttackFall,
    Klonoa_TornadoAttackLand,
    Klonoa_TornadoAttackUnfreeze,
    Klonoa_TornadoAttackEnd,
};

void (*gKlonoaThunderHurricaneStates[])(u8 *) = {
    Klonoa_ThunderHurricaneInit,
    Klonoa_ThunderHurricaneShout,
    Klonoa_ThunderHurricaneSpin,
    Klonoa_ThunderHurricaneRecover,
    Klonoa_ThunderHurricaneEnd,
};

void (*gKlonoaStates[])(u8 *) = {
    NULL,
    Klonoa_StateKnockback,
    Klonoa_StateIdle,
    Klonoa_StateWalk,
    Klonoa_StateAttack,
    Klonoa_StateDead,
    Klonoa_StateHeld,
    Klonoa_StatePushed,
    Klonoa_StateLocked,
    Klonoa_State9,
    Klonoa_State10,
    Klonoa_StateTornadoAttack,
    Klonoa_StateThunderHurricane,
};

void *(*gKlonoaShot1States[])(u8 *, u8 *, s32, s32) = {
    KlonoaShot1_Hold,
    KlonoaShot1_Launch,
    KlonoaShot1_FlyOut,
    KlonoaShot1_ReturnInit,
    KlonoaShot1_Return,
    KlonoaShot1_End,
};

void *(*gKlonoaShot2States[])(u8 *, u8 *, s32, s32) = {
    KlonoaShot2_Hold,
    KlonoaShot2_CurveInit,
    KlonoaShot2_Curve,
    KlonoaShot2_ReturnInit,
    KlonoaShot2_Return,
    KlonoaShot2_End,
};

void *(*gKlonoaShot3States[])(u8 *, u8 *, s32, s32) = {
    KlonoaShot3_Hold,
    KlonoaShot3_OrbitInit,
    KlonoaShot3_Orbit,
    KlonoaShot3_ReturnInit,
    KlonoaShot3_Return,
    KlonoaShot3_End,
};

void *(*gKlonoaShot6States[])(u8 *, u8 *, s32, s32) = {
    KlonoaShot6_Hold,
    KlonoaShot6_HomingInit,
    KlonoaShot6_Homing,
    KlonoaShot6_ReturnInit,
    KlonoaShot6_Return,
    KlonoaShot6_End,
    KlonoaShot6_WallReturnInit,
    KlonoaShot6_WallReturn,
    KlonoaShot6_End,
};

void *(*gUnk_082520FC[])(u8 *, u8 *, s32, s32) = {
    KlonoaShot4_Hold,
    KlonoaShot4_Launch,
    KlonoaShot4_FlyOut,
    KlonoaShot4_ReturnInit,
    KlonoaShot4_Return,
    KlonoaShot4_End,
    KlonoaShot4_ReleaseInit,
    KlonoaAttack4_State7,
    KlonoaShot4_End,
};

void *(*gKlonoaAttack5Funcs[])(u8 *, u8 *, s32, s32) = {
    KlonoaAttack5_Init,
    KlonoaAttack5_SpiralOut,
    KlonoaAttack5_Destroy,
};

void *(*gKlonoaAttack7Funcs[])(u8 *, u8 *, s32, s32) = {
    KlonoaAttack7_Init,
    KlonoaAttack7_WaitAnimEnd,
    KlonoaAttack7_WaitAnimEnd,
    KlonoaAttack7_Destroy,
};

void *(*gKlonoaAttackSpawnFuncs[])(u8 *, u8 *, s32, s32) = {
    KlonoaShot_SpawnNone,
    KlonoaShot1_Spawn,
    KlonoaShot2_Spawn,
    KlonoaShot3_Spawn,
    KlonoaShot4_Spawn,
    KlonoaAttack5_Spawn,
    KlonoaShot6_Spawn,
    KlonoaAttack7_Spawn,
};

void *(*gKlonoaAttackUpdateFuncs[])(u8 *, s32 *, s32, s32) = {
    Entity_UpdateNone,
    KlonoaShot1_Update,
    KlonoaShot2_Update,
    KlonoaShot3_Update,
    KlonoaAttack4_Update,
    KlonoaAttack5_Update,
    KlonoaShot6_Update,
    KlonoaAttack7_Update,
};

DATA_ALIAS(gKlonoaTornadoAttackData, gKlonoaAttacks, 0x24);
DATA_ALIAS(gKlonoaThunderHurricaneData, gKlonoaAttacks, 0x48);
DATA_ALIAS(gKlonoaAttack6Data, gKlonoaAttacks, 0xD8);
DATA_ALIAS(gKlonoaAttack8Data, gKlonoaAttacks, 0x120);
DATA_ALIAS(gKlonoaAttack11Data, gKlonoaAttacks, 0x18C);
DATA_ALIAS(gKlonoaAttack13Data, gKlonoaAttacks, 0x1D4);
DATA_ALIAS(gKlonoaAttack15Data, gKlonoaAttacks, 0x21C);
DATA_ALIAS(gKlonoaAttack16Data, gKlonoaAttacks, 0x240);
