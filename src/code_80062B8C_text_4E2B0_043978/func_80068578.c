#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern u32 gRawPadButtons[];

/* Returns the first of the eight raw pad slots whose button word shares a bit with buttonMask, or -1 if none does. */ s32 func_80068578(u16 buttonMask)
{
    s32 slot;
    u32 *rawButtons;
    s32 maskBits;

    slot = 0;
    rawButtons = gRawPadButtons;
    maskBits = buttonMask;
    do {
        if ((maskBits & rawButtons[slot]) != 0) {
            return slot;
        }
        slot++;
    } while (slot < 8);
    return -1;
}

