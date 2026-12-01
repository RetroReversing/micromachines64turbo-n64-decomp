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

void *func_8002CC90();                              /* extern */
M2C_UNK func_8004D03C(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32); /* extern */
extern M2C_UNK D_80025D00;
extern M2C_UNK D_80025D14;
extern s32 D_8009321C;
extern u8 D_80093228;

void func_8002D134(void) {
    func_8004D03C(&D_80025D00, 0x28, 0x50, 0, 0, 0, D_8009321C, 0, 0, 0);
    if (D_80093228 == 1) {
        func_8004D03C(&D_80025D14, 0x28, 0x64, 0, 0, 0, 0, 0, 0, 0);
        if (M2C_FIELD(func_8002CC90(), u16 *, 6) & 0x2000) {
            D_80093228 = 0;
        }
    }
}

