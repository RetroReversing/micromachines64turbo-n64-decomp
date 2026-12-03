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

M2C_UNK func_8006CEF8(s32, u8, s32, s32);           /* extern */
extern s32 D_800974D0;
extern s32 D_800974D4;
extern s32 D_800974D8;
extern u8 D_800974E9;
extern s32 D_801E13E8;
extern M2C_UNK D_802082D8;

void func_8006CE1C(s32 arg0, s16 arg1, s16 arg2) {
    s32 var_a0;
    s32 var_a2;
    s32 var_a3;
    u8 var_a1;

    if (((arg0 & 0xFFFF) != D_800974D0) || (arg1 != D_800974D4) || (arg2 != D_800974D8)) {
        var_a2 = arg1 << 0x10;
        var_a3 = arg2 << 0x10;
        var_a1 = D_800974E9;
        var_a0 = arg0 & 0xFFFF;
        func_8006CEF8(var_a0, var_a1, var_a2 >> 0x10, var_a3 >> 0x10);
    } else {
        var_a2 = arg1 << 0x10;
        if (D_800974E9 == 0xFE) {
            var_a3 = arg2 << 0x10;
            var_a0 = arg0 & 0xFFFF;
            var_a1 = 0xFE;
            func_8006CEF8(var_a0, var_a1, var_a2 >> 0x10, var_a3 >> 0x10);
        } else {
            D_800974E9 += 1;
        }
    }
    if (M2C_FIELD(&D_802082D8, u8 *, 0) != 0) {
        D_801E13E8 = M2C_FIELD(&D_802082D8, s32 *, 0x114);
    }
}

