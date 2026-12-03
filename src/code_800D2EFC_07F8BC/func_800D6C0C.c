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

M2C_UNK func_80044B70(s32);                         /* extern */
M2C_UNK func_80046F14(void *);                      /* extern */
M2C_UNK func_800D5600(void *);                      /* extern */

void func_800D6C0C(void *arg0) {
    s32 temp_a0;
    void *temp_s0;

    temp_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x58);
    temp_a0 = M2C_FIELD(temp_s0, s32 *, 0x14);
    if (temp_a0 >= 0) {
        func_80044B70(temp_a0);
        M2C_FIELD(temp_s0, s32 *, 0x14) = -1;
    }
    func_80046F14(temp_s0);
    func_800D5600(arg0);
}

