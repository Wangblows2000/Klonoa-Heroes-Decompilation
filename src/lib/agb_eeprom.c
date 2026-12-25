// Derived from zeldaret/tmc src/eeprom.c (EEPROM_V124); timer code after pret's agb_flash.c. This is EEPROM_V122.
#include "gba/eeprom.h"

#define REG_EEPROM (*(vu16 *)0xD000000)

extern const struct EEPROMConfig gEEPROMConfig512;
extern const struct EEPROMConfig gEEPROMConfig8k;
extern const u16 gEEPROMMaxTime[3]; // tick count, timer reload, timer control

extern u8 sEEPROMTimerNum;
extern u16 sEEPROMTimerCount;
extern u8 sEEPROMTimeoutFlag;
extern vu16 *sEEPROMTimerReg;
extern u16 sEEPROMSavedIme;
extern const struct EEPROMConfig *gEEPROMConfig;

u16 EEPROMConfigure(u16 kbits)
{
    u16 ret = 0;

    if (kbits == 4)
    {
        gEEPROMConfig = &gEEPROMConfig512;
    }
    else if (kbits == 64)
    {
        gEEPROMConfig = &gEEPROMConfig8k;
    }
    else
    {
        gEEPROMConfig = &gEEPROMConfig512;
        ret = 1;
    }
    return ret;
}

void EEPROMTimerIntr(void)
{
    if (sEEPROMTimerCount != 0 && --sEEPROMTimerCount == 0)
        sEEPROMTimeoutFlag = 1;
}

u16 EEPROMSetTimerIntr(u8 timerNum, void (**intrFunc)(void))
{
    if (timerNum >= 4)
        return 1;

    sEEPROMTimerNum = timerNum;
    sEEPROMTimerReg = &REG_TMCNT_L(sEEPROMTimerNum);
    *intrFunc = EEPROMTimerIntr;
    return 0;
}

void EEPROMStartTimer(const u16 *maxTime)
{
    sEEPROMSavedIme = REG_IME;
    REG_IME = 0;
    sEEPROMTimerReg[1] = 0;
    REG_IF = INTR_FLAG_TIMER0 << sEEPROMTimerNum;
    REG_IE |= INTR_FLAG_TIMER0 << sEEPROMTimerNum;
    sEEPROMTimeoutFlag = 0;
    sEEPROMTimerCount = *maxTime++;
    *sEEPROMTimerReg++ = *maxTime++;
    *sEEPROMTimerReg-- = *maxTime++;
    REG_IME = 1;
}

void EEPROMStopTimer(void)
{
    REG_IME = 0;
    *sEEPROMTimerReg++ = 0;
    *sEEPROMTimerReg-- = 0;
    REG_IE &= ~(INTR_FLAG_TIMER0 << sEEPROMTimerNum);
    REG_IME = sEEPROMSavedIme;
}

void DMA3Transfer(const void *src, void *dest, u16 count)
{
    u32 temp;
    u16 savedIme;

    savedIme = REG_IME;
    REG_IME = 0;
    temp = REG_WAITCNT & 0xF8FF;
    temp |= gEEPROMConfig->waitcnt;
    REG_WAITCNT = temp;
    REG_DMA3SAD = (u32)src;
    REG_DMA3DAD = (u32)dest;
    REG_DMA3CNT = count | 0x80000000;
    while (REG_DMA3CNT_H & DMA_ENABLE)
        ;
    REG_IME = savedIme;
}

u16 EEPROMRead(u16 address, u16 *data)
{
    u16 buffer[68];
    u16 *ptr;
    u8 i, j;
    u16 value;

    if (address >= gEEPROMConfig->blockCount)
        return EEPROM_OUT_OF_RANGE;

    // read request: two 1 bits, the address (MSB first) and a stop bit
    ptr = buffer;
    (u8 *)ptr += (gEEPROMConfig->addressWidth << 1) + 1;
    ((u8 *)ptr)++;
    for (i = 0; i < gEEPROMConfig->addressWidth; i++)
    {
        *(ptr--) = address;
        address >>= 1;
    }
    *(ptr--) = 1;
    *ptr = 1;
    DMA3Transfer(buffer, (u16 *)0xD000000, gEEPROMConfig->addressWidth + 3);
    DMA3Transfer((u16 *)0xD000000, buffer, 68);

    // skip 4 junk bits, then 64 data bits
    ptr = buffer + 4;
    data += 3;
    for (i = 0; i < 4; i++)
    {
        value = 0;
        for (j = 0; j < 16; j++)
        {
            value <<= 1;
            value |= (*ptr++) & 1;
        }
        *(data--) = value;
    }
    return 0;
}

u16 EEPROMWrite(u16 address, const u16 *data)
{
    u16 buffer[82];
    u16 ret;
    u32 value;
    u8 i, j;
    u16 *ptr;

    if (address >= gEEPROMConfig->blockCount)
        return EEPROM_OUT_OF_RANGE;

    // built back to front: stop bit, 64 data bits, the address, write request
    ptr = (u16 *)(0x42 + (u32)&buffer + (u32)(gEEPROMConfig->addressWidth * 2) + 0x42);
    *ptr-- = 0;
    for (i = 0; i < 4; i++)
    {
        value = *data++;
        for (j = 0; j < 16; j++)
        {
            *ptr-- = value;
            value >>= 1;
        }
    }
    for (i = 0; i < gEEPROMConfig->addressWidth; i++)
    {
        *ptr-- = address;
        address >>= 1;
    }
    *ptr-- = 0;
    *ptr = 1;
    DMA3Transfer(buffer, (u16 *)0xD000000, gEEPROMConfig->addressWidth + 67);

    EEPROMStartTimer(gEEPROMMaxTime);
    ret = 0;
    while (!(REG_EEPROM & 1))
    {
        if (sEEPROMTimeoutFlag)
        {
            // one last look, the write may have finished in the meantime
            value = REG_EEPROM;
            if (!(value & 1))
                ret = EEPROM_TIMEOUT;
            break;
        }
    }
    EEPROMStopTimer();
    return ret;
}

u16 EEPROMCompare(u16 address, const u16 *data)
{
    u16 ret = 0;
    u16 buffer[4];
    u16 *ptr;
    u8 i;

    if (address >= gEEPROMConfig->blockCount)
        return EEPROM_OUT_OF_RANGE;

    EEPROMRead(address, buffer);
    ptr = buffer;
    for (i = 0; i < 4; i++)
    {
        if (*data++ != *ptr++)
        {
            ret = EEPROM_COMPARE_FAILED;
            break;
        }
    }
    return ret;
}

u16 EEPROMWriteVerify(u16 address, const u16 *data)
{
    u8 i;
    u16 ret;

    for (i = 0; i < 3; i++)
    {
        ret = EEPROMWrite(address, data);
        if (ret == 0)
        {
            ret = EEPROMCompare(address, data);
            if (ret == 0)
                break;
        }
    }
    return ret;
}
