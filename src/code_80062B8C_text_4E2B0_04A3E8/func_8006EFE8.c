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

M2C_UNK func_80030B88(s16, void *, s16);            /* extern */
M2C_UNK func_80044A68(s16, M2C_UNK);                /* extern */
M2C_UNK func_80060514(u8, M2C_UNK);                 /* extern */
M2C_UNK func_80060570(u8);                          /* extern */

void func_8006EFE8(void *arg0) {
    s16 temp_a0;
    u16 temp_v0;

    M2C_FIELD(arg0, s32 *, 0x250) = 0;
    temp_v0 = M2C_FIELD(arg0, u16 *, 0x24A);
    switch (temp_v0) {
    case 3:
    case 4:
    case 6:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
        break;
    case 1:
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x25C), s8 *, 0x19) = 0;
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x260), s8 *, 0x19) = 0;
        break;
    case 2:
        func_80060570(M2C_FIELD(arg0, u8 *, 0x217));
        break;
    case 5:
        func_80060514(M2C_FIELD(arg0, u8 *, 0x217), 0);
        break;
    case 7:
        func_80044A68(M2C_FIELD(arg0, s16 *, 0x25A), 0);
        break;
    }
    temp_a0 = M2C_FIELD(arg0, s16 *, 0x236);
    if (temp_a0 >= 0) {
        func_80030B88(temp_a0, arg0 + 0xD4, M2C_FIELD(arg0, s16 *, 0x252));
    }
}

