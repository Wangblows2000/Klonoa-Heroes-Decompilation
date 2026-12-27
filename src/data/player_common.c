#include "data.h"

// three characters per voice line
u16 gCharacterVoiceSongs[][3] = {
    {301, 331, 361},
    {302, 332, 362},
    {303, 333, 363},
    {304, 334, 364},
    {313, 343, 373},
    {305, 335, 365},
    {306, 336, 366},
    {307, 337, 367},
    {308, 338, 368},
    {309, 339, 369},
    {310, 340, 370},
    {311, 341, 371},
    {312, 342, 372},
    {314, 344, 374},
    {308, 345, 375},
    {314, 342, 372},
    {307, 345, 376},
    {308, 346, 377},
};

// seven state requests; the first column is unused
void (*gPlayerStateRequestHandlers[][4])(u8 *) = {
    {NULL, Klonoa_EnterIdle, Guntz_EndStatusState, Pango_ExitStatus},
    {NULL, Klonoa_EnterHeld, Guntz_EnterState6, Pango_EnterStatus6},
    {NULL, Klonoa_EnterPushed, Guntz_EnterState7, Pango_EnterStatus7},
    {NULL, Klonoa_EnterLocked, Guntz_EnterState8, Pango_EnterStatus8},
    {NULL, Klonoa_EnterState9, Guntz_EnterState9, Pango_EnterStatus9},
    {NULL, Klonoa_BeginCarried, Guntz_ApplyStatusFlag100000, Pango_EnterStatus10},
    {NULL, Klonoa_EnterKnockback, Guntz_StartPendingKnockback, Pango_EnterKnockback},
};

void (*gPlayerUpdates[])(u8 *) = {
    Entity_UpdateNone,
    Klonoa_Update,
    Guntz_Update,
    Pango_Update,
    Entity_UpdateNone,
    KlonoaAttack_Update,
    GuntzShot_Update,
    PangoBomb_Update,
};
