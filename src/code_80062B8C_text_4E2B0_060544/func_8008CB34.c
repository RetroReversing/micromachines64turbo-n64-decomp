#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* identical to func_80018664 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alResampleNew in QUAKE II (local match library) (matched), with its names changed by decompdecomp */
/* identical to alResampleNew in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alResampleNew in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alResampleNew in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80095AC4 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to alResampleNew in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A1904 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800960C4 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C12D4 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008BA14 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A8D74 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80011304 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80004A14 in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80049D94 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8027C55C in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80072744 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80091DE4 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076FA4 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A4324 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80062894 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to alResampleNew in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800444B4 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to alResampleNew in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to alResampleNew in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007CE64 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to alResampleNew in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80073654 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to alResampleNew in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80027464 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80070784 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800173D4 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to alResampleNew in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to alResampleNew in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alResampleNew in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80034284 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80034B24 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8018B234 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001D594 in WCW / nWo  REVENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alResampleNew in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007DB54 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B5E3C in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to alResampleNew in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alResampleNew in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alResampleNew in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000F5B4 in CAL SPEED (local match library) (matched), with its names changed by decompdecomp */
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

s32 alHeapDBAlloc();
s32 func_8008E590();
extern s32 alResamplePull;
extern s32 alResampleParam;

void func_8008CB34(void *arg0, s32 arg1) {
    func_8008E590(arg0, &alResamplePull, &alResampleParam, 1);
    M2C_FIELD(arg0, s32 *, 0x14) = alHeapDBAlloc(0, 0, arg1, 1, 0x20);
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 1;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, f32 *, 0x18) = 1.0f;
}

