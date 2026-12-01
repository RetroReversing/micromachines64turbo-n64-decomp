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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s16 func_80057108(u8);                              /* extern */
M2C_UNK func_800578C4(u8 *, s16, M2C_UNK);          /* extern */
M2C_UNK func_80057B60(s32, u8 *, M2C_UNK);          /* extern */
s32 func_800E6A94();                                /* extern */
s32 func_800E8B6C(s32);                             /* extern */
s32 func_800EA908(M2C_UNK);                         /* extern */
M2C_UNK func_8022489C_code_80222D60(void *, s16, M2C_UNK); /* extern */
M2C_UNK func_80224D84_code_80222D60(s32, void *, M2C_UNK); /* extern */
M2C_UNK func_80225034_code_80222D60(void *, s32, M2C_UNK); /* extern */
extern u8 D_800BBC00[];
extern u8 D_800BBD53;

s32 func_80223730_code_80222D60(void) {
    u8 *__base_D_800BBD53;
    s16 temp_v0;
    s32 var_s2;
    void *temp_s0;
    M2C_UNK *temp;

    var_s2 = 0;
    __base_D_800BBD53 = &D_800BBD53;
    temp_v0 = func_80057108((*__base_D_800BBD53));
    { u8 *__fence___base_D_800BBD53; do { __fence___base_D_800BBD53 = __base_D_800BBD53; } while (0); func_800578C4(__fence___base_D_800BBD53 - 0x203, temp_v0, 0); }
    func_80057B60(func_800EA908(0xC5), __base_D_800BBD53 - 0x203, 0);
    do {
        temp = (var_s2 * 0x38) + D_800BBC00;
        temp_s0 = temp;
        do { func_8022489C_code_80222D60(temp_s0, temp_v0, 0);
        func_80225034_code_80222D60(temp_s0, M2C_FIELD(D_800BBC00, u8 *, 0x151) == var_s2, 0x1800); } while (0);
        func_80224D84_code_80222D60(func_800E8B6C(var_s2), temp_s0, 0);
        var_s2 += 1;
    } while (var_s2 < 6);
    return func_800E6A94() & 0xFF;
}

