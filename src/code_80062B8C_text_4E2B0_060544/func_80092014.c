#include "decompdecomp_sync_dc6189095b124fa1b61b.h"
#line 1 "func.c"
void func_80092014(u8 *arg0, u8 *arg1, s32 arg2)
{
    u8 *sp0;
    u8 *sp4;

    sp0 = arg0;
    sp4 = arg1;
    if ((u32)sp4 < (u32)sp0) {
        sp0 += arg2;
        sp4 += arg2;
loop_2:
        if (--arg2 == -1) goto end_if;
        *--sp0 = *--sp4;
        goto loop_2;
end_if:
    } else {
loop_6:
        if (--arg2 == -1) return;
        *sp0++ = *sp4++;
        goto loop_6;
    }
}

