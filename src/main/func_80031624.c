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

M2C_UNK func_8003119C(s32, s16, M2C_UNK);           /* extern */
extern s16 D_800936DA;
extern s32 D_800939F8;
extern s32 D_80093A00;

void func_80031624(void) {
    s32 temp_v0;

    if (D_80093A00 > 0) {
        temp_v0 = D_80093A00 - 1;
        D_80093A00 = temp_v0;
        if ((temp_v0 == 0) && (D_800939F8 != 0)) {
            func_8003119C(D_800939F8, D_800936DA, 1);
        }
    }
}

