#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 multiplyMatrixInPlace();
extern char transformSlots[];

/* Multiplies the 0x54-byte matrix stored in the given transform slot in place. */ /* Multiplies the 0x54-byte matrix stored in the given transform slot into the current view matrix. */ void func_80046100(s32 slotIndex) {
    multiplyMatrixInPlace((slotIndex * 0x54) + transformSlots);
}

