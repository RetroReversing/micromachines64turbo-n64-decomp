#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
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

s32 func_800570B8(u8);                              /* extern */
s16 func_80057108(u8);                              /* extern */
M2C_UNK func_8022489C_code_80222D60(void *, s16, M2C_UNK); /* extern */
extern void *D_80096A0C;
extern u8 D_800BCFAD;

s32 func_8023EB80_code_8022EED0(void) {
    u8 *__base_D_800BCFAD;

    __base_D_800BCFAD = &D_800BCFAD;
    if (!(func_800570B8(*__base_D_800BCFAD) & 0xFF)) {
        return 1;
    }
    func_8022489C_code_80222D60((M2C_FIELD(D_80096A0C, u8 *, 0x84) * 0x38) + ((&D_800BCFAD) - 0xDD5), func_80057108(*__base_D_800BCFAD), 0);
    return 0;
}


