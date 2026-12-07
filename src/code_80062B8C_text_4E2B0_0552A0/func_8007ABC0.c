#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns nonzero when the RSP DMA engine or its I/O buffers are busy (SP_STATUS bits 0x1C). */ s32 func_8007ABC0(void) {
    return (*(volatile s32 *)0xA4040010 & 0x1C) != 0;
}

