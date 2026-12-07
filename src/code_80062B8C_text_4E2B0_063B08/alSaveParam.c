#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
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

/* Stores value in the field of block selected by paramId (1 at offset 0, 6 at offset 0x14); other ids are ignored. Always returns 0. */ s32 alSaveParam(void *block, s32 paramId, s32 value) {
    switch (paramId) {
        case 1:
            M2C_FIELD(block, s32 *, 0) = value;
            break;
        case 6:
            M2C_FIELD(block, s32 *, 0x14) = value;
            break;
    }
    return 0;
}

