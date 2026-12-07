#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Reads the audio interface DMA length register (AI_LEN at 0xA4500004). */ s32 func_80091E60(void) {
    return *(volatile s32 *)0xA4500004;
}

