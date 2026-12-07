#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
extern int contPollCount;
extern int D_8009B744;
s32 savePrevPadState();
s32 osContInit();
extern char padCurButtons[];
extern char padCurStickX[];
extern char padCurStickY[];
extern char D_8009B658[];
extern char D_8009B65A[];
extern char D_8009B65B[];
extern char padInputTable[];
extern char D_8009B682[];
extern char D_8009B684[];
extern char D_8009B686[];
extern char D_8009B688[];
extern char contConnectedMask[];
extern char siEventMesgQueue[];

/* Initialises the controller library, clears the poll counter and racer slot table, and copies the current pad state into the previous-state buffers. */ void func_8002C54C(void) {
    s32 slotOffset;
    s32 slotOffset4;
    s32 slot;
    s32 unusedV0;

    osContInit(siEventMesgQueue, contConnectedMask, contConnectedMask - 0x118);
    { u8 *p; do { p = (u8 *) &contPollCount; } while (0); *(s32 *) p = 0; *(s32 *) (p + 0x4) = 0; }
    slot = 0;
    do {
        slotOffset = ((slot * 2) + slot) * 8;
        *(s16 *)(padInputTable + slotOffset) = 0;
        *(s16 *)(D_8009B682 + slotOffset) = 0;
        *(s16 *)(D_8009B684 + slotOffset) = 0;
        *(s16 *)(D_8009B686 + slotOffset) = 0;
        *(s16 *)(D_8009B688 + slotOffset) = 0;
        slotOffset4 = slot * 4;
        *(u8 *)(D_8009B65B + slotOffset4) = *(u8 *)(padCurStickY + slotOffset4);
        *(s16 *)(D_8009B658 + slotOffset4) = *(u16 *)(padCurButtons + slotOffset4);
        *(u8 *)(D_8009B65A + slotOffset4) = *(u8 *)(padCurStickX + slotOffset4);
        slot += 1;
        
    } while (slot < 4);
    savePrevPadState(slot);
}

