#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* identical to guRandom in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009BC10 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to guRandom in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A4890 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80009C00 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AA020 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80047C20 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000A8F0 in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80096830 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80274B48 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to guRandom in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to guRandom in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to guRandom in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to guRandom in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u32 D_80099090;

s32 guRandom(void) {
    s32 temp_v1;
    u32 temp_v0;

    temp_v1 = D_80099090 * 4;
    temp_v0 = (u32) ((temp_v1 + 2) * (temp_v1 + 3)) >> 2;
    D_80099090 = temp_v0;
    return (s32) temp_v0;
}

