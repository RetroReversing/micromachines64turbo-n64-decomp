#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* identical to func_80023BEC in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __rmonHitCpuFault in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008301C in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80079A6C in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80419008 in Turok 3: Shadow of O (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8011001C in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK __rmonMaskIdleThreadInts();                            /* extern */
M2C_UNK __rmonStopUserThreads(M2C_UNK);                     /* extern */
M2C_UNK rmonFindFaultedThreads();                            /* extern */

void __rmonHitCpuFault(void) {
    __rmonMaskIdleThreadInts();
    __rmonStopUserThreads(0);
    rmonFindFaultedThreads();
}

