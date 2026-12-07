#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
s32 stepSlotMenuSelection(s32, s32);
extern u8 slotMenuHistory[2];
extern u8 slotMenuIndex;

/* Tries to step the slot menu selection up to three times (four with extraAttempt); on success it records the old index in slotMenuHistory and returns 1, otherwise it restores the original index and returns 0. */ s32 func_8023F690_code_8022EED0(u8 extraAttempt, s32 mode)
{
    s8 attempt;
    s32 maxAttempts;
    s32 attemptLimit;
    u8 origIndex;
    u8 *history;

    maxAttempts = 3;
    if (extraAttempt) {
        maxAttempts = 4;
    }
    origIndex = slotMenuIndex;
    attempt = 0;
    if (maxAttempts != 0) {
        history = slotMenuHistory;
        attemptLimit = maxAttempts;
        do {
            if (stepSlotMenuSelection(extraAttempt, mode) & 0xFF) {
                history[0] = history[1];
                history[1] = origIndex;
                return 1;
            }
            attempt++;
        } while (attempt < attemptLimit);
    }
    slotMenuIndex = origIndex;
    return 0;
}

