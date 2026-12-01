#include "decompdecomp_sync_79a72b853d8838a137ae.h"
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

void *func_8002CC90();                              /* extern */

s32 func_80068408(void) {
    s32 var_s0;
    s32 var_v1;
    void *var_a0;

    var_s0 = 0;
    var_a0 = func_8002CC90();
    var_v1 = 0;
    __repair_rows: {
        var_s0 |= M2C_FIELD(var_a0, u16 *, 0xC);
        var_v1 += 1;
        var_a0 += 0x18;
    }
if (var_v1 < 4) goto __repair_rows;
    return var_s0;
}

