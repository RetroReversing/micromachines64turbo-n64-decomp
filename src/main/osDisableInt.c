#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80078B30 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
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

s32 cpuReadStatus();                                /* extern */
M2C_UNK cpuWriteStatus(s32);                         /* extern */

/* Clears the interrupt-enable bit in the CPU status register and returns whether interrupts were enabled before. */ s32 osDisableInt(void) {
    s32 oldStatus;

    oldStatus = cpuReadStatus();
    cpuWriteStatus(oldStatus & ~1);
    return oldStatus & 1;
}

