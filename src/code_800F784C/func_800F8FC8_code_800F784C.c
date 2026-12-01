#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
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

extern void *D_80108220;

s32 func_800F8FC8_code_800F784C(s32 arg0) {
    int temp;
    int temp2;
    u8 temp3;

    temp2 = ((*(u16 *)((s8 *)D_80108220 + 0x978)) / 10) & 0xFFFF;
    temp = ((((*(u16 *)((s8 *)D_80108220 + 0x978)) % 10) & 0xFFFF) * ((*(u8 *)((s8 *)(temp2 + arg0) + 1)) - (*(u8 *)((s8 *)(temp2 + arg0) + 0)))) / 10;
    temp3 = *(u8 *)((s8 *)(temp2 + arg0) + 0);
    return (temp3 + temp) & 0xFF;
}

