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

M2C_UNK func_8002FCDC(M2C_UNK, M2C_UNK, M2C_UNK, void *); /* extern */
extern u8 D_80093293;

void func_8003D780(void *arg0) {
    u16 var_v0;

    if (D_80093293 != 0) {
        var_v0 = M2C_FIELD(arg0, u16 *, 0x40) - 0x1450;
    } else {
        var_v0 = M2C_FIELD(arg0, u16 *, 0x40) - 0xA28;
    }
    M2C_FIELD(arg0, u16 *, 0x40) = var_v0;
    func_8002FCDC(6, 0, 0x5A, arg0 + 0xD4);
}

