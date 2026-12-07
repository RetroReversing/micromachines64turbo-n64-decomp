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

s16 startPositionalSound(s16, M2C_UNK, M2C_UNK, M2C_UNK, void *); /* extern */
void *allocObjectNode();                              /* extern */
M2C_UNK steerToTrackMarker(void *);                      /* extern */
extern s16 D_800936DA;

/* Allocates an AI racer object for the given placement, sets its start and last track markers and driver id, and steers it toward its first marker. */ void *func_800D8498(s32 placement, s16 firstMarker, s16 lastMarker, s8 driverId) {
    void *racer;

    if (placement != 0) {
        racer = allocObjectNode();
        if (racer != NULL) {
            M2C_FIELD(racer, s16 *, 0x80) = firstMarker;
            M2C_FIELD(racer, s16 *, 0x82) = firstMarker;
            M2C_FIELD(racer, s16 *, 0x84) = lastMarker;
            M2C_FIELD(racer, s32 *, 0x4C) = placement;
            M2C_FIELD(racer, s8 *, 0x86) = driverId;
            M2C_FIELD(racer, s16 *, 0x7A) = startPositionalSound(D_800936DA, 0x32, 0, 0, racer + 0x10);
            M2C_FIELD(racer, s16 *, 0x46) = 0xE;
            steerToTrackMarker(racer);
        }
    }
    return racer;
}

