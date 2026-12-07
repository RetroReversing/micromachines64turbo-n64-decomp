#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* identical to func_80023298 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to rmonSendWord in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007DDB8 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80073D48 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to rmonSendWord in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to rmonSendWord in AIDYN_CHRONICLES (local match library) (matched), with its names changed by decompdecomp */
/* identical to rmonSendWord in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
extern s32 __osRdbSend(void*, s32, s32);
/* Same-name source lead: rmonSendWord in 1080 SNOWBOARDING; verified ROM source. Destination verification required. */
/* Sends one 32-bit word to the debugger over the RDB link, looping until all four bytes have been written. */ void __rmonIOputw(s32 word) {
    s32 sentBytes;
    char* bytePtr;
    sentBytes = 0;
    bytePtr = (char*)&word;
    do {
        register s32 recv = __osRdbSend(bytePtr + sentBytes, 4 - sentBytes, 8);
        sentBytes += recv;
    } while (sentBytes < 4);
}

