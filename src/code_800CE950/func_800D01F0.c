#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s16 updateStartGridPosition(s32, s16);                        /* extern */
s32 isPartnerSlotActive();                                /* extern */
s32 noFreeSlotOutsidePair(s32);                             /* extern */
extern u8 D_8009328E;
extern s32 gRacerCount;
extern s32 D_800AD1A4;
extern s16 D_800BD398;

/* Decides whether a racer takes a start-grid slot this frame: assigns the next grid position and advances the grid counter when the start-grid checks pass. */ int func_800D01F0(s32 racerIndex) {
    int temp_v0;
    int nextCounter;
    int gridResult;
    int var_v0;
    s32 gridFlag;
    s32 gridCounter;

    gridResult = 0;
    if (D_8009328E != 0) {
        if (!(isPartnerSlotActive() & 0xFF)) {
            if (noFreeSlotOutsidePair(racerIndex) & 0xFF) {
                var_v0 = 0;
                if (gRacerCount == 2) {
                    goto block_4;
                }
            } else {
                goto block_10;
            }
        } else {
block_4:
            gridResult = updateStartGridPosition(racerIndex & 0xFF, D_800BD398);
            gridCounter = (u16) D_800BD398;
            nextCounter = gridCounter + 1;
            D_800BD398 = nextCounter;
            var_v0 = gridResult;
            if ((nextCounter << 0x10) == 0) {
                gridFlag = gRacerCount & 1;
                goto block_8;
            }
        }
    } else {
        gridResult = updateStartGridPosition(racerIndex & 0xFF, D_800BD398);
        gridCounter = (u16) D_800BD398;
        nextCounter = gridCounter + 1;
        D_800BD398 = nextCounter;
        var_v0 = gridResult;
        if ((nextCounter << 0x10) == 0) {
            gridFlag = D_800AD1A4 & 1;
block_8:
            var_v0 = gridResult;
            if (gridFlag == 0) {
                D_800BD398 = gridCounter + 2;
block_10:
                var_v0 = gridResult;
            }
        }
    }
    return gridResult;
}

