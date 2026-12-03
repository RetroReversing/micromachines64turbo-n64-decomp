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

M2C_UNK func_800D6C0C(s32);                         /* extern */
extern void *D_800BE1EC;

void func_80069084(void) {
    void *var_s0;

    var_s0 = D_800BE1EC;
    if (var_s0 != NULL) {
        do {
            func_800D6C0C(M2C_FIELD(var_s0, s32 *, 4));
            var_s0 = M2C_FIELD(var_s0, M2C_UNK **, 0xC);
        } while (var_s0 != NULL);
    }
}

