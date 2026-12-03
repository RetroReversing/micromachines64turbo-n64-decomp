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

void *func_800D55A4();                              /* extern */

void *func_800D5AFC(void *arg0, void *arg1, void *arg2) {
    void *temp_v0;
    void *var_v0;

    temp_v0 = func_800D55A4();
    var_v0 = NULL;
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) << 8);
        M2C_FIELD(temp_v0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) << 8);
        M2C_FIELD(temp_v0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) << 8);
        M2C_FIELD(temp_v0, s32 *, 0x10) = (s32) ((s32) M2C_FIELD(temp_v0, s32 *, 0) >> 8);
        M2C_FIELD(temp_v0, s32 *, 0x14) = (s32) ((s32) M2C_FIELD(temp_v0, s32 *, 4) >> 8);
        M2C_FIELD(temp_v0, s32 *, 0x18) = (s32) ((s32) M2C_FIELD(temp_v0, s32 *, 8) >> 8);
        M2C_FIELD(temp_v0, u16 *, 0x30) = (u16) M2C_FIELD(arg1, u16 *, 0);
        M2C_FIELD(temp_v0, u16 *, 0x32) = (u16) M2C_FIELD(arg1, u16 *, 2);
        M2C_FIELD(temp_v0, u16 *, 0x34) = (u16) M2C_FIELD(arg1, u16 *, 4);
        M2C_FIELD(temp_v0, s16 *, 0x3C) = 0;
        M2C_FIELD(temp_v0, s8 *, 0x50) = 0;
        M2C_FIELD(temp_v0, u16 *, 0x4C) = (u16) M2C_FIELD(arg2, u16 *, 0x216);
        M2C_FIELD(temp_v0, s16 *, 0x4E) = 0;
        M2C_FIELD(temp_v0, s8 *, 0x44) = 1;
        M2C_FIELD(temp_v0, s16 *, 0x46) = 0x16;
        var_v0 = temp_v0;
    }
    return var_v0;
}

