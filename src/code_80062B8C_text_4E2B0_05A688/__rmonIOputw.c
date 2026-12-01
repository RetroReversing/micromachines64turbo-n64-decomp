#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* identical to func_80023298 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __rmonIOputw in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007DDB8 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80073D48 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __rmonIOputw in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __rmonIOputw in AIDYN_CHRONICLES (local match library) (matched), with its names changed by decompdecomp */
/* identical to __rmonIOputw in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
extern s32 __osRdbSend(void*, s32, s32);
/* Same-name source lead: __rmonIOputw in 1080 SNOWBOARDING; verified ROM source. Destination verification required. */
void __rmonIOputw(s32 arg0) {
    s32 totalRecv;
    char* p;
    totalRecv = 0;
    p = (char*)&arg0;
    do {
        register s32 recv = __osRdbSend(p + totalRecv, 4 - totalRecv, 8);
        totalRecv += recv;
    } while (totalRecv < 4);
}

