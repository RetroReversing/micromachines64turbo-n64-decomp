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

M2C_UNK func_80059360(s32, M2C_UNK *, s32);         /* extern */
M2C_UNK func_800E5360(M2C_UNK, M2C_UNK *, M2C_UNK *, M2C_UNK, s32); /* extern */
M2C_UNK sprintf(M2C_UNK *, M2C_UNK *, s32);         /* extern */
extern M2C_UNK D_800CDB80;
extern M2C_UNK D_800CDB88;
extern M2C_UNK D_800CDB90;
extern M2C_UNK D_800CDB9C;
extern M2C_UNK D_800CDBA8;
extern M2C_UNK D_800CDBB0;
extern M2C_UNK D_800CDBB4;

void func_800E542C(s32 arg0, s32 arg1) {
    M2C_UNK sp18;
    u32 temp_v1;

    temp_v1 = arg1 & 0xFF;
    switch (temp_v1) {
    case 0:
        func_80059360(arg0, &D_800CDB80, arg1);
        return;
    case 1:
        func_80059360(arg0, &D_800CDB88, arg1);
        return;
    case 2:
        func_80059360(arg0, &D_800CDB90, arg1);
        return;
    case 3:
        func_80059360(arg0, &D_800CDB9C, arg1);
        return;
    case 4:
        func_80059360(arg0, &D_800CDBA8, arg1);
        return;
    default:
        sprintf(&sp18, &D_800CDBB0, arg1 & 0xFF);
        func_800E5360(0, &sp18, &D_800CDBB4, 6, arg0);
        return;
    }
}
