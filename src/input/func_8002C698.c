#include "decompdecomp_sync_1cdedb3760d19988827d.h"
#line 1 "func.c"
extern u8 D_8009A668[];
extern char contPadRawData[];
extern u8 contConnectedMask;

/* For each connected pad, clears the 0x0800 bit when 0xC00 is set and the 0x0200 bit when 0x300 is set in its status word. */ void func_8002C698(void) {
    s32 var_v0;
    volatile u16 *padStatus;
    u16 statusWord;
    u32 padIndex;

    padIndex = 0;
    do {
        if (((s32) (*(u8 *)((s8 *)contPadRawData + 0xE8)) >> padIndex) & 1) {
            padStatus = (u16 *)(D_8009A668 + 0x1000) + padIndex * 3;
            statusWord = *padStatus;
            if ((statusWord & 0xC00) == 0xC00) {
                *padStatus = statusWord & 0xF7FF;
                statusWord = *padStatus;
            }
            if ((statusWord & 0x300) == 0x300) {
                *padStatus = statusWord & 0xFDFF;
            }
        }
        padIndex += 1;
    } while (padIndex < 4U);
}

