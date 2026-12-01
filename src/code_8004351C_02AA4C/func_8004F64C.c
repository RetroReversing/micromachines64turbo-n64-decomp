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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 func_8004FCA0();
s32 func_80050F68();
s32 func_80051B60();
s32 func_80051BC4();
extern u8 D_800B84E0;
extern s32 D_800B84F0;
extern s32 D_800B84F4;
extern u8 D_800B8524;

u8 func_8004F64C(void) {
    s32 *__base_D_800B84F4;
    s32 *__base_D_800B84F0;
    __base_D_800B84F4 = &D_800B84F4;
    if ((*__base_D_800B84F4) <= 0) {
        func_80051BC4(__base_D_800B84F4);
    }
    __base_D_800B84F0 = &D_800B84F0;
    if ((*__base_D_800B84F0) <= 0) {
        func_80051B60(__base_D_800B84F0);
    }
loop_4:
    func_8004FCA0();
    if (D_800B84E0 != 0) {
        func_80050F68();
        if (D_800B84E0 != 0) {
            goto loop_4;
        }
    }
    return D_800B8524;
}

