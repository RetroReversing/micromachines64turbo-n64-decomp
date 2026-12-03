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

M2C_UNK func_800617F0(M2C_UNK *, s16, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_80062B8C(void *, M2C_UNK, M2C_UNK);    /* extern */
extern M2C_UNK D_205C730;
extern M2C_UNK D_205C808;
extern void *D_800AD1E4;

void func_80063120(void *arg0) {
    void **__base_D_800AD1E4;
    s16 var_a1;
    s32 var_a2;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp;

    var_a2 = 1;
    __base_D_800AD1E4 = &D_800AD1E4;
    temp_v1 = (*__base_D_800AD1E4);
    temp = temp_v1 + 8;
    (*__base_D_800AD1E4) = temp;
    M2C_FIELD(temp_v1, s32 *, 0) = 0xFD100000;
    M2C_FIELD(temp_v1, M2C_UNK **, 4) = &D_205C808;
    temp_v1_2 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_2 + 8;
    M2C_FIELD(temp_v1_2, s32 *, 0) = 0xE8000000;
    M2C_FIELD(temp_v1_2, s32 *, 4) = 0;
    temp_v1_3 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_3 + 8;
    M2C_FIELD(temp_v1_3, s32 *, 0) = 0xF5000100;
    M2C_FIELD(temp_v1_3, s32 *, 4) = 0x07000000;
    temp_v1_4 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_4 + 8;
    M2C_FIELD(temp_v1_4, s32 *, 0) = 0xE6000000;
    M2C_FIELD(temp_v1_4, s32 *, 4) = 0;
    temp_v1_5 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_5 + 8;
    M2C_FIELD(temp_v1_5, s32 *, 0) = 0xF0000000;
    M2C_FIELD(temp_v1_5, s32 *, 4) = 0x0703C000;
    temp_v1_6 = (*__base_D_800AD1E4);
    (*__base_D_800AD1E4) = temp_v1_6 + 8;
    M2C_FIELD(temp_v1_6, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_v1_6, s32 *, 4) = 0;
    var_a1 = 0x82;
    if (M2C_FIELD(arg0, u8 *, 0x18) == 0) {
        var_a1 = 0x90;
    } else {
        var_a2 = 0;
    }
    if (var_a2 > 0 & (M2C_FIELD(arg0, u8 *, 0x19) == 0)) {
        var_a1 += 0x15;
    } else {
        var_a2 = 0;
    }
    if (var_a2 > 0 & (M2C_FIELD(arg0, u8 *, 0x1A) == 0)) {
        var_a1 += 0xE;
    }
    func_800617F0(&D_205C730, var_a1, 0x57, 0x30, 9);
    func_80062B8C(arg0, 0xAF, 0x55);
}

