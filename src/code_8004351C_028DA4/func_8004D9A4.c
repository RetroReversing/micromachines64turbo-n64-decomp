#include "decompdecomp_sync_0aba3a9f176ed1aba634.h"
#line 1 "func.c"
extern u8 D_800B3C10[];
extern u8 D_800B8344[];

int func_8004D9A4(s32 arg0, s32 arg1) {
    u8 *entry = D_800B3C10 + (arg0 & 0xFFFF) * 0x34;
    u8 index;

    do { if (entry[0x2F] == 1) {
        index = *((u8 *)((s32)entry + (entry[0x23] - (arg1 & 0xFF) - 1)));
    } else {
        index = *(u8 *)(entry + (arg1 & 0xFF));
    }
    { s32 t = index - 0x20;
    if ((u32)(t & 0xFF) >= 0x5FU) {
        index = 0x20;
    }
    index = index - 0x20; } } while (0);
    return ((u8 *)*(s32 *)(D_800B8344 + (entry[0x28] << 5)))[index];
}

