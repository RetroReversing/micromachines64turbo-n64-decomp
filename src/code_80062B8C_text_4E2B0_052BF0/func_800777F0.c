#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* identical to piCaptureBusTiming in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern s8 D_800BEEF0[];
extern s8 D_800BF18E[];

/* Copies the cart bus timing registers (PI domain 1 and 2 latch, pulse width,
 * page size and release) into the stream state, and clears the flag at 0x758B. */
/* Copies the cart bus timing registers (PI domain 1 and 2 latch, pulse width, page size and release) into the stream and order state, and clears the flag at 0x758B. */ void func_800777F0(void) {
    s32 dom1Lat;
    s32 dom1Pwd;
    s32 dom1Pgs;
    s32 dom1Rls;
    s32 dom2Lat;
    s32 dom2Pwd;
    s32 dom2Pgs;
    s32 dom2Rls;

    dom1Lat = *(volatile s32 *)0xA4600014;
    dom1Pwd = *(volatile s32 *)0xA4600018;
    dom1Pgs = *(volatile s32 *)0xA460001C;
    dom1Rls = *(volatile s32 *)0xA4600020;
    dom2Lat = *(volatile s32 *)0xA4600024;
    dom2Pwd = *(volatile s32 *)0xA4600028;
    dom2Pgs = *(volatile s32 *)0xA460002C;
    dom2Rls = *(volatile s32 *)0xA4600030;
    D_800BF18E[0x758B] = 0;
    D_800BEEF0[0x78A1] = 1;
    D_800BF18E[0x7587] = dom1Lat;
    D_800BF18E[0x758A] = dom1Pwd;
    D_800BF18E[0x7588] = dom1Pgs;
    D_800BF18E[0x7589] = dom1Rls;
    D_800BEEF0[0x789D] = dom2Lat;
    D_800BEEF0[0x78A0] = dom2Pwd;
    D_800BEEF0[0x789E] = dom2Pgs;
    D_800BEEF0[0x789F] = dom2Rls;
}

