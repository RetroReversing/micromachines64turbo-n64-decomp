#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
extern char hudEntryKeys[];

/* Linear search of the 43-entry hudEntryKeys table; returns the matching index, or 0 if the key is absent. */ s32 func_800FFC30_code_800F784C(s32 key) {
    s32 index;

    index = 0;
loop_1:
    if (key != *(hudEntryKeys + index)) {
        index += 1;
        if (index >= 0x2B) {
            return 0;
        }
        goto loop_1;
    }
    return index;
}

