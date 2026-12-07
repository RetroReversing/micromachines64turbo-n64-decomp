#include "decompdecomp_sync_504187d70e36a4da210d.h"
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

void func_8004AA6C(void *arg0) {
    s32 var_v1;
    void *temp_v0;
    void *var_a0;

    var_a0 = arg0;
    if (var_a0 != NULL) {
        do {
            var_v1 = 0;
loop_3:
            temp_v0 = var_a0 + (var_v1 * 0x18);
            M2C_FIELD(temp_v0, s8 *, 0xD) = 1;
            M2C_FIELD(temp_v0, s8 *, 0xC) = 0;
            M2C_FIELD(temp_v0, s16 *, 0x22) = 0;
            var_v1 += 1;
            if (var_v1 < 4) {
                goto loop_3;
            }
            var_a0 = M2C_FIELD(var_a0, M2C_UNK **, 0x6C);
        } while (var_a0 != NULL);
    }
}

