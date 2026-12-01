#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* identical to func_8002325C in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __rmonIOflush in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007DD7C in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80073D0C in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __rmonIOflush in AIDYN_CHRONICLES (local match library) (matched), with its names changed by decompdecomp */
/* Same-name source lead: __rmonIOflush in 1080-decomp; donor defaults. Destination verification required. */
void __rmonIOflush(void) {
    s32 totalRecv;
    s32 buf;
    totalRecv = 0;
    do {
        register s32 recv = __osRdbSend(&buf, 1, 10);
        totalRecv += recv;
    } while (totalRecv <= 0);
}

