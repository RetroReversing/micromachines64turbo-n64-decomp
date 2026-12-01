#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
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

M2C_UNK func_80044A68(s16, M2C_UNK);                /* extern */
M2C_UNK func_80060514(u8, M2C_UNK);                 /* extern */
M2C_UNK func_80060540(u8);                          /* extern */

void func_8006F098(void *arg0) {
    s32 value;
    u16 mode;

    mode = M2C_FIELD(arg0, u16 *, 0x24A);
    switch (mode) {
    case 1:
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x25C), s8 *, 0x19) = 1;
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x260), s8 *, 0x19) = 1;
        return;
    case 2:
        M2C_FIELD(arg0, s32 *, 0x250) = 0x1E00;
        func_80060540(M2C_FIELD(arg0, u8 *, 0x217));
        return;
    case 5:
        M2C_FIELD(arg0, s32 *, 0x250) = 0x3F80;
        func_80060514(M2C_FIELD(arg0, u8 *, 0x217), 1);
        return;
    case 6:
        value = 0x1068;
        break;
    case 7:
        func_80044A68(M2C_FIELD(arg0, s16 *, 0x25A), 1);
        return;
    case 9:
        value = 0x3F80;
        break;
    case 10:
    case 11:
    case 12:
    default:
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x250) = value;
}

