#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* identical to func_80017DFC in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __allocParam in QUAKE II (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008B7DC in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __allocParam in RAMPAGE2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __allocParam in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009514C in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to __allocParam in Rayman 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A0F8C in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80146590 in Re-Volt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800991CC in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C0A6C in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008EB1C in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80014FCC in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80007B1C in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A13EC in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004CFCC in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8027BCA4 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007584C in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80094EEC in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007A1CC in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A1148 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80065ABC in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __allocParam in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800475BC in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to __allocParam in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to __allocParam in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008EFB8 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to __allocParam in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007675C in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to __allocParam in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800242CC in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80069D0C in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802B3B28 in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001A4DC in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803CF818_code_80386014 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800F323C in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in __n_allocParam in PENNY RACERS (matched), with its names changed by decompdecomp */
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

extern void *D_8009A700;

M2C_UNK *func_8008C2CC(void) {
    M2C_UNK *temp_v0;
    M2C_UNK *var_v1;

    temp_v0 = M2C_FIELD(D_8009A700, M2C_UNK **, 0x2C);
    var_v1 = NULL;
    if (temp_v0 != NULL) {
        var_v1 = temp_v0;
        M2C_FIELD(D_8009A700, M2C_UNK **, 0x2C) = (M2C_UNK *) *var_v1;
        *var_v1 = NULL;
    }
    return var_v1;
}

