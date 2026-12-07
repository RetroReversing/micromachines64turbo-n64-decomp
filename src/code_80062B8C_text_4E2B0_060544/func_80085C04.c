#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
extern f64 inputScale;

typedef struct {
    char pad_0[0x30];
    f32 field_30;
    char pad_34[0x5C];
    f32 field_90;
} Rec;

/* Reads one signed byte from src, scales it and updates the racer's smoothed input field; returns the position after the byte. */ /* Reads one signed input byte from src, scales it and smooths it into the racer's steering field; returns the position after the byte. */ u8 *func_80085C04(void *racer, u8 *src)
{
    s32 rawValue;
    f32 normalizedValue;
    rawValue = (s32)*src++;
    if (rawValue & 0x80) {
        rawValue |= ~0xFF;
    }
    normalizedValue = (f32)((f64)(f32)rawValue / inputScale);
    ((Rec *)racer)->field_30 = ((Rec *)racer)->field_30 - ((Rec *)racer)->field_90;
    ((Rec *)racer)->field_30 = ((Rec *)racer)->field_30 + normalizedValue;
    ((Rec *)racer)->field_90 = normalizedValue;
    return src;
}

