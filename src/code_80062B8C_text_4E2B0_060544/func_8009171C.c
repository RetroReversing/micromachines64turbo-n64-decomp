#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
s32 osVirtualToPhysical(s32);
void *func_80091804(s32, s32);

typedef struct {
    u8 pad0[0xC];
    s32 mC;
    s32 m10;
} Rec;

s32 func_8009171C(s32 arg0, s32 arg1, s32 arg2) {
    void *sp10;
    s32 sp14;

    sp10 = func_80091804(arg0, arg1);
    if (sp10 == NULL) {
        return osVirtualToPhysical(arg0);
    }
    if ((arg0 & 0xFF000000) == 0xFF000000) {
        arg0 &= 0xFFFFFF;
        arg0 += 0x140000;
    }
    sp14 = ((Rec *)sp10)->m10 + arg0 - ((Rec *)sp10)->mC;
    return osVirtualToPhysical(sp14);
}

