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

extern s32 D_80093278;
extern char D_80093EAC[];
extern char D_80093F00[];

s32 func_800395B8(void *arg0, s32 arg1) {
int __repair_literal;

    s32 temp_v0;
    void *temp_a2;
    s32 temp;

    temp_a2 = (*(D_80093EAC + D_80093278) * 6) + D_80093F00;
    temp_v0 = (*(u8 *)((s8 *)temp_a2 + 0));
    if (temp_v0 == 0) {
        return 0;
    }
    (*(s32 *)((s8 *)arg0 + 0x1EC)) = (s32) ((s32) (temp_v0 * arg1) / 4096);
    (*(s32 *)((s8 *)arg0 + 0x1DC)) = (s32) ((s32) ((*(u8 *)((s8 *)temp_a2 + 1)) * (temp = arg1 * 0x64)) / 4096);
    (*(s32 *)((s8 *)arg0 + 0x1D0)) = (s32) ((s32) ((*(u8 *)((s8 *)temp_a2 + 2)) * (((arg1 << 2) + arg1) << 1)) / 4096);
__repair_literal = 4;

    (*(s32 *)((s8 *)arg0 + 0x1D4)) = (s32) ((s32) ((*(u8 *)((s8 *)temp_a2 + 3)) * (arg1 * __repair_literal)) / 4096);
    (*(s16 *)((s8 *)arg0 + 0x1E4)) = (s16) (*(u8 *)((s8 *)temp_a2 + 4));
    (*(s32 *)((s8 *)arg0 + 0x208)) = (s32) ((s32) ((*(u8 *)((s8 *)temp_a2 + 5)) * arg1) / 4096);
    (*(s32 *)((s8 *)arg0 + 0x1E8)) = (s32) ((s32) ((*(u8 *)((s8 *)temp_a2 + 5)) * arg1) / 4096);
    return 1;
}

