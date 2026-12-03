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

s32 func_80049630(s16, s16);                        /* extern */
M2C_UNK func_800D648C(void *, s32, s32, M2C_UNK);   /* extern */

int abs(int);
void func_800D63F4(void *arg0) {
    s32 temp_s0;
    s32 temp_v0;
    s32 var_s2;
    void *temp_s1;

    if (M2C_FIELD(arg0, u8 *, 0x9B) != 0) {
        temp_v0 = M2C_FIELD(arg0, s32 *, 0x88);
        var_s2 = abs(temp_v0);
        if (var_s2 >= 0x1F5) {
            temp_s1 = arg0 + 0xD4;
            temp_s0 = func_80049630(M2C_FIELD(arg0, s16 *, 0x3C), M2C_FIELD(arg0, s16 *, 0x3E)) + 0x400;
            func_800D648C(temp_s1, temp_s0, var_s2, 0);
            func_800D648C(temp_s1, temp_s0, var_s2, 1);
        }
    }
}

