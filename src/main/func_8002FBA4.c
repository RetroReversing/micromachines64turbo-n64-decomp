#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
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

M2C_UNK func_8002FB70(s32);                         /* extern */
M2C_UNK func_80030A40(s32);                         /* extern */
extern s16 D_800936DA;
extern s16 D_800936DC;
extern s16 D_800936DE;

void func_8002FBA4(void) {
    s32 var_a0;
    s32 var_s0;

    do { var_s0 = 0; } while (0);
    var_a0 = var_s0 << 0x10;
    do {
        func_80030A40(var_a0 >> 0x10);
        var_s0 += 1;
        var_a0 = var_s0 << 0x10;
    } while (var_s0 < 0x18);
    func_8002FB70(var_a0);
    D_800936DA = -0x63;
    D_800936DC = -1;
    D_800936DE = -1;
}

