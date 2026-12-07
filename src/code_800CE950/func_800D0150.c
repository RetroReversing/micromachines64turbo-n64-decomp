#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char racerSlotEntries[];

/* Returns nonzero when the paired racer slot (slotIndex ^ 1) has an active entry. */ s32 func_800D0150(s32 slotIndex) {
    return *(racerSlotEntries + ((slotIndex ^ 1) * 0x270)) != 0;
}

