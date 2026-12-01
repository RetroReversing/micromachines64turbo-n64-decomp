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

s32 func_800494A0(s32);                             /* extern */
M2C_UNK func_80061320(M2C_UNK, s32, s32);           /* extern */
M2C_UNK func_800D3EE8();                            /* extern */
M2C_UNK func_800E3FB4(M2C_UNK *, M2C_UNK);          /* extern */
extern u8 D_800B8640;
extern s8 D_8010066B;
extern M2C_UNK D_80125280;
extern s32 D_80125298;

void func_800D3590(void *arg0) {
    s32 temp_a0;
    s32 temp_s0;
    s32 temp_s2;

    temp_s2 = M2C_FIELD(arg0, s32 *, 0xC);
    temp_a0 = temp_s2 + 0x20;
    M2C_FIELD(arg0, s32 *, 0xC) = temp_a0;
    temp_s0 = (func_800494A0(temp_a0) + 0x1000) / 33;
    func_80061320(0xFA, temp_s0, (func_800494A0(temp_s2 + 0x820) + 0x1000) / 33);
    if (D_80125298 < 0x2EE0) {
        if (D_800B8640 != 0) {
            D_8010066B = 0;
        }
    } else if (D_800B8640 == 0) {
        func_800D3EE8();
        D_8010066B = 1;
        func_800E3FB4(&D_80125280, 0);
    }
}

