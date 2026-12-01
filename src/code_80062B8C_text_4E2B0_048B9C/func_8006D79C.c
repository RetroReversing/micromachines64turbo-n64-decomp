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

void *func_8006D688();                              /* extern */

void *func_8006D79C(void *arg0, void *arg1, s16 arg2, s16 arg3, u8 arg4, u8 arg5, u8 arg6, u8 arg7, u8 arg8, u8 arg9, u8 arg10) {
    u8 sp17;
    u8 sp1F;
    void *temp_v0;

    sp17 = arg4;
    sp1F = arg5;
    temp_v0 = func_8006D688();
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s16 *, 0x10) = arg2;
        M2C_FIELD(temp_v0, s16 *, 0x12) = arg3;
        M2C_FIELD(temp_v0, u8 *, 0x14) = arg6;
        M2C_FIELD(temp_v0, u8 *, 0x15) = arg7;
        M2C_FIELD(temp_v0, u8 *, 0x16) = arg8;
        M2C_FIELD(temp_v0, u8 *, 0x17) = arg9;
        M2C_FIELD(temp_v0, u16 *, 0) = (u16) M2C_FIELD(arg0, u16 *, 2);
        M2C_FIELD(temp_v0, u16 *, 2) = (u16) M2C_FIELD(arg0, u16 *, 6);
        M2C_FIELD(temp_v0, s16 *, 4) = (s16) (M2C_FIELD(arg0, u16 *, 0xA) - 4);
        M2C_FIELD(temp_v0, u16 *, 8) = (u16) M2C_FIELD(arg1, u16 *, 0);
        M2C_FIELD(temp_v0, u16 *, 0xA) = (u16) M2C_FIELD(arg1, u16 *, 2);
        M2C_FIELD(temp_v0, u16 *, 0xC) = (u16) M2C_FIELD(arg1, u16 *, 4);
        M2C_FIELD(temp_v0, u8 *, 0x18) = sp17;
        M2C_FIELD(temp_v0, u8 *, 0x19) = sp1F;
        M2C_FIELD(temp_v0, s16 *, 0x1A) = (s16) (arg10 & 0xFF);
    }
    return temp_v0;
}

