#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 drawListFreeHint;
extern u8 drawListCount;
extern char drawListEntries[];

/* Stores a byte in the draw list entry at the given slot (8 bytes per entry) and bumps the list count and free hint. */ void func_800DC828(s8 value, s32 slot) {
    *(drawListEntries + ((slot & 0xFF) * 8)) = value;
    drawListCount += 1;
    drawListFreeHint += 1;
}

