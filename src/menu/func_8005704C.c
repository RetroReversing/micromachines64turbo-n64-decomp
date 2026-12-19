#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
typedef struct { u8 state; u8 pad[35]; } MenuAnimSlot;
extern MenuAnimSlot hudSlotRecords[];
extern u8 menuAnimCursor;

/* Moves the menu animation cursor past busy slots (state 5 is free), trying at most 32 slots, and returns the cursor. */
u8 func_8005704C(void) {
    s32 nextCursor;
    s32 probes;
    s32 wrappedCursor;
    s32 temp;

    probes = 0;
for (;;)
{
    if (hudSlotRecords[menuAnimCursor].state != 5) {
        nextCursor = menuAnimCursor + 1;
        wrappedCursor = nextCursor;
        if (nextCursor < 0) {
            do { wrappedCursor = menuAnimCursor + 0x20; } while (0);
        }
        temp = nextCursor - (wrappedCursor & 0x1E0);
        menuAnimCursor = temp;
        probes += 1;
        if (probes < 0x20) {
            continue;
        }
    }
break;
}
    return menuAnimCursor;
}
