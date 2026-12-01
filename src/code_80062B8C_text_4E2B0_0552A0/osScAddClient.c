#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* identical to func_80027E48 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScAddClient in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008CAD8 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScAddClient in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AB478 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009BCC8 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80003698 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000D788 in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80051268 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076DD8 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80097DE8 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AB798 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScAddClient in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004A838 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScAddClient in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8012FA38_code_8011945C in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScAddClient in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScAddClient in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScAddClient in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScAddClient in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001E7A8 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80071478 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80171038 in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80179BD8 in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScAddClient in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80086A78 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScAddClient in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScAddClient in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to osScAddClient in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80000958 in CAL SPEED (local match library) (matched), with its names changed by decompdecomp */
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

s32 func_80083EA0(s32);                             /* extern */

void osScAddClient(void *arg0, void *arg1, s32 arg2) {
    s32 temp_v0;

    temp_v0 = func_80083EA0(1);
    M2C_FIELD(arg1, s32 *, 4) = arg2;
    M2C_FIELD(arg1, M2C_UNK **, 0) = (void *) M2C_FIELD(arg0, M2C_UNK **, 0x260);
    M2C_FIELD(arg0, M2C_UNK **, 0x260) = arg1;
    func_80083EA0(temp_v0);
}

