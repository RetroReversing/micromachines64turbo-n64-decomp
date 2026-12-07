#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 buildFieldIndex();
extern char D_80107E94[];
extern char D_801255B0[];

/* Builds the field index for each of the five records, each into its own 0x1F4-byte slot. */ void func_800EA820(void) {
    s16 nextIndex;
    s16 recordIndex;
    s32 unusedTemp;
    s32 unusedVar;

    recordIndex = 0;
do {
        buildFieldIndex(*(s32 *)((((recordIndex << 0x10) >> 0x10) * 4) + D_80107E94), (((recordIndex << 0x10) >> 0x10) * 0x1F4) + D_801255B0);
        nextIndex = recordIndex + 1;
        recordIndex = nextIndex;
    } while (nextIndex != 5);
}

