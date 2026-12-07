#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 __osProbeTLB();                                 /* extern */

/* Converts a KSEG0/KSEG1 address to physical by masking; other addresses go through the TLB probe. */ s32 osVirtualToPhysical(s32 virtualAddr) {
    if (((u32)virtualAddr - 0x80000000U) <= 0x1FFFFFFFU) {
        return virtualAddr & 0x1FFFFFFF;
    }
    if (((u32)virtualAddr + 0x60000000U) <= 0x1FFFFFFFU) {
        return virtualAddr & 0x1FFFFFFF;
    }
    return __osProbeTLB(virtualAddr);
}

