#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* identical to coss in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to coss in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to coss in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001F880 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to coss in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to coss in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to coss in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s16 sins(s32);                             /* extern */

s16 coss(s32 arg0) {
    return sins((arg0 + 0x4000) & 0xFFFF);
}

