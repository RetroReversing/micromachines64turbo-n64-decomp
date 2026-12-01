#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_80065AD8(void *, s32, s32, u32);
extern s8 D_800BD2A2;
extern s32 D_800BD2B8;
extern s32 D_800BD2D8;
extern s32 D_800BD310;
extern u32 D_800BD314;

void func_80065F30(void)
{
    s32 *base_dst = &D_800BD2D8;
    s32 *base_src = &D_800BD2B8;
    s32 *dst_hi = (s32 *)((char *)base_dst + 4);
    char *src_hi = (char *)base_src + 4;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_a3;

    temp_v0 = *(s32 *)base_src;
    temp_v1 = *(s32 *)src_hi;
    temp_a2 = D_800BD310;
    temp_a3 = D_800BD314;
    temp_a1 = (u32)temp_v1 < (u32)temp_a3;
    temp_v1 -= temp_a3;
    temp_v0 -= temp_a2;
    temp_v0 -= temp_a1;
    *base_dst = temp_v0;
    *dst_hi = temp_v1;
    func_80065AD8(base_dst - 2, temp_a1, temp_a2, temp_a3);
    temp_v0 = *(s32 *)base_src;
    temp_v1 = *(s32 *)src_hi;
    D_800BD310 = temp_v0;
    D_800BD314 = temp_v1;
    D_800BD2A2 = 1;
}

