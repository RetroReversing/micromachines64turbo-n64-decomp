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

M2C_UNK func_8004038C(void);                         /* extern */

void func_8003E7D8(void *arg0, s32 arg1) {
    s16 temp_a2;
    s16 temp_v0;
    s32 var_v1;
    int temp;

    temp_a2 = M2C_FIELD(arg0, s16 *, 0x11C);
    if ((temp_a2 != 5) & (temp_a2 != 0x11)) {
        if (arg1 == 6) {
            temp = (temp_a2 != 6) & (temp_a2 != 0xA);
            var_v1 = temp;
        } else {
            temp_v0 = M2C_FIELD(arg0, s16 *, 0x11C);
            var_v1 = (temp_v0 == 6) | (temp_v0 == 0xA);
        }
        if (var_v1 != 0) {
            func_8004038C();
        }
    }
}

