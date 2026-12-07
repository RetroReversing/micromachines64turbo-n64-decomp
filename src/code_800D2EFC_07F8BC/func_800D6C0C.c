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

M2C_UNK releaseSlot(s32);                         /* extern */
M2C_UNK releaseCollisionNode(void *);                      /* extern */
M2C_UNK freeObject(void *);                      /* extern */

/* Releases a trigger's object: frees its slot if one is held, releases the collision node, and frees the object. */ void func_800D6C0C(void *object) {
    s32 slotIndex;
    void *node;

    node = M2C_FIELD(object, M2C_UNK **, 0x58);
    slotIndex = M2C_FIELD(node, s32 *, 0x14);
    if (slotIndex >= 0) {
        releaseSlot(slotIndex);
        M2C_FIELD(node, s32 *, 0x14) = -1;
    }
    releaseCollisionNode(node);
    freeObject(object);
}

