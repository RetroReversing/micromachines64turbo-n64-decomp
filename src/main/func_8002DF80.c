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

M2C_UNK func_80066D30();                            /* extern */
extern s8 D_80093288;
extern s8 D_8009328B;
extern s32 D_800AD19C;
extern s16 D_800AD1D4;
extern s16 D_800AD20C;

void func_8002DF80(void) {
    s32 temp_v0;

    D_800AD1D4 = 1;
    if (D_800AD20C <= 0) {
        temp_v0 = D_800AD19C + 1;
        D_800AD19C = temp_v0;
        if (temp_v0 == 2) {
            D_800AD19C = 0;
            D_80093288 = 1;
            func_80066D30();
            D_8009328B = 1;
        }
    } else {
        D_800AD19C = 0;
    }
}

