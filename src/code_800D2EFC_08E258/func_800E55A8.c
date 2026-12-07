#include "decompdecomp_sync_22bb2a4bce11f42f3f7e.h"
#line 1 "func.c"
extern u8 codeBuffer[];
extern u8 codeScratch[];
void splitNibbleBytes(s32, s8 *, s8 *);
void copyString(u8 *, u8 *);

/* Encodes a data block as a save code: a checksum byte, then the data as XORed
 * nibble pairs in letter form, terminated and copied to out. */
void func_800E55A8(u8 *data, s32 length, u8 *out) {
    u8 buf[16];
    s32 sum;
    s32 byteCount;
    s32 i;
    s32 outPos;
    s32 chunk;
    s32 __repair_phase_s2;
    s32 remaining;
    s32 __repair_phase_s3;
    s32 inPos;
    s32 small;
    s32 sumCount;
    u8 ch;

    __repair_phase_s2 = length;
    outPos = 0;
    sum = 0;
    inPos = (outPos & 0xFFFF) + (outPos >> 16) * 0x10000;
    remaining = __repair_phase_s2 & 0xFFFF;
    byteCount = remaining;
    do { sumCount = byteCount; } while (0);
    i = 0;
    if (remaining > 0) {
        do {
            sum += data[i];
            i++;
        } while (i < sumCount);
    }
    splitNibbleBytes(sum & 0xFF, &buf[0], &buf[1]);
    codeBuffer[outPos] = buf[0];
    outPos++;
    codeBuffer[outPos] = buf[1];
    outPos++;
    __repair_phase_s3 = __repair_phase_s2 & 0xFFFF;
    while (__repair_phase_s3 > 0) {
        small = __repair_phase_s3 < 8;
        chunk = (small ^ 1) * 8;
        if (small != 0) {
            chunk = __repair_phase_s3;
        }
        __repair_phase_s3 -= 8;
        for (i = 1; i <= chunk; i++) {
            codeScratch[i] = data[inPos] ^ 0x5A;
            inPos++;
        }
        for (i = 1; i <= chunk; i++) {
            splitNibbleBytes(codeScratch[i], &buf[0], &buf[1]);
            codeBuffer[outPos] = buf[0];
            outPos++;
            codeBuffer[outPos] = buf[1];
            outPos++;
        }
    }
    codeBuffer[outPos] = 0x63;
    i = 0;
    do {
        if (codeBuffer[i] == 0x63) {
            codeBuffer[i] = 0;
        } else {
            ch = codeBuffer[i];
            codeBuffer[i] = ch + 0x41;
            if (i & 1) {
                codeBuffer[i] = ch + 0x4B;
            }
        }
        i++;
    } while (i < 0x32);
    copyString(out, codeBuffer);
}
