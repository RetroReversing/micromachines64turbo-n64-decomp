#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
extern s32 D_800CCF34;
extern void *D_800CCF3C;

typedef struct {
    s32 m0;
    u8 pad0[0x40];
    s32 m44;
    u8 pad1[0xE8];
} Rec;

void func_8008BA9C(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0;
    Rec *sp4;

    sp0 = 0;
    sp4 = D_800CCF3C;
    while (sp0 < D_800CCF34) {
        if (sp4->m44 == arg0) {
            sp4->m0 = sp4->m0 & arg1;
            sp4->m0 = sp4->m0 | arg2;
        }
        sp0++;
        sp4++;
    }
}

