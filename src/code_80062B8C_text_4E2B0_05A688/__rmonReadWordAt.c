#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 osSpRawReadIo();

/* Reads a word from an RCP register address in the 0x04000000-0x04FFFFFF range, or returns 0 for other addresses. */ s32 __rmonReadWordAt(s32 address) {
    s32 value;

    if ((u32) (address + 0xFC000000) <= 0xFFFFFFU) {
    osSpRawReadIo(address, &value);
    return value;
    }
    return 0;
}

