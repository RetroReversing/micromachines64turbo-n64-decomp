#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
extern s32 D_800CD330;
extern s32 D_800CD334;
extern s32 D_800CD338;

s32 func_80091D20(f32 arg0, f32 arg1, f32 arg2, s32 arg3)
{
    f32 temp_fv0;

    temp_fv0 = (arg0 * arg1) / arg2;
    D_800CD330 = ((s32)temp_fv0 + 0xF) & ~0xF;
    D_800CD334 = D_800CD330 - 0x10;
    D_800CD338 = arg3;
    return (s32)((s64)D_800CD330 + (arg3 + 0x10));
}
