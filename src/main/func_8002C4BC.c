#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
extern u8 padCurButtons[];
extern u8 padCurStickX[];
extern u8 padCurStickY[];
extern u8 padPrevButtons[];
extern u8 padPrevStickX[];
extern u8 padPrevStickY[];
/* Copies each port's current pad sample (buttons and stick X/Y, 4 bytes per port) into the previous-sample table. */ void func_8002C4BC(void) {
    u8 port;
    s32 offset;

    port = 0;
    do {
        offset = port << 2;
        padPrevStickY[offset] = padCurStickY[offset];
        *(u16 *)(padPrevButtons + offset) = *(u16 *)(padCurButtons + offset);
        padPrevStickX[offset] = padCurStickX[offset];
        port += 1;
    } while (port != 4);
}

