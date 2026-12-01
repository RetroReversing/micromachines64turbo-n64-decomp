#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
s32 func_8008B610(void *, s32, s32, s32, s32);
extern s32 D_800CCF58;
extern void *D_800CCF68;
extern void *D_800CCF6C;

typedef struct {
    u8 pad[0x10];
    s32 m10;
} Rec;

s32 func_80087524(s32 arg0) {
    s32 sp18;
    void *sp1C;

    if (D_800CCF6C != NULL) {
        sp1C = D_800CCF6C;
        D_800CCF6C = NULL;
    } else {
        sp1C = D_800CCF68;
        if (sp1C == NULL) {
            D_800CCF58 = 0;
            return 0;
        }
    }
    if (D_800CCF58 == 0) {
        D_800CCF58 = ((Rec *)sp1C)->m10;
    }
    sp18 = func_8008B610(sp1C, arg0, 0x80, 0x80, -1);
    D_800CCF58 = 0;
    return sp18;
}

