#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
s32 func_800681C8();
extern char D_800BD9C0[];

s32 func_800684FC(s8 *arg0)
{
    s32 i;
    u16 acc;
    u16 *q;

    acc = 0;
    func_800681C8(0);
    i = 0;
    do {
        if (arg0[i] == -1) {
            q = (u16 *)((char *)D_800BD9C0 + i * 4);
            acc = q[1] | acc;
        }
        i += 1;
    } while (i < 8);
    return acc & 0xFFFF;
}

