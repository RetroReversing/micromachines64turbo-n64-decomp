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

s32 func_80044B70();
extern char D_800BDBA0[];

void func_800D69B0(void *arg0) {
    u16 val0;
    u16 val1;
    u16 val2;
    u16 first;
    void *p;
    s32 temp_a0_2;

    (void)&first;
    (void)&val1;
    (void)&val2;
    p = ((*(s16 *)((s8 *)arg0 + 0x6A)) * 0x10) + D_800BDBA0;
    val0 = (*(u16 *)((s8 *)p + 4));
    first = val0;
    val1 = (*(u16 *)((s8 *)p + 6));
    val2 = (*(u16 *)((s8 *)p + 8));
    (*(s32 *)((s8 *)arg0 + 0)) = (val0 << 16) >> 8;
    (*(s32 *)((s8 *)arg0 + 4)) = (s16) val1 << 8;
    (*(s32 *)((s8 *)arg0 + 8)) = (s16) val2 << 8;
    (*(s32 *)((s8 *)arg0 + 0x10)) = (*(s32 *)((s8 *)arg0 + 0)) / 256;
    (*(s32 *)((s8 *)arg0 + 0x14)) = (*(s32 *)((s8 *)arg0 + 4)) / 256;
    (*(s32 *)((s8 *)arg0 + 0x18)) = (*(s32 *)((s8 *)arg0 + 8)) / 256;
    (*(s32 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x58)) + 0x68)) = (*(s32 *)((s8 *)p + 0xC));
    temp_a0_2 = (*(s32 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x58)) + 0x14));
    if (temp_a0_2 >= 0) {
        func_80044B70(temp_a0_2);
        (*(s32 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x58)) + 0x14)) = -1;
    }
}

