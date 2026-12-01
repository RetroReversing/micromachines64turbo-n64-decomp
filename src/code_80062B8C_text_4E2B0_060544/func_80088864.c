#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
extern s32 D_800CCF34;
extern void *D_800CCF3C;

typedef struct {
    char pad_0[0x44];
    s32 field_44;
    char pad_48[0x2C];
    s32 *field_74;
    s32 *field_78;
    char pad_7C[0xB4];
} Rec;

typedef struct {
    char pad_0[0x14];
    s32 field_14;
    char pad_18[8];
    s32 field_20;
} Thing;

s32 func_80088864(s32 arg0)
{
    Rec *sp0;
    s32 sp4;
    if (arg0 == 0) return 0;
start:
    sp4 = 0;
    sp0 = (Rec *)D_800CCF3C;
    while (sp4 < D_800CCF34) {
        if (sp0->field_44 == arg0) {
            if (sp0->field_74 != NULL) {
                return ((Thing *)sp0->field_74)->field_20;
            } else {
                return ((Thing *)sp0->field_78)->field_14;
            }
        }
        sp4++;
        sp0++;
    }
    return 0;
}

