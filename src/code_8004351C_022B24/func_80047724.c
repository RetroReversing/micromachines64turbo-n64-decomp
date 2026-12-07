#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
/* Reads byteCount bytes starting at bytes as one big-endian value and returns it. */
/* Reads byteCount bytes starting at bytes as one big-endian value and returns it. */ s32 func_80047724(u8 *bytes, s32 byteCount) {
    u8 __repair_frame[8];
    s32 count;
    s32 remaining;
    s32 nextIndex;
    s32 index;
    s32 value;
    
    u8 *cursor;

    cursor = bytes;
    index = 0;
    remaining = byteCount & 0xFFFF;
    byteCount = remaining;
    do { do { value = 0; } while (0); } while (0);
    if (remaining > 0) {
        do {
            value += *cursor << (((count = byteCount) - (nextIndex = index + 1)) * 8);
            do { index = nextIndex;
            byteCount = count;
            cursor += 1; } while (0);
        } while (index < (remaining = count));
    }
    return value;
}

