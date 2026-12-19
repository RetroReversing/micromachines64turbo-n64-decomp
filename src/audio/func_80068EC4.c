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

void *allocTriggerNode();                              /* extern */
void *spawnTrackMarker(M2C_UNK, s32, M2C_UNK, M2C_UNK); /* extern */

/* Takes a trigger node with allocTriggerNode and spawns a track marker for it at racerPos; the node records markerIndex and the marker's link is cleared. */ void func_80068EC4(s16 markerIndex, M2C_UNK racerPos, M2C_UNK markerArg, M2C_UNK markerParam) {
    void *trigger;

    do { trigger = allocTriggerNode(); } while (0);
    if (trigger != NULL) {
        M2C_FIELD(trigger, M2C_UNK **, 4) = spawnTrackMarker(racerPos, markerIndex & 0xFFFF, markerArg, markerParam);
        do { M2C_FIELD(trigger, s16 *, 0) = markerIndex; } while (0);
        do { M2C_FIELD(trigger, s16 *, 8) = -1; } while (0);
        do { M2C_FIELD(trigger, s16 *, 0xA) = -1; } while (0);
        do { M2C_FIELD(M2C_FIELD(trigger, M2C_UNK **, 4), s8 *, 0x44) = 0; } while (0);
    }
}

