#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* identical to func_80023EC0 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __rmonReadWordAt in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80080410 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076420 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __rmonReadWordAt in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in rmonReadWordAt in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
/* Partial candidate from function #137438953984 in project #32; rechecked locally. */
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

s32 func_800834E0();

/* Reads one word at addr through the remote monitor. Addresses outside the 16 MB window at 0xFC000000 read as 0. */ s32 __rmonReadWordAt(s32 addr) {
    s32 value;

    if ((u32) (addr + 0xFC000000) <= 0xFFFFFFU) {
        func_800834E0(addr, &value);
        return value;
    }
    return 0;
}

