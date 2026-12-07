#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern s32 gameState;

/* Clears the 0x418 timing flag of each of the eight racers in the racer array, which is 0x510 bytes per racer. */ void func_80058100(void) {
    s32 racerIndex;
    s32 racerArray;
    s32 racerOffset;

    racerIndex = 0;
    racerArray = gameState;
    do {
        racerOffset = ((((racerIndex * 4) + racerIndex) * 0x10) + racerIndex) * 0x10;
        *(s16 *)((s8 *)(racerArray + racerOffset) + 0x418) = 0;
        racerIndex += 1;
    } while (racerIndex < 8);
}

