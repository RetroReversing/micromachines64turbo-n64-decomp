#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* identical to appendAuxBusEntry (matched), with its names changed by decompdecomp */
/* For eventType 2, appends value to the bus's entry list (pointer at +0x1C) and bumps the count at +0x14; returns 0. */ s32 func_8008E6F0(void *bus, s32 eventType, s32 value) {
    s32 *entries;
    s32 *entry;
    s32 count;
    s32 nextCount;

    entries = *(s32 **)((s8 *)bus + 0x1C);
    if (eventType == 2) {
        count = *(s32 *)((s8 *)bus + 0x14);
        nextCount = count + 1;
        entry = (s32 *)(count * 4 + (s32)entries);
        *(s32 *)((s8 *)bus + 0x14) = nextCount;
        *entry = value;
    }
    return 0;
}

