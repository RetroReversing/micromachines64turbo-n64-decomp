#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
#line 1 "func.c"
s32 func_80029838(f32);
f32 func_80075A30(f32);
f32 func_80076950(f32);
extern f32 D_80026C20;
extern f32 D_80026C24;
extern f64 D_80026C28;
extern f64 D_80026C30;
extern s32 D_800B3810;
extern char D_800B3818[];
extern s32 D_800B3BF0;

void func_8004BF20(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 temp_fs0;
    f32 temp_fs0b;
    f32 temp_fs3;
    f32 temp_fs4;
    f32 temp_fv;
    f64 temp_fs1;
    f64 temp_fs2;
    s32 temp_a1;
    s32 temp_a3;

    D_800B3BF0 = arg0;
    D_800B3810 = arg1;
    *(s32 *)(D_800B3818 + 0x00) = 0;
    *(s32 *)(D_800B3818 + 0x04) = 0;
    *(f32 *)(D_800B3818 + 0x08) = D_80026C20;
    temp_fs3 = (f32) arg2;
    *(f32 *)(D_800B3818 + 0x0C) = temp_fs3;
    *(s32 *)(D_800B3818 + 0x10) = 0;
    *(s32 *)(D_800B3818 + 0x14) = 0;
    *(f32 *)(D_800B3818 + 0x18) = D_80026C24;
    temp_a3 = -arg3;
    *(f32 *)(D_800B3818 + 0x1C) = (f32) temp_a3;
    temp_a1 = arg1 >> 1;
    temp_fs0 = (f32) (((f64) (f32) (func_80029838((f32) temp_a1 / temp_fs3) + 0x400) * (temp_fs2 = D_80026C28)) / (temp_fs1 = D_80026C30));
    temp_fs4 = func_80076950(temp_fs0);
    temp_fv = func_80075A30(temp_fs0);
    *(s32 *)(D_800B3818 + 0x20) = 0;
    *(f32 *)(D_800B3818 + 0x24) = (f32) -temp_fv;
    *(f32 *)(D_800B3818 + 0x28) = temp_fs4;
    *(s32 *)(D_800B3818 + 0x2C) = 0;
    *(s32 *)(D_800B3818 + 0x30) = 0;
    *(f32 *)(D_800B3818 + 0x34) = temp_fv;
    *(f32 *)(D_800B3818 + 0x38) = temp_fs4;
    *(s32 *)(D_800B3818 + 0x3C) = 0;
    temp_fs0b = (f32) (((f64) (f32) (func_80029838((f32) (arg0 >> 1) / temp_fs3) + 0x400) * temp_fs2) / temp_fs1);
    temp_fs4 = func_80076950(temp_fs0b);
    temp_fv = func_80075A30(temp_fs0b);
    *(f32 *)(D_800B3818 + 0x40) = temp_fv;
    *(s32 *)(D_800B3818 + 0x44) = 0;
    *(f32 *)(D_800B3818 + 0x48) = temp_fs4;
    *(s32 *)(D_800B3818 + 0x4C) = 0;
    *(f32 *)(D_800B3818 + 0x50) = (f32) -temp_fv;
    *(s32 *)(D_800B3818 + 0x54) = 0;
    *(f32 *)(D_800B3818 + 0x58) = temp_fs4;
    *(s32 *)(D_800B3818 + 0x5C) = 0;
}

