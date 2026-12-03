#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* identical to func_80024600 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80094740 in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to guNormalize in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008DBF0 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009F1C0 in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A1790 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009EE40 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80097520 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800ADE90 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000E070 in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007D9C0 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009D660 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80052700 in RUGRATS IN PARIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B1780 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009B780 in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80053D00 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800873B0 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80082430 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074A30 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800791C0 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80023F50 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8017D950 in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80193970 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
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

s32 func_8007ABC0(void); /* matched callee */
extern M2C_UNK D_A0000000;

s32 func_800834E0(s32 arg0, s32 *arg1) {
    

    if (func_8007ABC0() != 0) {
        return -1;
    }
    *arg1 = *(s32 *)(arg0 | 0xA0000000);
    return 0;
}

