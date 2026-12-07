#include "decompdecomp_sync_504187d70e36a4da210d.h"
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

M2C_UNK freeObject();                            /* extern */

/* Fades an object's brightness up, then back down, and frees the object once it is dark. */ /* Fades an object's brightness up to full, holds it, then fades it down and frees the object once it is dark. */ void func_800D6194(void *obj) {
    s32 brightness;
    s32 fadingBrightness;
    void *fadeData;
    void *fadingData;

    if (M2C_FIELD(obj, u16 *, 0x50) == 0) {
        fadeData = M2C_FIELD(obj, M2C_UNK **, 0x4C);
        brightness = M2C_FIELD(fadeData, s32 *, 0x10) + 0xA;
        M2C_FIELD(fadeData, s32 *, 0x10) = brightness;
        if (brightness >= 0x79) {
            M2C_FIELD(obj, u16 *, 0x50) = 1U;
        }
    } else {
        fadingData = M2C_FIELD(obj, M2C_UNK **, 0x4C);
        fadingBrightness = M2C_FIELD(fadingData, s32 *, 0x10) - 4;
        M2C_FIELD(fadingData, s32 *, 0x10) = fadingBrightness;
        if (fadingBrightness < 0xA) {
            freeObject();
        }
    }
}

