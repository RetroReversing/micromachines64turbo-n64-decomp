#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* identical to func_800282F4 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scTaskReady in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008CF4C in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scTaskReady in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AB924 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009C174 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80003B7C in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000DBFC in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005174C in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007724C in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009825C in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800ABC0C in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scTaskReady in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004ACAC in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8012FF1C_code_8011945C in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scTaskReady in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scTaskReady in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80079084 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scTaskReady in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001EC1C in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007195C in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scTaskReady in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scTaskReady in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scTaskReady in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80086F5C in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scTaskReady in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scTaskReady in HERCULES (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005C914 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scTaskReady in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scTaskReady in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scTaskReady in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A67FC in CyberTiger (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80042D8C in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005F7BC in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scTaskReady in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scTaskReady in CARMAGEDDON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scTaskReady in A Bug's Life (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scTaskReady in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scTaskReady in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scTaskReady in BATMAN BEYOND RETURN (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scTaskReady in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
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

s32 func_8007BA70();                                /* extern */
s32 func_8007BAB0();                                /* extern */

s32 __scTaskReady(s32 arg0) {
    s32 temp_s0;

    if (arg0 != 0) {
        temp_s0 = func_8007BA70();
        return arg0 & -(temp_s0 == func_8007BAB0());
    }
    return 0;
}

