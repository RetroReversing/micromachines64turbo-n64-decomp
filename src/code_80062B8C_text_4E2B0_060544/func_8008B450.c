#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
void func_8008B450(s32 *arg0, s32 arg1, s32 arg2) {
    s32 *sp0;
    s32 sp4;
    s32 sp8;

    sp0 = arg0;
    sp4 = arg1;
    sp8 = 0;
    while (sp8 < arg2) {
        if (sp0[sp8] != 0) {
            sp0[sp8] = sp0[sp8] + sp4;
        }
        sp8++;
    }
}

