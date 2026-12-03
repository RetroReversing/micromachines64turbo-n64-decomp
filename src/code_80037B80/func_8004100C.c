#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1 -g, tried by autopilot */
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

void func_80030B88(s16, void *, s16); /* matched callee */
void func_80040FD8(void *); /* matched callee */
s16 func_800302A4(s16, M2C_UNK, M2C_UNK, M2C_UNK, void *); /* extern */
extern s16 D_800936DA;
extern u8 D_8009418C;

int abs(int);
void func_8004100C(void *arg0) {
    s32 var_v0;
    s32 var_a2;
    u16 temp_v0;
    u16 temp_v0_2;

    var_v0 = abs(M2C_FIELD(arg0, s16 *, 0x40));
    if ((var_v0 >= 0x385) && (M2C_FIELD(arg0, u16 *, 0x160) == 0)) {
        if (M2C_FIELD(arg0, s16 *, 0x22E) != 3) {
            func_80040FD8(arg0);
            M2C_FIELD(arg0, s16 *, 0x22E) = 3;
            M2C_FIELD(arg0, s16 *, 0x230) = func_800302A4(D_800936DA, 9, 0, 0, arg0 + 0xD4);
        } else {
            var_a2 = abs((s16) (u16) M2C_FIELD(arg0, s16 *, 0x40) / 2);
            func_80030B88(M2C_FIELD(arg0, s16 *, 0x230), arg0 + 0xD4, (s16) var_a2);
        }
    } else if (M2C_FIELD(arg0, s16 *, 0x22E) == 3) {
        func_80040FD8(arg0);
    }
    if ((M2C_FIELD(arg0, u8 *, 0x99) == 0) && (D_8009418C != 0)) {
        temp_v0 = M2C_FIELD(arg0, u16 *, 0x220) + 0x64;
        M2C_FIELD(arg0, u16 *, 0x220) = temp_v0;
        if ((s16) temp_v0 >= 0xBB9) {
            M2C_FIELD(arg0, u16 *, 0x220) = 0xBB8U;
        }
    } else {
        temp_v0_2 = M2C_FIELD(arg0, u16 *, 0x220) - 0x3E8;
        M2C_FIELD(arg0, u16 *, 0x220) = temp_v0_2;
        if ((s16) temp_v0_2 < 0) {
            M2C_FIELD(arg0, u16 *, 0x220) = 0U;
        }
    }
}

