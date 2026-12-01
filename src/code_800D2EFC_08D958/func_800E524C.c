#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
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

void func_800E524C(void *arg0, M2C_UNK *arg1, s32 arg2, s32 arg3) {
    u8 __repair_frame[8];
    M2C_UNK *var_a1;
    M2C_UNK *var_v0;
    s32 temp_a2;
    s32 var_v1;
    s32 temp;

    var_a1 = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    temp = arg2 - 1;
    temp_a2 = temp;
    do { arg0 = (void *) temp_a2; } while (0);
    /*__repair_loop_weight*/do {do {do { var_v1 = 0; } while (0);} while (0);} while (0);
    if (temp_a2 > 0) {
        do {
var_v0 = (void *) ((s32) var_a1 + (arg3));
            *var_a1 = var_v0;
            var_v1 += 1;
            var_a1 = var_v0;
        } while (var_v1 < (s32) arg0);
    }
    *var_a1 = NULL;
}

