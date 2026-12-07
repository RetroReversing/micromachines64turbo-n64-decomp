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

M2C_UNK func_800F5A04_code_800F4F08(M2C_UNK);       /* extern */
extern void *D_80096A0C;
extern s32 D_80108204;
extern void *D_80108220;

void func_800F6344_code_800F4F08(void) {
    s32 var_v0;
    u8 temp_v1;

    temp_v1 = M2C_FIELD(D_80096A0C, u8 *, 0x70);
    switch (temp_v1) {
    case 0:
        D_80108204 = 0;
        break;

    case 2:
        D_80108204 = 1;
        break;

    case 6:
        D_80108204 = 2;
        break;

    case 4:
        D_80108204 = 3;
        break;

    case 1:
        D_80108204 = 4;
        break;

    case 8:
        D_80108204 = 5;
        break;

}
    M2C_FIELD(D_80108220, s8 *, 0xFF3) = 0;
    func_800F5A04_code_800F4F08(0);
}
