#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80078DAC in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8000C11C in ARMYMENAIRCOMBAT (matched), with its names changed by decompdecomp */
/* identical to dmaCopyBytes in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
u32 piReadWord(u32);
s32 piReadByte(u32);
void func_80028140(u32, u8);

/* Copies size bytes from ROM at romAddr to RAM at ramAddr: byte-wise for unaligned edges, whole words in between. */ void func_8002817C(u32 romAddr, u32 ramAddr, u32 size) {
    u32 word;

    while (size != 0 && (romAddr & 3) != 0) {
        func_80028140(ramAddr++, piReadByte(romAddr++));
        size--;
    }
    while (size >= 4) {
        word = piReadWord(romAddr);
        func_80028140(ramAddr++, word >> 24);
        func_80028140(ramAddr++, word >> 16);
        func_80028140(ramAddr++, word >> 8);
        func_80028140(ramAddr++, word);
        romAddr += 4;
        size -= 4;
    }
    while (size != 0) {
        func_80028140(ramAddr++, piReadByte(romAddr++));
        size--;
    }
}

