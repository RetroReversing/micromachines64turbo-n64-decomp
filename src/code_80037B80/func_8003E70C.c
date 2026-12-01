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

s16 func_8003EF0C(s32);                             /* extern */
extern u8 D_800B3020[];

s32 func_8003E70C(void *arg0, s32 arg1) {
    s32 var_s1;
    u32 a;
    s32 idx;
    u16 *p;

    var_s1 = 0;
    if (M2C_FIELD(arg0, u16 *, 0x160) != 0) {
        return 0;
    }
    idx = M2C_FIELD(arg0, s16 *, 0x13C);
    if (idx < 0) {
        M2C_FIELD(arg0, s16 *, 0x13C) = func_8003EF0C(arg1 & 0xFFFF);
        return 0;
    }
    p = (u16 *) (D_800B3020 + idx * 4);
    a = arg1 & 0xFFFF;
    if (a >= p[0]) {
        if (p[1] >= a) {
            M2C_FIELD(arg0, u16 *, 0x13C) = M2C_FIELD(arg0, u16 *, 0x13C) + 1;
        } else {
            var_s1 = 1;
            M2C_FIELD(arg0, s16 *, 0x13C) = -1;
            func_8002FCDC(0x28, 0, 0x80, (s8 *) arg0 + 0xD4);
            func_80054824(arg0, 2);
        }
    }
    return var_s1 & 0xFF;
}

