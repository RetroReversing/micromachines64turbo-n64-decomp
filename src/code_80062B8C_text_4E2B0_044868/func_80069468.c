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

extern void *activeTriggerList;

/* Clears the active flag on the trigger list entry whose id matches this object's trigger id, by moving that entry's id from the 0x64-offset range back. */ void func_80069468(void *obj) {
    s16 nodeId;
    s16 triggerId;
    void *node;

    triggerId = (s16) (M2C_FIELD(obj, const u16 *, 0x216) + 0x64);
    node = activeTriggerList;
    if (node != NULL) {
        do {
            nodeId = M2C_FIELD(node, const s16 *, 8);
            if (nodeId == triggerId) {
                M2C_FIELD(node, s16 *, 8) = (s16) (nodeId - 0x64);
            }
            node = M2C_FIELD(node, M2C_UNK **, 0xC);
        } while (node != NULL);
    }
}

