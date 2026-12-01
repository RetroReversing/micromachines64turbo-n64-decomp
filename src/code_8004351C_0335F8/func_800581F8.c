#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_800581CC();                            /* extern */
extern s32 D_80096A0C;

void func_800581F8(void) {
int __repair_literal;

    s32 var_v0;
    s32 var_v1;

    func_800581CC();
    var_v1 = 0;
    do {
__repair_literal = 0x10;

        M2C_FIELD((D_80096A0C + (((((var_v1 * 4) + var_v1) * 0x10) + var_v1) * __repair_literal)), s16 *, 0x416) = 0;
        var_v1 += 1;
        
    } while (var_v1 < 8);
}

