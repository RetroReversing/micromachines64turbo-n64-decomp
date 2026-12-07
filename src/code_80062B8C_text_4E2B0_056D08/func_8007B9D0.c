#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Writes a value to the RSP status register (SP_STATUS at 0xA4040010). */ void func_8007B9D0(s32 value) {
    *(volatile s32 *)0xA4040010 = value;
}

