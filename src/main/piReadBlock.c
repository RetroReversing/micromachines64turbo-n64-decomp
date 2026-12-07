#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80078C94 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8000C004 in ARMYMENAIRCOMBAT (matched), with its names changed by decompdecomp */
/* identical to piReadBlock in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
u32 piReadWord(u32);
u8 piReadByte(u32);

/* Copies len bytes from cartridge ROM at romAddr into dest through the PI bus, using byte reads for unaligned edges and word reads in between. */ void piReadBlock(u32 romAddr, u8 *dest, u32 len) {
    u32 wordBuf;

    /* Copies len bytes from cartridge ROM at romAddr into dest, reading through the PI bus. */
    while (len != 0 && (romAddr & 3)) {
        *dest++ = piReadByte(romAddr++);
        len--;
    }
    while (len >= 4) {
        wordBuf = piReadWord(romAddr);
        *dest++ = wordBuf >> 24;
        *dest++ = wordBuf >> 16;
        *dest++ = wordBuf >> 8;
        *dest++ = wordBuf;
        romAddr += 4;
        len -= 4;
    }
    while (len != 0) {
        *dest++ = piReadByte(romAddr++);
        len--;
    }
}
