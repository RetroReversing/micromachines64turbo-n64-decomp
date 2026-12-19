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

M2C_UNK loadSegmentGroup(s32, s16, M2C_UNK);           /* extern */
extern s16 D_800936DA;
extern s32 activeSegmentGroup;
extern s32 segmentLoadDelayFrames;

/* Counts down segmentLoadDelayFrames; when it reaches zero, loads the active segment group if one is set. */ void func_80031624(void) {
    s32 remaining;

    if (segmentLoadDelayFrames > 0) {
        remaining = segmentLoadDelayFrames - 1;
        segmentLoadDelayFrames = remaining;
        if ((remaining == 0) && (activeSegmentGroup != 0)) {
            loadSegmentGroup(activeSegmentGroup, D_800936DA, 1);
        }
    }
}

