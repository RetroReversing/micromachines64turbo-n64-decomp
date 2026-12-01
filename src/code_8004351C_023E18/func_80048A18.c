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

s32 func_800494A0(s32);                             /* extern */
s32 func_80049530(s32);                             /* extern */

void func_80048A18(void *arg0, s32 arg1) {
    s32 temp_s1;
    s32 temp_v1;
    s32 var_v0;
    s32 var_v0_2;
    int temp;

    temp = ((*(u16 *)((s8 *)arg0 + 0x166)) << 8) - (*(s16 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x138)) + 0xC));
    temp_s1 = temp;
    temp_v1 = (*(s32 *)((s8 *)arg0 + 0x84));
    if (temp_v1 >= 0x191) {
        (*(s32 *)((s8 *)arg0 + 0x84)) = (s32) (temp_v1 - 0xA);
    }
    var_v0 = func_800494A0(temp_s1) * arg1;
    if (var_v0 < 0) {
        var_v0 += 0xFFF;
    }
    (*(u16 *)((s8 *)arg0 + 0x3C)) = (u16) ((*(u16 *)((s8 *)arg0 + 0x3C)) + (var_v0 >> 0xC));
    var_v0_2 = func_80049530(temp_s1) * arg1;
    if (var_v0_2 < 0) {
        var_v0_2 += 0xFFF;
    }
    (*(u16 *)((s8 *)arg0 + 0x3E)) = (u16) ((*(u16 *)((s8 *)arg0 + 0x3E)) - (var_v0_2 >> 0xC));
    (*(s32 *)((s8 *)arg0 + 0)) = (s32) (((s32) (func_800494A0(temp_s1) * arg1) >> 0xA) + (*(s32 *)((s8 *)arg0 + 0)));
    (*(s32 *)((s8 *)arg0 + 4)) = (s32) ((*(s32 *)((s8 *)arg0 + 4)) - ((s32) (func_80049530(temp_s1) * arg1) >> 0xA));
}

