#include "decompdecomp_sync_1cdedb3760d19988827d.h"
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

extern void *gFreeObjectList;
extern void *gObjectListHead;

/* Takes the first node off the free object list, pushes it onto the active object list, and clears its flag fields. */ void *func_800D55A4(void) {
    void *node;

    node = gFreeObjectList;
    if (node != NULL) {
        do {
            node = M2C_FIELD(node, M2C_UNK **, 0x48);
        } while (node != NULL);
    }
    node = gFreeObjectList;
    if (node != NULL) {
        gFreeObjectList = M2C_FIELD(node, M2C_UNK **, 0x48);
        M2C_FIELD(node, M2C_UNK **, 0x48) = (void *) gObjectListHead;
        gObjectListHead = node;
        M2C_FIELD(node, s16 *, 0x46) = 0;
        M2C_FIELD(node, s8 *, 0x45) = 0;
    }
    return node;
}

