#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
typedef struct {
    char pad0[0x10];
    s32 m10;
} Rec_func_800881C0_arg0;

extern void *D_800CCF58;

void *func_800881C0(void *arg0) {
    void *sp0;
    if (arg0 != NULL) {
        sp0 = arg0;
        if (((Rec_func_800881C0_arg0 *)sp0)->m10 & 0x80000000) {
            D_800CCF58 = sp0;
        }
    }
    return D_800CCF58;
}

