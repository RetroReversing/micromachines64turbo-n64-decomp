#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8007980C in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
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

s32 osDisableInt();                                /* extern */
M2C_UNK osRestoreInt(s32);                         /* extern */
s32 issueDiskCommand(M2C_UNK, s32, M2C_UNK, M2C_UNK);  /* extern */

/* Reads a 16-bit value from the 64DD at diskPos with interrupts disabled and returns it sign-extended. */ s32 diskRunCommandS16(s32 diskPos) {
    s32 savedInt;
    s32 value;

    savedInt = osDisableInt();
    value = issueDiskCommand(0x404, diskPos, 0, 0);
    if (value & 0x8000) {
        value |= 0xFFFF0000;
    }
    osRestoreInt(savedInt);
    return value;
}

