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

M2C_UNK func_80058D20(void *, s32, M2C_UNK, M2C_UNK *); /* extern */
extern s32 D_80093274;
extern void *D_80096A0C;
extern M2C_UNK func_80058E20;
extern M2C_UNK func_80058E30;

void func_80058F40(void) {
    M2C_UNK *var_a3;

    if (M2C_FIELD(D_80096A0C, u8 *, 0x6F) == 1) {
        var_a3 = &func_80058E20;
      func_80058D20(D_80096A0C + 0x2980, D_80093274, 0x10, var_a3);
    } else {
        var_a3 = &func_80058E30;
      func_80058D20(D_80096A0C + 0x2980, D_80093274, 0x10, var_a3);
    }
}

