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

s32 func_800494A0();
s32 func_80049530();
s32 func_800495C0();

void func_8003E01C(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_s4;
    s32 var_s3;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s0_5;
    s32 temp_s3;
    s32 temp_s3_2;
    void *temp_s0;
    void *temp_s2;

    do {
    temp_s0 = (*(s32 **)((s8 *)arg0 + 0x14));
    temp_s2 = (*(s32 **)((s8 *)arg0 + 0x18));
    temp_s4 = (*(s16 *)((s8 *)temp_s0 + 0xC));
    } while (0);
    if (((*(s16 *)((s8 *)arg0 + 0xC)) + (*(s16 *)((s8 *)arg0 + 0xE))) < (*(s32 *)((s8 *)temp_s0 + 0x80))) {
        var_s3 = (*(s16 *)((s8 *)temp_s2 + 2)) + ((s32) ((*(s16 *)((s8 *)arg0 + 0xC)) * func_800495C0(-(*(s16 *)((s8 *)temp_s2 + 0xE)))) / 4096);
        { var_s3 = var_s3 + ((s32) ((*(s16 *)((s8 *)arg0 + 0xE)) * func_800495C0((*(s16 *)((s8 *)temp_s2 + 0xC)))) / 4096); }
        temp_s0_3 = func_80049530(temp_s4);
        (*(s16 *)((s8 *)arg0 + 0x22)) = (s16) ((s32) (((*(s16 *)((s8 *)temp_s2 + 0xC)) * temp_s0_3) - ((*(s16 *)((s8 *)temp_s2 + 0xE)) * func_800494A0(temp_s4))) / 4096);
        temp_s0_3 = func_80049530(temp_s4);
        { { (*(s16 *)((s8 *)arg0 + 0x24)) = (s16) ((s32) (((*(s16 *)((s8 *)temp_s2 + 0xE)) * temp_s0_3) - ((*(s16 *)((s8 *)temp_s2 + 0xC)) * func_800494A0(temp_s4))) / 4096); } }
        (*(s16 *)((s8 *)arg0 + 0x20)) = 1;
    } else {
      s32 temp_a1;
      s32 cs;
        cs = func_800495C0(-(*(s16 *)((s8 *)temp_s2 + 0x12)));
        temp_a1 = (arg1 + 1) * (*(s32 *)((s8 *)temp_s0 + 0x7C));
        temp_s3 = (*(s32 *)((s8 *)temp_s0 + 0x98));
        temp_s3_2 = (*(s16 *)((s8 *)((temp_a1 + arg2) * 0x14 + temp_s3 + 0x16))) + ((s32) (((*(s16 *)((s8 *)arg0 + 0xC)) - (*(s32 *)((s8 *)temp_s0 + 0x80))) * cs) / 4096);
        var_s3 = temp_s3_2 + ((s32) (((*(s16 *)((s8 *)arg0 + 0xE)) - (*(s32 *)((s8 *)temp_s0 + 0x84))) * func_800495C0((*(s16 *)((s8 *)temp_s2 + 0x10)))) / 4096);
        temp_s0_4 = func_80049530(temp_s4);
        { { (*(s16 *)((s8 *)arg0 + 0x22)) = (s16) ((s32) (((*(s16 *)((s8 *)temp_s2 + 0x10)) * temp_s0_4) - ((*(s16 *)((s8 *)temp_s2 + 0x12)) * func_800494A0(temp_s4))) / 4096); } }
        temp_s0_5 = func_80049530(temp_s4);
        { { (*(s16 *)((s8 *)arg0 + 0x24)) = (s16) ((s32) (((*(s16 *)((s8 *)temp_s2 + 0x12)) * temp_s0_5) - ((*(s16 *)((s8 *)temp_s2 + 0x10)) * func_800494A0(temp_s4))) / 4096); } }
        (*(s16 *)((s8 *)arg0 + 0x20)) = 0;
    }
    (*(s16 *)((s8 *)arg0 + 8)) = var_s3;
    { { (*(s32 *)((s8 *)arg0 + 0)) = (s32) (var_s3 + (*(s32 *)((s8 *)arg0 + 0))); } }
}

