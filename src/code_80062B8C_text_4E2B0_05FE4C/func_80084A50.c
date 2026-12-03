#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* identical to func_80022C80 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSetGlobalIntMask in QUAKE II (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80094830 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSetGlobalIntMask in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSetGlobalIntMask in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008D650 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSetGlobalIntMask in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009EB80 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A0370 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009D4B0 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000CD00 in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80095CF0 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80010AA0 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80003210 in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80050B40 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80051CE0 in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A8250 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80285638 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007C3B0 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009CD10 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80082EF0 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B0590 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006AE10 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSetGlobalIntMask in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSetGlobalIntMask in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80052AD0 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSetGlobalIntMask in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8012D9B0_code_8011945C in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007C590 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContInit in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007C4F0 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSetGlobalIntMask in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074BE0 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004A490 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80026D80 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076010 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80016620 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80070B90 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FB3E0 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in __osSetGlobalIntMask in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

s32 __osDisableInt();                                /* extern */
M2C_UNK __osRestoreInt(s32);                         /* extern */
extern s32 D_8009A610;

/* Adds mask to the global interrupt mask with interrupts disabled, then restores the previous interrupt state. */ void func_80084A50(s32 mask) {
    s32 saved;

    saved = __osDisableInt();
    D_8009A610 |= mask;
    __osRestoreInt(saved);
}

