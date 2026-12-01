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

M2C_UNK func_80057B60(s32, s32, M2C_UNK);           /* extern */
s32 func_800588E4(M2C_UNK);                         /* extern */
s32 func_800EA908(M2C_UNK);                         /* extern */
s32 func_800F557C_code_800F4F08();                  /* extern */
s32 func_800F5A64_code_800F4F08(M2C_UNK *);         /* extern */
M2C_UNK func_800F7B2C_code_800F784C();              /* extern */
M2C_UNK func_800F7BAC_code_800F784C();              /* extern */
s32 func_800F844C_code_800F784C(M2C_UNK);           /* extern */
M2C_UNK func_800F87FC_code_800F784C(M2C_UNK, s16);  /* extern */
M2C_UNK sprintf(s32, M2C_UNK *, s32, s32);          /* extern */
extern M2C_UNK D_800CE54C;
extern s32 D_80108220;
extern s32 D_80108228;

void func_800FCAD4_code_800F784C(s32 arg0, s16 arg1) {
    M2C_UNK sp10;

    if (arg0 == 3) {
        func_80057B60(func_800EA908(0x3D), D_80108220 + 0x1AC, 0);
        func_800F87FC_code_800F784C(3, arg1);
        if (func_800F557C_code_800F4F08() != 0) {
            sprintf(D_80108220 + 6, &D_800CE54C, D_80108228, func_800588E4(0));
            func_80057B60(D_80108220 + 6, D_80108220 + 0x30C, 0);
        }
        func_80057B60(func_800EA908(0x6B), D_80108220 + 0x32C, 0);
        func_80057B60(func_800588E4(1), D_80108220 + 0x42C, 0);
        if (func_800F557C_code_800F4F08() != 0) {
            func_80057B60(func_800EA908(0x3E), D_80108220 + 0x18C, 0);
        }
        if (func_800F844C_code_800F784C(0) & 0xFF) {
            if (func_800F5A64_code_800F4F08(&sp10) & 0xFF) {
                func_800F7B2C_code_800F784C();
                return;
            }
            func_800F7BAC_code_800F784C();
        }
    }
}

