#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Copies the NUL-terminated string src into dest; a NULL src writes an empty string. */ void func_80059360(u8 *dest, u8 *src) {
    u8 *destCursor;
    u8 *srcCursor;

    destCursor = dest;
    srcCursor = src;
    if (srcCursor != NULL) {
        if (*srcCursor != 0) {
            do {
                do { *destCursor = *srcCursor; } while (0);
                srcCursor += 1;
                destCursor += 1;
            } while (*srcCursor != 0);
        }
        *destCursor = *srcCursor;
    } else {
        *destCursor = 0;
    }
}

