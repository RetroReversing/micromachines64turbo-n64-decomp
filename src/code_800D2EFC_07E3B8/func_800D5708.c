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

s16 func_80029910(f32, f32);                        /* extern */
void *func_80068BC0();                              /* extern */
s32 func_8006D79C(void *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32, s32); /* extern */
void *func_800D55A4();                              /* extern */
extern M2C_UNK D_8010FAE0;

void *func_800D5708(void *arg0, void *arg1, void *arg2) {
    s32 temp_v0_2;
    void *temp_v0;
    void *temp_v0_3;
    void *var_v0;

    M2C_FIELD(&D_8010FAE0, s16 *, 0) = 0;
    M2C_FIELD(&D_8010FAE0, s16 *, 2) = 0;
    M2C_FIELD(&D_8010FAE0, s16 *, 4) = 0;
    temp_v0 = func_800D55A4();
    var_v0 = NULL;
    if (temp_v0 != NULL) {
        do { M2C_FIELD(temp_v0, s16 *, 0x50) = func_80029910((f32) M2C_FIELD(arg1, s16 *, 0), (f32) M2C_FIELD(arg1, s16 *, 2)); } while (0);
        M2C_FIELD(temp_v0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) << 8);
        M2C_FIELD(temp_v0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) << 8);
        temp_v0_2 = M2C_FIELD(arg0, s32 *, 8) << 8;
        M2C_FIELD(temp_v0, s32 *, 8) = temp_v0_2;
        M2C_FIELD(temp_v0, s32 *, 0x18) = (s32) (temp_v0_2 >> 8);
        M2C_FIELD(temp_v0, s32 *, 0x14) = (s32) ((s32) M2C_FIELD(temp_v0, s32 *, 4) >> 8);
        M2C_FIELD(temp_v0, s32 *, 0x10) = (s32) ((s32) M2C_FIELD(temp_v0, s32 *, 0) >> 8);
        M2C_FIELD(temp_v0, u16 *, 0x30) = (u16) M2C_FIELD(arg1, s16 *, 0);
        M2C_FIELD(temp_v0, u16 *, 0x32) = (u16) M2C_FIELD(arg1, s16 *, 2);
        M2C_FIELD(temp_v0, u16 *, 0x34) = (u16) M2C_FIELD(arg1, u16 *, 4);
        M2C_FIELD(temp_v0, s16 *, 0x3C) = 0;
        M2C_FIELD(temp_v0, s8 *, 0x45) = 1;
        M2C_FIELD(temp_v0, s32 *, 0x38) = func_8006D79C(arg0, &D_8010FAE0, 0x28, 0x28, 0, 1, 0x19, 0x19, 0x19, 0xA0, 0x20);
        temp_v0_3 = func_80068BC0();
        M2C_FIELD(temp_v0, M2C_UNK **, 0x4C) = temp_v0_3;
        M2C_FIELD(temp_v0_3, s32 *, 0x10) = 0x64;
        M2C_FIELD(temp_v0, s16 *, 0x52) = 0x64;
        M2C_FIELD(temp_v0, s8 *, 0x44) = 1;
        M2C_FIELD(temp_v0, s8 *, 0x56) = 0;
        M2C_FIELD(temp_v0, u16 *, 0x54) = (u16) M2C_FIELD(arg2, u16 *, 0x216);
        M2C_FIELD(temp_v0, s16 *, 0x46) = 1;
        var_v0 = temp_v0;
    }
    return var_v0;
}

