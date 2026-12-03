#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
#line 1 "func.c"
extern s32 D_800CCF34;
extern void *D_800CCF3C;

typedef struct {
    char pad_0[0x30];
    f32 field_30;
    char pad_34[0x10];
    s32 field_44;
    char pad_48[0x48];
    f32 field_90;
    char pad_94[0x9C];
} Rec;

s32 func_80087E34(s32 arg0, f32 arg1)
{
    Rec *sp0;
    s32 sp4;
    s32 sp8;
    if (arg0 == 0) return 0;
start:
    sp4 = 0;
    sp0 = (Rec *)D_800CCF3C;
    sp8 = 0;
    while (sp4 < D_800CCF34) {
        if (sp0->field_44 == arg0) {
            sp0->field_30 = arg1 + sp0->field_90;
            sp8++;
        }
        sp4++;
        sp0++;
    }
    return sp8;
}

