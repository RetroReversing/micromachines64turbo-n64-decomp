#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

s32 func_8006D79C(void *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32, s32); /* extern */
void *func_800D55A4();                              /* extern */
extern M2C_UNK D_8010FAF0;

void *func_800D5F10(void *arg0, void *arg1) {
    void *ret;
    void *temp_v0;

    do {
    M2C_FIELD(&D_8010FAF0, s16 *, 0) = 0;
    M2C_FIELD(&D_8010FAF0, s16 *, 2) = 0;
    M2C_FIELD(&D_8010FAF0, s16 *, 4) = 0;
    } while (0);
    temp_v0 = func_800D55A4();
    if (temp_v0 == NULL) {
        ret = NULL;
    } else {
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
        M2C_FIELD(temp_v0, s8 *, 0x45) = 1;
        M2C_FIELD(temp_v0, s32 *, 0x38) = func_8006D79C(arg0, &D_8010FAF0, 0x14, 0x14, 0, 1, 0x19, 0x19, 0x19, 0xA0, 0x21);
        M2C_FIELD(temp_v0, s8 *, 0x54) = 0;
        M2C_FIELD(temp_v0, s8 *, 0x55) = 0;
        M2C_FIELD(temp_v0, s16 *, 0x50) = 0;
        M2C_FIELD(temp_v0, s8 *, 0x44) = 1;
        M2C_FIELD(temp_v0, s16 *, 0x46) = 2;
        ret = temp_v0;
    }
    return ret;
}

