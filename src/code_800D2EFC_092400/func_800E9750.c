#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
typedef struct {
    s16 f0;
    s8 f2;
    u8 f3;
    s32 pad14;
    s64 f18;
    s32 f20;
    u8 pad24[12];
} E9750Args;

void formatRaceTime(s32, s32, s32);
void appendString(s32, void *);
void encodeSlotLabelField(s32, void *, s32, s32 *);
void encodeSaveCode(s32 *, s32, s32 *);
extern u8 D_800CDEB0;
extern u8 D_800CDEB4;

/* Formats a race time for display, then packs the time, character, mode and flag bits into a record and prints it as an encoded save code, unless the time is the invalid sentinel 0x7FFFFFFF. */ void func_800E9750(s32 raceTime, s32 charIndex, s32 modeArg, s32 flagArg, u8 extraByte, s32 outRow) {
    E9750Args record;
    s32 charBits = charIndex & 0x3F;
    s32 modeByte = modeArg & 0xFF;
    s32 modeCode = modeByte ^ 3;
    s32 isModeThree = (modeCode == 0);
    s32 flagBit = flagArg & 1;

    formatRaceTime(raceTime, outRow, modeCode);
    if (raceTime != 0x7FFFFFFF) {
        record.f0 = raceTime;
        record.f2 = (s8)(flagBit | ((charBits * 4) | (isModeThree * 2)));
        record.f3 = extraByte;
        encodeSlotLabelField(0, &record, 4, &record.f18);
        encodeSaveCode(&record.f18, 4, &record.f20);
        appendString(outRow, &D_800CDEB0);
        appendString(outRow, &record.f20);
        appendString(outRow, &D_800CDEB4);
    }
}

