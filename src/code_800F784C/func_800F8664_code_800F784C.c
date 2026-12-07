#include "common.h"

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
M2C_UNK func_80057B60(M2C_UNK *, void *, M2C_UNK);  /* extern */
M2C_UNK *func_800EA908(M2C_UNK);                    /* extern */
s32 func_800F8394_code_800F784C(M2C_UNK);           /* extern */
M2C_UNK func_8022489C_code_80222D60(void *, M2C_UNK, s16); /* extern */
M2C_UNK func_80224D84_code_80222D60(M2C_UNK *, void *, M2C_UNK); /* extern */
M2C_UNK func_80225034_code_80222D60(void *, u8, M2C_UNK); /* extern */
extern void *D_80096A0C;
extern M2C_UNK D_800CE3A4;
extern void *D_80108220;

s32 func_800F8664_code_800F784C(void) {
    union { M2C_UNK * pointer; s32 value; } __repair_phase_storage;
    M2C_UNK var_a0_3;
    s16 temp_s0;
    
    u8 temp_v1;

    temp_s0 = func_80057108(M2C_FIELD(D_80108220, u8 *, 0xFCC));
    __repair_phase_storage.pointer = &D_800CE3A4;
    temp_v1 = M2C_FIELD(D_80096A0C, u8 *, 0x70);
    switch (temp_v1) {
    case 3:
    case 5:
    case 9:
    case 11:
        var_a0_3 = 0x62;
        __repair_phase_storage.pointer = func_800EA908(var_a0_3);
        break;

    case 8:
        var_a0_3 = 0x63;
        __repair_phase_storage.pointer = func_800EA908(var_a0_3);
        break;

    case 6:
        var_a0_3 = 0x64;
        __repair_phase_storage.pointer = func_800EA908(var_a0_3);
        break;

    case 4:
        var_a0_3 = 0x65;
        __repair_phase_storage.pointer = func_800EA908(var_a0_3);
        break;

    case 0:
        var_a0_3 = 0x35;
        __repair_phase_storage.pointer = func_800EA908(var_a0_3);
        break;

    case 2:
        var_a0_3 = 0x66;
        __repair_phase_storage.pointer = func_800EA908(var_a0_3);
        break;

    case 1:
        var_a0_3 = 0x67;
        __repair_phase_storage.pointer = func_800EA908(var_a0_3);
        break;

}
    func_80057B60(__repair_phase_storage.pointer, D_80108220 + 0x1CC, 0);
    func_8022489C_code_80222D60(D_80108220 + 0xDC, 0, temp_s0);
    func_8022489C_code_80222D60(D_80108220 + 0x114, 0, temp_s0);
    func_80225034_code_80222D60(D_80108220 + 0xDC, M2C_FIELD(D_80108220, u8 *, 0xFF2), 0x1800);
    func_80225034_code_80222D60(D_80108220 + 0x114, M2C_FIELD(D_80108220, u8 *, 0xFF2) == 0, 0x1800);
    func_80224D84_code_80222D60(func_800EA908(2), D_80108220 + 0xDC, 0);
    func_80224D84_code_80222D60(func_800EA908(3), D_80108220 + 0x114, 0);
    __repair_phase_storage.value = 0;
    if (M2C_FIELD(D_80108220, u8 *, 0xFF5) == 0xB) {
        __repair_phase_storage.value = (func_800F8394_code_800F784C(0) & 0xFF) != 0;
    }
    return __repair_phase_storage.value;
}
