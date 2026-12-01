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

M2C_UNK func_80061320(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_80061338();                            /* extern */
void *func_800CE9D0();                              /* extern */
extern M2C_UNK func_800D3590;

void func_800D3688(void) {
    void *temp_v0;

    temp_v0 = func_800CE9D0();
    M2C_FIELD(temp_v0, s16 *, 0) = 0x10;
    M2C_FIELD(temp_v0, M2C_UNK **, 4) = &func_800D3590;
    M2C_FIELD(temp_v0, s32 *, 0xC) = 0;
    func_80061320(0xFA, 0xFA, 0);
    func_80061338();
}

