#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

extern M2C_UNK *freeNodeList;
extern M2C_UNK *activeNodeList;

/* Moves the first node off the free list onto the active list and returns it, or NULL if none are free. */ M2C_UNK *func_80068BC0(void) {
    M2C_UNK *node;

    node = freeNodeList;
    if (node != NULL) {
        freeNodeList = *node;
        *node = activeNodeList;
        activeNodeList = node;
    }
    return node;
}

