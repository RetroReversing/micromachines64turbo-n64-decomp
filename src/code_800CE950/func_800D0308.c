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

M2C_UNK func_800531E8(s32);                         /* extern */
M2C_UNK func_800D01F0(s32);                         /* extern */
M2C_UNK func_800D0374();                            /* extern */
extern s32 D_80097430;
extern s32 D_800AD1AC;
extern s8 D_80100669;

void func_800D0308(s32 arg0) {
    func_800D0374();
    if (D_80097430 != 2) {
        func_800D01F0(arg0);
    }
    func_800531E8(arg0);
    D_800AD1AC -= 1;
    D_80100669 = 1;
}

