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
extern s32 pendingSegmentGroup;
extern s32 segmentLoadDelayFrames;

/* When the pending segment group changes, makes it the active group and loads it, then resets segmentLoadDelayFrames. */ /* When the pending segment group changes, makes it the active group and loads it, then clears the flag at segmentLoadDelayFrames. */ void func_80031594(void) {
    if (pendingSegmentGroup != activeSegmentGroup) {
        activeSegmentGroup = pendingSegmentGroup;
        if (pendingSegmentGroup != 0) {
            loadSegmentGroup(pendingSegmentGroup, D_800936DA, 1);
            segmentLoadDelayFrames = 0;
        }
    }
}

