#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern s32 updateRacerPursuit();
extern s32 raceHudPage;

typedef struct { s32 v[10]; } Data40;
extern Data40 D_80027360;
extern Data40 D_80027388;

typedef struct { s16 f0; s8 pad[22]; } Entity24;
extern Entity24 D_80097506[];
extern Entity24 D_800974F0[];

/* Runs updateRacerPursuit for every entity on the current HUD page, using that page's index range. */
void func_8006D3E4(s32 racer) {
    Data40 startIndices = D_80027360;
    Data40 endIndices = D_80027388;
    s32 entryIndex, endIndex;

    if ((u32)(raceHudPage - 0x1F) < 9U) {
        s32 *startIndexList = startIndices.v;
        s32 *startIndexPtr = &startIndexList[raceHudPage - 0x1F];
        endIndex = endIndices.v[raceHudPage - 0x1F];
        entryIndex = *startIndexPtr;
        for (; entryIndex <= endIndex; entryIndex++) {
            if (D_80097506[entryIndex].f0 == raceHudPage) {
                updateRacerPursuit(racer, &D_800974F0[entryIndex]);
            }
        }
    }
}

