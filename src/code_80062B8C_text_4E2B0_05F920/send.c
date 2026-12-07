#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
typedef struct {
    unsigned type : 6;
    unsigned length : 2;
    char buf[3];
} rdbPacket;

u32 __osGetCause(void);
extern s32 D_8009A4F0;

/* Sends len bytes to the debug cartridge port in packets of up to three data bytes, waiting for each packet to be acknowledged. */
void send(u8 *buf, u32 len) {
    u32 chunk;
    u32 offset = 0;
    s32 ackNeeded;
    rdbPacket packet;
    u32 j;

    if (!D_8009A4F0) {
        while (!(__osGetCause() & 0x2000)) {
        }
        *(vu32 *)0xC000000C = 0;
        while (__osGetCause() & 0x2000) {
        }
        ackNeeded = 0;
    } else {
        ackNeeded = 1;
    }
    while (len != 0) {
        chunk = (len < 4) ? len : 3;
        packet.type = 12;
        packet.length = chunk;
        {
            u8 *src = &buf[offset];

            for (j = 0; j < chunk; j++) {
                packet.buf[j] = src[j];
            }
        }
        len -= chunk;
        offset += chunk;
        *(vu32 *)0xC0000000 = *(u32 *)&packet;
        if (len != 0) {
            while (!(__osGetCause() & 0x2000)) {
            }
            *(vu32 *)0xC000000C = 0;
            while (__osGetCause() & 0x2000) {
            }
        }
    }
    if (ackNeeded) {
        while (!(__osGetCause() & 0x2000)) {
        }
        *(vu32 *)0xC000000C = 0;
        while (__osGetCause() & 0x2000) {
        }
    }
}
