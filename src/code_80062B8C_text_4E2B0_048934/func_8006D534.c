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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s16 func_800302A4(s16, M2C_UNK, M2C_UNK, M2C_UNK, void *); /* extern */
M2C_UNK func_80030B88(s16, void *, M2C_UNK);        /* extern */
s32 func_800D3014(void *);                  /* extern */
extern s16 D_800936DA;
extern M2C_UNK D_800C2EE0;

void func_8006D534(void *arg0) {
    void *temp_v0;

    temp_v0 = *((M2C_UNK *)((s8 *)&D_800C2EE0 + (M2C_FIELD(arg0, s16 *, 0x14) * 4)));
    if (temp_v0 != NULL) {
        func_80030B88(M2C_FIELD(temp_v0, s16 *, 0x1C), arg0, 0x2D00);
        M2C_FIELD(*((M2C_UNK *)((s8 *)&D_800C2EE0 + (M2C_FIELD(arg0, s16 *, 0x14) * 4))), s16 *, 0xC) = 0xA;
        return;
    }
    *((M2C_UNK *)((s8 *)&D_800C2EE0 + (M2C_FIELD(arg0, s16 *, 0x14) * 4))) = func_800D3014(arg0);
    M2C_FIELD(*((M2C_UNK *)((s8 *)&D_800C2EE0 + (M2C_FIELD(arg0, s16 *, 0x14) * 4))), s16 *, 0x1C) = func_800302A4(D_800936DA, 0x37, 0, 0, arg0);
}

