#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* identical to func_80026010 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to rmonMain in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80082230 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80078240 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to rmonMain in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in rmonMain in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef void *OSMesg;
typedef struct OSMesgQueue_s OSMesgQueue;
s32 osRecvMesg(OSMesgQueue *, OSMesg *, s32);
void __rmonInit(void);
void __rmonHitBreak(void);
void __rmonHitSpBreak(void);
void __rmonHitCpuFault(void);

extern s32 rmonReady;
extern OSMesgQueue rmonEventQueue;
extern volatile u32 rmonPendingFlags;
extern u32 D_800CB740[];
extern u8 D_800CBBA0;
extern u8 D_800CBBA1;
extern s32 D_800CBBA4;
extern void *D_800CBBA8;

/* Debug-monitor thread loop: waits for event messages, sets the pending flags, and dispatches break, SP break and CPU fault handling. */ /* Debug-monitor thread loop: waits for event messages, sets the pending flags, and dispatches break, SP break and CPU fault handling. */ /* Debug-monitor thread loop: waits for event messages, sets the pending flags, and dispatches break, SP break and CPU fault handling. */ void rmonMain(void *arg) {
    OSMesg eventMsg;

    D_800CBBA0 = D_800CBBA1 = rmonPendingFlags = 0;

    __rmonInit();
    rmonReady = 1;

    for (D_800CBBA4 = 0, D_800CBBA8 = (void *)D_800CB740;;) {
        osRecvMesg(&rmonEventQueue, &eventMsg, 1);

        rmonPendingFlags |= (u32)eventMsg;

        if (rmonPendingFlags & 2) {
            rmonPendingFlags &= ~2;
            __rmonHitBreak();
        }
        if (rmonPendingFlags & 4) {
            rmonPendingFlags &= ~4;
            __rmonHitSpBreak();
        }
        if (rmonPendingFlags & 8) {
            rmonPendingFlags &= ~8;
            __rmonHitCpuFault();
        }
        if (rmonPendingFlags & 0x10) {
            rmonPendingFlags;
            rmonPendingFlags &= (u8)~0x10;
        }
        if (rmonPendingFlags & 0x20) {
            rmonPendingFlags;
            rmonPendingFlags &= (u8)~0x20;
        }
    }
}

