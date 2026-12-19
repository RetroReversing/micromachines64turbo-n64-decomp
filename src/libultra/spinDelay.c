#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
extern volatile s32 spinCounter;

/* Busy-waits for count iterations of a volatile counter, for short hardware settling delays. */
void spinDelay(s32 count) {
    spinCounter = 0;
    while (spinCounter < count) {
        spinCounter++;
    }
}

