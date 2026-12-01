#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* identical to send in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to send in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007C9F0 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006FAB0 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to send in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to send in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in send in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
typedef struct {
    unsigned type : 6;
    unsigned length : 2;
    char buf[3];
} rdbPacket;

u32 __osGetCause(void);
extern s32 D_8009A4F0;

void func_800846D0(u8 *buf, u32 len) {
    u32 ct;
    u32 i = 0;
    s32 getLastIntr;
    rdbPacket packet;
    u32 j;

    if (!D_8009A4F0) {
        while (!(__osGetCause() & 0x2000)) {
        }
        *(vu32 *)0xC000000C = 0;
        while (__osGetCause() & 0x2000) {
        }
        getLastIntr = 0;
    } else {
        getLastIntr = 1;
    }
    while (len != 0) {
        ct = (len < 4) ? len : 3;
        packet.type = 12;
        packet.length = ct;
        {
            u8 *s = &buf[i];

            for (j = 0; j < ct; j++) {
                packet.buf[j] = s[j];
            }
        }
        len -= ct;
        i += ct;
        *(vu32 *)0xC0000000 = *(u32 *)&packet;
        if (len != 0) {
            while (!(__osGetCause() & 0x2000)) {
            }
            *(vu32 *)0xC000000C = 0;
            while (__osGetCause() & 0x2000) {
            }
        }
    }
    if (getLastIntr) {
        while (!(__osGetCause() & 0x2000)) {
        }
        *(vu32 *)0xC000000C = 0;
        while (__osGetCause() & 0x2000) {
        }
    }
}

