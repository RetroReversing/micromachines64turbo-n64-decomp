#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern volatile s32 spinCounter;

/* Busy-waits for count iterations of a volatile counter, for short hardware settling delays. */
void spinDelay(s32 count) {
    spinCounter = 0;
    while (spinCounter < count) {
        spinCounter++;
    }
}

