#include "decompdecomp_sync_31a275abc48d1d865dac.h"
#line 1 "func.c"
s32 func_800DC004(s32 *, s32, u16 *);
s32 func_800DC038(s32, s32 *, u16 *);
s32 func_800DC06C(s16, s32 *, s32 *);
extern s32 D_80117440;
extern s32 D_8011744C;

void func_800DC0D8(s32 arg0, u8 *arg1, s16 arg2, s32 arg3, s32 arg4, u8 *arg5)
{
    u16 r[3];
    s32 sp18[2];
    s32 sp20[2];
    s16 temp_s4;
    s16 temp_s7;

    func_800DC06C(arg2, &D_80117440, sp18);
    func_800DC06C(arg2, &D_8011744C, sp20);
    func_800DC004(sp18, arg0, r);
    *(u16 *) (arg5 + 0x0) = r[0];
    *(u16 *) (arg5 + 0x2) = r[1];
    *(u16 *) (arg5 + 0x4) = r[2];
    *(s16 *) (arg5 + 0x6) = 0;
    *(s16 *) (arg5 + 0x8) = 0;
    *(s16 *) (arg5 + 0xA) = 0;
    arg5[0xC] = arg1[0];
    arg5[0xD] = arg1[1];
    arg5[0xE] = arg1[2];
    arg5[0xF] = arg1[3];
    func_800DC004(sp20, arg0, r);
    *(u16 *) (arg5 + 0x10) = r[0];
    *(u16 *) (arg5 + 0x12) = r[1];
    *(u16 *) (arg5 + 0x14) = r[2];
    *(s16 *) (arg5 + 0x16) = 0;
    temp_s4 = arg3 << 6;
    *(s16 *) (arg5 + 0x18) = temp_s4;
    *(s16 *) (arg5 + 0x1A) = 0;
    arg5[0x1C] = arg1[0];
    arg5[0x1D] = arg1[1];
    arg5[0x1E] = arg1[2];
    arg5[0x1F] = arg1[3];
    func_800DC038(arg0, sp18, r);
    *(u16 *) (arg5 + 0x20) = r[0];
    *(u16 *) (arg5 + 0x22) = r[1];
    *(u16 *) (arg5 + 0x24) = r[2];
    *(s16 *) (arg5 + 0x26) = 0;
    *(s16 *) (arg5 + 0x28) = temp_s4;
    temp_s7 = arg4 << 6;
    *(s16 *) (arg5 + 0x2A) = temp_s7;
    arg5[0x2C] = arg1[0];
    arg5[0x2D] = arg1[1];
    arg5[0x2E] = arg1[2];
    arg5[0x2F] = arg1[3];
    func_800DC038(arg0, sp20, r);
    *(u16 *) (arg5 + 0x30) = r[0];
    *(u16 *) (arg5 + 0x32) = r[1];
    *(u16 *) (arg5 + 0x34) = r[2];
    *(s16 *) (arg5 + 0x36) = 0;
    *(s16 *) (arg5 + 0x38) = 0;
    *(s16 *) (arg5 + 0x3A) = temp_s7;
    arg5[0x3C] = arg1[0];
    arg5[0x3D] = arg1[1];
    arg5[0x3E] = arg1[2];
    arg5[0x3F] = arg1[3];
}

