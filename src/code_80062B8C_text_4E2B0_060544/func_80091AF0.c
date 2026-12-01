#include "decompdecomp_sync_79a72b853d8838a137ae.h"
#line 1 "func.c"
/* identical to func_80021CC0 in Premier Manager 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiStartDma in RALLY CHALLENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiStartDma in Mia Hamm Soccer 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800994B0 in RAT ATTACK (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiStartDma in RAZOR FREESTYLE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80094880 in Mega Man 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800C4FE0 in Ready to Rumble (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80094E70 in ROAD RASH 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80006F60 in Resident Evil II (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009DC00 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80017AF0 in ROCKETROBOTONWHEELS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800039F0 in RIDGE RACER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004FCC0 in RUGRATSSCAVENGERHUNT (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80071740 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80090E90 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007B400 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A3380 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiStartDma in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80091710 in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80043510 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiStartDma in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiStartDma in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiStartDma in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiStartDma in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiStartDma in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80025660 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80016020 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007E250 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiStartDma in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiStartDma in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiStartDma in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80085B80 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiStartDma in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiStartDma in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiStartDma in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiStartDma in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005B980 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiStartDma in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80019F10 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiStartDma in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiStartDma in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiStartDma in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiStartDma in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiStartDma in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiStartDma in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osEPiStartDma in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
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

s32 osJamMesg(s32, void *, M2C_UNK);                /* extern */
s32 osPiGetCmdQueue();                              /* extern */
s32 osSendMesg(s32, void *, M2C_UNK);               /* extern */
extern s32 D_8009A2C0;

s32 func_80091AF0(s32 arg0, void *arg1, s32 arg2) {
    s32 ret;

    if (D_8009A2C0 == 0) {
        return -1;
    }
    M2C_FIELD(arg1, s32 *, 0x14) = arg0;
    if (arg2 == 0) {
        M2C_FIELD(arg1, s16 *, 0) = 0xF;
    } else {
        M2C_FIELD(arg1, s16 *, 0) = 0x10;
    }
    if (M2C_FIELD(arg1, u8 *, 2) == 1) {
        ret = osJamMesg(osPiGetCmdQueue(), arg1, 0);
    } else {
        ret = osSendMesg(osPiGetCmdQueue(), arg1, 0);
    }
    return ret;
}

