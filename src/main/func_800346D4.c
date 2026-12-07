#include "decompdecomp_sync_c4f6524442afd6f65d9a.h"
#line 1 "func.c"
extern s32 padPrimaryIndex[];
extern s32 padSecondaryIndex[];
extern s32 menuSlotLookup[];
extern u8 padBuffers[][0x10];
extern s32 padPakStatus[];
extern s32 siEventMesgQueue;

void startControllerPakThread(void);
void *getPadStatusTable(void);
u8 getActivePadMask(void);
s32 initPakForChannel(s32);
s32 osPfsIsPlug(void *, u8 *);

/* Resets the per-controller slot state, then marks each pad slot's pak status from the pfs plug mask and pad status. */ void func_800346D4(void) {
    s32 unusedPad;
    s32 i;
    s32 byteIndex;
    s32 activePadMask;
    u16 *padStatus;
    u8 plugMask;

    startControllerPakThread();
    for (i = 0; i < 4; i++) {
        padPrimaryIndex[i] = -1;
        padSecondaryIndex[i] = -1;
        menuSlotLookup[i] = -1;
        for (byteIndex = 0; byteIndex < 0x10; byteIndex++) {
            padBuffers[i][byteIndex] = 0;
        }
    }
    activePadMask = getActivePadMask() & 0xFF;
    padStatus = getPadStatusTable();
    osPfsIsPlug(&siEventMesgQueue, &plugMask);
    for (i = 0; i < 4; i++) {
        if (((s32) plugMask >> i) & 1) {
            if ((padStatus[i * 2] & 1) && (padStatus[i * 2] & 4)) {
                padPakStatus[i] = initPakForChannel(i);
            } else {
                padPakStatus[i] = 1;
            }
        } else {
            padPakStatus[i] = 1;
        }
    }
}

