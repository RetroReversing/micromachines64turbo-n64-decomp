#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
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

extern void *D_80096A0C;
extern char D_801009D0[];
extern char D_80100A70[];
extern s16 D_80107EA8;

s32 func_800E8B6C(s32 arg0) {
    char *__base_D_801009D0;
    u8 temp_v1;
    s32 *temp;
    s32 ret;
    s32 row;
    s32 off;

    if (((temp_v1 = M2C_FIELD(D_80096A0C, u8 *, 0x70)) == 4) || (temp_v1 == 6)) {
        ret = *(s32 *)(D_80100A70 + (arg0 * 4));
        goto done;
    }
    row = D_80107EA8;
    do { __base_D_801009D0 = D_801009D0; } while (0);
    off = (row * 0x17 + row);
    off += (s32)__base_D_801009D0;
    temp = (s32 *)((arg0 * 4) + off);
    ret = *temp;
done:
    return ret;
}

