#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
extern s32 D_800CCF34;
extern void *D_800CCF3C;

typedef struct {
    s32 field0;
    s32 field4;
    char pad8[8];
    s32 field10;
    char pad14[8];
    s32 field1C;
    char pad20[0x58];
    s32 field78;
    char pad7C[0xB4];
} Rec;

void func_800877E4(s32 arg0, s32 arg1) {
    s32 sp0;
    s32 sp4;
    Rec *sp8;

    sp4 = arg1 != 0 ? arg1 : 1;
    sp0 = 0;
    sp8 = (Rec *)D_800CCF3C;
    while (sp0 < D_800CCF34) {
        if ((sp8->field78 != 0 && (arg0 & 1)) ||
            (sp8->field78 == 0 && (arg0 & 2))) {
            if (sp8->field4 != 0 && sp8->field10 == -1) {
                if (sp8->field0 & 1) {
                    sp8->field1C = 1;
                    sp8->field10 = 0;
                    sp8->field0 &= ~1;
                } else {
                    sp8->field1C = sp4;
                    sp8->field10 = arg1;
                }
            }
        }
        sp0++;
        sp8++;
    }
}
