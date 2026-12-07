#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u8 rumbleEffectMask;

/* Returns nonzero if the rumble effect with the given bit index is set in rumbleEffectMask. */ s32 func_800385DC(s32 effect) {
  int effectBit;
    effectBit = 1 << effect;
    return rumbleEffectMask & effectBit;
}

