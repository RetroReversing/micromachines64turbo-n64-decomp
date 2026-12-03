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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 func_80057DF0();
s32 func_800588E4();
s32 func_800668D0();
void *func_800CE9D0();
void *func_800CEB10();
extern u8 D_8009328E;
extern s32 D_800FFC70;
extern s32 func_800D0C38;

void func_800D0F68(s32 arg0) {
    s32 var_v0;
    void *temp_v0;

    temp_v0 = func_800CEB10(7);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s16 *, 0x14) = 0xC7;
    }
    temp_v0 = func_800CE9D0();
    M2C_FIELD(temp_v0, s16 *, 0) = 5;
    M2C_FIELD(temp_v0, s32 **, 4) = &func_800D0C38;
    if (D_8009328E != 0) {
        var_v0 = func_80057DF0(arg0 >> 1);
    } else {
        var_v0 = func_800588E4(arg0);
    }
    func_800668D0(1, var_v0);
    M2C_FIELD(temp_v0, s16 *, 0x14) = 0;
    M2C_FIELD(temp_v0, s16 *, 0x16) = arg0;
    D_800FFC70 = 2;
}

