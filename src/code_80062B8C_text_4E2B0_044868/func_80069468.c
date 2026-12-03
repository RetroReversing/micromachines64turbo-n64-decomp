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

void func_80069468(void *arg0) {
    s16 temp_v0;
    s16 key;
    void *var_v1;

    key = (s16) (M2C_FIELD(arg0, const u16 *, 0x216) + 0x64);
    var_v1 = D_800BE1EC;
    if (var_v1 != NULL) {
        do {
            temp_v0 = M2C_FIELD(var_v1, const s16 *, 8);
            if (temp_v0 == key) {
                M2C_FIELD(var_v1, s16 *, 8) = (s16) (temp_v0 - 0x64);
            }
            var_v1 = M2C_FIELD(var_v1, M2C_UNK **, 0xC);
        } while (var_v1 != NULL);
    }
}

