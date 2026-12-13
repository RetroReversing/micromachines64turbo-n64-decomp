#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 sumGroupSlots();
s32 findHudEntry();
extern char hudEntryIndexTableNormal[];
extern char gHudEntryRecords[];

/* Returns the first word of the HUD record selected by the normal-table entry for the summed group slot count */ s32 func_800E8F80(void) {
    return *(s32 *)(gHudEntryRecords + ((findHudEntry(*(hudEntryIndexTableNormal + (sumGroupSlots() & 0xFF))) & 0xFF) * 0x14));
}

