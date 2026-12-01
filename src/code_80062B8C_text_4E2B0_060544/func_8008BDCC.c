#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* identical to func_80014F2C in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alClose in QUAKE II (local match library) (matched), with its names changed by decompdecomp */
/* identical to alClose in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alClose in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alClose in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009489C in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to alClose in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009F2AC in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098BFC in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C056C in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008E54C in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009EAEC in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80010BDC in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000754C in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004C9FC in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80276A24 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007527C in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009491C in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80079BFC in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A6E5C in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800654EC in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to alClose in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80046FEC in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007490C in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to alClose in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007F99C in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to alClose in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007618C in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to alClose in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80023DCC in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006977C in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80019F0C in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to alClose in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to alClose in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alClose in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alClose in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002E86C in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8018DD6C in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800201EC in WCW / nWo  REVENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to alClose in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800807AC in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B01C4 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to alClose in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alClose in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to alClose in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80005BCC in CAL SPEED (local match library) (matched), with its names changed by decompdecomp */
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

M2C_UNK func_8008F6D0();                            /* extern */
extern s32 D_8009A700;

void func_8008BDCC(void) {
    if (D_8009A700 != 0) {
        func_8008F6D0();
        D_8009A700 = 0;
    }
}

