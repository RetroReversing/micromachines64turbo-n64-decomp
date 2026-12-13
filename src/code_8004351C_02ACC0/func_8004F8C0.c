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

M2C_UNK projectSegmentZAtTargetX(M2C_UNK *);                   /* extern */
extern M2C_UNK racerTargetX;
extern M2C_UNK racerBoundaryX0;
extern s16 D_800B8532;
extern s16 D_800B853E;
extern s16 D_800B8540;

/* Projects the boundary segment onto the target X and returns 1 when the resulting Z lies between the two limits (D_800B8540 and D_800B8532), else 0. */ s32 func_8004F8C0(void) {
    s32 inRange;

    M2C_FIELD(&racerTargetX, s32 *, 0) = (s32) D_800B853E;
    projectSegmentZAtTargetX(&racerBoundaryX0);
    inRange = 0;
    if (M2C_FIELD(&racerTargetX, s32 *, 4) >= D_800B8540) {
        inRange = 0;
        if (D_800B8532 < M2C_FIELD(&racerTargetX, s32 *, 4)) {
            return inRange;
        }
        inRange = 1;
        return inRange;
    }
    return inRange;
}

