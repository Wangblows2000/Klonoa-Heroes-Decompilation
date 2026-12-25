// Derived from zeldaret/tmc include/gba/eeprom.h
#ifndef GUARD_GBA_EEPROM_H
#define GUARD_GBA_EEPROM_H

#include "gba/gba.h"

#define EEPROM_OUT_OF_RANGE   0x80FF
#define EEPROM_COMPARE_FAILED 0x8000
#define EEPROM_TIMEOUT        0xC001

struct EEPROMConfig
{
    u32 size;         // bytes
    u16 blockCount;   // 8-byte blocks
    u16 waitcnt;      // WAITCNT bits for wait state 2
    u8 addressWidth;  // bits
};

u16 EEPROMConfigure(u16 kbits);
u16 EEPROMSetTimerIntr(u8 timerNum, void (**intrFunc)(void));
u16 EEPROMRead(u16 address, u16 *data);
u16 EEPROMWrite(u16 address, const u16 *data);
u16 EEPROMCompare(u16 address, const u16 *data);
u16 EEPROMWriteVerify(u16 address, const u16 *data);

#endif // GUARD_GBA_EEPROM_H
