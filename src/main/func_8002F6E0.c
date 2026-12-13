#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
extern s32 gRaceMode;
extern s32 racersFinished;
extern s32 gRaceObjectCount;
extern s32 D_800AD1A4;
extern s32 gActiveRacerCount;
extern s32 racerSlotCount;
/* Sets the racer slot count from the race mode (object count in mode 1, finished count otherwise), copies it to gActiveRacerCount, and records racersFinished in D_800AD1A4. */
void func_8002F6E0(void) {
    if (gRaceMode == 1) {
        s32 objectCount;
        objectCount = gRaceObjectCount;
        racerSlotCount = objectCount;
    } else {
        s32 finishedCount;
        finishedCount = racersFinished;
        racerSlotCount = finishedCount;
    }
    gActiveRacerCount = racerSlotCount;
    D_800AD1A4 = racersFinished;
}

