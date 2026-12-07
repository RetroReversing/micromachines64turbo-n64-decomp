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

/* Pops the head node off a free list (head at offset 0) and pushes it onto the list's used list (head at offset 4); returns the node, or NULL if the free list is empty. */ M2C_UNK *func_800E5170(void *list) {
    M2C_UNK *node;

    node = M2C_FIELD(list, M2C_UNK **, 0);
    if (node != NULL) {
        M2C_FIELD(list, M2C_UNK **, 0) = (M2C_UNK *) *node;
        *node = M2C_FIELD(list, M2C_UNK **, 4);
        M2C_FIELD(list, M2C_UNK **, 4) = node;
    }
    return node;
}

