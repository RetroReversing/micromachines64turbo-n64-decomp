#include "decompdecomp_sync_dcaf447a13bb8b4f0579.h"
#line 1 "func.c"
s32 getScDmaQueue(s32);
s32 osRecvMesg(s32, s32, s32);
s32 osSendMesg(s32, s32 *, s32);
extern s32 gDmaRequestBuffer;
extern s32 D_80071EB0;
extern s32 scSchedulerHandle;
extern s32 scClient;

typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fc;
} Rec80090B7C;

/* Builds a DMA request from the four words of request, sends it to the DMA queue, and waits for the reply. */ void func_80090B7C(void *request) {
    s32 sp10;
    s32 pad14;
    s32 sp18;
    s32 pad1C;
    s32 sp20;
    s32 sp24;
    s32 *sp28;
    s32 sp2C;
    s32 sp30;
    s32 sp34;
    s32 sp38;
    s32 sp3C;
    s32 sp40;
    s32 sp44;
    s32 sp48;
    s32 sp4C;
    s32 sp50;
    s32 sp54;
    s32 sp58;
    s32 sp5C;
    s32 sp60;
    s32 *sp64;
    s32 pad68;
    s32 pad6C;
    s32 pad70;
    s32 pad74;
    s32 sp78[8];

    sp10 = 0;
    sp60 = scClient + 0x30;
    sp64 = sp78;
    sp18 = 2;
    sp50 = ((Rec80090B7C *)request)->f0;
    sp54 = ((Rec80090B7C *)request)->f4;
    sp20 = 2;
    sp28 = &gDmaRequestBuffer;
    sp2C = (s32)&D_80071EB0 - (s32)&gDmaRequestBuffer;
    sp24 = 0;
    sp30 = ((Rec80090B7C *)request)->f8;
    sp38 = ((Rec80090B7C *)request)->fc;
    sp34 = 0x1000;
    sp3C = 0x800;
    sp40 = 0;
    sp44 = 0;
    sp48 = 0;
    sp4C = 0;
    sp58 = 0;
    sp5C = 0;
    osSendMesg(getScDmaQueue(scSchedulerHandle), &sp10, 1);
    osRecvMesg(scClient + 0x30, 0, 1);
}

