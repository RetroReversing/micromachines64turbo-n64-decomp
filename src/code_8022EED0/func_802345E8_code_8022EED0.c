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

extern u8 D_80246150;
extern char D_802468C0[];
extern char D_802468C2[];
extern char D_802468C4[];

void func_802345E8_code_8022EED0(void *arg0) {
    s32 temp_v0;

    temp_v0 = D_80246150 * 0x14;
    M2C_FIELD(arg0, f32 *, 0) = *(s16 *)(D_802468C0 + temp_v0);
    M2C_FIELD(arg0, f32 *, 4) = *(s16 *)(D_802468C2 + temp_v0);
    M2C_FIELD(arg0, f32 *, 8) = *(s16 *)(D_802468C4 + temp_v0);
}

