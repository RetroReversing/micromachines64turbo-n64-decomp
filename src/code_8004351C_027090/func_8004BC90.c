#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 lightBiasX;
extern s32 lightBiasY;
extern s32 lightBiasZ;

/* Sets the light bias on each axis; the inputs are scaled by 16 (4 fractional bits) before storing. */ void func_8004BC90(s32 x, s32 y, s32 z) {
    lightBiasX = x * 0x10;
    lightBiasY = y * 0x10;
    lightBiasZ = z * 0x10;
}

