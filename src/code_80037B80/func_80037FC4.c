#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 rumbleMotorMask;
extern s8 rumbleEffectMask;
extern s8 rumbleActiveFlag;

/* Clears the rumble motor and effect masks and stores the active flag. */ void func_80037FC4(s8 active) {
    rumbleEffectMask = 0;
    rumbleMotorMask = 0;
    rumbleActiveFlag = active;
}

