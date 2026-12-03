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

void *func_80068BC0();                              /* extern */
void *func_800D55A4();                              /* extern */

void func_800D610C(void *arg0) {
    void *temp_v0;
    void *temp_v0_2;

    temp_v0 = func_800D55A4();
    if (temp_v0 != NULL) {
        temp_v0_2 = func_80068BC0();
        M2C_FIELD(temp_v0, M2C_UNK **, 0x4C) = temp_v0_2;
        M2C_FIELD(temp_v0_2, u16 *, 4) = (u16) M2C_FIELD(arg0, u16 *, 2);
        M2C_FIELD(M2C_FIELD(temp_v0, M2C_UNK **, 0x4C), u16 *, 6) = (u16) M2C_FIELD(arg0, u16 *, 6);
        M2C_FIELD(M2C_FIELD(temp_v0, M2C_UNK **, 0x4C), u16 *, 8) = (u16) M2C_FIELD(arg0, u16 *, 0xA);
        M2C_FIELD(M2C_FIELD(temp_v0, M2C_UNK **, 0x4C), s32 *, 0x10) = 0x32;
        M2C_FIELD(temp_v0, s16 *, 0x50) = 0;
        M2C_FIELD(temp_v0, s8 *, 0x44) = 1;
        M2C_FIELD(temp_v0, s16 *, 0x46) = 0x17;
    }
}

