#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* identical to func_800184FC in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alEnvmixerNew in QUAKE II (local match library) (matched), with its names changed by decompdecomp */
/* identical to alEnvmixerNew in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alEnvmixerNew in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alEnvmixerNew in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009595C in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to alEnvmixerNew in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A179C in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80095F5C in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C116C in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008B8AC in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A8C0C in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800048AC in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80049C2C in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8027C3F4 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800725DC in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80091C7C in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076E3C in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A41BC in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006272C in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to alEnvmixerNew in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004434C in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to alEnvmixerNew in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to alEnvmixerNew in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007CCFC in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to alEnvmixerNew in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800734EC in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to alEnvmixerNew in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800272FC in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007061C in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001726C in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800671FC in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in alEnvmixerNew in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 func_8008E590(void *a0, void *fn2, void *fn3, s32 n4);
s32 alHeapDBAlloc(s32, s32, s32, s32, s32);
extern void *alEnvmixerPull;
extern void *alEnvmixerParam;

/* Sets up an envmixer unit: registers the pull and param handlers, allocates
 * nVoices voice records of 0x50 bytes at +0x14, and resets the unit's state
 * fields to their idle values. */
void func_8008C9CC(void *envmix, s32 nVoices) {
    func_8008E590(envmix, &alEnvmixerPull, &alEnvmixerParam, 4);
    *(s32 *)((s8 *)envmix + 0x14) = alHeapDBAlloc(0, 0, nVoices, 1, 0x50);
    *(s32 *)((s8 *)envmix + 0x38) = 1;
    *(s32 *)((s8 *)envmix + 0x48) = 0;
    *(s16 *)((s8 *)envmix + 0x1A) = 1;
    *(s16 *)((s8 *)envmix + 0x28) = 1;
    *(s16 *)((s8 *)envmix + 0x2E) = 1;
    *(s16 *)((s8 *)envmix + 0x1C) = 1;
    *(s16 *)((s8 *)envmix + 0x1E) = 1;
    *(s16 *)((s8 *)envmix + 0x20) = 0;
    *(s16 *)((s8 *)envmix + 0x22) = 0;
    *(s16 *)((s8 *)envmix + 0x26) = 1;
    *(s16 *)((s8 *)envmix + 0x24) = 0;
    *(s16 *)((s8 *)envmix + 0x26) = 1;
    *(s16 *)((s8 *)envmix + 0x24) = 0;
    *(s32 *)((s8 *)envmix + 0x30) = 0;
    *(s32 *)((s8 *)envmix + 0x34) = 0;
    *(s16 *)((s8 *)envmix + 0x18) = 0;
    *(s32 *)((s8 *)envmix + 0x3C) = 0;
    *(s32 *)((s8 *)envmix + 0x40) = 0;
    *(s32 *)((s8 *)envmix + 0x44) = 0;
}

