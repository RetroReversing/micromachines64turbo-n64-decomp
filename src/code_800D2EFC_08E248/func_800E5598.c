#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Packs two 4-bit values into one byte: high nibble first, low nibble second. */ void func_800E5598(s32 high, s32 low, s8 *dst) {
    *dst = (high * 0x10) + low;
}

