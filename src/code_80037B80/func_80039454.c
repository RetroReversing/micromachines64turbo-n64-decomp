#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

extern u8 cheatToggle4;

/* Scales several of a racer's handling values by a 4096-based fixed-point factor; the factor is halved when cheatToggle4 is set, and the step values get extra scaling when the factor is below 0xAF0 or above 0x1000. */ /* Scales several of a racer's handling values by a 4096-based fixed-point factor; the factor is halved when cheatToggle4 is set, and the minimum/maximum clamps adjust the step values. */ void func_80039454(void *racer, s32 factor) {
    s32 scale;
    s32 var_v0;
    s32 scaledValue;

    scale = factor;
    if (cheatToggle4 != 0) {
        scale = scale / 2;
    }
    M2C_FIELD(racer, s32 *, 0x1E0) = (s32) ((s32) (scale * M2C_FIELD(racer, s32 *, 0x1E0)) / 4096);
    M2C_FIELD(racer, s32 *, 0x1DC) = (s32) ((s32) (scale * M2C_FIELD(racer, s32 *, 0x1DC)) / 4096);
    M2C_FIELD(racer, s32 *, 0x1D0) = (s32) ((s32) (scale * M2C_FIELD(racer, s32 *, 0x1D0)) / 4096);
    M2C_FIELD(racer, s32 *, 0x1EC) = (s32) ((s32) (scale * M2C_FIELD(racer, s32 *, 0x1EC)) / 4096);
    if (scale > 0x1000) {
        M2C_FIELD(racer, s16 *, 0x1E4) = (s16) ((s32) (M2C_FIELD(racer, s16 *, 0x1E4) * scale) / 4096);
    }
    if (scale < 0xAF0) {
        M2C_FIELD(racer, s32 *, 0x1D4) = (s32) ((s32) (M2C_FIELD(racer, s32 *, 0x1D4) * 0xAF0) / 4096);
        scaledValue = M2C_FIELD(racer, s32 *, 0x1D8) * 0xAF0;
    } else {
        M2C_FIELD(racer, s32 *, 0x1D4) = (s32) ((s32) (scale * M2C_FIELD(racer, s32 *, 0x1D4)) / 4096);
        scaledValue = scale * M2C_FIELD(racer, s32 *, 0x1D8);
    }
    M2C_FIELD(racer, s32 *, 0x1D8) = (s32) (scaledValue / 4096);
    M2C_FIELD(racer, s32 *, 0x1D0) = (s32) (M2C_FIELD(racer, s32 *, 0x1D0) + 0x32);
    M2C_FIELD(racer, s32 *, 0x1D4) = (s32) (M2C_FIELD(racer, s32 *, 0x1D4) + 0x46);
}

