#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* identical to func_80028414 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001F574 in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008D02C in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scAppendList in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800ABA44 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scAppendList in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007732C in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009833C in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800ABCEC in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004AD8C in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scAppendList in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scAppendList in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800791A4 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001ECFC in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scAppendList in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000175C in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to __scAppendList in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80290A8C in Armorines Project S. (matched), with its names changed by decompdecomp */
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

void __scAppendList(void *arg0, M2C_UNK *arg1) {
    M2C_UNK *temp_v0;
    M2C_UNK *temp_v0_2;

    if (M2C_FIELD(arg1, s32 *, 0x10) == 2) {
        temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x26C);
        if (temp_v0 != NULL) {
            *temp_v0 = arg1;
        } else {
            M2C_FIELD(arg0, M2C_UNK **, 0x264) = arg1;
        }
        M2C_FIELD(arg0, M2C_UNK **, 0x26C) = arg1;
        M2C_FIELD(arg0, s32 *, 0x280) = 1;
    } else {
        temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x270);
        if (temp_v0_2 != NULL) {
            *temp_v0_2 = arg1;
        } else {
            M2C_FIELD(arg0, M2C_UNK **, 0x268) = arg1;
        }
        M2C_FIELD(arg0, M2C_UNK **, 0x270) = arg1;
    }
    M2C_FIELD(arg1, M2C_UNK **, 0) = NULL;
    M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 8) & 3);
}

