#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
extern f64 D_800276C8;
extern f64 D_800276D0;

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

u8 *func_80085994(void *arg0, u8 *arg1)
{
    ((Rec *)arg0)->field_B6 = *arg1++;
    ((Rec *)arg0)->field_D5 = *arg1++;
    ((Rec *)arg0)->field_20 = (f32)((f64)(-(f32)(*arg1++)) / D_800276C8);
    ((Rec *)arg0)->field_DC = (f32)(D_800276D0 / (f64)(f32)((Rec *)arg0)->field_D5);
    return arg1;
}

