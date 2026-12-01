#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* identical to func_80017E40 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _collectPVoices in QUAKE II (local match library) (matched), with its names changed by decompdecomp */
/* identical to _collectPVoices in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to _collectPVoices in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _collectPVoices in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80095190 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to _collectPVoices in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A0FD0 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801465D4 in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80099210 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C0AB0 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008EB60 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80015010 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A1430 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80007B60 in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004D010 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8027BCE8 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80075890 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80094F30 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007A210 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to _collectPVoices in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to _collectPVoices in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80047600 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to _collectPVoices in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to _collectPVoices in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007FF70 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to _collectPVoices in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800767A0 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to _collectPVoices in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80024310 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80069D50 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802B3BAC in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001A520 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803CF89C_code_80386014 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to _collectPVoices in Turok 3: Shadow of O (local match library) (matched), with its names changed by decompdecomp */
/* identical to _collectPVoices in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in _collectPVoices in V-RALLY-PAL (matched), with its names changed by decompdecomp */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 alLink();
s32 alUnlink();

/* Moves every voice on the list at +0x14 of the audio block onto the list at +0x4 (alUnlink then alLink). */
void func_8008C310(void *block) {
    s32 voice;
    void *blk;

    blk = block;
    voice = *(s32 *)((char *)blk + 0x14);
    if (voice != 0) {
        do {
            alUnlink(voice);
            alLink(voice, blk + 4);
            voice = *(s32 *)((char *)blk + 0x14);
        } while (voice != 0);
    }
}

