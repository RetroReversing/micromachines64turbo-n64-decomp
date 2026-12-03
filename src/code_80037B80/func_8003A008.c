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

s32 func_80028B4C(M2C_UNK *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK func_80028BDC(s32);                         /* extern */
s32 func_80039D4C(M2C_UNK);                         /* extern */
extern M2C_UNK D_80026708;
extern M2C_UNK D_80094010;
extern s32 D_800B2824;

void func_8003A008(void) {
    D_800B2824 = func_80028B4C(&D_80026708, 0, 0);
    M2C_FIELD(&D_80094010, s32 *, 0) = func_80039D4C(0x3B);
    M2C_FIELD(&D_80094010, s32 *, 4) = func_80039D4C(0x3B);
    M2C_FIELD(&D_80094010, s32 *, 8) = func_80039D4C(0x3B);
    M2C_FIELD(&D_80094010, s32 *, 0xC) = func_80039D4C(0x3B);
    M2C_FIELD(&D_80094010, s32 *, 0x10) = func_80039D4C(0x3B);
    func_80028BDC(D_800B2824);
}

