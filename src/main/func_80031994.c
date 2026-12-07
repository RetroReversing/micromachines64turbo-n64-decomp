#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 countGroupSlots(s32);                             /* extern */
extern s8 keypadChar;
extern s32 trackedSlotObject;

/* Returns 1 when no keypad character is pending and the tracked slot group has no slots; otherwise returns 0. */ s32 func_80031994(void) {
    if (keypadChar == 0) {
    if (trackedSlotObject != 0)
    {
    return countGroupSlots(trackedSlotObject) == 0;
    }
    return 1;
    }
    return 0;
}

