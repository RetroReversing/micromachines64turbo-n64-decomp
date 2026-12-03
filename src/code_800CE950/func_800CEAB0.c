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

extern void *D_80108748;
extern s32 D_8010874C;

void func_800CEAB0(void) {
    void *temp_s0;
    void *var_a0;

    D_8010874C += 1;
    var_a0 = D_80108748;
    if (var_a0 != NULL) {
        do {
            temp_s0 = M2C_FIELD(var_a0, M2C_UNK **, 8);
            M2C_FIELD(var_a0, M2C_UNK (**)(void *), 4)(var_a0);
            var_a0 = temp_s0;
        } while (var_a0 != NULL);
    }
}

