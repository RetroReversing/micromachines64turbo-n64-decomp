#include "decompdecomp_sync_79a72b853d8838a137ae.h"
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

extern s32 D_8009A5F0;
extern OSMesgQueue D_800CB6F0;
extern volatile u32 D_800CB730;
extern u32 D_800CB740[];
extern u8 D_800CBBA0;
extern u8 D_800CBBA1;
extern s32 D_800CBBA4;
extern void *D_800CBBA8;

/* Debug-monitor thread loop: waits for event messages, sets the pending flags, and dispatches break, SP break and CPU fault handling. */ /* Debug-monitor thread loop: waits for event messages, sets the pending flags, and dispatches break, SP break and CPU fault handling. */ void func_80083350(void *arg) {
    OSMesg msg;

    D_800CBBA0 = D_800CBBA1 = D_800CB730 = 0;

    __rmonInit();
    D_8009A5F0 = 1;

    for (D_800CBBA4 = 0, D_800CBBA8 = (void *)D_800CB740;;) {
        osRecvMesg(&D_800CB6F0, &msg, 1);

        D_800CB730 |= (u32)msg;

        if (D_800CB730 & 2) {
            D_800CB730 &= ~2;
            __rmonHitBreak();
        }
        if (D_800CB730 & 4) {
            D_800CB730 &= ~4;
            __rmonHitSpBreak();
        }
        if (D_800CB730 & 8) {
            D_800CB730 &= ~8;
            __rmonHitCpuFault();
        }
        if (D_800CB730 & 0x10) {
            D_800CB730;
            D_800CB730 &= (u8)~0x10;
        }
        if (D_800CB730 & 0x20) {
            D_800CB730;
            D_800CB730 &= (u8)~0x20;
        }
    }
}

