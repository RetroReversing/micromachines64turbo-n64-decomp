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

void func_800577EC(void *arg0, s16 arg1, s16 arg2) {
    M2C_FIELD(arg0, s16 *, 0) = arg1;
    M2C_FIELD(arg0, s16 *, 2) = arg2;
    switch (M2C_FIELD(arg0, u8 *, 8)) {
    case 0:
        M2C_FIELD(arg0, s16 *, 0xE) = arg1;
        break;
    case 1:
        M2C_FIELD(arg0, s16 *, 0xE) = arg1 + M2C_FIELD(arg0, s16 *, 4) / 2;
        break;
    case 2:
        M2C_FIELD(arg0, s16 *, 0xE) = arg1 + M2C_FIELD(arg0, u16 *, 4);
        break;
    }
    switch (M2C_FIELD(arg0, u8 *, 9)) {
    case 0:
        M2C_FIELD(arg0, s16 *, 0x10) = arg2;
        break;
    case 1:
        M2C_FIELD(arg0, s16 *, 0x10) = arg2 + M2C_FIELD(arg0, s16 *, 6) / 2;
        break;
    case 2:
        M2C_FIELD(arg0, s16 *, 0x10) = arg2 + M2C_FIELD(arg0, u16 *, 6);
        break;
    }
}

