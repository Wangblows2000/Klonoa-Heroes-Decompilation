#include "gba/eeprom.h"

const char EEPROM_V122[] = "EEPROM_V122";
const struct EEPROMConfig gEEPROMConfig512 = {0x00000200, 0x0040, 0x0300, 6};
const struct EEPROMConfig gEEPROMConfig8k = {0x00002000, 0x0400, 0x0300, 14};

// tick count, timer reload, timer control
const u16 gEEPROMMaxTime[] = {0x000A, 0xFFBD, 0x00C2};
