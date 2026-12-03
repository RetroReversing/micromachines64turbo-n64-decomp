#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* identical to func_80028ACC in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in QUAKE II (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008DF7C in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009FF9C in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8013E7A4 in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009AAFC in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AC09C in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000D66C in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008F1AC in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000B12C in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000D59C in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80051F4C in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004CC3C in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A5DEC in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8027FE64 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076BEC in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80097BFC in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007AD0C in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AB5AC in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006604C in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004A64C in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8013071C_code_8011945C in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800851FC in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007E0DC in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006D58C in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004667C in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002485C in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006A9DC in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802B9EAC in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001E19C in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007416C in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803D500C_code_80386014 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in Turok 3: Shadow of O (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009399C in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskStartGo in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000C4CC in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006093C in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osPfsRequestData in WCW / nWo  REVENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80192E9C in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80033DAC in WORMS ARMAGEDDON (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in osSpTaskStartGo in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 func_8007ABC0(void);
void func_8007B9D0(u32 value);

/* Starts the RSP: waits until it is no longer halted or busy, then writes 0x125 to SP_STATUS. */
void osSpTaskStartGo(void) {
    do {

    } while (func_8007ABC0() != 0);
    func_8007B9D0(0x125);
}

