#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* identical to func_80023200 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to rmonSendThreadState in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007DD20 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80073CB0 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to rmonSendThreadState in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to rmonSendThreadState in AIDYN_CHRONICLES (local match library) (matched), with its names changed by decompdecomp */
/* identical to rmonSendThreadState in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
u32 __osRdbSend(u8 *buf, u32 size, u32 type);

/* Sends the 0x1B0-byte thread state block to the debugger over the RDB link in chunks until all bytes are sent. */ void __rmonSendFault(void *threadState) {
    volatile float f;
    u8 *bytePtr;
    u32 sentBytes = 0;

    f = 0.0f;

    bytePtr = (u8 *)threadState;
    while (sentBytes < 0x1B0) {
        sentBytes += __osRdbSend(bytePtr + sentBytes, 0x1B0 - sentBytes, 2);
    }
}



