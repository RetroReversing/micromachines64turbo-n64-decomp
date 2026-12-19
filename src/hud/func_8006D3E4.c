#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
extern s32 updateRacerPursuit();
extern s32 gRaceHudPage;

typedef struct { s32 v[10]; } Data40;
extern Data40 gHudPagePursuitStartIndex;
extern Data40 gHudPagePursuitEndIndex;

typedef struct { s16 f0; s8 pad[22]; } Entity24;
extern Entity24 D_80097506[];
extern Entity24 D_800974F0[];

/* Runs updateRacerPursuit for every entity on the current HUD page, using that page's index range. */
void func_8006D3E4(s32 racer) {
    Data40 startIndices = gHudPagePursuitStartIndex;
    Data40 endIndices = gHudPagePursuitEndIndex;
    s32 entryIndex, endIndex;

    if ((u32)(gRaceHudPage - 0x1F) < 9U) {
        s32 *startIndexList = startIndices.v;
        s32 *startIndexPtr = &startIndexList[gRaceHudPage - 0x1F];
        endIndex = endIndices.v[gRaceHudPage - 0x1F];
        entryIndex = *startIndexPtr;
        for (; entryIndex <= endIndex; entryIndex++) {
            if (D_80097506[entryIndex].f0 == gRaceHudPage) {
                updateRacerPursuit(racer, &D_800974F0[entryIndex]);
            }
        }
    }
}

