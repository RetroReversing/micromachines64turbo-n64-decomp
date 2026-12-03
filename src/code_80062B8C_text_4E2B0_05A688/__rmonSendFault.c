#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* identical to func_80023200 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __rmonSendFault in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007DD20 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80073CB0 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __rmonSendFault in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __rmonSendFault in AIDYN_CHRONICLES (local match library) (matched), with its names changed by decompdecomp */
/* identical to __rmonSendFault in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
u32 __osRdbSend(u8 *buf, u32 size, u32 type);

void __rmonSendFault(void *thread) {
    volatile float f;
    u8 *tPtr;
    u32 sent = 0;

    f = 0.0f;

    tPtr = (u8 *)thread;
    while (sent < 0x1B0) {
        sent += __osRdbSend(tPtr + sent, 0x1B0 - sent, 2);
    }
}



