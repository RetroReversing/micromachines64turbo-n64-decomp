#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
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

s32 func_80034DAC(M2C_UNK, s32, M2C_UNK);           /* extern */

/* Runs a controller-pak call on slot, stores its raw result in outResult, and returns nonzero unless the result is -1. */ s32 func_8023059C_code_8022EED0(s32 pakBuf, M2C_UNK entry, M2C_UNK slot, s32 *outResult) {
    s32 result;

    result = func_80034DAC(slot, pakBuf, entry);
    *outResult = result;
    return ~result != 0;
}

