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

extern void *D_800BE1EC;

void func_80069428(void *arg0) {
    s16 temp_v1;
    void *var_a1;

    var_a1 = D_800BE1EC;
    if (var_a1 != NULL) {
        __repair_rows: {
            temp_v1 = M2C_FIELD(var_a1, s16 *, 8);
            if (temp_v1 == M2C_FIELD(arg0, s16 *, 0x216)) {
                M2C_FIELD(var_a1, s16 *, 8) = (s16) (temp_v1 + 0x64);
            }
            var_a1 = M2C_FIELD(var_a1, M2C_UNK **, 0xC);
        }
if (var_a1 != NULL) goto __repair_rows;
    }
}

