#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
/* identical to func_8009C150 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800736C0 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002F1C0 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to cartReadWord in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A2A30 in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* identical to cartReadWord in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
extern u32 osRomBase;

/* Waits for the PI DMA controller to go idle, then reads one 32-bit word from cart ROM at osRomBase + romOffset. */ /* Waits for the PI DMA controller to go idle, then reads one 32-bit word from cart ROM at osRomBase + romOffset. */ s32 func_80084610(u32 romOffset, u32 *outWord) {
    register u32 piStatus;

    while (piStatus = *(volatile u32 *)0xA4600010, piStatus & 3) {
    }
    *outWord = *(volatile u32 *)((osRomBase | romOffset) | 0xA0000000);
    return 0;
}

