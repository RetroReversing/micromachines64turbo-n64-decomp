#include "decompdecomp_sync_a13e4d44459aade7ae75.h"
#line 1 "func.c"
extern s32 D_800CCF34;
extern void *D_800CCF3C;
typedef struct {
    char pad_0[0x44]; s32 field_44; char pad_48[0x50];
    u16 field_98; char pad_9A[2]; s16 field_9C; char pad_9E[0xA];
    u16 field_A8; char pad_AA[0x86];
} Rec;
s32 func_80087F1C(s32 arg0, s32 arg1) {
    Rec *sp0; s32 sp4; s32 sp8;
    if (arg0 == 0) return 0;
    if (arg1 <= 0) arg1 = 1;
    else if (arg1 >= 0x101) arg1 = 0x100;
start: ;
    sp4 = 0; sp0 = (Rec *)D_800CCF3C; sp8 = 0;
    while (sp4 < D_800CCF34) {
        if (sp0->field_44 == arg0) {
            sp0->field_98 = (u16)arg1;
            sp0->field_9C = (sp0->field_A8 * arg1) >> 7;
            sp8++;
        }
        sp4++; sp0++;
    }
    return sp8;
}
