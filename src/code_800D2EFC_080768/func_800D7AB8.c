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

void *allocObjectNode();                              /* extern */
M2C_UNK updateRacerTrackTarget(void *);                      /* extern */

/* Allocates a node for a racer's track-following state, stores the marker range and owner, and runs the first target update. */ void *func_800D7AB8(s32 ownerNode, s16 firstMarker, s16 lastMarker) {
    void *node;

    if (ownerNode != 0) {
        node = allocObjectNode();
        if (node != NULL) {
            M2C_FIELD(node, s16 *, 0x54) = firstMarker;
            M2C_FIELD(node, s16 *, 0x56) = firstMarker;
            M2C_FIELD(node, s16 *, 0x58) = lastMarker;
            M2C_FIELD(node, s32 *, 0x4C) = ownerNode;
            M2C_FIELD(node, s16 *, 0x46) = 0xD;
            updateRacerTrackTarget(node);
        }
    }
    return node;
}

