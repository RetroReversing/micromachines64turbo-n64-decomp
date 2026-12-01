#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* identical to func_800187A8 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveNew in QUAKE II (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveNew in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveNew in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveNew in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80095C08 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveNew in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A1A48 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80146EBC in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80096208 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C1418 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008BB58 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80011448 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A8EB8 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80004B58 in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80049ED8 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8027C6A0 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80072888 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80091F28 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800770E8 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A4468 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800629D8 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveNew in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800445F8 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveNew in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveNew in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007CFA8 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveNew in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80073798 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveNew in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800275A8 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800708C8 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802B44C8 in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80017518 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803D01B8_code_80386014 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveNew in Turok 3: Shadow of O (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800674A8 in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in alSaveNew in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 func_8008E590(void *a0, void *fn2, void *fn3, s32 n4);
extern void *alSavePull;
extern void *alSaveParam;

/* Sets up a save effect: attaches the alSavePull/alSaveParam filter, then clears word 0x14 and sets word 0x18 to 1. */ void func_8008CC78(void *save) {
    func_8008E590(save, &alSavePull, &alSaveParam, 3);
    *(s32 *)((s8 *)save + 0x14) = 0;
    *(s32 *)((s8 *)save + 0x18) = 1;
}

