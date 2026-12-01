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

M2C_UNK func_8004F45C();                            /* extern */
M2C_UNK func_8004F5D0();                            /* extern */
s32 func_8004F64C();                                /* extern */
M2C_UNK func_8004FCA0();                            /* extern */
M2C_UNK func_80050F68();                            /* extern */
extern s16 D_80095CC0;
extern s32 D_800B8498;
extern s32 D_800B849C;
extern s16 D_800B84AA;
extern s32 D_800B84B0;
extern u8 D_800B84E0;
extern M2C_UNK D_800B84F0;
extern s16 D_800B8510;
extern s16 D_800B8518;
extern s16 D_800B851A;
extern u8 D_800B8524;

s32 func_8004F364(void) {
    s32 var_s0;

    var_s0 = 0;
    func_8004F45C();
    D_80095CC0 = 0;
    D_800B84AA = 0;
loop_1:
    func_8004FCA0();
    if (D_800B84E0 != 0) {
        func_80050F68();
        if (D_800B84E0 != 0) {
            goto loop_1;
        }
    }
    D_800B8510 = 0;
    if (D_800B8524 == 0) {
        D_800B84B0 = 0;
    } else {
        var_s0 = 1;
        do {
            func_8004F5D0();
        } while (func_8004F64C() & 0xFF);
    }
    D_800B8498 = (D_800B8518 << 8) + M2C_FIELD(&D_800B84F0, s32 *, 0);
    D_800B849C = (D_800B851A << 8) + M2C_FIELD(&D_800B84F0, s32 *, 4);
    D_800B84B0 = 0;
    return var_s0 & 0xFF;
}

