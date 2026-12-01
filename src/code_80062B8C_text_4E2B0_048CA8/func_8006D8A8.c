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

void *func_8006D688();                              /* extern */
extern u8 D_80097590[];
extern M2C_UNK D_800C2F00;
extern M2C_UNK D_800C2F10;
extern u16 D_800C2F12;

void *func_8006D8A8(s32 arg0, s16 arg1, s16 arg2) {
    void *temp_v0;

    M2C_FIELD(&D_800C2F00, u16 *, 0) = 0U;
    M2C_FIELD(&D_800C2F00, u16 *, 2) = 0U;
    M2C_FIELD(&D_800C2F00, u16 *, 4) = 0U;
    M2C_FIELD(&D_800C2F10, s32 *, 0) = 0;
    M2C_FIELD(&D_800C2F10, s32 *, 4) = 0;
    M2C_FIELD(&D_800C2F10, s32 *, 8) = -5;
    temp_v0 = func_8006D688();
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s16 *, 0x10) = arg1;
        M2C_FIELD(temp_v0, s16 *, 0x12) = arg2;
        M2C_FIELD(temp_v0, s8 *, 0x14) = 0x14;
        M2C_FIELD(temp_v0, s8 *, 0x15) = 0x14;
        M2C_FIELD(temp_v0, s8 *, 0x16) = 0x14;
        M2C_FIELD(temp_v0, u8 *, 0x17) = 0xC8;
        M2C_FIELD(temp_v0, u16 *, 0) = (u16) D_800C2F12;
        M2C_FIELD(temp_v0, u16 *, 2) = (u16) M2C_FIELD(&D_800C2F10, u16 *, 6);
        M2C_FIELD(temp_v0, u16 *, 4) = (u16) M2C_FIELD(&D_800C2F10, u16 *, 0xA);
        M2C_FIELD(temp_v0, u16 *, 8) = (u16) M2C_FIELD(&D_800C2F00, u16 *, 0);
        M2C_FIELD(temp_v0, u16 *, 0xA) = (u16) M2C_FIELD(&D_800C2F00, u16 *, 2);
        M2C_FIELD(temp_v0, u16 *, 0xC) = (u16) M2C_FIELD(&D_800C2F00, u16 *, 4);
        M2C_FIELD(temp_v0, s8 *, 0x18) = 0;
        M2C_FIELD(temp_v0, s8 *, 0x19) = 0;
        if ((u32) (arg0 & 0xFFFF) >= 0x27U) {
            M2C_FIELD(temp_v0, s16 *, 0x1A) = 0;
        } else {
            M2C_FIELD(temp_v0, s16 *, 0x1A) = (s16) *(D_80097590 + (arg0 & 0xFFFF));
        }
    }
    return temp_v0;
}

