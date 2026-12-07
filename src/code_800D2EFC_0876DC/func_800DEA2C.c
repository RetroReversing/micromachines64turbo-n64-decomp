#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Classifies an 8x32-word track cell: returns 0 if every word is zero, 2 if no word is zero, otherwise 1 (partial). */ s32 func_800DEA2C(s32 trackBuffer, s32 cellX, s32 cellZ) {
    char *wordPtr;
    s32 cellWord;
    s32 allNonZero;
    s32 allZero;
    u32 wordIndex;
    u32 rowIndex;

    allZero = 1;
    allNonZero = 1;
    wordPtr = trackBuffer + ((cellX << 5) + (cellZ * 0x2C00));
    rowIndex = 0;
    do {
        wordIndex = 0;
loop_2:
        cellWord = *(s32 *)wordPtr;
        if (cellWord != 0) {
            allZero = 0;
        } else {
            int mask;
            mask = -(~cellWord == 0);
            allNonZero &= mask;
        }
        wordIndex += 1;
        wordPtr += 4;
        if (wordIndex < 8U) {
            goto loop_2;
        }
        rowIndex += 1;
        wordPtr += 0x140;
    } while (rowIndex < 0x20U);
    if ((allZero & 0xFF) == 1) {
        return 0;
    }
    if ((allNonZero & 0xFF) == 1) {
        return 2;
    } else {
        return 1;
    }
}

