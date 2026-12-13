#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
extern u8 padCurState[];
extern u8 padCurStickX[];
extern u8 padCurStickY[];
extern u8 padPrevState[];
extern u8 padPrevStickX[];
extern u8 padPrevStickY[];
/* Copies each port's current pad sample (buttons and stick X/Y, 4 bytes per port) into the previous-sample table. */ void func_8002C4BC(void) {
    u8 port;
    s32 offset;

    port = 0;
    do {
        offset = port << 2;
        padPrevStickY[offset] = padCurStickY[offset];
        *(u16 *)(padPrevState + offset) = *(u16 *)(padCurState + offset);
        padPrevStickX[offset] = padCurStickX[offset];
        port += 1;
    } while (port != 4);
}

