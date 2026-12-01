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

M2C_UNK func_80065F30();                            /* extern */
void *func_800CE9D0();                              /* extern */
void *func_800CEB10(M2C_UNK);                       /* extern */
extern s32 D_80093264;
extern M2C_UNK func_800D06F4;

void func_800D0740(void) {
    void *var_v1;

    if (D_80093264 != 1) {
        var_v1 = func_800CEB10(4);
        if (var_v1 == NULL) {
            var_v1 = func_800CE9D0();
            M2C_FIELD(var_v1, s16 *, 0) = 4;
            M2C_FIELD(var_v1, M2C_UNK **, 4) = &func_800D06F4;
        }
        M2C_FIELD(var_v1, s16 *, 0xC) = 0xB4;
        func_80065F30();
    }
}

