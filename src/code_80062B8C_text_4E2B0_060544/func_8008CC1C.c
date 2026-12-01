#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* identical to func_8001874C in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alMainBusNew in QUAKE II (local match library) (matched), with its names changed by decompdecomp */
/* identical to alMainBusNew in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alMainBusNew in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alMainBusNew in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80095BAC in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to alMainBusNew in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A19EC in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80146E60 in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800961AC in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C13BC in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008BAFC in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800113EC in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A8E5C in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80004AFC in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80049E7C in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8027C644 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007282C in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80091ECC in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007708C in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A440C in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006297C in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to alMainBusNew in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004459C in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to alMainBusNew in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to alMainBusNew in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to alMainBusNew in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007373C in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to alMainBusNew in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002754C in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007086C in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802B4384 in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800174BC in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803D0074_code_80386014 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to alMainBusNew in Turok 3: Shadow of O (local match library) (matched), with its names changed by decompdecomp */
/* identical to alMainBusNew in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to alMainBusNew in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alMainBusNew in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003436C in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006744C in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80034C0C in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8018B31C in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to alMainBusNew in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007DC3C in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B5F24 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007320C in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alMainBusNew in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alMainBusNew in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000F69C in CAL SPEED (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_8008E590();
extern s32 alMainBusPull;
extern s32 func_8008E6F0;

void func_8008CC1C(void *arg0, s32 arg1, s32 arg2) {
    func_8008E590(arg0, &alMainBusPull, &func_8008E6F0, 7);
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = arg2;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
}

