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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1 -g, tried by autopilot */

extern s32 D_800974D0;
extern s32 D_800974D4;
extern s32 D_800974D8;
extern s8 D_800974E9;
extern s32 D_801E13EC;
extern char D_801E13F4[];
extern char D_801E13F6[];
extern char D_801E13F8[];
extern char D_801E13FA[];
extern s8 D_801E3332;

void func_8006CEF8(s32 arg0, s8 arg1, s16 arg2, s16 arg3) {
    s32 *__base_D_801E13EC;

    arg0 &= 0xEF3F;
    if ((*(&D_801E13EC)) == 0x3E7) {
        *(u8 *)&D_801E3332 = 0xFF; } else {
        __base_D_801E13EC = &D_801E13EC;
        *(s16 *)(D_801E13F8 + ((*__base_D_801E13EC) * 8)) = arg0;
        *(s16 *)(D_801E13F4 + ((*__base_D_801E13EC) * 8)) = arg2;
        *(s16 *)(D_801E13F6 + ((*__base_D_801E13EC) * 8)) = arg3;
        *(D_801E13FA + ((*__base_D_801E13EC) * 8)) = arg1;
        (*__base_D_801E13EC) += 1;
    }
    D_800974D0 = (s32) arg0;
    D_800974D4 = (s32) arg2;
    D_800974D8 = (s32) arg3;
    D_800974E9 = 0;
}

