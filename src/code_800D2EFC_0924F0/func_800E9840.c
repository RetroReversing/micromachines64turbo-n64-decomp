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

M2C_UNK func_800591A0(s32);                         /* extern */
M2C_UNK func_80059528(M2C_UNK, M2C_UNK *);          /* extern */
extern M2C_UNK D_800CDEB0;
extern M2C_UNK D_800CDEB4;

void func_800E9840(s32 *arg0, M2C_UNK arg1) {
    func_800591A0(*arg0);
    if (*arg0 != 0x7FFFFFFF) {
        func_80059528(arg1, &D_800CDEB0);
        func_80059528(arg1, (M2C_UNK *)((s8 *)arg0 + 4));
        func_80059528(arg1, &D_800CDEB4);
    }
}


