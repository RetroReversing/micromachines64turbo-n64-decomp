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

s32 func_800494A0(s16);                             /* extern */
s32 func_80049530(s16);                             /* extern */
s32 func_8006D79C(s32, s16 *, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32, s32); /* extern */
void *func_800D55A4();                              /* extern */
extern s32 D_800C40E4;

s32 func_800D950C(s32 arg0, void *arg1) {
    s16 sp30[3];
    void *temp_v0;

    if (D_800C40E4 > 0) {
        temp_v0 = func_800D55A4();
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, s16 *, 0x46) = 0x19;
            sp30[0] = (s16) (func_800494A0(M2C_FIELD(arg1, s16 *, 4)) / 4);
            sp30[1] = (s16) ((s32) -func_80049530(M2C_FIELD(arg1, s16 *, 4)) / 4);
            sp30[2] = (u16) M2C_FIELD(arg1, s16 *, 4) + 0x400;
            M2C_FIELD(temp_v0, s32 *, 0x4C) = func_8006D79C(arg0, sp30, 0xDC, 0xDC, 0, 1, 0xFF, 0xFF, 0xFF, 0x8C, 0x44);
            M2C_FIELD(temp_v0, s16 *, 0x50) = 0x3C;
            M2C_FIELD(temp_v0, s16 *, 0x52) = 0;
            M2C_FIELD(temp_v0, s16 *, 0x54) = 0x32;
        }
    }
}

