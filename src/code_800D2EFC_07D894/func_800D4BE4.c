#include "common.h"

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

M2C_UNK func_80046020(s32, u16 *, void *);          /* extern */
M2C_UNK func_800464BC(s32, u16 *, void *);          /* extern */
M2C_UNK func_80069AA4(void *);              /* extern */
M2C_UNK func_80069B4C(void *);              /* extern */
M2C_UNK func_80069BF4(void *);              /* extern */
M2C_UNK func_8006E9E4(void *, void *, void *);      /* extern */

void func_800D4BE4(void *arg0) {
    u16 sp10[3];
    u16 temp_v0;
    void *temp_a2;

    temp_v0 = M2C_FIELD(arg0, u16 *, 0x46);
    switch (temp_v0) {
    case 9:
        sp10[0] = M2C_FIELD(arg0, u16 *, 0x12);
        sp10[1] = M2C_FIELD(arg0, u16 *, 0x16);
        sp10[2] = M2C_FIELD(arg0, u16 *, 0x1A) + ((s32) M2C_FIELD(arg0, s32 *, 0x64) >> 8);
        func_800464BC(M2C_FIELD(arg0, s32 *, 0x58), sp10, arg0 + 0x4C);
        return;
    case 13:
        sp10[0] = M2C_FIELD(arg0, u16 *, 0x12);
        sp10[1] = M2C_FIELD(arg0, u16 *, 0x16);
        sp10[2] = M2C_FIELD(arg0, u16 *, 0x1A);
        temp_a2 = M2C_FIELD(arg0, M2C_UNK **, 0x4C);
        func_80046020(M2C_FIELD(temp_a2, s32 *, 0x14), sp10, temp_a2);
        return;
    case 15:
        func_80069AA4(arg0);
        return;
    case 14:
        func_80069B4C(arg0);
        return;
    case 18:
    case 19:
        func_80069BF4(arg0);
        return;
    case 6:
    case 16:
    case 17:
    case 20:
    case 21:
    case 28:
        func_8006E9E4(M2C_FIELD(arg0, M2C_UNK **, 0x4C), arg0 + 0x10, arg0);
        /* fallthrough */
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    default:
        return;
    }
}
