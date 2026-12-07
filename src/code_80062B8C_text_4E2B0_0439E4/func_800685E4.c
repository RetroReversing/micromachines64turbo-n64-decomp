#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern s32 gMappedPadButtons;
extern u8 gRawPadButtons[];

/* Marks the eight menu pick slots as empty (-1) and clears the eight button words in gMappedPadButtons and gRawPadButtons. */ void func_800685E4(s32 slots) {
    s32 byteOffset;
    s32 emptySlot;
    s32 i;
    s32 *rawButtonsPtr;
    s32 mappedButtonsBase;

    i = 0;
    emptySlot = -1;
    mappedButtonsBase = (s32)&gMappedPadButtons;
    do {
        *(s8 *)(slots + i) = emptySlot;
        byteOffset = i * 4;
        *(s32 *)(byteOffset + mappedButtonsBase) = 0;
        rawButtonsPtr = (s32 *)(byteOffset + gRawPadButtons); i += 1;
        *rawButtonsPtr = 0;
    } while (i != 8);
}

