#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 D_80202840;

/* Sets the 85 flag bytes at D_80202840 to 1, one per slot. */ void func_80044A40(void) {
    s32 remaining;
    s8 *cursor;

    cursor = &D_80202840;
    remaining = 0x55;
    do {
        *cursor = 1;
        remaining -= 1;
        cursor += 1;
    } while (remaining > 0);
}

