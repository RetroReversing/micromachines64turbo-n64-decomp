#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* identical to __osResetGlobalIntMask in QUAKE II (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800947E0 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osResetGlobalIntMask in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osResetGlobalIntMask in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008C4D0 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osResetGlobalIntMask in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009C9B0 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A03B0 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009D460 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000CB10 in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80095CA0 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80010770 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80003250 in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80050AF0 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80051D20 in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A8290 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802855E8 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007C3F0 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009CD50 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80082EA0 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B05D0 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006ADC0 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osResetGlobalIntMask in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osResetGlobalIntMask in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80052B10 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osResetGlobalIntMask in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8012D960_code_8011945C in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007C5D0 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800761B0 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007C530 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osResetGlobalIntMask in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074B90 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004A440 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80026D30 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80075FC0 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80016660 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800709B0 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in __osResetGlobalIntMask in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 __osDisableInt();
s32 __osRestoreInt(s32);
extern s32 D_8009A610;

/* Clears the given interrupt bits in the global interrupt mask (keeping bits
 * 0x401 set), with interrupts disabled while the mask is changed. */
void func_800849A0(s32 mask) {
    s32 saved;

    saved = __osDisableInt();
    D_8009A610 &= ~mask | 0x401;
    __osRestoreInt(saved);
}

