#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
extern M2C_UNK updateRacerLabel(s32, s32);
extern s32 gRaceObjectCount;
extern s32 activeRacerCount;
typedef struct { u8 f0; u8 pad[15]; } Slot_80208240;
extern Slot_80208240 racerLabelSlots[];

/* Counts the active racer label slots into activeRacerCount, then updates the label for every race object. */ void func_80038600(s32 flags) {
    s32 index;

    activeRacerCount = 0;
    for (index = 0; index < gRaceObjectCount; index++) {
        if (racerLabelSlots[((index * 4 + index) * 8 - index)].f0 != 0) {
            activeRacerCount += 1;
        }
    }
    for (index = 0; index < gRaceObjectCount; index++) {
        updateRacerLabel(index, flags);
    }
}

