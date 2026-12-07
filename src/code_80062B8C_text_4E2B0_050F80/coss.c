#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s16 sinAngle16(s32);                                      /* extern */

/* Cosine of a 16-bit angle (0x10000 = full turn), computed as sin of the angle shifted by a quarter turn. */ s16 coss(s32 angle) {
    return sinAngle16((angle + 0x4000) & 0xFFFF);
}

