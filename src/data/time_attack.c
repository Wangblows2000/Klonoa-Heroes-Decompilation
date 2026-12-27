#include "data.h"

// file and index of each course picture
u8 gTimeAttackPictureFiles[][2] = {
    {1, 3},
    {11, 0},
    {67, 0},
    {14, 2},
    {68, 0},
    {16, 2},
    {18, 0},
    {20, 0},
};

// saved counter, map code digit and saved record of each course
u8 gTimeAttackCourseCounterIds[] = {61, 60, 124, 62, 154, 63, 57, 58};
u8 gTimeAttackMapDigits[] = {1, 2, 3, 4, 5, 6, 7, 8};
u8 gTimeAttackRecordOffsets[] = {170, 172, 174, 176, 178, 180, 182, 184};
u8 gTimeAttackMainChoiceStates[] = {11, 9, 10};

void (*gTimeAttackStateTable[])(u8 *) = {
    TimeAttack_State0,
    TimeAttack_StateInit,
    TimeAttack_StateFadeIn,
    TimeAttack_StateSelectSimple,
    TimeAttack_StateMessage,
    TimeAttack_StateChoice,
    TimeAttack_StateMessageNoWait,
    TimeAttack_StateShowIntro,
    TimeAttack_StateStartMainChoice,
    TimeAttack_StateShowHelp,
    TimeAttack_StateShowExitMessage,
    TimeAttack_StateAskCourse,
    TimeAttack_StateSelectCourse,
    TimeAttack_StateConfirmCourse,
    TimeAttack_StateShowResult,
    TimeAttack_StateCheckFirstClear,
    TimeAttack_StateGiveReward,
    TimeAttack_StateReturnToSelect,
    TimeAttack_StateStartFadeOut,
    TimeAttack_StateFadeOut,
};
