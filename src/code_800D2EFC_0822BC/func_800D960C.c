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

M2C_UNK func_8006EA0C(s32, u8);                     /* extern */
M2C_UNK func_8006EA1C(s32, M2C_UNK);                /* extern */
M2C_UNK func_800D5600(void *);                      /* extern */
extern u8 D_8010045E;

void func_800D960C(void *arg0) {
    u16 temp_v1;

    if ((u8) D_8010045E < 0xD2U) {
        D_8010045E += 6;
        func_8006EA0C(M2C_FIELD(arg0, s32 *, 0x4C), D_8010045E);
    } else {
        D_8010045E = 0x96;
        M2C_FIELD(arg0, u16 *, 0x50) = 0xAU;
    }
    if (M2C_FIELD(arg0, u16 *, 0x50) == 0xA) {
        func_8006EA1C(M2C_FIELD(arg0, s32 *, 0x4C), 0x45);
    }
    temp_v1 = M2C_FIELD(arg0, u16 *, 0x50);
    M2C_FIELD(arg0, u16 *, 0x50) = (u16) (temp_v1 - 1);
    if (temp_v1 == 0) {
        D_8010045E = 0xA;
        func_800D5600(arg0);
    }
}

