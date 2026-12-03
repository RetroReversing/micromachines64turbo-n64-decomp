#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
extern f64 D_800276D8;

typedef struct {
    char pad_0[0x30];
    f32 field_30;
    char pad_34[0x5C];
    f32 field_90;
} Rec;

u8 *func_80085C04(void *arg0, u8 *arg1)
{
    s32 sp0;
    f32 temp;
    sp0 = (s32)*arg1++;
    if (sp0 & 0x80) {
        sp0 |= ~0xFF;
    }
    temp = (f32)((f64)(f32)sp0 / D_800276D8);
    ((Rec *)arg0)->field_30 = ((Rec *)arg0)->field_30 - ((Rec *)arg0)->field_90;
    ((Rec *)arg0)->field_30 = ((Rec *)arg0)->field_30 + temp;
    ((Rec *)arg0)->field_90 = temp;
    return arg1;
}

