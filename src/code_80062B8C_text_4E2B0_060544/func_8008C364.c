#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* identical to func_80017E94 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _freePVoice in QUAKE II (local match library) (matched), with its names changed by decompdecomp */
/* identical to _freePVoice in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to _freePVoice in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _freePVoice in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800951E4 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to _freePVoice in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A1024 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80146628 in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80099264 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C0B04 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008EBB4 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80015064 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80007BB4 in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A1484 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004D064 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8027BD3C in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800758E4 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80094F84 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007A264 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _freePVoice in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to _freePVoice in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80047654 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to _freePVoice in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to _freePVoice in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007FFC4 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to _freePVoice in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800767F4 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to _freePVoice in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80024364 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80069DA4 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802B3B6C in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001A574 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803CF85C_code_80386014 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to _freePVoice in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in _freePVoice in V-RALLY-PAL (matched), with its names changed by decompdecomp */
void alUnlink(void *node);
void alLink(void *node, void **head);

/* Unlinks a voice from its current list and pushes it onto the free list at pool+0x14. */
void func_8008C364(void *pool, void *voice) {
    alUnlink(voice);
    alLink(voice, (void **)((s8 *)pool + 0x14));
}

