#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8009D074 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_800C2A64 in AIDYN_CHRONICLES (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8003F464 in PENNY RACERS (matched), with its names changed by decompdecomp */
/* identical to func_8003DA04 (matched), with its names changed by decompdecomp */
s32 func_80033A90();
s32 osRecvMesg();
s32 osSendMesg();
extern s32 D_800A39A0;
extern char D_80067C70[];
extern char D_800677A8[];
extern char D_800B6FF8[];

extern s32 D_8009A2F0;
extern char D_800C6810[];
extern char D_800C6800[];

void func_80077D94(void)
{
    s32 sp10;

    if (D_8009A2F0 == 0) {
        D_8009A2F0 = 1;
        osCreateMesgQueue(D_800C6810, D_800C6800, 1);
        osSendMesg(D_800C6810, 0, 0);
    }
    osRecvMesg(D_800C6810, &sp10, 1);
}

