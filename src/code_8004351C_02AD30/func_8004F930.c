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

M2C_UNK projectSegmentZAtTargetX(M2C_UNK *);                   /* extern */
extern M2C_UNK racerTargetX;
extern M2C_UNK racerX;
extern s16 D_800B8538;
extern s16 D_800B8542;
extern s16 D_800B8544;

s32 func_8004F930(void) {
    s32 var_v0;

    M2C_FIELD(&racerTargetX, s32 *, 0) = (s32) D_800B8542;
    projectSegmentZAtTargetX(&racerX);
    var_v0 = 0;
    if (M2C_FIELD(&racerTargetX, s32 *, 4) >= D_800B8544) {
        var_v0 = 0;
        if (D_800B8538 < M2C_FIELD(&racerTargetX, s32 *, 4)) {
            return var_v0;
        }
        var_v0 = 1;
        return var_v0;
    }
    return var_v0;
}

