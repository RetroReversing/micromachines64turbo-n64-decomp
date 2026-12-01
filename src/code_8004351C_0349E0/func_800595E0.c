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

M2C_UNK func_800575DC();                            /* extern */
M2C_UNK func_80058CE4();                            /* extern */
M2C_UNK func_80059868(s32);                         /* extern */
extern M2C_UNK D_80096B1C;
extern M2C_UNK D_80096B20;
extern M2C_UNK D_80096B8C;
extern M2C_UNK D_80096B90;
extern s32 D_800BD0A4;
extern s8 D_8024611D;

void func_800595E0(s32 arg0, s32 *arg1) {
    M2C_UNK (*temp_v0)(s32);
    s32 temp_a0;

    D_8024611D = 2;
    temp_a0 = (arg0 & 0xFF) * 8;
    do { D_800BD0A4 = *((M2C_UNK *)((s8 *)&D_80096B90 + temp_a0)); } while (0);
    do { temp_v0 = *((M2C_UNK *)((s8 *)&D_80096B8C + temp_a0)); } while (0);
    if (temp_v0 != NULL) {
        do { temp_v0(temp_a0); } while (0);
    }
    if (D_800BD0A4 != 0xE) {
        func_80058CE4();
        func_800575DC();
        func_80059868(D_800BD0A4);
    }
    ((void (*)()) *((M2C_UNK *)((s8 *)&D_80096B1C + (D_800BD0A4 * 8))))(0, 0);
    *arg1 = *((M2C_UNK *)((s8 *)&D_80096B20 + (D_800BD0A4 * 8)));
}

