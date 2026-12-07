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

extern void *freeTriggerList;
extern void *activeTriggerList;

/* Takes the first node off the free trigger list, pushes it onto the active list, and returns it (NULL if none are free). */ void *func_80068E88(void) {
    void *node;

    node = freeTriggerList;
    if (node != NULL) {
        freeTriggerList = M2C_FIELD(node, M2C_UNK **, 0xC);
        M2C_FIELD(node, M2C_UNK **, 0xC) = (void *) activeTriggerList;
        activeTriggerList = node;
        M2C_FIELD(node, s32 *, 4) = 0;
    }
    return node;
}

