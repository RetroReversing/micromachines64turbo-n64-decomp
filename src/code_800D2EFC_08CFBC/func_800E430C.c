#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 updateTrackProbe();

/* Steps the track probe toward the target position by the shortest wrapped distance on the 0xFFF track ring, then updates the probe. */ void func_800E430C(s32 targetPos, s32 *probe, s16 probeParam) {
    s32 probeBase;
    s32 delta;

    probeBase = (s32) *probe >> 8;
    delta = (targetPos - probeBase) & 0xFFF;
    if (delta >= 0x800) {
        delta -= 0xFFF;
    }
    updateTrackProbe(probeBase + delta, probe, probeParam);
}

