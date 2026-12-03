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

M2C_UNK func_80060C74(s8);                          /* extern */
void *func_800D55A4();                              /* extern */
extern u32 D_80100450;
extern u16 D_80100452;
extern M2C_UNK D_8010FB10;

void func_800D6C68(void *arg0, void *arg1, s16 arg2) {
    void *temp_v0;

    M2C_FIELD(&D_8010FB10, s16 *, 0) = 0;
    M2C_FIELD(&D_8010FB10, s16 *, 2) = 0;
    M2C_FIELD(&D_8010FB10, s16 *, 4) = 0;
    temp_v0 = func_800D55A4();
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) << 8);
        M2C_FIELD(temp_v0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) << 8);
        M2C_FIELD(temp_v0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) << 8);
        M2C_FIELD(temp_v0, s32 *, 0x10) = (s32) ((s32) M2C_FIELD(temp_v0, s32 *, 0) >> 8);
        M2C_FIELD(temp_v0, s32 *, 0x14) = (s32) ((s32) M2C_FIELD(temp_v0, s32 *, 4) >> 8);
        M2C_FIELD(temp_v0, s32 *, 0x18) = (s32) ((s32) M2C_FIELD(temp_v0, s32 *, 8) >> 8);
        M2C_FIELD(temp_v0, s16 *, 0x3C) = 0;
        M2C_FIELD(temp_v0, s16 *, 0x46) = 0xC;
        M2C_FIELD(temp_v0, s16 *, 0x4C) = 0;
        M2C_FIELD(&D_8010FB10, s16 *, 4) = (s16) (M2C_FIELD(arg1, u16 *, 0x90) - 0x800);
        func_80060C74(M2C_FIELD(arg1, s8 *, 0x217));
        if ((u32) D_80100450 >= 8U) {
            D_80100450 = 0;
        }
        M2C_FIELD(temp_v0, u16 *, 0x4E) = (u16) D_80100452;
        D_80100450 += 1;
        M2C_FIELD(temp_v0, s16 *, 0x50) = arg2;
        M2C_FIELD(temp_v0, u16 *, 0x52) = (u16) M2C_FIELD(arg1, u16 *, 0x216);
    }
}

