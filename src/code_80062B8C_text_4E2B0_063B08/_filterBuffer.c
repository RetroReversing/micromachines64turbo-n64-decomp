#include "decompdecomp_sync_504187d70e36a4da210d.h"
#line 1 "func.c"
/* identical to func_8001B030 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _filterBuffer in QUAKE II (local match library) (matched), with its names changed by decompdecomp */
/* identical to _filterBuffer in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to _filterBuffer in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _filterBuffer in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098350 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80010A0C in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A4100 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800989D0 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C3BE0 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008E320 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AB680 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80011FEC in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynStartVoiceParams in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004C76C in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8027EF24 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osViSwapContext in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800946F0 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007996C in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A6C30 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006525C in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008F8BC in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80046DC0 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to _filterBuffer in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to _filterBuffer in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007F770 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to _filterBuffer in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80075F60 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to _filterBuffer in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80029E2C in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80073090 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80019CE0 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to _filterBuffer in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to _filterBuffer in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _filterBuffer in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80036F9C in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80037670 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8018DB40 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001FF5C in WCW / nWo  REVENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to _filterBuffer in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008051C in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B8804 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80075AEC in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _filterBuffer in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _filterBuffer in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800122CC in CAL SPEED (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in _filterBuffer in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 osVirtualToPhysical();

/* Writes the display list commands that load a block of `count` pixels, with stride
 * `stride` halved, from the buffer described by desc. The block address comes from desc
 * (+0x28, converted to physical). Clears desc's word at +0x2C. Returns the address just
 * past the six words written to cmd. */
/* Emits the audio command words that run the lowpass filter lp over count samples at the given buffer, and returns the command pointer past the six words written. */ void *_filterBuffer(void *lp, s32 count, s32 stride, void *cmd)
{
    s32 *dst;
    u16 count16;
    s32 packedArgs;
    void *nextCmd;

    count16 = count;
    dst = cmd;
    dst[0] = count16 | 0x08000000;
    packedArgs = (count16 << 0x10) | ((stride << 1) & 0xFFFF);
    dst[1] = packedArgs;
    dst[2] = 0x0B000020;
    dst[3] = osVirtualToPhysical((char *) lp + 8, packedArgs, (stride << 1) & 0xFFFF);
    nextCmd = dst + 6;
    dst[4] = (((*((u8 *) lp + 0x2F)) << 0x10) | 0x0E000000) | *((u16 *) ((char *) lp + 2));
    dst[5] = osVirtualToPhysical(*((s32 *) ((char *) lp + 0x28)));
    *((s32 *) ((char *) lp + 0x2C)) = 0;
    return nextCmd;
}

