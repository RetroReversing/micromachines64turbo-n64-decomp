#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
extern s32 D_800CCF34;
extern void *D_800CCF3C;

typedef struct {
    s32 field_0;
    s32 pad_4[3];
    s32 field_10;
    s32 pad_14[2];
    s32 field_1C;
    s32 pad_20[9];
    s32 field_44;
    char pad_48[0xE8];
} Rec80087A4C;

s32 func_80087A4C(s32 arg0, s32 arg1) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    Rec80087A4C *spC;

    if (arg0 == 0) return 0;
    sp4 = arg1 ? arg1 : 1;
    sp0 = 0;
    spC = D_800CCF3C;
    sp8 = 0;
    while (sp0 < D_800CCF34) {
        if (spC->field_44 == arg0 && spC->field_10 == -1) {
            if (spC->field_0 & 1) {
                spC->field_1C = 1;
                spC->field_10 = 0;
                spC->field_0 &= ~1;
            } else {
                spC->field_1C = sp4;
                spC->field_10 = arg1;
            }
            sp8++;
        }
        sp0++;
        spC++;
    }
    return sp8;
}

