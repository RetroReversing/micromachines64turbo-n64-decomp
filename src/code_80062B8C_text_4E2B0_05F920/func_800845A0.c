#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns nonzero while the SI (serial interface) status register reports a DMA or I/O operation in progress (bits 0x3). */ s32 func_800845A0(void) {
    return (*(volatile s32 *)0xA4800018 & 3) != 0;
}

