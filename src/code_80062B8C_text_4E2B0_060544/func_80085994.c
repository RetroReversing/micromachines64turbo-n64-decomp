#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
extern f64 tuningDivisor;
extern f64 tuningRatioNumerator;

typedef struct {
    unsigned char pad_0[0x20];
    f32 field_20;
    unsigned char pad_24[0x92];
    unsigned char field_B6;
    unsigned char pad_B7[0x1E];
    unsigned char field_D5;
    unsigned char pad_D6[0x6];
    f32 field_DC;
} Rec;

/* Reads three config bytes from src into a racer's tuning fields and returns the position after them. */ /* Reads four config bytes from src into a racer's tuning fields and returns the position after them. */ u8 *func_80085994(void *racer, u8 *src)
{
    ((Rec *)racer)->field_B6 = *src++;
    ((Rec *)racer)->field_D5 = *src++;
    ((Rec *)racer)->field_20 = (f32)((f64)(-(f32)(*src++)) / tuningDivisor);
    ((Rec *)racer)->field_DC = (f32)(tuningRatioNumerator / (f64)(f32)((Rec *)racer)->field_D5);
    return src;
}

