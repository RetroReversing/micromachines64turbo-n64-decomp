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

extern s32 D_801005D0;
extern u8 D_801005D3;
extern char D_801225EC[];
extern char D_801225C0[];
extern char D_80124B40[];
extern char D_80124B44[];
extern f32 D_80122530[];
extern f64 D_800CDA08;
s32 func_800E2DA0(void);

void func_800E2FC8(s32 arg0, u8 arg1) {
    s32 off;
    s32 idx;
    s32 idx8;

    off = D_801005D0 * 48;
    M2C_FIELD(D_801225EC, s16 *, off) = 2;
    M2C_FIELD(D_801225C0, s32 *, off) = arg1;
    idx = func_800E2DA0();
    idx8 = D_801005D0 * 8;
    M2C_FIELD(D_80124B40, f32 *, idx8) = (f32) ((f64) D_80122530[idx] + D_800CDA08);
    M2C_FIELD(D_80124B44, u8 *, idx8) = D_801005D3;
    D_801005D0 = D_801005D0 + 1;
}

