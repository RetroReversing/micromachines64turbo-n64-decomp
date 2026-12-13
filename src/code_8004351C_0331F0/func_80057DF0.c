#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
extern char racerNameBankTable[];
extern s16 gRacerNameBank;

/* Returns word `index` of the current racer-name bank; each bank is 16 bytes of words in racerNameBankTable. */ s32 func_80057DF0(s32 index) {
    u8 *bankBase;
    s32 *bankWords;
    s32 bank;
    bank = gRacerNameBank;
    bankBase = racerNameBankTable;
    bankWords = (s32 *)(bankBase + bank * 0x10);
    return bankWords[index];
}

