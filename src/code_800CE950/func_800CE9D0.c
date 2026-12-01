#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

extern void *D_80108744;
extern void *D_80108748;
extern s32 D_80108750;

void *func_800CE9D0(void) {
    void *temp_v1;

    temp_v1 = D_80108744;
    if (temp_v1 != NULL) {
        D_80108744 = M2C_FIELD(temp_v1, M2C_UNK **, 8);
        M2C_FIELD(temp_v1, M2C_UNK **, 8) = (void *) D_80108748;
        D_80108748 = temp_v1;
        M2C_FIELD(temp_v1, s16 *, 0) = 0;
        D_80108750 -= 1;
    }
    return temp_v1;
}

