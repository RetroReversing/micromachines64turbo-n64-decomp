#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* identical to func_8001BB80 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAllocFX in QUAKE II (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80091650 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAllocFX in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAllocFX in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098914 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAllocFX in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A4300 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800993A0 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C45D4 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008ECF0 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A1C40 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80017C80 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800082C0 in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004D1F0 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8027F908 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to sqrtf in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800950C0 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007A9B0 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAllocFX in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008FF00 in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80047790 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAllocFX in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAllocFX in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80080100 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006FBC0 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076F00 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAllocFX in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002ED34 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006A5E0 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001A6B0 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAllocFX in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAllocFX in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAllocFX in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAllocFX in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80034CC0 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8019EE24 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800209E0 in WCW / nWo  REVENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAllocFX in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80081560 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B91E8 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAllocFX in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAllocFX in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAllocFX in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800090F0 in CAL SPEED (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in alSynAllocFX in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Allocates the effect at `index` in the synth's FX table (records of 0x4C bytes, effect at +0x20),
 * initialises it, and returns it. */
s32 alFxNew(s32, s32, s32);
s32 func_8008E6F0(s32, s32, s32);
s32 func_8008ED44(s32, s32, s32);

s32 func_8008FA70(u8 *synth, s16 index, s32 arg2, s32 arg3) {
    s32 fx_rec;
    s32 rec_off;

    rec_off = index * 0x4C;
    alFxNew(*(s32 *)(synth + 0x34) + rec_off + 0x20, arg2, arg3);
    fx_rec = *(s32 *)(synth + 0x34) + rec_off;
    func_8008ED44(fx_rec + 0x20, 1, fx_rec);
    func_8008E6F0(*(s32 *)(synth + 0x30), 2, *(s32 *)(synth + 0x34) + rec_off + 0x20);
    return *(s32 *)(synth + 0x34) + rec_off + 0x20;
}

